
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

extern char boss_last1_kiran_textures_kiran01_name[8];
extern char boss_last1_kiran_textures_kiran02_name[8];
extern char boss_last1_kiran_textures_kiran03_name[8];
extern char boss_last1_kiran_textures_kiran04_name[8];
extern NJS_TEXNAME boss_last1_kiran_textures_texture_names[4];
extern NJS_TEXLIST boss_last1_kiran_textures_texture_list;

char boss_last1_kiran_textures_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char boss_last1_kiran_textures_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char boss_last1_kiran_textures_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char boss_last1_kiran_textures_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME boss_last1_kiran_textures_texture_names[4] = {
#include "assets/boss_last1D/boss_last1_kiran_textures_texture_names.inc"
    { boss_last1_kiran_textures_texture_names_fields_0(boss_last1_kiran_textures_kiran01_name) },
    { boss_last1_kiran_textures_texture_names_fields_1(boss_last1_kiran_textures_kiran02_name) },
    { boss_last1_kiran_textures_texture_names_fields_2(boss_last1_kiran_textures_kiran03_name) },
    { boss_last1_kiran_textures_texture_names_fields_3(boss_last1_kiran_textures_kiran04_name) },
};

NJS_TEXLIST boss_last1_kiran_textures_texture_list = {
#include "assets/boss_last1D/boss_last1_kiran_textures_texture_list.inc"
    boss_last1_kiran_textures_texture_list_fields_0(boss_last1_kiran_textures_texture_names)
};
