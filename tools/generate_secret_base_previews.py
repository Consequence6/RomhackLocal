#!/usr/bin/env python3
"""Render the 24 empty secret-base maps into GBA window thumbnails (stdlib only)."""
import argparse
from collections import Counter
import json
from pathlib import Path
import struct
import zlib

WIDTH, HEIGHT = 128, 96
KINDS = ('red_cave', 'brown_cave', 'blue_cave', 'yellow_cave', 'tree', 'shrub')
SYMBOLS = ('RedCave', 'BrownCave', 'BlueCave', 'YellowCave', 'Tree', 'Shrub')


def png_indices(path):
    data = path.read_bytes()
    assert data[:8] == b'\x89PNG\r\n\x1a\n', path
    offset, compressed = 8, bytearray()
    while offset < len(data):
        size = struct.unpack_from('>I', data, offset)[0]
        kind, payload = data[offset + 4:offset + 8], data[offset + 8:offset + 8 + size]
        if kind == b'IHDR':
            width, height, depth, color, compression, filtering, interlace = struct.unpack('>IIBBBBB', payload)
            assert color == 3 and depth in (4, 8) and interlace == 0, path
        elif kind == b'IDAT':
            compressed.extend(payload)
        offset += size + 12
    raw = zlib.decompress(compressed)
    stride = (width * depth + 7) // 8
    assert len(raw) == height * (stride + 1), path
    previous, rows = bytearray(stride), []
    for y in range(height):
        start = y * (stride + 1)
        mode, row = raw[start], bytearray(raw[start + 1:start + 1 + stride])
        for x in range(stride):
            left, up = row[x - 1] if x else 0, previous[x]
            upper_left = previous[x - 1] if x else 0
            if mode == 0:
                predictor = 0
            elif mode == 1:
                predictor = left
            elif mode == 2:
                predictor = up
            elif mode == 3:
                predictor = (left + up) // 2
            elif mode == 4:
                p = left + up - upper_left
                distances = (abs(p - left), abs(p - up), abs(p - upper_left))
                predictor = (left, up, upper_left)[distances.index(min(distances))]
            else:
                raise ValueError(f'Unsupported PNG filter {mode}: {path}')
            row[x] = (row[x] + predictor) & 255
        rows.append(list(row) if depth == 8 else [v for b in row for v in (b >> 4, b & 15)][:width])
        previous = row
    assert width % 8 == 0 and height % 8 == 0, path
    return [
        [rows[ty + y][tx + x] for y in range(8) for x in range(8)]
        for ty in range(0, height, 8) for tx in range(0, width, 8)
    ]


def palette(path):
    lines = path.read_text().splitlines()
    assert lines[:3] == ['JASC-PAL', '0100', '16'], path
    colors = [tuple(int(v) >> 3 for v in line.split()) for line in lines[3:19]]
    assert len(colors) == 16, path
    return colors


