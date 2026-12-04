/** White Jungle's large water impact effect with the stage's splash textures. */
#include "src/OBJECT/shared/assets/effects/water/splash_texture_resources.inc"

/* The two splash names and eight adjacent water names share this texture list. */
NJS_TEXLIST BigSplashTextures = {
#include "assets/stg04D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(white_jungle_big_splash_textures_texture_names)
};

#include "assets/stg04D/big_splash.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalVertex, 24);
extern NJS_TEXNAME white_jungle_scenery_models_and_motion_texture_names[8];
extern NJS_TEXLIST white_jungle_scenery_models_and_motion_texture_list;
extern Sint16 BigSplashPolygonMaterial[92];
extern CnkNormalStream24 white_jungle_scenery_models_and_motion_vertex_list;
extern NJS_CNK_MODEL white_jungle_scenery_models_and_motion_chunk_model;
extern NJS_CNK_OBJECT BigSplashObject;
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_1[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_2[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_3[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_4[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_5[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_6[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_7[24];
extern NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_8[24];
extern NJS_MKEY_P white_jungle_scenery_models_and_motion_point_keys[8];
extern NJS_MDATA2 white_jungle_scenery_models_and_motion_motion_tracks_1[1];
extern NJS_MOTION BigSplashShape;

NJS_TEXLIST white_jungle_scenery_models_and_motion_texture_list = {
#include "assets/stg04D/white_jungle_scenery_models_and_motion_texture_list.inc"
    white_jungle_scenery_models_and_motion_texture_list_fields_0(white_jungle_scenery_models_and_motion_texture_names)
};

Sint16 BigSplashPolygonMaterial[92] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 white_jungle_scenery_models_and_motion_vertex_list = {
ASSET_white_jungle_scenery_models_and_motion_vertex_list
};

NJS_CNK_MODEL white_jungle_scenery_models_and_motion_chunk_model = {
#include "assets/stg04D/white_jungle_scenery_models_and_motion_chunk_model.inc"
    white_jungle_scenery_models_and_motion_chunk_model_fields_0((Sint32*)&white_jungle_scenery_models_and_motion_vertex_list, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg04D/BigSplashObject.inc"
    BigSplashObject_fields_0(&white_jungle_scenery_models_and_motion_chunk_model, NULL, NULL)
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_1[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_1
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_2[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_2
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_3[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_3
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_4[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_4
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_5[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_5
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_6[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_6
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_7[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_7
};

NJS_VECTOR white_jungle_scenery_models_and_motion_vectors_8[24] = {
ASSET_white_jungle_scenery_models_and_motion_vectors_8
};

NJS_MKEY_P white_jungle_scenery_models_and_motion_point_keys[8] = {
#include "assets/stg04D/white_jungle_scenery_models_and_motion_point_keys.inc"
    { white_jungle_scenery_models_and_motion_point_keys_fields_0(white_jungle_scenery_models_and_motion_vectors_1) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_1(white_jungle_scenery_models_and_motion_vectors_2) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_2(white_jungle_scenery_models_and_motion_vectors_3) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_3(white_jungle_scenery_models_and_motion_vectors_4) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_4(white_jungle_scenery_models_and_motion_vectors_5) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_5(white_jungle_scenery_models_and_motion_vectors_6) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_6(white_jungle_scenery_models_and_motion_vectors_7) },
    { white_jungle_scenery_models_and_motion_point_keys_fields_7(white_jungle_scenery_models_and_motion_vectors_8) },
};

NJS_MDATA2 white_jungle_scenery_models_and_motion_motion_tracks_1[1] = {
#include "assets/stg04D/white_jungle_scenery_models_and_motion_motion_tracks_1.inc"
    { white_jungle_scenery_models_and_motion_motion_tracks_1_fields_0(white_jungle_scenery_models_and_motion_point_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg04D/BigSplashShape.inc"
    BigSplashShape_fields_0(white_jungle_scenery_models_and_motion_motion_tracks_1)
};

#include <OBJECT/particle_gc_phase_local.h>

s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_MDATA2 white_jungle_scenery_models_and_motion_motion_tracks_2[1] = {
#include "assets/stg04D/white_jungle_scenery_models_and_motion_motion_tracks_2.inc"
    { white_jungle_scenery_models_and_motion_motion_tracks_2_fields_0(NULL, NULL) },
};
NJS_MOTION BigSplashMotion = {
#include "assets/stg04D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(white_jungle_scenery_models_and_motion_motion_tracks_2)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    2, &white_jungle_scenery_models_and_motion_texture_list, 0, 8,
    0.16f, 0.96f, -0.025f, -0.04f,
    AdvanceStageParticle, 75000.0f, NULL, 0, NULL, NULL,
};

char BigSplashLBTexName[] __attribute__((aligned(4))) = "BSPLASHLB1";
char BigSplashDLTexName[] __attribute__((aligned(4))) = "BSPLASHDL";
char BigSplashTexName[] __attribute__((aligned(4))) = "BSPLASH";

f32 BigSplashHeightScale =
ASSET_BigSplashHeightScale
;
f32 BigSplashFrameStep =
ASSET_BigSplashFrameStep
;
f32 BigSplashInitialOpacity =
ASSET_BigSplashInitialOpacity
;
f32 BigSplashFadeMultiplier =
ASSET_BigSplashFadeMultiplier
;
f32 BigSplashOpacityStep =
ASSET_BigSplashOpacityStep
;
f32 BigSplashFirstFrameOpacity =
ASSET_BigSplashFirstFrameOpacity
;

char BigSplashTaskName[] __attribute__((aligned(4))) = "Exec";

#define BIG_SPLASH_HAS_POLYGON_STREAM
