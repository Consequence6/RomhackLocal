# Afterlight quality-of-life options

Integrated QoL II v0.1 after validating the exact SHA-256 of all four destination files.

- Auto Run defaults off. With running shoes acquired and this option on, the player runs normally and holds B to walk. Existing terrain, surfing, bicycle and underwater restrictions remain in effect.
- The preference uses a previously unused SaveBlock2 bit; no save fields are shifted or added.
- Text speed cycles Slow, Mid, Fast and Instant. Only the selected speed is shown, and the options menu fits all eight rows.
- Repel reuse was already enabled and is unchanged.

Pre-patch files are retained in `afterlight_qol_ii_backup_v0_1`.

## Validation

The patch matched every expected source hash. Static checks cover the reserved save bit, default-off initialization, unique option handlers, and the instant-text constant. ROM compilation and runtime tests run in CI after the integration commit. The option menu and overworld behavior still need a manual emulator check, including save/reload and holding B on restricted terrain.
