
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char boss_last1_snow_textures_snowp01_name[8];
extern char boss_last1_snow_textures_snowp02_name[8];
extern char boss_last1_snow_textures_snowp03_name[8];
extern char boss_last1_snow_textures_snowp04_name[8];
extern char boss_last1_snow_textures_snowp05_name[8];
extern char boss_last1_snow_textures_snowp06_name[8];
extern char boss_last1_snow_textures_snowp07_name[8];
extern char boss_last1_snow_textures_snowp08_name[8];
extern NJS_TEXNAME boss_last1_snow_textures_texture_names[8];
extern NJS_TEXLIST boss_last1_snow_textures_texture_list;

char boss_last1_snow_textures_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char boss_last1_snow_textures_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char boss_last1_snow_textures_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char boss_last1_snow_textures_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char boss_last1_snow_textures_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char boss_last1_snow_textures_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char boss_last1_snow_textures_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char boss_last1_snow_textures_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME boss_last1_snow_textures_texture_names[8] = {
#include "assets/boss_last1D/boss_last1_snow_textures_texture_names.inc"
    { boss_last1_snow_textures_texture_names_fields_0(boss_last1_snow_textures_snowp01_name) },
    { boss_last1_snow_textures_texture_names_fields_1(boss_last1_snow_textures_snowp02_name) },
    { boss_last1_snow_textures_texture_names_fields_2(boss_last1_snow_textures_snowp03_name) },
    { boss_last1_snow_textures_texture_names_fields_3(boss_last1_snow_textures_snowp04_name) },
    { boss_last1_snow_textures_texture_names_fields_4(boss_last1_snow_textures_snowp05_name) },
    { boss_last1_snow_textures_texture_names_fields_5(boss_last1_snow_textures_snowp06_name) },
    { boss_last1_snow_textures_texture_names_fields_6(boss_last1_snow_textures_snowp07_name) },
    { boss_last1_snow_textures_texture_names_fields_7(boss_last1_snow_textures_snowp08_name) },
};

NJS_TEXLIST boss_last1_snow_textures_texture_list = {
#include "assets/boss_last1D/boss_last1_snow_textures_texture_list.inc"
    boss_last1_snow_textures_texture_list_fields_0(boss_last1_snow_textures_texture_names)
};
