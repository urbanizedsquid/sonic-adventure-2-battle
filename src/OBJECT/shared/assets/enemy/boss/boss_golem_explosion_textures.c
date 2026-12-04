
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

extern char shared_explosion_textures_exp01_texture_name[6];
extern char shared_explosion_textures_exp02_texture_name[6];
extern char shared_explosion_textures_exp03_texture_name[6];
extern char shared_explosion_textures_exp04_texture_name[6];
extern char shared_explosion_textures_exp05_texture_name[6];
extern char shared_explosion_textures_exp06_texture_name[6];
extern char shared_explosion_textures_exp07_texture_name[6];
extern char shared_explosion_textures_exp08_texture_name[6];
extern NJS_TEXNAME shared_explosion_textures_texture_names_1[8];
extern NJS_TEXLIST shared_explosion_textures_texture_lists_1;

char shared_explosion_textures_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char shared_explosion_textures_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char shared_explosion_textures_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char shared_explosion_textures_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char shared_explosion_textures_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char shared_explosion_textures_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char shared_explosion_textures_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char shared_explosion_textures_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME shared_explosion_textures_texture_names_1[8] = {
#include "assets/Boss_GolemD/shared_explosion_textures_texture_names_1.inc"
    { shared_explosion_textures_texture_names_1_fields_0(shared_explosion_textures_exp01_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_1(shared_explosion_textures_exp02_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_2(shared_explosion_textures_exp03_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_3(shared_explosion_textures_exp04_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_4(shared_explosion_textures_exp05_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_5(shared_explosion_textures_exp06_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_6(shared_explosion_textures_exp07_texture_name) },
    { shared_explosion_textures_texture_names_1_fields_7(shared_explosion_textures_exp08_texture_name) },
};

NJS_TEXLIST shared_explosion_textures_texture_lists_1 = {
#include "assets/Boss_GolemD/shared_explosion_textures_texture_lists_1.inc"
    shared_explosion_textures_texture_lists_1_fields_0(shared_explosion_textures_texture_names_1)
};
