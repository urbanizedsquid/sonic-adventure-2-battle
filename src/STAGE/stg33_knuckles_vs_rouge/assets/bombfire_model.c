#include "assets/stg33D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

/* Bombfire model and effect records. */

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);
extern Uint32 shared_bombfire_model_unsigned_words;
extern Uint32 shared_bombfire_blend_end_color[2];
extern Float debrisFragmentDrag;
extern Float debrisFragmentGravity;
extern Uint32 debrisFragmentBaseLifetime;
extern Float debrisFragmentLifetimeVariation;
extern NJS_ANGLE3 debrisFragmentAxisMap[6];
extern char debrisFragmentEffectTaskName[14];
extern char knuckles_vs_rouge_bombfire_model_flame01_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame02_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame03_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame04_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame05_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame06_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame07_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame08_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame09_texture_name[8];
extern char knuckles_vs_rouge_bombfire_model_flame10_texture_name[8];
extern NJS_TEXNAME knuckles_vs_rouge_bombfire_model_texture_descriptors_01[10];
extern NJS_TEXLIST knuckles_vs_rouge_bombfire_model_texture_list_01;
extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;
extern char knuckles_vs_rouge_bombfire_model_exp01_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp02_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp03_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp04_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp05_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp06_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp07_texture_name[6];
extern char knuckles_vs_rouge_bombfire_model_exp08_texture_name[6];
extern NJS_TEXNAME knuckles_vs_rouge_bombfire_model_texture_descriptors_02[8];
extern NJS_TEXLIST knuckles_vs_rouge_bombfire_model_texture_list_02;
extern AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle;
extern char FlashManagerName[13];
extern NJS_VECTOR FlashBurstHookData;
extern NJS_VECTOR FlashHookDataRecord;

Uint32 shared_bombfire_model_unsigned_words __attribute__((aligned(4))) = 0xFFFFFFFFu;

Uint32 shared_bombfire_blend_end_color[2] __attribute__((aligned(8))) = {
ASSET_shared_bombfire_blend_end_color
};

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity __attribute__((aligned(4))) = 0.0890000015f;

Uint32 debrisFragmentBaseLifetime __attribute__((aligned(8))) = 0x000000A0u;

Float debrisFragmentLifetimeVariation __attribute__((aligned(4))) = 55.0f;

NJS_ANGLE3 debrisFragmentAxisMap[6] __attribute__((aligned(8))) = { { 1,0,2 }, { -1,0,2 }, { 0,1,2 }, { 0,-1,2 }, { 2,1,0 }, { 2,-1,0 } };

char debrisFragmentEffectTaskName[14] __attribute__((aligned(8))) = "EfCrash3DExec";

char knuckles_vs_rouge_bombfire_model_flame01_texture_name[8] __attribute__((aligned(8))) = "flame01";

char knuckles_vs_rouge_bombfire_model_flame02_texture_name[8] __attribute__((aligned(8))) = "flame02";

char knuckles_vs_rouge_bombfire_model_flame03_texture_name[8] __attribute__((aligned(8))) = "flame03";

char knuckles_vs_rouge_bombfire_model_flame04_texture_name[8] __attribute__((aligned(8))) = "flame04";

char knuckles_vs_rouge_bombfire_model_flame05_texture_name[8] __attribute__((aligned(8))) = "flame05";

char knuckles_vs_rouge_bombfire_model_flame06_texture_name[8] __attribute__((aligned(8))) = "flame06";

char knuckles_vs_rouge_bombfire_model_flame07_texture_name[8] __attribute__((aligned(8))) = "flame07";

char knuckles_vs_rouge_bombfire_model_flame08_texture_name[8] __attribute__((aligned(8))) = "flame08";

char knuckles_vs_rouge_bombfire_model_flame09_texture_name[8] __attribute__((aligned(8))) = "flame09";

char knuckles_vs_rouge_bombfire_model_flame10_texture_name[8] __attribute__((aligned(8))) = "flame10";

