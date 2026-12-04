f32 BigSplashInitialFrame;
#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

extern NJS_TEXLIST weapons_bed_stage_texture_lists;

#define eggman_tails_big_splash_vectors_bank_1 shared_vertex_models_vectors_bank_1
#define eggman_tails_big_splash_vectors_bank_2 shared_vertex_models_vectors_bank_2
#define eggman_tails_big_splash_vectors_bank_3 shared_vertex_models_vectors_bank_3
#define eggman_tails_big_splash_vectors_bank_4 shared_vertex_models_vectors_bank_4
#define eggman_tails_big_splash_vectors_bank_5 shared_vertex_models_vectors_bank_5
#define eggman_tails_big_splash_vectors_bank_6 shared_vertex_models_vectors_bank_6
#define eggman_tails_big_splash_vectors_bank_7 shared_vertex_models_vectors_bank_7
#define eggman_tails_big_splash_vectors_bank_8 shared_vertex_models_vectors_bank_8
#define eggman_tails_big_splash_texture_list_bank weapons_bed_stage_texture_lists
#define eggman_tails_big_splash_njs_mkey_p_records_bank weapons_bed_eggman_tails_big_splash_njs_mkey_p_records_bank
#define eggman_tails_big_splash_motion_tracks_bank_1 weapons_bed_eggman_tails_big_splash_motion_tracks_bank_1
#define eggman_tails_big_splash_motion_tracks_bank_2 weapons_bed_big_splash_motion_motion_tracks

#define WEAPONS_BED_BIG_SPLASH_MOTION_ONLY
#include "assets/stg20D/big_splash_polygon_streams.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/enemy_motion_entry_gc.h"



#ifndef WEAPONS_BED_BIG_SPLASH_MOTION_ONLY
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint16 colorCommand;
    Uint16 colorWordCount;
    Uint32 diffuseColor;
    Uint32 ambientColor;
    Uint16 textureCommand;
    Sint16 textureFlags;
    Sint16 strips[84];
} BigSplashPolygonList;

#endif

extern s32 AdvanceStageParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

#ifndef WEAPONS_BED_BIG_SPLASH_MOTION_ONLY
char eggman_tails_big_splash_pasha01_text_bank[8] __attribute__((aligned(4))) = "pasha01";

char eggman_tails_big_splash_pasha03_text_bank[8] __attribute__((aligned(4))) = "pasha03";

char eggman_tails_big_splash_water01_text_bank[8] __attribute__((aligned(4))) = "water01";

char eggman_tails_big_splash_water02_text_bank[8] __attribute__((aligned(4))) = "water02";

char eggman_tails_big_splash_water03_text_bank[8] __attribute__((aligned(4))) = "water03";

char eggman_tails_big_splash_water04_text_bank[8] __attribute__((aligned(4))) = "water04";

char eggman_tails_big_splash_water05_text_bank[8] __attribute__((aligned(4))) = "water05";

char eggman_tails_big_splash_water06_text_bank[8] __attribute__((aligned(4))) = "water06";

char eggman_tails_big_splash_water07_text_bank[8] __attribute__((aligned(4))) = "water07";

