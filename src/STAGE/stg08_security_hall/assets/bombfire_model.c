#include "assets/stg08D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

#ifndef __cdecl
#define __cdecl
#endif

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
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"





extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;

Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char security_hall_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char security_hall_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char security_hall_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char security_hall_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char security_hall_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char security_hall_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char security_hall_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char security_hall_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char security_hall_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char security_hall_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME security_hall_bombfire_model_texture_list_1_names[10] = {
#include "assets/stg08D/security_hall_bombfire_model_texture_list_1_names.inc"
    { security_hall_bombfire_model_texture_list_1_names_fields_0(security_hall_flame01_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_1(security_hall_flame02_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_2(security_hall_flame03_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_3(security_hall_flame04_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_4(security_hall_flame05_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_5(security_hall_flame06_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_6(security_hall_flame07_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_7(security_hall_flame08_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_8(security_hall_flame09_label_2) },
    { security_hall_bombfire_model_texture_list_1_names_fields_9(security_hall_flame10_label_2) },
};

NJS_TEXLIST security_hall_bombfire_model_texture_list_1 = {
#include "assets/stg08D/security_hall_bombfire_model_texture_list_1.inc"
    security_hall_bombfire_model_texture_list_1_fields_0(security_hall_bombfire_model_texture_list_1_names)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &security_hall_bombfire_model_texture_list_1, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char security_hall_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";

char security_hall_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";

char security_hall_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";

char security_hall_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";

char security_hall_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";

char security_hall_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";

char security_hall_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";

char security_hall_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME security_hall_bombfire_model_texture_list_2_names[8] = {
#include "assets/stg08D/security_hall_bombfire_model_texture_list_2_names.inc"
    { security_hall_bombfire_model_texture_list_2_names_fields_0(security_hall_exp01_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_1(security_hall_exp02_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_2(security_hall_exp03_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_3(security_hall_exp04_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_4(security_hall_exp05_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_5(security_hall_exp06_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_6(security_hall_exp07_label_2) },
    { security_hall_bombfire_model_texture_list_2_names_fields_7(security_hall_exp08_label_2) },
};

NJS_TEXLIST security_hall_bombfire_model_texture_list_2 = {
#include "assets/stg08D/security_hall_bombfire_model_texture_list_2.inc"
    security_hall_bombfire_model_texture_list_2_fields_0(security_hall_bombfire_model_texture_list_2_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &security_hall_bombfire_model_texture_list_2, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

#include "assets/stg08D/item_icon_textures.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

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
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njtexture.h"
#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_local.h>





extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char security_hall_kiran01_label_2[8] __attribute__((aligned(8))) = "kiran01";

char security_hall_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";

char security_hall_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";

char security_hall_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME security_hall_item_icon_textures_texture_list_names[4] = {
#include "assets/stg08D/security_hall_item_icon_textures_texture_list_names.inc"
    { security_hall_item_icon_textures_texture_list_names_fields_0(security_hall_kiran01_label_2) },
    { security_hall_item_icon_textures_texture_list_names_fields_1(security_hall_kiran02_label_2) },
    { security_hall_item_icon_textures_texture_list_names_fields_2(security_hall_kiran03_label_2) },
    { security_hall_item_icon_textures_texture_list_names_fields_3(security_hall_kiran04_label_2) },
};

NJS_TEXLIST security_hall_item_icon_textures_texture_list = {
#include "assets/stg08D/security_hall_item_icon_textures_texture_list.inc"
    security_hall_item_icon_textures_texture_list_fields_0(security_hall_item_icon_textures_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &security_hall_item_icon_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";
