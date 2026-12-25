"""Present vertical front sprite sheets one frame at a time in the Pokédex."""
import base64
import struct

from lxml import etree


SPRITE_STYLE = """
/* Override the snapshot's fixed two-frame and hover-only sprite rules. */
.mon-card > summary .afterlight-front-sprite {
  display: block;
  width: 96px;
  height: 96px;
  overflow: hidden;
  margin: auto;
  flex-shrink: 0;
}
.mon-card > summary .afterlight-front-sprite > img {
  display: block;
  width: 96px;
  height: calc(96px * var(--sprite-frames, 1));
  max-width: none;
  image-rendering: pixelated;
  transform: translateY(0);
  animation: none !important;
}
@keyframes afterlight-front-frames {
  from { transform: translateY(0); }
  to { transform: translateY(-100%); }
}
@media (prefers-reduced-motion: no-preference) {
  .mon-card[open] > summary .afterlight-front-sprite[data-animated] > img,
  .mon-card > summary:focus-visible .afterlight-front-sprite[data-animated] > img {
    animation: afterlight-front-frames 1.2s steps(var(--sprite-frames)) infinite !important;
  }
}
@media (hover: hover) and (prefers-reduced-motion: no-preference) {
  .mon-card:hover > summary .afterlight-front-sprite[data-animated] > img {
    animation: afterlight-front-frames 1.2s steps(var(--sprite-frames)) infinite !important;
  }
}
"""


def install_front_sprites(doc):
    """Normalize old and newly generated cards before image externalization."""
    for card in doc.xpath('//details[@class="mon-card"]'):
        summary = card.find('summary')
        summary.set('class', 'mon-summary')
        image = summary.xpath('.//img')[0]
        # New cards used an unwrapped image and <strong> for the name.
        for label in summary.xpath('./strong'):
            label.tag = 'span'
            label.set('class', 'mon-name')
            summary.insert(1, label)
        frame = image.getparent()
        if 'front-sprite' not in frame.get('class', '').split():
            index = summary.index(image)
            frame = etree.Element('div')
            summary.insert(index, frame)
            frame.append(image)
        frame.set('class', 'front-sprite afterlight-front-sprite')
        frames = 1
        src = image.get('src', '')
        if src.startswith('data:image/png;base64,'):
            blob = base64.b64decode(src.split(',', 1)[1])
            if blob.startswith(b'\x89PNG\r\n\x1a\n'):
                width, height = struct.unpack('>II', blob[16:24])
                if width and height >= width and height % width == 0:
                    frames = height // width
        frame.set('style', f'--sprite-frames: {frames}')
        if frames > 1:
            frame.set('data-animated', '')
        else:
            frame.attrib.pop('data-animated', None)
        image.set('width', '96')
        image.set('height', str(96 * frames))
        if not summary.xpath('./span[@class="card-action"]'):
            etree.SubElement(summary, 'span', {'class': 'card-action', 'aria-hidden': 'true'}).text = 'Details'
    style = etree.SubElement(doc.find('head'), 'style', {'id': 'afterlight-front-sprites'})
    style.text = SPRITE_STYLE