char eggman_tails_big_splash_water08_text_bank[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME eggman_tails_big_splash_texture_names_bank_1[2] = { { eggman_tails_big_splash_pasha01_text_bank, 0x0u, 0x0u }, { eggman_tails_big_splash_pasha03_text_bank, 0x0u, 0x0u } };

NJS_TEXNAME eggman_tails_big_splash_texture_names_bank_2[8] = {
    { eggman_tails_big_splash_water01_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water02_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water03_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water04_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water05_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water06_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water07_text_bank, 0x0u, 0x0u },
    { eggman_tails_big_splash_water08_text_bank, 0x0u, 0x0u }
};

NJS_TEXLIST BigSplashTextures = { eggman_tails_big_splash_texture_names_bank_1, 10 };

NJS_TEXLIST eggman_tails_big_splash_texture_list_bank = { eggman_tails_big_splash_texture_names_bank_2, 8 };

BigSplashPolygonList BigSplashPolygonMaterial = {
ASSET_EggmanVsTailsBigSplashPolygonMaterial
};

CnkNormalStream24 eggman_tails_big_splash_cnk_normal_stream24_records_bank = {
ASSET_eggman_tails_big_splash_cnk_normal_stream24_records_bank
};

NJS_CNK_MODEL eggman_tails_big_splash_chunk_models_bank = {
#include "assets/stg20D/eggman_tails_big_splash_chunk_models_bank.inc"
    eggman_tails_big_splash_chunk_models_bank_fields_0((Sint32*)&eggman_tails_big_splash_cnk_normal_stream24_records_bank, (Sint16 *)&BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = { 0x17u, &eggman_tails_big_splash_chunk_models_bank, { 0.0f, 0.0f, 0.0f }, { 0, 0, 0 }, { 1.0f, 1.0f, 1.0f }, NULL, NULL, 0.0f };

NJS_VECTOR eggman_tails_big_splash_vectors_bank_1[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_1
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_2[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_2
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_3[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_3
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_4[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_4
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_5[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_5
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_6[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_6
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_7[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_7
};

NJS_VECTOR eggman_tails_big_splash_vectors_bank_8[24] = {
ASSET_eggman_tails_big_splash_vectors_bank_8
};

#endif

NJS_MKEY_P eggman_tails_big_splash_njs_mkey_p_records_bank[8] = {
#include "assets/stg12D/eggman_tails_big_splash_njs_mkey_p_records_bank.inc"
    eggman_tails_big_splash_njs_mkey_p_records_bank_fields_0(eggman_tails_big_splash_vectors_bank_1, eggman_tails_big_splash_vectors_bank_2, eggman_tails_big_splash_vectors_bank_3, eggman_tails_big_splash_vectors_bank_4, eggman_tails_big_splash_vectors_bank_5, eggman_tails_big_splash_vectors_bank_6, eggman_tails_big_splash_vectors_bank_7, eggman_tails_big_splash_vectors_bank_8)
};

NJS_MDATA2 eggman_tails_big_splash_motion_tracks_bank_1[1] = {
#include "assets/stg12D/eggman_tails_big_splash_motion_tracks_bank_1.inc"
    eggman_tails_big_splash_motion_tracks_bank_1_fields_0(eggman_tails_big_splash_njs_mkey_p_records_bank)
};

NJS_MOTION BigSplashShape = {
#include "assets/stg12D/BigSplashShape.inc"
    BigSplashShape_fields_0(eggman_tails_big_splash_motion_tracks_bank_1)
};

NJS_MDATA2 eggman_tails_big_splash_motion_tracks_bank_2[1] = { { { NULL, NULL }, { 0, 0 } } };

NJS_MOTION BigSplashMotion = {
#include "assets/stg12D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(eggman_tails_big_splash_motion_tracks_bank_2)
};

AL_PARTICLE_GC_DESCRIPTOR BigSplashParticleStyle = {
    0x2u, &eggman_tails_big_splash_texture_list_bank, 0, 8,
    0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f,
    AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";

char BigSplashDLTexName[10] __attribute__((aligned(4))) = "BSPLASHDL";

char BigSplashTexName[8] __attribute__((aligned(4))) = "BSPLASH";

Float BigSplashHeightScale = 0.800000012f;

Float BigSplashFrameStep = 0.140000001f;

Float BigSplashInitialOpacity = 1.0f;

Float BigSplashFadeMultiplier = 0.899999976f;

Float BigSplashOpacityStep = -0.0399999991f;

Float BigSplashFirstFrameOpacity = 0.699999988f;

char BigSplashTaskName[5] __attribute__((aligned(4))) = "Exec";
