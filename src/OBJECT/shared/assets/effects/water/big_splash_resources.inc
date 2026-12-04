#include "assets/stg49D/big_splash_resources.inc"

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

char aquatic_mine_2p_big_splash_pasha01_name[8] __attribute__((aligned(4))) = "pasha01";

char aquatic_mine_2p_big_splash_pasha03_name[8] __attribute__((aligned(4))) = "pasha03";

char aquatic_mine_2p_big_splash_water01_name[8] __attribute__((aligned(4))) = "water01";

char aquatic_mine_2p_big_splash_water02_name[8] __attribute__((aligned(4))) = "water02";

char aquatic_mine_2p_big_splash_water03_name[8] __attribute__((aligned(4))) = "water03";

char aquatic_mine_2p_big_splash_water04_name[8] __attribute__((aligned(4))) = "water04";

char aquatic_mine_2p_big_splash_water05_name[8] __attribute__((aligned(4))) = "water05";

char aquatic_mine_2p_big_splash_water06_name[8] __attribute__((aligned(4))) = "water06";

char aquatic_mine_2p_big_splash_water07_name[8] __attribute__((aligned(4))) = "water07";

char aquatic_mine_2p_big_splash_water08_name[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME aquatic_mine_2p_big_splash_texture_names_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_texture_names_01.inc"
    { aquatic_mine_2p_big_splash_texture_names_01_fields_0(aquatic_mine_2p_big_splash_pasha01_name) },
    { aquatic_mine_2p_big_splash_texture_names_01_fields_1(aquatic_mine_2p_big_splash_pasha03_name) },
};

NJS_TEXNAME aquatic_mine_2p_big_splash_texture_names[8] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_texture_names.inc"
    { aquatic_mine_2p_big_splash_texture_names_fields_0(aquatic_mine_2p_big_splash_water01_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_1(aquatic_mine_2p_big_splash_water02_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_2(aquatic_mine_2p_big_splash_water03_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_3(aquatic_mine_2p_big_splash_water04_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_4(aquatic_mine_2p_big_splash_water05_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_5(aquatic_mine_2p_big_splash_water06_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_6(aquatic_mine_2p_big_splash_water07_name) },
    { aquatic_mine_2p_big_splash_texture_names_fields_7(aquatic_mine_2p_big_splash_water08_name) },
};

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg49D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(aquatic_mine_2p_big_splash_texture_names_01)
};

NJS_TEXLIST aquatic_mine_2p_big_splash_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_texture_list.inc"
    aquatic_mine_2p_big_splash_texture_list_fields_0(aquatic_mine_2p_big_splash_texture_names)
};

#include <OBJECT/big_splash_polygon_list.h>

BigSplashPolygonList BigSplashPolygonMaterial = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 aquatic_mine_2p_big_splash_vertices = {
ASSET_aquatic_mine_2p_big_splash_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_big_splash_model = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_model.inc"
    aquatic_mine_2p_big_splash_model_fields_0((Sint32*)&aquatic_mine_2p_big_splash_vertices, (Sint16 *)&BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg49D/BigSplashObject.inc"
    BigSplashObject_fields_0(&aquatic_mine_2p_big_splash_model, NULL, NULL)
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape[24] = {
ASSET_aquatic_mine_2p_big_splash_shape
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_01[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_01
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_02[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_02
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_03[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_03
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_04[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_04
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_05[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_05
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_06[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_06
};

NJS_VECTOR aquatic_mine_2p_big_splash_shape_07[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_07
};

NJS_MKEY_P aquatic_mine_2p_big_splash_shape_keys[8] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_shape_keys.inc"
    { aquatic_mine_2p_big_splash_shape_keys_fields_0(aquatic_mine_2p_big_splash_shape) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_1(aquatic_mine_2p_big_splash_shape_01) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_2(aquatic_mine_2p_big_splash_shape_02) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_3(aquatic_mine_2p_big_splash_shape_03) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_4(aquatic_mine_2p_big_splash_shape_04) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_5(aquatic_mine_2p_big_splash_shape_05) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_6(aquatic_mine_2p_big_splash_shape_06) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_7(aquatic_mine_2p_big_splash_shape_07) },
};

NJS_MDATA2 aquatic_mine_2p_big_splash_motion_tracks_01[1] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_motion_tracks_01.inc"
    { aquatic_mine_2p_big_splash_motion_tracks_01_fields_0(aquatic_mine_2p_big_splash_shape_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg49D/BigSplashShape.inc"
    BigSplashShape_fields_0(aquatic_mine_2p_big_splash_motion_tracks_01)
};

NJS_MDATA2 aquatic_mine_2p_big_splash_motion_tracks_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_motion_tracks_02.inc"
    { aquatic_mine_2p_big_splash_motion_tracks_02_fields_0(NULL, NULL) },
};
NJS_MOTION BigSplashMotion = {
#include "assets/stg49D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(aquatic_mine_2p_big_splash_motion_tracks_02)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = { 0x2u, &aquatic_mine_2p_big_splash_texture_list, 0u, 8u, 0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f, AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL };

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
