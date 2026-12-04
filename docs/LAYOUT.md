# Source layout

## Put each implementation with its owner

Write complete functions in the C file that owns them. Stage-specific
implementations live in their stage directories and are compiled for their
own native object slots. Use ordinary headers for shared types and function
declarations. Keep checked-in asset declarations with their owning area.

A shared C implementation has one source file under its shared subsystem.
`Object(..., source=...)` can select that source when multiple modules use
the same implementation. Express distinct stage behavior in the stage's
own C file. Keep function bodies, aliases that change their names, and
macro-selected implementations out of include fragments.

The source tree follows the 95 executable modules in the GSNE8P build. The main
DOL is organized by subsystem, each stage and other REL has a canonical
directory, and SDK and library sources keep their existing library boundaries.
Private headers live under the matching module or subsystem in `include/`. A
small group of headers can live in the subsystem directory, with a module
name in the filename where needed to distinguish variants.

## Translation units and names

Each reconstructed translation unit holds its code and the definitions it owns,
including writable, read-only, and zero-initialized data. Use the original
section and link order to establish ownership. An original data-only translation
unit keeps its own content-named source in the same module. Shared source used
by multiple modules belongs to its existing library or shared subsystem.
ISO assets are extracted by `config.yml` into generated includes and consumed
by the owning source. There is no parallel tracked `data/` tree.

Use a Sonic Team name when a verified filename string establishes its spelling,
or when linked symbols and a corroborating declaration establish the object
stem. For example, the City Escape split catalog and matching declaration
support `o_ce_board`. The linked `ObjectCesobj` and its matching header support
`o_ce_sobj` as the object stem even though that implementation shares a
translation unit. An object stem alone does not establish an original file
boundary. Where no name survives, use the function, object, table, or asset
role to name the file. Module-number and address-range filenames are prohibited.

The initial evidence check authenticated all 95 retail modules against the
stock hashes. It identified seven retail filename strings with active
same-module source spellings and eight game object stems corroborated by linked
symbols and headers, including the examples above. These are the names
corroborated by that check.

## Asset files

Put disc-derived resource sources and include fragments in the owning
area's `assets/` directory. These include model and collision geometry,
textures, motions, paths, placement data, and original resource banks.
Keep task state, mutable storage, runtime registries, and code-private
declarations beside their implementation. Public types and APIs live
under `include/`.

Include an actor's authored asset declarations together near the top of
its source, after the types and compile-time selections they need. Keep
the original declaration order and the positions of guarded banks. The
build generates `assets/…` extract includes from the disc recipes.

Name each bank for its role. Add related definitions to the owning bank
when they share a translation unit. Preserve separate retail object slots
when they have independent placements.

## Main DOL, shared code and libraries

- `src/MAIN/` holds the game's core systems. Main-linked actors and stage
  support use the `src/OBJECT/` and `src/STAGE/` families.
- Cross-module implementation belongs under its shared subsystem, including
  `OBJECT/shared/`, `STAGE/shared/`, `chao/shared/`, and `boss/common/`.
  Group large shared areas by feature, such as enemies, collectibles, doors,
  and platforms. Keep each folder small enough to scan at a glance, around
  40 files. General project headers use `include/common/` and existing shared SDK or
  game API namespaces such as `include/Dolphin/` and `include/samt/`.
- SDK and other library sources keep their own roots under `src/Dolphin/`,
  `src/MSL/`, `src/cri/`, `src/gcax/`, and `src/ninja/`.

## Follow a stage actor

Pyramid Cave registers `TORCHCUP` with `ObjectTorchcup` in its
[stage object list](../src/STAGE/stg28_pyramid_cave/assets/object_meshes.c).
That list connects a name from the stage placement data to the actor's entry
point.

1. **Interface.** The [stage effects header](../include/STAGE/stg28_pyramid_cave/effects_api.h)
   declares the `ObjectTorchcup(task *)` entry used by the stage object list.
2. **Actor.** [torchcup.c](../src/STAGE/stg28_pyramid_cave/torchcup.c) installs
   callbacks for updates and drawing. The update submits collision and
   advances the flame frame. The delayed draw uses that frame for the
   camera-facing flame.
3. **Resource.** The [torchcup asset recipe](../config/GSNE8P/stg28D/assets/torchcup.json)
   describes the flame model's polygon list and vertex stream. The build
   extracts both from the stage REL in your disc image. The actor source
   includes the generated `assets/stg28D/torchcup.inc` to initialize its
   polygon and vertex data.

## Compare two stage implementations

Green Forest and Pumpkin Hill each register `ObjectKddoor` in their own
module. The Green Forest source installs `KdDoorUpdate`, `KdDoorDisp`,
and `KdDoorDestructor`. The Pumpkin Hill source installs `KdDoorExec`,
`ObjectKDDoorDisp`, and `ObjectKDDoorDest`. Each implementation has its own
complete functions beside the stage that links them.
[Green Forest door](../src/STAGE/stg03_green_forest/kd_door.c) · [Pumpkin Hill door](../src/STAGE/stg05_pumpkin_hill/kd_door.c)

