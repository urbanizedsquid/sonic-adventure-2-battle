char city_escape_flame01_label[8] __attribute__((aligned(4))) = "flame01";
char city_escape_flame02_label[8] __attribute__((aligned(4))) = "flame02";

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char city_escape_flame01_label[8];
extern char city_escape_flame02_label[8];
extern char shared_flame_textures_flame03_text[8];
extern char shared_flame_textures_flame04_text[8];
extern char shared_flame_textures_flame05_text[8];
extern char shared_flame_textures_flame06_text[8];
extern char shared_flame_textures_flame07_text[8];
extern char shared_flame_textures_flame08_text[8];
extern char shared_flame_textures_flame09_text[8];
extern char shared_flame_textures_flame10_text[8];
extern NJS_TEXNAME shared_flame_textures_texture_names_storage[10];
extern NJS_TEXLIST city_escape_flame_textures_texture_lists;

char shared_flame_textures_flame03_text[8] __attribute__((aligned(4))) = "flame03";

char shared_flame_textures_flame04_text[8] __attribute__((aligned(4))) = "flame04";

char shared_flame_textures_flame05_text[8] __attribute__((aligned(4))) = "flame05";

char shared_flame_textures_flame06_text[8] __attribute__((aligned(4))) = "flame06";

char shared_flame_textures_flame07_text[8] __attribute__((aligned(4))) = "flame07";

char shared_flame_textures_flame08_text[8] __attribute__((aligned(4))) = "flame08";

char shared_flame_textures_flame09_text[8] __attribute__((aligned(4))) = "flame09";

char shared_flame_textures_flame10_text[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME shared_flame_textures_texture_names_storage[10] = {
#include "assets/stg13D/shared_flame_textures_texture_names_storage.inc"
    { shared_flame_textures_texture_names_storage_fields_0(city_escape_flame01_label) },
    { shared_flame_textures_texture_names_storage_fields_1(city_escape_flame02_label) },
    { shared_flame_textures_texture_names_storage_fields_2(shared_flame_textures_flame03_text) },
    { shared_flame_textures_texture_names_storage_fields_3(shared_flame_textures_flame04_text) },
    { shared_flame_textures_texture_names_storage_fields_4(shared_flame_textures_flame05_text) },
    { shared_flame_textures_texture_names_storage_fields_5(shared_flame_textures_flame06_text) },
    { shared_flame_textures_texture_names_storage_fields_6(shared_flame_textures_flame07_text) },
    { shared_flame_textures_texture_names_storage_fields_7(shared_flame_textures_flame08_text) },
    { shared_flame_textures_texture_names_storage_fields_8(shared_flame_textures_flame09_text) },
    { shared_flame_textures_texture_names_storage_fields_9(shared_flame_textures_flame10_text) },
};

NJS_TEXLIST city_escape_flame_textures_texture_lists = {
#include "assets/stg13D/city_escape_flame_textures_texture_lists.inc"
    city_escape_flame_textures_texture_lists_fields_0(shared_flame_textures_texture_names_storage)
};

