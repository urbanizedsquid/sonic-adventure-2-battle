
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

extern char pyramid_cave_sikake_01_128_label_10[14];
extern char pyramid_cave_sikake_02_128_label_8[14];
extern char pyramid_cave_sikake_03_64_label_5[13];
extern char pyramid_cave_sikake_04_64_label_9[13];
extern char pyramid_cave_sikake_12_64_label_3[13];
extern char pyramid_cave_sikake_13_64_label_2[13];
extern char pyramid_cave_sikake_16_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_mechanical_object_textures_texture_list_1_names[7];
extern NJS_TEXLIST pyramid_cave_mechanical_object_textures_texture_list_1;
extern NJS_TEXNAME pyramid_cave_mechanical_object_textures_texture_list_2_names[1];
extern NJS_TEXLIST pyramid_cave_mechanical_object_textures_texture_list_2;

char pyramid_cave_sikake_01_128_label_10[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_02_128_label_8[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_sikake_03_64_label_5[13] __attribute__((aligned(4))) = "sikake_03_64";

char pyramid_cave_sikake_04_64_label_9[13] __attribute__((aligned(4))) = "sikake_04_64";

char pyramid_cave_sikake_12_64_label_3[13] __attribute__((aligned(4))) = "sikake_12_64";

char pyramid_cave_sikake_13_64_label_2[13] __attribute__((aligned(4))) = "sikake_13_64";

char pyramid_cave_sikake_16_64_label_2[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME pyramid_cave_mechanical_object_textures_texture_list_1_names[7] = {
    { pyramid_cave_sikake_01_128_label_10, 0x0u, 0x0u },
    { pyramid_cave_sikake_02_128_label_8, 0x0u, 0x0u },
    { pyramid_cave_sikake_03_64_label_5, 0x0u, 0x0u },
    { pyramid_cave_sikake_04_64_label_9, 0x0u, 0x0u },
    { pyramid_cave_sikake_12_64_label_3, 0x0u, 0x0u },
    { pyramid_cave_sikake_13_64_label_2, 0x0u, 0x0u },
    { pyramid_cave_sikake_16_64_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST pyramid_cave_mechanical_object_textures_texture_list_1 = { pyramid_cave_mechanical_object_textures_texture_list_1_names, 7 };

NJS_TEXNAME pyramid_cave_mechanical_object_textures_texture_list_2_names[1] = { { pyramid_cave_sikake_13_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_mechanical_object_textures_texture_list_2 = { pyramid_cave_mechanical_object_textures_texture_list_2_names, 1 };

NJS_TEXLIST *pyramid_cave_mechanical_object_textures_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_mechanical_object_textures_texture_lists.inc"
    pyramid_cave_mechanical_object_textures_texture_lists_fields_0(&pyramid_cave_mechanical_object_textures_texture_list_1, &pyramid_cave_mechanical_object_textures_texture_list_2),
};
