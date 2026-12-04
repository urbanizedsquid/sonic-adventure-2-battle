#if defined(EMERALD_SCENE_NAMES_IRON_GATE_2P)
#include "src/STAGE/stg58_iron_gate_2p/assets/emerald_scene_names_stage_resources.inc"
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#ifndef EMERALD_SCENE_NAMES_TEXTURE_ONLY
#include "src/OBJECT/shared/assets/path_debug_labels.inc"
#endif

char final_rush_sdk_scene_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

#if defined(EMERALD_SCENE_NAMES_IRON_GATE_2P)
#define EMERALD_SCENE_NAMES_BOUND_RUNTIME
#include "src/STAGE/stg58_iron_gate_2p/assets/emerald_scene_names_stage_resources.inc"
#undef EMERALD_SCENE_NAMES_BOUND_RUNTIME
#endif