def words(path):
    data = path.read_bytes()
    return struct.unpack('<' + 'H' * (len(data) // 2), data)


def render(root, layout, kind):
    primary = root / 'data/tilesets/primary/secret_base'
    secondary = root / 'data/tilesets/secondary/secret_base'
    tiles = (png_indices(primary / 'tiles.png'), png_indices(secondary / kind / 'tiles.png'))
    metatiles = (words(primary / 'metatiles.bin'), words(secondary / 'metatiles.bin'))
    palettes = [palette(primary / f'palettes/{i:02}.pal') if i < 6 else
                palette(secondary / kind / f'palettes/{i:02}.pal') for i in range(13)]
    blocks = words(root / layout['blockdata_filepath'])
    width, height = layout['width'] * 16, layout['height'] * 16
    assert len(blocks) == layout['width'] * layout['height']
    image = [palettes[0][0]] * (width * height)
    for by in range(layout['height']):
        for bx in range(layout['width']):
            block = blocks[by * layout['width'] + bx] & 0x3ff
            entries = metatiles[block >= 512]
            start = (block % 512) * 8
            assert start + 8 <= len(entries), (layout['name'], block)
            for layer in range(2):
                for quadrant in range(4):
                    entry = entries[start + layer * 4 + quadrant]
                    tile = entry & 0x3ff
                    pixels = tiles[tile >= 512][tile % 512]
                    pal = palettes[entry >> 12]
                    for y in range(8):
                        for x in range(8):
                            index = pixels[(7-y if entry & 0x800 else y) * 8 + (7-x if entry & 0x400 else x)]
                            if layer == 0 or index != 0:
                                dx, dy = bx * 16 + (quadrant % 2) * 8 + x, by * 16 + (quadrant // 2) * 8 + y
                                image[dy * width + dx] = pal[index]
    scale = min(WIDTH / width, HEIGHT / height)
    dw, dh = max(1, int(width * scale)), max(1, int(height * scale))
    left, top = (WIDTH - dw) // 2, (HEIGHT - dh) // 2
    thumbnail = [(0, 0, 0)] * (WIDTH * HEIGHT)
    for y in range(dh):
        for x in range(dw):
            thumbnail[(top+y) * WIDTH + left+x] = image[(y * height // dh) * width + x * width // dw]
    # Reserve index zero: window transparency must never punch holes in the room.
    colors = [color for color, _ in Counter(thumbnail).most_common(15)]
    lookup = {color: min(range(len(colors)), key=lambda i: sum((color[c]-colors[i][c])**2 for c in range(3))) + 1
              for color in set(thumbnail)}
    indexed = [lookup[color] for color in thumbnail]
    packed = bytearray()
    for ty in range(0, HEIGHT, 8):
        for tx in range(0, WIDTH, 8):
            for y in range(8):
                for x in range(0, 8, 2):
                    offset = (ty+y) * WIDTH + tx+x
                    packed.append(indexed[offset] | indexed[offset+1] << 4)
    pal = [0] + [r | g << 5 | b << 10 for r, g, b in colors]
    pal += [0] * (16-len(pal))
    assert len(packed) == 6144 and len(pal) == 16
    return bytes(packed), pal


def generate(root):
    layouts = {layout['primary_tileset'] + ':' + layout['name']: layout
               for layout in json.loads((root / 'data/layouts/layouts.json').read_text())['layouts']}
    output = ['// Generated by tools/generate_secret_base_previews.py; do not edit.',
              '// Order follows secretBaseId / 10, not layouts.json order.',
              'static const u8 sSecretBasePreviewTiles[24][6144] ALIGNED(4) = {']
    palettes = []
    for kind, symbol in zip(KINDS, SYMBOLS):
        for number in range(1, 5):
            name = f'SecretBase_{symbol}{number}_Layout'
            layout = layouts['gTileset_SecretBase:' + name]
            assert layout['secondary_tileset'] == 'gTileset_SecretBase' + symbol
            tiles, pal = render(root, layout, kind)
            output.append(f'    {{ // {name}')
            output.extend('        ' + ','.join(f'0x{b:02x}' for b in tiles[i:i+32]) + ',' for i in range(0, len(tiles), 32))
            output.append('    },')
            palettes.append(pal)
    output.extend(['};', 'static const u16 sSecretBasePreviewPalettes[24][16] ALIGNED(4) = {'])
    output.extend('    {' + ','.join(f'0x{c:04x}' for c in pal) + '},' for pal in palettes)
    output.extend(['};', ''])
    return '\n'.join(output)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--root', type=Path, default=Path(__file__).resolve().parents[1])
    parser.add_argument('--check', action='store_true', help='Fail if checked-in previews are stale')
    args = parser.parse_args()
    output = args.root / 'src/data/secret_base_previews.h'
    text = generate(args.root)
    if args.check:
        if not output.exists() or output.read_text() != text:
            parser.exit(1, 'Secret-base previews are stale; run tools/generate_secret_base_previews.py\n')
    else:
        output.parent.mkdir(parents=True, exist_ok=True)
        # Do not rewrite identical generated output during incremental builds.
        if not output.exists() or output.read_text() != text:
            output.write_text(text)
    print('Validated 24 secret-base previews' if args.check else 'Generated 24 secret-base previews')


if __name__ == '__main__':
    main()