NJS_TEXNAME knuckles_vs_rouge_bombfire_model_texture_descriptors_01[10] __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_bombfire_model_texture_descriptors_01.inc"
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_0(knuckles_vs_rouge_bombfire_model_flame01_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_1(knuckles_vs_rouge_bombfire_model_flame02_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_2(knuckles_vs_rouge_bombfire_model_flame03_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_3(knuckles_vs_rouge_bombfire_model_flame04_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_4(knuckles_vs_rouge_bombfire_model_flame05_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_5(knuckles_vs_rouge_bombfire_model_flame06_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_6(knuckles_vs_rouge_bombfire_model_flame07_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_7(knuckles_vs_rouge_bombfire_model_flame08_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_8(knuckles_vs_rouge_bombfire_model_flame09_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_01_fields_9(knuckles_vs_rouge_bombfire_model_flame10_texture_name) },
};

NJS_TEXLIST knuckles_vs_rouge_bombfire_model_texture_list_01 __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_bombfire_model_texture_list_01.inc"
    knuckles_vs_rouge_bombfire_model_texture_list_01_fields_0(knuckles_vs_rouge_bombfire_model_texture_descriptors_01)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle __attribute__((aligned(8))) = { 0x1u, &knuckles_vs_rouge_bombfire_model_texture_list_01, 0u,10u, 0.5f, 0.959999979f, 0.0399999991f, 0.219999999f, FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL };

char knuckles_vs_rouge_bombfire_model_exp01_texture_name[6] __attribute__((aligned(8))) = "exp01";

char knuckles_vs_rouge_bombfire_model_exp02_texture_name[6] __attribute__((aligned(8))) = "exp02";

char knuckles_vs_rouge_bombfire_model_exp03_texture_name[6] __attribute__((aligned(8))) = "exp03";

char knuckles_vs_rouge_bombfire_model_exp04_texture_name[6] __attribute__((aligned(8))) = "exp04";

char knuckles_vs_rouge_bombfire_model_exp05_texture_name[6] __attribute__((aligned(8))) = "exp05";

char knuckles_vs_rouge_bombfire_model_exp06_texture_name[6] __attribute__((aligned(8))) = "exp06";

char knuckles_vs_rouge_bombfire_model_exp07_texture_name[6] __attribute__((aligned(8))) = "exp07";

char knuckles_vs_rouge_bombfire_model_exp08_texture_name[6] __attribute__((aligned(8))) = "exp08";

NJS_TEXNAME knuckles_vs_rouge_bombfire_model_texture_descriptors_02[8] __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_bombfire_model_texture_descriptors_02.inc"
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_0(knuckles_vs_rouge_bombfire_model_exp01_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_1(knuckles_vs_rouge_bombfire_model_exp02_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_2(knuckles_vs_rouge_bombfire_model_exp03_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_3(knuckles_vs_rouge_bombfire_model_exp04_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_4(knuckles_vs_rouge_bombfire_model_exp05_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_5(knuckles_vs_rouge_bombfire_model_exp06_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_6(knuckles_vs_rouge_bombfire_model_exp07_texture_name) },
    { knuckles_vs_rouge_bombfire_model_texture_descriptors_02_fields_7(knuckles_vs_rouge_bombfire_model_exp08_texture_name) },
};

NJS_TEXLIST knuckles_vs_rouge_bombfire_model_texture_list_02 __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_bombfire_model_texture_list_02.inc"
    knuckles_vs_rouge_bombfire_model_texture_list_02_fields_0(knuckles_vs_rouge_bombfire_model_texture_descriptors_02)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle __attribute__((aligned(8))) = { 0x101u, &knuckles_vs_rouge_bombfire_model_texture_list_02, 0u,8u, 0.400000006f, 1.0f, 0.0f, 0.0f, FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL };

char FlashManagerName[13] __attribute__((aligned(8))) = "FlashManager";

NJS_VECTOR FlashBurstHookData __attribute__((aligned(8))) = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord __attribute__((aligned(4))) = {
ASSET_FlashHookDataRecord
};

#include "assets/stg33D/item_icon_textures.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

/* Item icon model and texture records. */

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXTURE_VTX WorldItemIconVertices[4];
extern Uint32 HUDItemIconTasks[2];
extern char HUDItemIconTaskName[15];
extern char knuckles_vs_rouge_item_icon_textures_kiran01_name[8];
extern char knuckles_vs_rouge_item_icon_textures_kiran02_name[8];
extern char knuckles_vs_rouge_item_icon_textures_kiran03_name[8];
extern char knuckles_vs_rouge_item_icon_textures_kiran04_name[8];
extern NJS_TEXNAME knuckles_vs_rouge_item_icon_textures_texture_names[4];
extern NJS_TEXLIST knuckles_vs_rouge_item_icon_textures_texture_list;

NJS_TEXTURE_VTX WorldItemIconVertices[4] __attribute__((aligned(4))) = {
ASSET_WorldItemIconVertices
};

Uint32 HUDItemIconTasks[2] __attribute__((aligned(4))) = {
ASSET_HUDItemIconTasks
};

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char knuckles_vs_rouge_item_icon_textures_kiran01_name[8] __attribute__((aligned(8))) = "kiran01";

char knuckles_vs_rouge_item_icon_textures_kiran02_name[8] __attribute__((aligned(8))) = "kiran02";

char knuckles_vs_rouge_item_icon_textures_kiran03_name[8] __attribute__((aligned(8))) = "kiran03";

char knuckles_vs_rouge_item_icon_textures_kiran04_name[8] __attribute__((aligned(8))) = "kiran04";

NJS_TEXNAME knuckles_vs_rouge_item_icon_textures_texture_names[4] __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_item_icon_textures_texture_names.inc"
    { knuckles_vs_rouge_item_icon_textures_texture_names_fields_0(knuckles_vs_rouge_item_icon_textures_kiran01_name) },
    { knuckles_vs_rouge_item_icon_textures_texture_names_fields_1(knuckles_vs_rouge_item_icon_textures_kiran02_name) },
    { knuckles_vs_rouge_item_icon_textures_texture_names_fields_2(knuckles_vs_rouge_item_icon_textures_kiran03_name) },
    { knuckles_vs_rouge_item_icon_textures_texture_names_fields_3(knuckles_vs_rouge_item_icon_textures_kiran04_name) },
};

NJS_TEXLIST knuckles_vs_rouge_item_icon_textures_texture_list __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_item_icon_textures_texture_list.inc"
    knuckles_vs_rouge_item_icon_textures_texture_list_fields_0(knuckles_vs_rouge_item_icon_textures_texture_names)
};

#include <common/spark_particle.h>
#include <common/stage_fog.h>

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &knuckles_vs_rouge_item_icon_textures_texture_list, 0, 4, 0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

u32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};
char FogGCExecutorName[] = {
ASSET_FogGCExecutorName
};
char FogManagerTaskName[] = {
ASSET_FogManagerTaskName
};
