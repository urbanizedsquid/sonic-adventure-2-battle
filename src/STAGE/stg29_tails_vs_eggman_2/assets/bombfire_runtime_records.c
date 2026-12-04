#include <samt/core.h>

char eggman_tails_2_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";
char eggman_tails_2_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";
char eggman_tails_2_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";
char eggman_tails_2_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";
char eggman_tails_2_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";
char eggman_tails_2_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";
char eggman_tails_2_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";
char eggman_tails_2_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";
char eggman_tails_2_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";
char eggman_tails_2_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

/* Records used by the nearby bombfire resources. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char eggman_tails_2_flame01_label_2[8];
extern char eggman_tails_2_flame02_label_2[8];
extern char eggman_tails_2_flame03_label_2[8];
extern char eggman_tails_2_flame04_label_2[8];
extern char eggman_tails_2_flame05_label_2[8];
extern char eggman_tails_2_flame06_label_2[8];
extern char eggman_tails_2_flame07_label_2[8];
extern char eggman_tails_2_flame08_label_2[8];
extern char eggman_tails_2_flame09_label_2[8];
extern char eggman_tails_2_flame10_label_2[8];
extern NJS_TEXNAME eggman_tails_2_bombfire_runtime_records_texture_list_names[10];
extern NJS_TEXLIST eggman_tails_2_bombfire_runtime_records_texture_list;

NJS_TEXNAME eggman_tails_2_bombfire_runtime_records_texture_list_names[10] = {
#include "assets/stg29D/eggman_tails_2_bombfire_runtime_records_texture_list_names.inc"
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_0(eggman_tails_2_flame01_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_1(eggman_tails_2_flame02_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_2(eggman_tails_2_flame03_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_3(eggman_tails_2_flame04_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_4(eggman_tails_2_flame05_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_5(eggman_tails_2_flame06_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_6(eggman_tails_2_flame07_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_7(eggman_tails_2_flame08_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_8(eggman_tails_2_flame09_label_2) },
    { eggman_tails_2_bombfire_runtime_records_texture_list_names_fields_9(eggman_tails_2_flame10_label_2) },
};

NJS_TEXLIST eggman_tails_2_bombfire_runtime_records_texture_list = {
#include "assets/stg29D/eggman_tails_2_bombfire_runtime_records_texture_list.inc"
    eggman_tails_2_bombfire_runtime_records_texture_list_fields_0(eggman_tails_2_bombfire_runtime_records_texture_list_names)
};

#include "assets/stg29D/bombfire_runtime_records.inc"

#include <common/flash_effect.h>

extern NJS_TEXLIST eggman_tails_2_bombfire_runtime_records_texture_list;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &eggman_tails_2_bombfire_runtime_records_texture_list, 0, 10, 0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char eggman_tails_2_exp01_label_2[] __attribute__((aligned(4))) = "exp01";
char eggman_tails_2_exp02_label_2[] __attribute__((aligned(4))) = "exp02";
char eggman_tails_2_exp03_label_2[] __attribute__((aligned(4))) = "exp03";
char eggman_tails_2_exp04_label_2[] __attribute__((aligned(4))) = "exp04";
char eggman_tails_2_exp05_label_2[] __attribute__((aligned(4))) = "exp05";
char eggman_tails_2_exp06_label_2[] __attribute__((aligned(4))) = "exp06";
char eggman_tails_2_exp07_label_2[] __attribute__((aligned(4))) = "exp07";
char eggman_tails_2_exp08_label_2[] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME eggman_tails_2_falling_and_flash_settings_texture_list_names[] = {
    { eggman_tails_2_exp01_label_2, 0, 0 },
    { eggman_tails_2_exp02_label_2, 0, 0 },
    { eggman_tails_2_exp03_label_2, 0, 0 },
    { eggman_tails_2_exp04_label_2, 0, 0 },
    { eggman_tails_2_exp05_label_2, 0, 0 },
    { eggman_tails_2_exp06_label_2, 0, 0 },
    { eggman_tails_2_exp07_label_2, 0, 0 },
    { eggman_tails_2_exp08_label_2, 0, 0 },
};
NJS_TEXLIST eggman_tails_2_falling_and_flash_settings_texture_list = {
#include "assets/stg29D/eggman_tails_2_falling_and_flash_settings_texture_list.inc"
    eggman_tails_2_falling_and_flash_settings_texture_list_fields_0(eggman_tails_2_falling_and_flash_settings_texture_list_names)
};
AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &eggman_tails_2_falling_and_flash_settings_texture_list, 0, 8, 0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
