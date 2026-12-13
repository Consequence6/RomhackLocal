# Trainer training stats v0.1

Applies the supplied Trainer Stats patch after Trainer v0.2 to 2,146 Pokémon
across 845 trainers. Teams, levels, moves, held items, abilities, trainer IDs
and all other non-stat source fields are preserved.

EV budgets and IVs increase by the patch's level brackets, trainer classes
and gym order. Natures and EV allocation follow each family's supplied final
role. Early ordinary trainers remain neutral-natured; Elite Four/Champion
teams use 508 EVs and 31 IVs except deliberate zero Attack/Speed values.
Victorque and designated slow Tate/Liza team members receive zero Speed EVs
and IVs, with the supplied Trick Room natures. Special attackers on designated
late teams receive zero Attack IVs.

Compatibility corrections: role lookup strips explicit SPECIES_ prefixes,
resolves BELDENT to Grapbel, and recognizes Cumulord's annotated source name
Tempraform. Other source/display aliases are resolved from species metadata.
Every processed Pokémon resolves to an explicit supplied role rather than
silently falling back to a mixed-wall spread. Source species spellings remain
compatible with trainerproc.

The complete resulting EV/IV/nature roster and effective role map are included
alongside this note.

Validation passed: all 2,146 spreads have six legal IVs (0–31), EVs are legal
multiples of four with per-stat caps of 252 and totals no greater than 510;
Victorque's zero Speed investment; all non-stat trainer data preserved;
actual native trainerproc conversion and generated-table host syntax.
Full ARM CI compilation and emulator battle verification remain separate.

The attachment's installer expects a local Trainer v0.2 backup marker and
refuses repeat application. The source here is already updated; do not rerun
that original installer on a checkout merely to add training stats again.
