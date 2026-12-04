#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXNAME white_jungle_big_splash_textures_texture_names[];
extern NJS_TEXNAME white_jungle_scenery_models_and_motion_texture_names[8];

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg51D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(white_jungle_big_splash_textures_texture_names)
};

NJS_TEXLIST short_deck_2p_splash_texture_registry_texture_list = {
#include "assets/stg51D/short_deck_2p_splash_texture_registry_texture_list.inc"
    short_deck_2p_splash_texture_registry_texture_list_fields_0(white_jungle_scenery_models_and_motion_texture_names)
};

#include "assets/stg51D/splash_texture_registry.inc"

#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_VECTOR shared_vertex_models_vectors_bank_1[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_2[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_3[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_4[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_5[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_6[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_7[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_8[24];
extern NJS_TEXLIST short_deck_2p_splash_texture_registry_texture_list;

NJS_MKEY_P short_deck_2p_vertex_models_shape_keys[8] = {
#include "assets/stg51D/short_deck_2p_vertex_models_shape_keys.inc"
    { short_deck_2p_vertex_models_shape_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { short_deck_2p_vertex_models_shape_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { short_deck_2p_vertex_models_shape_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { short_deck_2p_vertex_models_shape_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { short_deck_2p_vertex_models_shape_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { short_deck_2p_vertex_models_shape_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { short_deck_2p_vertex_models_shape_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { short_deck_2p_vertex_models_shape_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 short_deck_2p_vertex_models_motion_tracks_01[1] = {
#include "assets/stg51D/short_deck_2p_vertex_models_motion_tracks_01.inc"
    { short_deck_2p_vertex_models_motion_tracks_01_fields_0(short_deck_2p_vertex_models_shape_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg51D/BigSplashShape.inc"
    BigSplashShape_fields_0(short_deck_2p_vertex_models_motion_tracks_01)
};

NJS_MDATA2 short_deck_2p_vertex_models_motion_tracks_02[1] = {
#include "assets/stg51D/short_deck_2p_vertex_models_motion_tracks_02.inc"
    { short_deck_2p_vertex_models_motion_tracks_02_fields_0(NULL, NULL) },
};

NJS_MOTION BigSplashMotion = {
#include "assets/stg51D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(short_deck_2p_vertex_models_motion_tracks_02)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 AdvanceStageParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR BigSplashParticleStyle = {
    0x2u, &short_deck_2p_splash_texture_registry_texture_list, 0, 8,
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
