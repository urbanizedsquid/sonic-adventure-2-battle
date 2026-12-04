# Contributing

## Source style and naming

- Use four spaces per block. Put function opening braces on the next
  line and control-statement opening braces on the same line.
- Put spaces around binary operators and after commas and control
  keywords. Keep related declarations together. Preserve declaration
  order, casts, and literal spelling when editing matching source.
- Use names supported by the game's symbols, SDK interfaces, or observed
  behavior. Keep SDK prefixes and name files for the code they contain.
- Add short comments for non-obvious behavior. Preserve existing
  development and padding comments at their original statements.

## Verify a change

1. Build with your own legally owned GSNE8P disc image using
   [the build guide](BUILD.md).
2. Inspect the affected units in objdiff. Check code, data, and
   relocations. Confirm the build reports `95/95 BYTE-EXACT`.
3. Stage your change and run `python tools/check_release.py --base HEAD`.
   Run the ISO and existing-build checks in the build guide before
   submitting. Include the exact commit and verification results.

## Game data

Put disc-derived asset declarations and extraction includes in the owning
area’s `assets/` directory. Name each file for its contents. Keep runtime state,
private declarations, and programmer-authored values with the code that uses
them. Preserve the order and guards of existing asset includes.

Add extraction recipes under `config/GSNE8P/`. Keep disc images, retail asset
files, and generated headers out of Git. The span audit flags unapproved
ISO-matching spans over 4 KiB.

A staged change under `src/`, `include/`, or `config/GSNE8P/` can invalidate
the initializer census. Submit the patch with the affected source paths,
initializer and extraction changes, and your local build and objdiff results.
A maintainer reruns the ISO-backed census on that exact candidate and updates
`config/release-inline.json` from its results before publication.
