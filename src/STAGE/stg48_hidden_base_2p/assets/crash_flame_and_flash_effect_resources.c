#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char debrisFragmentEffectTaskName[14];
extern char hidden_base_2p_flame01_texture_name[8];
extern char hidden_base_2p_flame02_texture_name[8];
extern char hidden_base_2p_flame03_texture_name[8];
extern char hidden_base_2p_flame04_texture_name[8];
extern char hidden_base_2p_flame05_texture_name[8];
extern char hidden_base_2p_flame06_texture_name[8];
extern char hidden_base_2p_flame07_texture_name[8];
extern char hidden_base_2p_flame08_texture_name[8];
extern char hidden_base_2p_flame09_texture_name[8];
extern char hidden_base_2p_flame10_texture_name[8];
extern NJS_TEXNAME hiddenbase_2p_crash_flame_and_flash_effect_texture_names[10];
extern NJS_TEXLIST hiddenbase_2p_crash_flame_and_flash_effect_texture_list;

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char hidden_base_2p_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char hidden_base_2p_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char hidden_base_2p_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char hidden_base_2p_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char hidden_base_2p_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char hidden_base_2p_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char hidden_base_2p_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char hidden_base_2p_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char hidden_base_2p_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char hidden_base_2p_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME hiddenbase_2p_crash_flame_and_flash_effect_texture_names[10] = {
#include "assets/stg48D/hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names.inc"
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_0(hidden_base_2p_flame01_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_1(hidden_base_2p_flame02_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_2(hidden_base_2p_flame03_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_3(hidden_base_2p_flame04_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_4(hidden_base_2p_flame05_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_5(hidden_base_2p_flame06_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_6(hidden_base_2p_flame07_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_7(hidden_base_2p_flame08_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_8(hidden_base_2p_flame09_texture_name) },
    { hidden_base_2p_consumer_assets_1000e8_1001c8_texture_names_fields_9(hidden_base_2p_flame10_texture_name) },
};

NJS_TEXLIST hiddenbase_2p_crash_flame_and_flash_effect_texture_list = {
#include "assets/stg48D/hidden_base_2p_consumer_assets_1000e8_1001c8_texture_list.inc"
    hidden_base_2p_consumer_assets_1000e8_1001c8_texture_list_fields_0(hiddenbase_2p_crash_flame_and_flash_effect_texture_names)
};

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
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST hiddenbase_2p_crash_flame_and_flash_effect_texture_list;

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &hiddenbase_2p_crash_flame_and_flash_effect_texture_list, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hidden_base_2p_assets_exp01_name[6];
extern char hidden_base_2p_assets_100200_exp02_name[6];
extern char hidden_base_2p_assets_100200_exp03_name[6];
extern char hidden_base_2p_assets_100200_exp04_name[6];
extern char hidden_base_2p_assets_100200_exp05_name[6];
extern char hidden_base_2p_assets_100200_exp06_name[6];
extern char hidden_base_2p_assets_100200_exp07_name[6];
extern char hidden_base_2p_assets_100200_exp08_name[6];
extern NJS_TEXNAME hidden_base_2p_assets_100200_texture_names[8];
extern NJS_TEXLIST hidden_base_2p_assets_100200_texture_list;

char hidden_base_2p_assets_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char hidden_base_2p_assets_100200_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char hidden_base_2p_assets_100200_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char hidden_base_2p_assets_100200_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char hidden_base_2p_assets_100200_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char hidden_base_2p_assets_100200_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char hidden_base_2p_assets_100200_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char hidden_base_2p_assets_100200_exp08_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME hidden_base_2p_assets_100200_texture_names[8] = {
#include "assets/stg48D/hidden_base_2p_assets_100200_texture_names.inc"
    { hidden_base_2p_assets_100200_texture_names_fields_0(hidden_base_2p_assets_exp01_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_1(hidden_base_2p_assets_100200_exp02_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_2(hidden_base_2p_assets_100200_exp03_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_3(hidden_base_2p_assets_100200_exp04_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_4(hidden_base_2p_assets_100200_exp05_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_5(hidden_base_2p_assets_100200_exp06_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_6(hidden_base_2p_assets_100200_exp07_name) },
    { hidden_base_2p_assets_100200_texture_names_fields_7(hidden_base_2p_assets_100200_exp08_name) },
};

NJS_TEXLIST hidden_base_2p_assets_100200_texture_list = {
#include "assets/stg48D/hidden_base_2p_assets_100200_texture_list.inc"
    hidden_base_2p_assets_100200_texture_list_fields_0(hidden_base_2p_assets_100200_texture_names)
};

#include "assets/stg48D/f017_effect_name.inc"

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
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST hidden_base_2p_assets_100200_texture_list;

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &hidden_base_2p_assets_100200_texture_list, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
