# Afterlight save compatibility

## Fixed Pokédex storage

The shipped Batch 2 layout is the baseline: SaveBlock1 is 15,620 bytes,
with 156-byte seen and caught arrays. These storage sizes are now fixed,
rather than derived from the live national dex count.

The existing 52-byte unused SaveBlock1 filler is overlaid with a four-byte
`ADX1` tag and two 24-byte overflow arrays. This provides 1,440 flag slots
without moving any fields, increasing any save block, or renumbering species.
The tag initializes only the overflow on first use; existing base flags are
preserved. New-game and debug resets clear both regions. A compile-time
capacity check prevents a future roster from silently overflowing storage.

Adding species within this capacity no longer changes the save layout.
Future edits to other saved structures still require compatibility review.

## Earlier builds

- Current Batch 2/roster/cleanup builds use the 15,620-byte layout. This fix
  preserves that layout, including existing field offsets and checksums.
- Earlier pre-Batch-2 builds used 15,612 bytes and 151-byte dex arrays.
  That transition already moved the caught flags and later fields. This fix
  does not convert that older format or repair a save already loaded and
  overwritten with the wrong layout.
- Those older builds did not store a format marker. Do not guess which
  historical layout a file uses or simply load it as the newer layout.
  Preserve the original save and identify its last saving ROM before conversion.

The native regression checker tests the production flag-access code, persisted
flags, reset paths and memory bounds. The emulator save tests additionally pin
the complete save-block sizes and verify the reserved-space overlay. A real
user save has not been supplied for a migration or in-game loading test.
