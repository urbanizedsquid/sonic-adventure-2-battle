#include "assets/stg20D/item_icon_and_particle_models.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/ef_crash3d.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_local.h>
#include "samt/sonic/c_colli.h"



typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;

extern s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Float tails_vs_eggman_crash_fragment_velocity_retention __attribute__((aligned(8))) = 0.989000022f;

Float tails_vs_eggman_crash_fragment_gravity_step =
ASSET_lbl_20_data_35D04
;

Sint32 eggman_tails_item_icon_and_particle_models_signed_words =
ASSET_eggman_tails_item_icon_and_particle_models_signed_words
;

Float tails_vs_eggman_1_debris_fragment_lifetime_variation =
ASSET_lbl_20_data_35D0C
;

DebrisAxisPermutation eggman_tails_item_icon_and_particle_models_debris_axis_order[6] = {
ASSET_eggman_tails_item_icon_and_particle_models_debris_axis_order
};

char EfCrash3DExecTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char eggman_tails_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char eggman_tails_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char eggman_tails_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char eggman_tails_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char eggman_tails_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char eggman_tails_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char eggman_tails_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char eggman_tails_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char eggman_tails_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char eggman_tails_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME eggman_tails_item_icon_and_particle_models_texture_list_1_names[10] = {
    { eggman_tails_flame01_label_2, 0x0u, 0x0u },
    { eggman_tails_flame02_label_2, 0x0u, 0x0u },
    { eggman_tails_flame03_label_2, 0x0u, 0x0u },
    { eggman_tails_flame04_label_2, 0x0u, 0x0u },
    { eggman_tails_flame05_label_2, 0x0u, 0x0u },
    { eggman_tails_flame06_label_2, 0x0u, 0x0u },
    { eggman_tails_flame07_label_2, 0x0u, 0x0u },
    { eggman_tails_flame08_label_2, 0x0u, 0x0u },
    { eggman_tails_flame09_label_2, 0x0u, 0x0u },
    { eggman_tails_flame10_label_2, 0x0u, 0x0u },
};

NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_1 = {
#include "assets/stg20D/eggman_tails_item_icon_and_particle_models_texture_list_1.inc"
    eggman_tails_item_icon_and_particle_models_texture_list_1_fields_0(eggman_tails_item_icon_and_particle_models_texture_list_1_names)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &eggman_tails_item_icon_and_particle_models_texture_list_1, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char eggman_tails_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";

char eggman_tails_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";

char eggman_tails_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";

char eggman_tails_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";

char eggman_tails_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";

char eggman_tails_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";

char eggman_tails_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";

char eggman_tails_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME eggman_tails_item_icon_and_particle_models_texture_list_2_names[8] = {
    { eggman_tails_exp01_label_2, 0x0u, 0x0u },
    { eggman_tails_exp02_label_2, 0x0u, 0x0u },
    { eggman_tails_exp03_label_2, 0x0u, 0x0u },
    { eggman_tails_exp04_label_2, 0x0u, 0x0u },
    { eggman_tails_exp05_label_2, 0x0u, 0x0u },
    { eggman_tails_exp06_label_2, 0x0u, 0x0u },
    { eggman_tails_exp07_label_2, 0x0u, 0x0u },
    { eggman_tails_exp08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_2 = {
#include "assets/stg20D/eggman_tails_item_icon_and_particle_models_texture_list_2.inc"
    eggman_tails_item_icon_and_particle_models_texture_list_2_fields_0(eggman_tails_item_icon_and_particle_models_texture_list_2_names)
};

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101u, &eggman_tails_item_icon_and_particle_models_texture_list_2, 0u, 8u,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, 0, 0, 0, 0
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

char eggman_tails_itemp_10ring_label_2[] = {
ASSET_eggman_tails_itemp_10ring_label_2
};

char eggman_tails_itemp_20ring_label_2[13] __attribute__((aligned(4))) = "itemp_20ring";

char eggman_tails_itemp_5ring_label_2[12] __attribute__((aligned(4))) = "itemp_5ring";

char eggman_tails_itemp_barrier_text_2[14] __attribute__((aligned(4))) = "itemp_barrier";

char eggman_tails_itemp_bomb_text_2[11] __attribute__((aligned(4))) = "itemp_bomb";

char eggman_tails_itemp_life_text_2[11] __attribute__((aligned(4))) = "itemp_life";

char eggman_tails_itemp_magnet_text_2[13] __attribute__((aligned(4))) = "itemp_magnet";

char eggman_tails_itemp_randomring_text_2[17] __attribute__((aligned(4))) = "itemp_randomring";

char eggman_tails_itemp_speed_text_2[12] __attribute__((aligned(4))) = "itemp_speed";

char eggman_tails_itemp_super_text_2[12] __attribute__((aligned(4))) = "itemp_super";

char eggman_tails_itemp_1up_label_2[10] __attribute__((aligned(4))) = "itemp_1up";

char eggman_tails_itemp_1up4_label_2[11] __attribute__((aligned(4))) = "itemp_1up4";

char eggman_tails_itemp_1up3_label_2[11] __attribute__((aligned(4))) = "itemp_1up3";

char eggman_tails_itemp_1up6_label_2[11] __attribute__((aligned(4))) = "itemp_1up6";

char eggman_tails_itemp_1up2_label_2[11] __attribute__((aligned(4))) = "itemp_1up2";

char eggman_tails_itemp_1up5_label_2[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME eggman_tails_item_icon_and_particle_models_texture_names_3[19] = {
#include "assets/stg20D/eggman_tails_item_icon_and_particle_models_texture_names_3.inc"
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_0(eggman_tails_itemp_10ring_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_1(eggman_tails_itemp_20ring_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_2(eggman_tails_itemp_5ring_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_3(eggman_tails_itemp_barrier_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_4(eggman_tails_itemp_bomb_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_5(eggman_tails_itemp_life_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_6(eggman_tails_itemp_magnet_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_7(eggman_tails_itemp_randomring_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_8(eggman_tails_itemp_speed_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_9(eggman_tails_itemp_super_text_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_10(eggman_tails_itemp_1up_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_11(eggman_tails_itemp_1up4_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_12(eggman_tails_itemp_1up3_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_13(eggman_tails_itemp_1up6_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_14(eggman_tails_itemp_1up2_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_15(eggman_tails_itemp_1up5_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_16(eggman_tails_itemp_1up3_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_17(eggman_tails_itemp_1up6_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_3_fields_18(eggman_tails_itemp_1up_label_2) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg20D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(eggman_tails_item_icon_and_particle_models_texture_names_3)
};

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char eggman_tails_kiran01_label_2[8] __attribute__((aligned(8))) = "kiran01";

char eggman_tails_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";

char eggman_tails_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";

char eggman_tails_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME eggman_tails_item_icon_and_particle_models_texture_list_3_names[4] = { { eggman_tails_kiran01_label_2, 0x0u, 0x0u }, { eggman_tails_kiran02_label_2, 0x0u, 0x0u }, { eggman_tails_kiran03_label_2, 0x0u, 0x0u }, { eggman_tails_kiran04_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_3 = {
#include "assets/stg20D/eggman_tails_item_icon_and_particle_models_texture_list_3.inc"
    eggman_tails_item_icon_and_particle_models_texture_list_3_fields_0(eggman_tails_item_icon_and_particle_models_texture_list_3_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &eggman_tails_item_icon_and_particle_models_texture_list_3, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

char eggman_tails_lens01_label_2[7] __attribute__((aligned(8))) = "lens01";

char eggman_tails_lens02_label_2[7] __attribute__((aligned(4))) = "lens02";

char eggman_tails_lens03_label_2[7] __attribute__((aligned(4))) = "lens03";

char eggman_tails_lens04_label_2[7] __attribute__((aligned(4))) = "lens04";

char eggman_tails_lens05_label_2[7] __attribute__((aligned(4))) = "lens05";

char eggman_tails_lens06_label_2[7] __attribute__((aligned(4))) = "lens06";

char eggman_tails_lens07_label_2[7] __attribute__((aligned(4))) = "lens07";

char eggman_tails_panlight_text_2[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME eggman_tails_item_icon_and_particle_models_texture_names_5[8] = {
#include "assets/stg20D/eggman_tails_item_icon_and_particle_models_texture_names_5.inc"
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_0(eggman_tails_lens01_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_1(eggman_tails_lens02_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_2(eggman_tails_lens03_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_3(eggman_tails_lens04_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_4(eggman_tails_lens05_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_5(eggman_tails_lens06_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_6(eggman_tails_lens07_label_2) },
    { eggman_tails_item_icon_and_particle_models_texture_names_5_fields_7(eggman_tails_panlight_text_2) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg20D/gLensTextureList.inc"
    gLensTextureList_fields_0(eggman_tails_item_icon_and_particle_models_texture_names_5)
};

NJS_TEXANIM eggman_tails_item_icon_and_particle_models_texture_animation[8] = {
ASSET_eggman_tails_item_icon_and_particle_models_texture_animation
};

NJS_SPRITE gLensSprite = {
#include "assets/stg20D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, eggman_tails_item_icon_and_particle_models_texture_animation)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 eggman_tails_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_eggman_tails_ring_seed_color
};

f32 RingSeedDrag =
ASSET_RingSeedDrag
;

f32 RingSeedBounce =
ASSET_RingSeedBounce
;

f32 RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
