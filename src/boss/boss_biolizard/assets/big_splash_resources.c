#include "assets/boss_last1D/big_splash_resources.inc"

#include "src/OBJECT/shared/assets/enemy/boss/boss_biolizard_water_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern NJS_TEXNAME shared_big_splash_texture_names_bank_1[2];
extern NJS_TEXNAME shared_big_splash_texture_names_bank_2[8];

/* BigSplashTextures reads two names here and eight from the adjacent array. */
NJS_TEXLIST BigSplashTextures = {
#include "assets/boss_last1D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(shared_big_splash_texture_names_bank_1)
};

NJS_TEXLIST boss_last1_big_splash_texture_list = {
#include "assets/boss_last1D/boss_last1_big_splash_texture_list.inc"
    boss_last1_big_splash_texture_list_fields_0(shared_big_splash_texture_names_bank_2)
};

Sint16 BigSplashPolygonMaterial[92] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 boss_last1_big_splash_vertices = {
ASSET_boss_last1_big_splash_vertices
};

NJS_CNK_MODEL boss_last1_big_splash_model = {
#include "assets/boss_last1D/boss_last1_big_splash_model.inc"
    boss_last1_big_splash_model_fields_0((Sint32*)&boss_last1_big_splash_vertices, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/boss_last1D/BigSplashObject.inc"
    BigSplashObject_fields_0(&boss_last1_big_splash_model, NULL, NULL)
};

NJS_VECTOR boss_last1_big_splash_vectors_01[24] = {
ASSET_boss_last1_big_splash_vectors_01
};

NJS_VECTOR boss_last1_big_splash_vectors_02[24] = {
ASSET_boss_last1_big_splash_vectors_02
};

NJS_VECTOR boss_last1_big_splash_vectors_03[24] = {
ASSET_boss_last1_big_splash_vectors_03
};

NJS_VECTOR boss_last1_big_splash_vectors_04[24] = {
ASSET_boss_last1_big_splash_vectors_04
};

NJS_VECTOR boss_last1_big_splash_vectors_05[24] = {
ASSET_boss_last1_big_splash_vectors_05
};

NJS_VECTOR boss_last1_big_splash_vectors_06[24] = {
ASSET_boss_last1_big_splash_vectors_06
};

NJS_VECTOR boss_last1_big_splash_vectors_07[24] = {
ASSET_boss_last1_big_splash_vectors_07
};

NJS_VECTOR boss_last1_big_splash_vectors_08[24] = {
ASSET_boss_last1_big_splash_vectors_08
};

NJS_MKEY_P boss_last1_big_splash_shape_keys[8] = {
#include "assets/boss_last1D/boss_last1_big_splash_shape_keys.inc"
    { boss_last1_big_splash_shape_keys_fields_0(boss_last1_big_splash_vectors_01) },
    { boss_last1_big_splash_shape_keys_fields_1(boss_last1_big_splash_vectors_02) },
    { boss_last1_big_splash_shape_keys_fields_2(boss_last1_big_splash_vectors_03) },
    { boss_last1_big_splash_shape_keys_fields_3(boss_last1_big_splash_vectors_04) },
    { boss_last1_big_splash_shape_keys_fields_4(boss_last1_big_splash_vectors_05) },
    { boss_last1_big_splash_shape_keys_fields_5(boss_last1_big_splash_vectors_06) },
    { boss_last1_big_splash_shape_keys_fields_6(boss_last1_big_splash_vectors_07) },
    { boss_last1_big_splash_shape_keys_fields_7(boss_last1_big_splash_vectors_08) },
};

NJS_MDATA2 boss_last1_big_splash_motion_tracks_01[1] = {
#include "assets/boss_last1D/boss_last1_big_splash_motion_tracks_01.inc"
    { boss_last1_big_splash_motion_tracks_01_fields_0(boss_last1_big_splash_shape_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/boss_last1D/BigSplashShape.inc"
    BigSplashShape_fields_0(boss_last1_big_splash_motion_tracks_01)
};

NJS_MDATA2 boss_last1_big_splash_motion_tracks_02[1] = {
#include "assets/boss_last1D/boss_last1_big_splash_motion_tracks_02.inc"
    { boss_last1_big_splash_motion_tracks_02_fields_0(NULL, NULL) },
};

NJS_MOTION BigSplashMotion = {
#include "assets/boss_last1D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(boss_last1_big_splash_motion_tracks_02)
};

#include <OBJECT/particle_gc_phase_local.h>

extern NJS_TEXLIST boss_last1_big_splash_texture_list;
s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &boss_last1_big_splash_texture_list, 0, 8,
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
