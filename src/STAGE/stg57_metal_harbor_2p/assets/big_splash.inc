#include "assets/stg57D/big_splash.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char FootstepTaskName[17];

char FootstepTaskName[17] ATTRIBUTE_ALIGN(4) = "ObjectAsiotoExec";

f32 FootstepContactDotThreshold =
ASSET_FootstepContactDotThreshold
;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char metal_harbor_2p_water_texture_names_pasha01_texture_name[8];
extern char metal_harbor_2p_water_texture_names_pasha03_texture_name[8];

char metal_harbor_2p_water_texture_names_pasha01_texture_name[8] ATTRIBUTE_ALIGN(4) = "pasha01";

char metal_harbor_2p_water_texture_names_pasha03_texture_name[8] ATTRIBUTE_ALIGN(4) = "pasha03";

char metal_harbor_2p_water_texture_names_water01_texture_name[8] ATTRIBUTE_ALIGN(4) = "water01";

char metal_harbor_2p_water_texture_names_water02_texture_name[8] ATTRIBUTE_ALIGN(4) = "water02";

char metal_harbor_2p_water_texture_names_water03_texture_name[8] ATTRIBUTE_ALIGN(4) = "water03";

char metal_harbor_2p_water_texture_names_water04_texture_name[8] ATTRIBUTE_ALIGN(4) = "water04";

char metal_harbor_2p_water_texture_names_water05_texture_name[8] ATTRIBUTE_ALIGN(4) = "water05";

char metal_harbor_2p_water_texture_names_water06_texture_name[8] ATTRIBUTE_ALIGN(4) = "water06";

char metal_harbor_2p_water_texture_names_water07_texture_name[8] ATTRIBUTE_ALIGN(4) = "water07";

char metal_harbor_2p_water_texture_names_water08_texture_name[8] ATTRIBUTE_ALIGN(4) = "water08";

extern char metal_harbor_2p_water_texture_names_water01_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water02_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water03_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water04_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water05_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water06_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water07_texture_name[8];
extern char metal_harbor_2p_water_texture_names_water08_texture_name[8];
extern NJS_TEXNAME metal_harbor_2p_water_texture_names_texture_names_01[2];
extern NJS_TEXNAME metal_harbor_2p_splash_texture_lists_texture_names[8];

NJS_TEXNAME metal_harbor_2p_water_texture_names_texture_names_01[2] = {
#include "assets/stg57D/metal_harbor_2p_water_texture_names_texture_names_01.inc"
    { metal_harbor_2p_water_texture_names_texture_names_01_fields_0(metal_harbor_2p_water_texture_names_pasha01_texture_name) },
    { metal_harbor_2p_water_texture_names_texture_names_01_fields_1(metal_harbor_2p_water_texture_names_pasha03_texture_name) },
};

NJS_TEXNAME metal_harbor_2p_splash_texture_lists_texture_names[8] = {
#include "assets/stg57D/metal_harbor_2p_splash_texture_lists_texture_names.inc"
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_0(metal_harbor_2p_water_texture_names_water01_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_1(metal_harbor_2p_water_texture_names_water02_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_2(metal_harbor_2p_water_texture_names_water03_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_3(metal_harbor_2p_water_texture_names_water04_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_4(metal_harbor_2p_water_texture_names_water05_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_5(metal_harbor_2p_water_texture_names_water06_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_6(metal_harbor_2p_water_texture_names_water07_texture_name) },
    { metal_harbor_2p_splash_texture_lists_texture_names_fields_7(metal_harbor_2p_water_texture_names_water08_texture_name) },
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXNAME metal_harbor_2p_water_texture_names_texture_names_01[];
extern NJS_TEXNAME metal_harbor_2p_splash_texture_lists_texture_names[];

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg57D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(metal_harbor_2p_water_texture_names_texture_names_01)
};
NJS_TEXLIST metal_harbor_2p_splash_texture_lists_texture_list = {
#include "assets/stg57D/metal_harbor_2p_splash_texture_lists_texture_list.inc"
    metal_harbor_2p_splash_texture_lists_texture_list_fields_0(metal_harbor_2p_splash_texture_lists_texture_names)
};

#include "assets/stg57D/big_splash_part_02.inc"

#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST metal_harbor_2p_splash_texture_lists_texture_list;
s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_MKEY_P metal_harbor_2p_vertex_models_shape_keys[8] = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_shape_keys.inc"
    { metal_harbor_2p_vertex_models_shape_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { metal_harbor_2p_vertex_models_shape_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 metal_harbor_2p_vertex_models_motion_tracks_01[1] = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_motion_tracks_01.inc"
    { metal_harbor_2p_vertex_models_motion_tracks_01_fields_0(metal_harbor_2p_vertex_models_shape_keys, NULL) },
};
NJS_MOTION BigSplashShape = {
#include "assets/stg57D/BigSplashShape.inc"
    BigSplashShape_fields_0(metal_harbor_2p_vertex_models_motion_tracks_01)
};

NJS_MDATA2 metal_harbor_2p_vertex_models_motion_tracks_02[1] = {
#include "assets/stg57D/metal_harbor_2p_vertex_models_motion_tracks_02.inc"
    { metal_harbor_2p_vertex_models_motion_tracks_02_fields_0(NULL, NULL) },
};

NJS_MOTION BigSplashMotion = {
#include "assets/stg57D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(metal_harbor_2p_vertex_models_motion_tracks_02)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &metal_harbor_2p_splash_texture_lists_texture_list, 0, 8,
    0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f,
    AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";
char BigSplashDLTexName[10] __attribute__((aligned(4))) = "BSPLASHDL";
char BigSplashTexName[8] __attribute__((aligned(4))) = "BSPLASH";

Float BigSplashHeightScale =
ASSET_BigSplashHeightScale
;
Float BigSplashFrameStep =
ASSET_BigSplashFrameStep
;
Float BigSplashInitialOpacity =
ASSET_BigSplashInitialOpacity
;
Float BigSplashFadeMultiplier =
ASSET_BigSplashFadeMultiplier
;
Float BigSplashOpacityStep =
ASSET_BigSplashOpacityStep
;
Float BigSplashFirstFrameOpacity =
ASSET_BigSplashFirstFrameOpacity
;

char BigSplashTaskName[5] __attribute__((aligned(4))) = "Exec";
