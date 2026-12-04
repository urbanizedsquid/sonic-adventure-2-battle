
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_snow_textures_snowp01_texture_name[8];
extern char shared_snow_textures_snowp02_texture_name[8];
extern char shared_snow_textures_snowp03_texture_name[8];
extern char shared_snow_textures_snowp04_texture_name[8];
extern char shared_snow_textures_snowp05_texture_name[8];
extern char shared_snow_textures_snowp06_texture_name[8];
extern char shared_snow_textures_snowp07_texture_name[8];
extern char shared_snow_textures_snowp08_texture_name[8];
extern NJS_TEXNAME shared_snow_textures_texture_names_1[8];
extern NJS_TEXLIST shared_snow_textures_texture_lists_1;

char shared_snow_textures_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char shared_snow_textures_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char shared_snow_textures_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char shared_snow_textures_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char shared_snow_textures_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char shared_snow_textures_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char shared_snow_textures_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char shared_snow_textures_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME shared_snow_textures_texture_names_1[8] = {
#include "assets/Boss_GolemD/shared_snow_textures_texture_names_1.inc"
    { shared_snow_textures_texture_names_1_fields_0(shared_snow_textures_snowp01_texture_name) },
    { shared_snow_textures_texture_names_1_fields_1(shared_snow_textures_snowp02_texture_name) },
    { shared_snow_textures_texture_names_1_fields_2(shared_snow_textures_snowp03_texture_name) },
    { shared_snow_textures_texture_names_1_fields_3(shared_snow_textures_snowp04_texture_name) },
    { shared_snow_textures_texture_names_1_fields_4(shared_snow_textures_snowp05_texture_name) },
    { shared_snow_textures_texture_names_1_fields_5(shared_snow_textures_snowp06_texture_name) },
    { shared_snow_textures_texture_names_1_fields_6(shared_snow_textures_snowp07_texture_name) },
    { shared_snow_textures_texture_names_1_fields_7(shared_snow_textures_snowp08_texture_name) },
};

NJS_TEXLIST shared_snow_textures_texture_lists_1 = {
#include "assets/Boss_GolemD/shared_snow_textures_texture_lists_1.inc"
    shared_snow_textures_texture_lists_1_fields_0(shared_snow_textures_texture_names_1)
};
