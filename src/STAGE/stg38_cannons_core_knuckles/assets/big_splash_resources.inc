#include "src/OBJECT/shared/assets/effects/water/water_texture_names.inc"


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_1[];
extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_2[];

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg38D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(shared_water_texture_names_texture_names_bank_1)
};

NJS_TEXLIST CannonsCoreKnucklesBigSplashTextureListsTextureList = {
#include "assets/stg38D/CannonsCoreKnucklesBigSplashTextureListsTextureList.inc"
    CannonsCoreKnucklesBigSplashTextureListsTextureList_fields_0(shared_water_texture_names_texture_names_bank_2)
};

#include "assets/stg38D/big_splash_texture_lists.inc"

#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/particle_gc_phase_local.h"










extern NJS_TEXLIST CannonsCoreKnucklesBigSplashTextureListsTextureList;

extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_MKEY_P cannons_core_knuckles_vertex_models_shape_keys[8] = {
#include "assets/stg38D/cannons_core_knuckles_vertex_models_shape_keys.inc"
    { cannons_core_knuckles_vertex_models_shape_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { cannons_core_knuckles_vertex_models_shape_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 cannons_core_knuckles_vertex_models_motion_tracks_01[1] = {
#include "assets/stg38D/cannons_core_knuckles_vertex_models_motion_tracks_01.inc"
    { cannons_core_knuckles_vertex_models_motion_tracks_01_fields_0(cannons_core_knuckles_vertex_models_shape_keys, NULL) },
};
NJS_MOTION BigSplashShape = {
#include "assets/stg38D/BigSplashShape.inc"
    BigSplashShape_fields_0(cannons_core_knuckles_vertex_models_motion_tracks_01)
};

NJS_MDATA2 cannons_core_knuckles_vertex_models_motion_tracks_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_vertex_models_motion_tracks_02.inc"
    { cannons_core_knuckles_vertex_models_motion_tracks_02_fields_0(NULL, NULL) },
};
NJS_MOTION BigSplashMotion = {
#include "assets/stg38D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(cannons_core_knuckles_vertex_models_motion_tracks_02)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &CannonsCoreKnucklesBigSplashTextureListsTextureList, 0, 8,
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


#define BIG_SPLASH_HAS_POLYGON_STREAM
