# Credits

We used comparison projects to check names, conventions and compiler behavior against our own GameCube evidence. The adapted-source list records the source, declarations and naming contributions identified in the project history.

## Code and source we adapted

- Matched CRI Sofdec, ADX, and MPEG source formed the basis of the port to SA2B’s 2001 build. [RE4 GameCube decompilation](https://github.com/adonis-singh/re4)
- The upstream Sonic Adventure 2: Battle decompilation and starting source tree. [roeming/SA2B](https://github.com/roeming/SA2B) The report at the October 7, 2026 starting commit records 4.80% decompiled and 4.78% fully linked. [Progress report](https://opendecomp.com/roeming/SA2B)
- PC modding toolkit headers imported through the upstream decompilation. [SAMT for Sonic Adventure 2](https://github.com/roeming/SA2B/commit/b0c0e5fe631a73f7850e271ea08b5f5eb2474494)
- DSPSpy supplied adapted GBA and memory-card DSP routines, including Shawn Hoffman’s GBA task. [Dolphin emulator and DSPSpy](https://github.com/dolphin-emu/dolphin)
- The project’s stock build layout and configuration scaffold. [dtk-template](https://github.com/encounter/dtk-template)
- PC function and structure names, flags and layouts informed the corresponding GameCube declarations, including the EnemyData layout. GameCube callers and offsets were checked separately. [SA2 Mod Loader](https://github.com/X-Hax/sa2-mod-loader)
- The Dolphin SDK paired-matrix reorder informed the Ninja ABI adaptation. The project was also used to compare SDK routines, source layout and matching conventions. [Super Smash Bros. Melee decompilation](https://github.com/doldecomp/melee)
- CRI debug records provided audio decoder type, signature and local-name evidence used when reconstructing the GameCube decoder. [Soulcalibur II PS2 decompilation](https://github.com/KiratoncitoKimo/sc52-decomp)

## Comparisons and references

- Ninja vector, trigonometry and matrix routines, and GCAX routine comparisons. [Billy Hatcher and the Giant Egg decompilation](https://github.com/MedicineHatMan/EggGame)
- Later CRI allocation, DCT and MPEG kernel comparisons. [Shadow the Hedgehog decompilation](https://github.com/dev-camo/shadow-decomp)
- Contemporary GameCube sine/cosine calling-convention comparison. [Super Monkey Ball decompilation](https://github.com/camthesaxman/smb-decomp)
- Cross-build symbol maps and movie-decoder comparisons. [Sonic Adventure DX GameCube decompilation](https://github.com/doldecomp/sadx)
- GameCube SDK and processor-interface comparisons. [Dolphin SDK 2004 decompilation](https://github.com/doldecomp/dolsdk2004)
- GameCube SDK graphics, audio and PowerPC routine comparisons. [Dolphin SDK 2001 decompilation](https://github.com/doldecomp/dolsdk2001)
- GBA JoyBoot signatures and helper behavior checked against the GameCube routine, plus source-layout comparison. [The Wind Waker decompilation](https://github.com/zeldaret/tww)
- Stock CodeWarrior comparison for the audio interpreter’s shift operations. [Pikmin decompilation](https://github.com/projectPiki/pikmin)
- Named Sofdec symbols and translation-unit boundaries. [Xenoblade Chronicles decompilation](https://github.com/xbret/xenoblade)
- Ginja vector and matrix code and trigonometry entry points. [Phantasy Star Online GameCube decompilation](https://github.com/zeroz41/pso-decomp)
- Compiler instruction selection, optimization and register-allocation behavior. [CodeWarrior reconstruction (rayanht/mwcc)](https://github.com/rayanht/mwcc)
- Period Ninja and Katana declarations and samples. [Dreamcast SDK/document archive](https://github.com/Kochise/dreamcast-docs)
- A CRI Sofdec frame-handling comparison. [Dynasty Warriors 4 decompilation](https://github.com/crashbashash/DW4_Decomp)
- PC collision and mobile-land-object API comparisons. [Sonic Adventure DX PC decompilation](https://github.com/LuckyLuke00/sadx-decomp)
- An independent ADX stream-joint implementation. [Street Fighter III: 3rd Strike decompilation](https://github.com/crowded-street/3s-decomp)
- Cross-title MPEG motion-compensation kernel comparisons. [Mortal Kombat: Deception decompilation](https://github.com/ShulkMaster/mk-deception)
- Project layout and translation-unit size comparisons. [Twilight Princess decompilation](https://github.com/zeldaret/tp)
- Project layout and translation-unit size comparisons. [Skyward Sword decompilation](https://github.com/zeldaret/ss)
- Project layout and translation-unit size comparisons. [Paper Mario: The Thousand-Year Door decompilation](https://github.com/doldecomp/ttyd)

## Tools

- Disc extraction, binary splits, relocations and the GameCube build workflow. [Decomp Toolkit](https://github.com/encounter/decomp-toolkit)
- Object comparison and stock matching reports. [objdiff](https://github.com/encounter/objdiff)
- Runs the compilation and link graph. [Ninja](https://github.com/ninja-build/ninja)
- Runs Windows CodeWarrior tools on supported non-Windows systems. [wibo](https://github.com/decompals/wibo)
- Handles Shift-JIS source text for CodeWarrior. [sjiswrap](https://github.com/encounter/sjiswrap)
- Disassembly and decompiler output used during binary analysis. [Ghidra](https://github.com/NationalSecurityAgency/ghidra)
- Searches C variants against native compiler output. [decomp-permuter](https://github.com/simonlindholm/decomp-permuter)
- Produces C candidates for checking against PowerPC disassembly. [m2c](https://github.com/matt-kempster/m2c)
- The original compiler and linker used to reproduce the GameCube binaries. [Metrowerks CodeWarrior compilers](https://github.com/encounter/decomp-toolkit/blob/main/README.md#background)
