
#include "src/OBJECT/shared/assets/effects/water/water_texture_names.inc"

#include "assets/stg26D/big_splash.inc"

/* Egg Quarters model and motion bindings for Big Splash. */

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njmotion.h"

#include "OBJECT/particle_gc_phase_local.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_1[2];

extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_2[8];

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg26D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(shared_water_texture_names_texture_names_bank_1)
};

NJS_TEXLIST egg_quarters_big_splash_models_and_motion_texture_list = {
#include "assets/stg26D/egg_quarters_big_splash_models_and_motion_texture_list.inc"
    egg_quarters_big_splash_models_and_motion_texture_list_fields_0(shared_water_texture_names_texture_names_bank_2)
};

typedef struct {
    Uint16 colorCommand;
    Uint16 colorWordCount;
    Uint32 diffuseColor;
    Uint32 ambientColor;
    Uint16 textureCommand;
    Sint16 textureFlags;
    Sint16 strips[84];
} BigSplashPolygonList;
size_assert(BigSplashPolygonList, 184);
static_assert(offsetof(BigSplashPolygonList, textureFlags) == 14);

BigSplashPolygonList BigSplashPolygonMaterial = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 egg_quarters_big_splash_models_and_motion_chunk_model_vertices = {
ASSET_egg_quarters_big_splash_models_and_motion_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_big_splash_models_and_motion_chunk_model = {
#include "assets/stg26D/egg_quarters_big_splash_models_and_motion_chunk_model.inc"
    egg_quarters_big_splash_models_and_motion_chunk_model_fields_0((Sint32*)&egg_quarters_big_splash_models_and_motion_chunk_model_vertices, (Sint16 *)&BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg26D/BigSplashObject.inc"
    BigSplashObject_fields_0(&egg_quarters_big_splash_models_and_motion_chunk_model, NULL, NULL)
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_1[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_1
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_2[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_2
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_3[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_3
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_4[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_4
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_5[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_5
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_6[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_6
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_7[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_7
};

NJS_VECTOR egg_quarters_big_splash_models_and_motion_vectors_8[24] = {
ASSET_egg_quarters_big_splash_models_and_motion_vectors_8
};

NJS_MKEY_P egg_quarters_big_splash_models_and_motion_point_keys[8] = {
#include "assets/stg26D/egg_quarters_big_splash_models_and_motion_point_keys.inc"
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_0(egg_quarters_big_splash_models_and_motion_vectors_1) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_1(egg_quarters_big_splash_models_and_motion_vectors_2) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_2(egg_quarters_big_splash_models_and_motion_vectors_3) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_3(egg_quarters_big_splash_models_and_motion_vectors_4) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_4(egg_quarters_big_splash_models_and_motion_vectors_5) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_5(egg_quarters_big_splash_models_and_motion_vectors_6) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_6(egg_quarters_big_splash_models_and_motion_vectors_7) },
    { egg_quarters_big_splash_models_and_motion_point_keys_fields_7(egg_quarters_big_splash_models_and_motion_vectors_8) },
};

NJS_MDATA2 egg_quarters_big_splash_models_and_motion_motion_tracks_1[1] = {
#include "assets/stg26D/egg_quarters_big_splash_models_and_motion_motion_tracks_1.inc"
    { egg_quarters_big_splash_models_and_motion_motion_tracks_1_fields_0(egg_quarters_big_splash_models_and_motion_point_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg26D/BigSplashShape.inc"
    BigSplashShape_fields_0(egg_quarters_big_splash_models_and_motion_motion_tracks_1)
};

NJS_MDATA2 egg_quarters_big_splash_models_and_motion_motion_tracks_2[1] = {
#include "assets/stg26D/egg_quarters_big_splash_models_and_motion_motion_tracks_2.inc"
    { egg_quarters_big_splash_models_and_motion_motion_tracks_2_fields_0(NULL, NULL) },
};
NJS_MOTION BigSplashMotion = {
#include "assets/stg26D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(egg_quarters_big_splash_models_and_motion_motion_tracks_2)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = { 0x2u, &egg_quarters_big_splash_models_and_motion_texture_list, 0u, 8u, 0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f, AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL };

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";

#define BIG_SPLASH_POLYGON_MATERIAL_TYPE BigSplashPolygonList