## Stage RELs

| Shipped module | Directory under `src/` and `include/` |
| --- | --- |
| `stg00D` | `STAGE/stg00_basic_test/` |
| `stg03D` | `STAGE/stg03_green_forest/` |
| `stg04D` | `STAGE/stg04_white_jungle/` |
| `stg05D` | `STAGE/stg05_pumpkin_hill/` |
| `stg06D` | `STAGE/stg06_sky_rail/` |
| `stg07D` | `STAGE/stg07_aquatic_mine/` |
| `stg08D` | `STAGE/stg08_security_hall/` |
| `stg09D` | `STAGE/stg09_prison_lane/` |
| `stg10D` | `STAGE/stg10_metal_harbor/` |
| `stg11D` | `STAGE/stg11_iron_gate/` |
| `stg12D` | `STAGE/stg12_weapons_bed/` |
| `stg13D` | `STAGE/stg13_city_escape/` |
| `stg14D` | `STAGE/stg14_radical_highway/` |
| `stg15D` | `STAGE/stg15_weapons_bed_2p/` |
| `stg16D` | `STAGE/stg16_wild_canyon/` |
| `stg17D` | `STAGE/stg17_mission_street/` |
| `stg18D` | `STAGE/stg18_dry_lagoon/` |
| `stg19D` | `STAGE/stg19_sonic_vs_shadow_1/` |
| `stg20D` | `STAGE/stg20_tails_vs_eggman_1/` |
| `stg21D` | `STAGE/stg21_sand_ocean/` |
| `stg22D` | `STAGE/stg22_crazy_gadget/` |
| `stg23D` | `STAGE/stg23_hidden_base/` |
| `stg24D` | `STAGE/stg24_eternal_engine/` |
| `stg25D` | `STAGE/stg25_death_chamber/` |
| `stg26D` | `STAGE/stg26_egg_quarters/` |
| `stg27D` | `STAGE/stg27_lost_colony/` |
| `stg28D` | `STAGE/stg28_pyramid_cave/` |
| `stg29D` | `STAGE/stg29_tails_vs_eggman_2/` |
| `stg30D` | `STAGE/stg30_final_rush/` |
| `stg31D` | `STAGE/stg31_green_hill/` |
| `stg32D` | `STAGE/stg32_meteor_herd/` |
| `stg33D` | `STAGE/stg33_knuckles_vs_rouge/` |
| `stg34D` | `STAGE/stg34_cannons_core_sonic/` |
| `stg35D` | `STAGE/stg35_cannons_core_eggman/` |
| `stg36D` | `STAGE/stg36_cannons_core_tails/` |
| `stg37D` | `STAGE/stg37_cannons_core_rouge/` |
| `stg38D` | `STAGE/stg38_cannons_core_knuckles/` |
| `stg39D` | `STAGE/stg39_mission_street_2p/` |
| `stg40D` | `STAGE/stg40_final_chase/` |
| `stg41D` | `STAGE/stg41_wild_canyon_2p/` |
| `stg42D` | `STAGE/stg42_sonic_vs_shadow_2/` |
| `stg43D` | `STAGE/stg43_cosmic_wall/` |
| `stg44D` | `STAGE/stg44_mad_space/` |
| `stg45D` | `STAGE/stg45_sand_ocean_2p/` |
| `stg46D` | `STAGE/stg46_dry_lagoon_2p/` |
| `stg47D` | `STAGE/stg47_pyramid_race/` |
| `stg48D` | `STAGE/stg48_hidden_base_2p/` |
| `stg49D` | `STAGE/stg49_pool_quest/` |
| `stg50D` | `STAGE/stg50_mad_space_2p/` |
| `stg51D` | `STAGE/stg51_deck_race/` |
| `stg52D` | `STAGE/stg52_downtown_race/` |
| `stg53D` | `STAGE/stg53_cosmic_wall_2p/` |
| `stg54D` | `STAGE/stg54_grind_race/` |
| `stg55D` | `STAGE/stg55_lost_colony_2p/` |
| `stg56D` | `STAGE/stg56_eternal_engine_2p/` |
| `stg57D` | `STAGE/stg57_metal_harbor_2p/` |
| `stg58D` | `STAGE/stg58_iron_gate_2p/` |
| `stg59D` | `STAGE/stg59_death_chamber_2p/` |

## Other RELs

