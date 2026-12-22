# Pokédex website

The `Pokédex website` workflow builds the site separately from the manual ROM
build/test workflow. It runs on relevant main-branch source changes and can
also be run manually. The expected Pages address is:

https://Consequence6.github.io/RomhackLocal/

Initial setup: repository Settings → Pages → Build and deployment → Source →
GitHub Actions. This is required once before the deployment job can publish.
If Pages is not enabled, the build still uploads a reviewable website artifact;
the deploy job reports the missing configuration. Rerun the website workflow
or its failed deploy job after enabling Pages. No ROM is included in the site.

## Rebuilding

Install Python 3.12 and `lxml`, then run from a full checkout:

```
python tools/build_pokedex_site.py --output _site
python -m http.server --directory _site 8000
```

The builder retains the reviewed HTML UI/maps/curated source notes in
`web/pokedex.snapshot.html.gz`. It refreshes ordinary numeric stats and EXP,
existing family evolution labels, natural/teachable arrays, all trainer copies,
Hoenn wild tables and main front sprites from live repository files. The roster
must match all reviewed cards; a mismatch fails instead of omitting new species.
Curated scripted gifts, shops, conditional runtime level notes, form comparisons
and human-written ability descriptions still need review when those mechanics
change. This source refresh does not replace a complete game-data parser.

The site externalizes images into content-addressed assets without changing
pixels or animations. An offline HTML download retains embedded images.
`patch-notes.html` is generated from the recovered patch notes and commit index.

The build checks card coverage, unique IDs and fragment links. A full browser
smoke check and the first hosted deployment must still be verified. Hosted site
availability is not implied by a successful local build.

The existing manual Docs workflow uploads the developer book as an artifact;
it no longer deploys over the Pokédex URL.
