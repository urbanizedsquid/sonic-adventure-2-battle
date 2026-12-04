#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char aquatic_mine_pasha01_label[8] __attribute__((aligned(4))) = "pasha01";

char aquatic_mine_pasha03_label[8] __attribute__((aligned(4))) = "pasha03";

char aquatic_mine_water01_label[8] __attribute__((aligned(4))) = "water01";

char aquatic_mine_water02_label[8] __attribute__((aligned(4))) = "water02";

char aquatic_mine_water03_label[8] __attribute__((aligned(4))) = "water03";

char aquatic_mine_water04_label[8] __attribute__((aligned(4))) = "water04";

char aquatic_mine_water05_label[8] __attribute__((aligned(4))) = "water05";

char aquatic_mine_water06_label[8] __attribute__((aligned(4))) = "water06";

char aquatic_mine_water07_label[8] __attribute__((aligned(4))) = "water07";

char aquatic_mine_water08_label[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME aquatic_mine_big_splash_model_and_motion_texture_names[10] = {
#include "assets/stg07D/aquatic_mine_big_splash_model_and_motion_texture_names.inc"
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_0(aquatic_mine_pasha01_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_1(aquatic_mine_pasha03_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_2(aquatic_mine_water01_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_3(aquatic_mine_water02_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_4(aquatic_mine_water03_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_5(aquatic_mine_water04_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_6(aquatic_mine_water05_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_7(aquatic_mine_water06_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_8(aquatic_mine_water07_label) },
    { aquatic_mine_big_splash_model_and_motion_texture_names_fields_9(aquatic_mine_water08_label) },
};

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg07D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(aquatic_mine_big_splash_model_and_motion_texture_names)
};

NJS_TEXLIST aquatic_mine_big_splash_model_and_motion_texture_list = {
#include "assets/stg07D/aquatic_mine_big_splash_model_and_motion_texture_list.inc"
    aquatic_mine_big_splash_model_and_motion_texture_list_fields_0(&aquatic_mine_big_splash_model_and_motion_texture_names[2])
};

Sint16 BigSplashPolygonMaterial[91] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 aquatic_mine_big_splash_model_and_motion_chunk_model_vertices = {
ASSET_aquatic_mine_big_splash_model_and_motion_chunk_model_vertices
};

NJS_CNK_MODEL aquatic_mine_big_splash_model_and_motion_chunk_model = {
#include "assets/stg07D/aquatic_mine_big_splash_model_and_motion_chunk_model.inc"
    aquatic_mine_big_splash_model_and_motion_chunk_model_fields_0((Sint32*)&aquatic_mine_big_splash_model_and_motion_chunk_model_vertices, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg07D/BigSplashObject.inc"
    BigSplashObject_fields_0(&aquatic_mine_big_splash_model_and_motion_chunk_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_1[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_1
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_2[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_2
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_3[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_3
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_4[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_4
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_5[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_5
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_6[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_6
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_7[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_7
};

NJS_POINT3 aquatic_mine_big_splash_model_and_motion_points_8[24] = {
ASSET_aquatic_mine_big_splash_model_and_motion_points_8
};

NJS_MKEY_P aquatic_mine_big_splash_model_and_motion_point_keys[8] = {
#include "assets/stg07D/aquatic_mine_big_splash_model_and_motion_point_keys.inc"
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_0(aquatic_mine_big_splash_model_and_motion_points_1) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_1(aquatic_mine_big_splash_model_and_motion_points_2) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_2(aquatic_mine_big_splash_model_and_motion_points_3) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_3(aquatic_mine_big_splash_model_and_motion_points_4) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_4(aquatic_mine_big_splash_model_and_motion_points_5) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_5(aquatic_mine_big_splash_model_and_motion_points_6) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_6(aquatic_mine_big_splash_model_and_motion_points_7) },
    { aquatic_mine_big_splash_model_and_motion_point_keys_fields_7(aquatic_mine_big_splash_model_and_motion_points_8) },
};

NJS_MDATA2 aquatic_mine_big_splash_model_and_motion_motion_tracks_1[1] = {
#include "assets/stg07D/aquatic_mine_big_splash_model_and_motion_motion_tracks_1.inc"
    { aquatic_mine_big_splash_model_and_motion_motion_tracks_1_fields_0(aquatic_mine_big_splash_model_and_motion_point_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg07D/BigSplashShape.inc"
    BigSplashShape_fields_0(aquatic_mine_big_splash_model_and_motion_motion_tracks_1)
};

NJS_MDATA2 aquatic_mine_big_splash_model_and_motion_motion_tracks_2[1] = {
#include "assets/stg07D/aquatic_mine_big_splash_model_and_motion_motion_tracks_2.inc"
    { aquatic_mine_big_splash_model_and_motion_motion_tracks_2_fields_0(NULL, NULL) },
};

NJS_MOTION BigSplashMotion = {
#include "assets/stg07D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(aquatic_mine_big_splash_model_and_motion_motion_tracks_2)
};

#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST aquatic_mine_big_splash_model_and_motion_texture_list;
extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &aquatic_mine_big_splash_model_and_motion_texture_list, 0, 8,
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