| Shipped module | Directory under `src/` and `include/` |
| --- | --- |
| `Boss_GolemD` | `boss/boss_golem/` |
| `Boss_GolemED` | `boss/boss_golemeggman/` |
| `Boss_Last2D` | `boss/boss_finalhazard/` |
| `CartD` | `STAGE/kart/` |
| `ChaoMain` | `chao/main/` |
| `ChaoMotionsD` | `chao/motion/` |
| `ChaoStgDark` | `chao/garden/dark/` |
| `ChaoStgEntrance` | `chao/entrance/` |
| `ChaoStgHero` | `chao/garden/hero/` |
| `ChaoStgKarate` | `chao/karate/` |
| `ChaoStgKinder` | `chao/kindergarten/` |
| `ChaoStgLobby` | `chao/lobby/` |
| `ChaoStgLobby000` | `chao/lobby_000/` |
| `ChaoStgLobby00K` | `chao/lobby_00k/` |
| `ChaoStgLobby0DK` | `chao/lobby_0dk/` |
| `ChaoStgLobbyH0K` | `chao/lobby_h0k/` |
| `ChaoStgLobbyHDK` | `chao/lobby_hdk/` |
| `ChaoStgNeut` | `chao/garden/neut/` |
| `ChaoStgOdekake` | `chao/odekake/` |
| `ChaoStgRace` | `chao/race/` |
| `ChaoStgRaceDark` | `chao/race_dark/` |
| `ChaoStgRaceHero` | `chao/race_hero/` |
| `ChaoStgRaceNeut` | `chao/race_neut/` |
| `ChaoStgStadium` | `chao/stadium/` |
| `EmblemGetD` | `menu/emblem_get/` |
| `EndingD` | `menu/ending/` |
| `advertiseD` | `menu/advertise/` |
| `boss_bigbogyD` | `boss/boss_bigbogy/` |
| `boss_bigfootD` | `boss/boss_bigfoot/` |
| `boss_fdogD` | `boss/boss_flyingdog/` |
| `boss_hotshotD` | `boss/boss_hotshot/` |
| `boss_last1D` | `boss/boss_biolizard/` |
| `eventD` | `event/` |
| `mcwarnD` | `menu/mcwarn/` |
| `otherprintD` | `menu/otherprint/` |
| `titleD` | `menu/title/` |

## Source paths and linker inputs

The order in `configure.py` and the split catalogs defines each module's linked
inputs. An `Object` can use explicit `source=` and `src_dir=` bindings when its
tracked source lives elsewhere. Keep private headers within their module or subsystem and shared headers
within their established API namespaces.

When moving a source, preserve its section ranges, compiler options, asset
selectors and effective CodeWarrior output basename. Verify all 95 linked
outputs and the ordered source-input manifest after a move.

## Comparison with other DTK projects

Melee groups game code by subsystem under `src/melee/`, with private headers
beside the implementation. It groups SDK and runtime code separately under
`src/sysdolphin/`, `src/MSL/`, and `src/Runtime/`. [Melee source tree](https://github.com/doldecomp/melee/tree/18a0aaad565d8c6433df1d2e0907b2a04698a6ad/src) · [Fighter subsystem](https://github.com/doldecomp/melee/tree/18a0aaad565d8c6433df1d2e0907b2a04698a6ad/src/melee/ft)

Twilight Princess uses parallel namespaces such as `src/d/actor/` and
`include/d/actor/`. Its DTK configuration binds actor RELs to those sources
and binds Dolphin and JSystem from their own library trees. SA2B uses the same
separation, with each stage REL under its own numbered stage folder. [Twilight Princess DTK configuration](https://github.com/zeldaret/tp/blob/c8fa8c9e2aab72cf4e5db0e5d1c84a9ea6ee6eb0/configure.py) · [Actor sources](https://github.com/zeldaret/tp/tree/c8fa8c9e2aab72cf4e5db0e5d1c84a9ea6ee6eb0/src/d/actor) · [Actor headers](https://github.com/zeldaret/tp/tree/c8fa8c9e2aab72cf4e5db0e5d1c84a9ea6ee6eb0/include/d/actor)

## Grouped ISO asset extraction

The catalog in [config.yml](../config/GSNE8P/config.yml) selects the asset
ranges on the US GameCube disc. The build renders typed C initializers as
headers under `build/`. The source supplies declarations and symbolic
references. Keep disc images and generated headers out of Git.

Scene declarations are reconstructed from the disc's pointer relationships
and graphics command streams. The symbol and split catalogs record original
sections, offsets and sizes. Use them to locate a declaration while reviewing
an asset. Some historical asset names are unknown. In source, keep notes that
explain aliasing, hardware and layout constraints, or original behavior.

The Chao material diffuse colors show how a named group works.
[Its descriptor](../config/GSNE8P/ChaoMain/material_diffuse_colors.json)
binds `alChaoMaterialDiffuseColors` to the original `.rodata` range and gives
the member the type `NJS_COLOR[28]`. The catalog declares an `asset:Bank` for
that descriptor. The extractor emits
`assets/ChaoMain/banks/alChaoMaterialDiffuseColors.inc` under `build/`.
[The owning C file](../src/chao/main/al_material.c) declares the
array and uses `ASSET_alChaoMaterialDiffuseColors` to initialize it.

Use the same structure to describe a group when the original element types
and allocation are known. Preserve widths, alignment, declaration order and
section placement. Keep pointer operands symbolic and verify their targets
and addends. Use the [build instructions](../README.md) for local verification.
