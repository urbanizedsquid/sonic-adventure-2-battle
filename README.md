# Sonic Adventure 2: Battle (GameCube)

[![Code](https://bytematch.dev/urbanizedsquid/sonic-adventure-2-battle.svg?mode=shield&label=Code&measure=matched_code_percent)](https://bytematch.dev/urbanizedsquid/sonic-adventure-2-battle)
[![Data](https://bytematch.dev/urbanizedsquid/sonic-adventure-2-battle.svg?mode=shield&label=Data&measure=matched_data_percent)](https://bytematch.dev/urbanizedsquid/sonic-adventure-2-battle)

This is a matching decompilation of the US GameCube release of Sonic Adventure 2: Battle
([GSNE8P build record](https://github.com/urbanizedsquid/sonic-adventure-2-battle/releases/latest/download/GSNE8P-build-verification.md)). The project covers the main executable and 94 relocatable modules.

## Status

The GameCube DOL and all 94 RELs are **95/95 byte-exact**. The build verifies
that every GameCube linker input comes from tracked source, including the
MetroTRK exception-vector assembly.

The single program exception is the embedded Tiny Chao Garden GBA boot image.
The build extracts its 154,712 bytes from the supplied ISO. The GameCube code
that loads and sends the image is built from source.

## Build

The source distribution contains no retail game assets. Supply an unmodified
GSNE8P image from a disc you legally own. The existing build extracts assets
locally.

Install Git and Python 3.10 or newer. The first build needs internet access
to download the pinned toolchain. The fresh build has been verified on Windows.
Run this command from the repository root.

```sh
python build.py --disc "/path/to/GSNE8P.iso"
```

The build checks the SHA-1 of each linked output against the retail manifest.
A complete match prints `95/95 BYTE-EXACT`. See [the build guide](docs/BUILD.md).

## Progress

<!-- Stock progress -->

`python build.py` builds and verifies the 95 GameCube outputs. Run
`ninja progress` afterward to generate `build/GSNE8P/report.json`. Open the
repository folder in objdiff and select a unit to inspect its code, data,
and relocations.

## What's inside

- `src/` holds the main executable, stage and module sources, and their data
  declarations.
- `include/` holds shared declarations and SDK headers.
- `config/GSNE8P/` specifies splits, symbols, extraction, and retail hashes.

The build extracts runtime assets from your disc image into ignored directories.
See the [source layout](docs/LAYOUT.md) and the [original game bug inventory](docs/original-bugs.md).

## Contributing

Use the [build guide](docs/BUILD.md) to verify changes locally. Keep original
behavior and retail file hashes, and keep game assets out of Git.

## Credits

Thanks to the projects that contributed source and tools to this decompilation.

- The starting source tree, symbols and SAMT-derived headers. [roeming/SA2B](https://github.com/roeming/SA2B)
- The matched CRI Sofdec, ADX and MPEG source we adapted to SA2B’s 2001 build. [Resident Evil 4 GameCube decompilation](https://github.com/adonis-singh/re4) · [CRI source attribution](src/cri/README.md)
- The GBA and memory-card DSP routines we adapted, including Shawn Hoffman’s GBA task. [Dolphin / DSPSpy](https://github.com/dolphin-emu/dolphin)
- The build scaffold, disc extraction and object matching tools. [dtk-template](https://github.com/encounter/dtk-template) · [decomp-toolkit](https://github.com/encounter/decomp-toolkit) · [objdiff](https://github.com/encounter/objdiff)

This decompilation was done independently of the other Sonic decompilations. Kudos to the earlier [Sonic Adventure (Dreamcast)](https://github.com/reshaped/sonic-adventure) and [partial US Dreamcast Sonic Adventure 2](https://github.com/Exant64/sa2dc) projects, and to the [Sonic Adventure 2 (Dreamcast)](https://github.com/reshaped/sonic-adventure-2) decompilation, which it was great to see released right as this one was being prepared.

The [detailed credits](docs/CREDITS.md) list additional source, naming and type contributions, along with the comparisons and tools we used.

## License

See [CC0 1.0](LICENSE) and the separate
[DSPSpy notice](src/Dolphin/COPYING.DSPSpy).
