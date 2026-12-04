
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cannons_core_knuckles_miu_texture_names_miu32_mi001_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_miu_texture_names_texture_descriptors[1];
#include <STAGE/stg38_cannons_core_knuckles/scene_resources_private.h>

char cannons_core_knuckles_miu_texture_names_miu32_mi001_texture_name[12] __attribute__((aligned(4))) = "miu32_mi001";

NJS_TEXNAME cannons_core_knuckles_miu_texture_names_texture_descriptors[1] = {
#include "assets/stg38D/cannons_core_knuckles_miu_texture_names_texture_descriptors.inc"
    { cannons_core_knuckles_miu_texture_names_texture_descriptors_fields_0(cannons_core_knuckles_miu_texture_names_miu32_mi001_texture_name) },
};

NJS_TEXLIST CannonsCoreKnucklesMiuTextureNamesTextureList = {
#include "assets/stg38D/CannonsCoreKnucklesMiuTextureNamesTextureList.inc"
    CannonsCoreKnucklesMiuTextureNamesTextureList_fields_0(cannons_core_knuckles_miu_texture_names_texture_descriptors)
};

#include "assets/stg38D/miu_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/mizugomi.h"

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_01
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_02 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_02
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_03 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_03
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_04 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_04
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_05 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_05
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_06 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_06
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_07 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_07
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_08 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_08
;

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_09 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_09
;

MizugomiHarmonic CannonsCoreKnucklesMizugomiWaves[3] = {
ASSET_CannonsCoreKnucklesMizugomiWaves
};

f32 CannonsCoreKnucklesMizugomiSceneControlsFloatValue_10 =
ASSET_CannonsCoreKnucklesMizugomiSceneControlsFloatValue_10
;

char MizugomiExecTaskName[13] __attribute__((aligned(4))) = "MizugomiExec";
