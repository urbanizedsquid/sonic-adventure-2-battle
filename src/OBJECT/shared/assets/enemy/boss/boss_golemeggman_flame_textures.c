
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

extern char shared_flame_textures_flame01_texture_name[8];
extern char shared_flame_textures_flame02_texture_name[8];
extern char shared_flame_textures_flame03_texture_name[8];
extern char shared_flame_textures_flame04_texture_name[8];
extern char shared_flame_textures_flame05_texture_name[8];
extern char shared_flame_textures_flame06_texture_name[8];
extern char shared_flame_textures_flame07_texture_name[8];
extern char shared_flame_textures_flame08_texture_name[8];
extern char shared_flame_textures_flame09_texture_name[8];
extern char shared_flame_textures_flame10_texture_name[8];
extern NJS_TEXNAME shared_flame_textures_texture_names[10];
extern NJS_TEXLIST shared_flame_textures_texture_lists;

char shared_flame_textures_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char shared_flame_textures_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char shared_flame_textures_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char shared_flame_textures_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char shared_flame_textures_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char shared_flame_textures_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char shared_flame_textures_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char shared_flame_textures_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char shared_flame_textures_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char shared_flame_textures_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME shared_flame_textures_texture_names[10] = {
#include "assets/Boss_GolemED/shared_flame_textures_texture_names.inc"
    { shared_flame_textures_texture_names_fields_0(shared_flame_textures_flame01_texture_name) },
    { shared_flame_textures_texture_names_fields_1(shared_flame_textures_flame02_texture_name) },
    { shared_flame_textures_texture_names_fields_2(shared_flame_textures_flame03_texture_name) },
    { shared_flame_textures_texture_names_fields_3(shared_flame_textures_flame04_texture_name) },
    { shared_flame_textures_texture_names_fields_4(shared_flame_textures_flame05_texture_name) },
    { shared_flame_textures_texture_names_fields_5(shared_flame_textures_flame06_texture_name) },
    { shared_flame_textures_texture_names_fields_6(shared_flame_textures_flame07_texture_name) },
    { shared_flame_textures_texture_names_fields_7(shared_flame_textures_flame08_texture_name) },
    { shared_flame_textures_texture_names_fields_8(shared_flame_textures_flame09_texture_name) },
    { shared_flame_textures_texture_names_fields_9(shared_flame_textures_flame10_texture_name) },
};

NJS_TEXLIST shared_flame_textures_texture_lists = {
#include "assets/Boss_GolemED/shared_flame_textures_texture_lists.inc"
    shared_flame_textures_texture_lists_fields_0(shared_flame_textures_texture_names)
};
