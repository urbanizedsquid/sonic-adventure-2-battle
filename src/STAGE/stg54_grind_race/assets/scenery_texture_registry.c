#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST RingGroupTextures;

char pyramid_cave_2p_scenery_texture_registry_sikake_22_64_texture_name[] ATTRIBUTE_ALIGN(32) = "sikake_22_64";
char pyramid_cave_2p_scenery_texture_registry_sikake_31_128_texture_name[] ATTRIBUTE_ALIGN(4) = "sikake_31_128";
char pyramid_cave_2p_scenery_texture_registry_sikake_32_64_texture_name[] ATTRIBUTE_ALIGN(4) = "sikake_32_64";

NJS_TEXNAME pyramid_cave_2p_scenery_texture_registry_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_scenery_texture_registry_texture_names.inc"
    { pyramid_cave_2p_scenery_texture_registry_texture_names_fields_0(pyramid_cave_2p_scenery_texture_registry_sikake_22_64_texture_name) },
    { pyramid_cave_2p_scenery_texture_registry_texture_names_fields_1(pyramid_cave_2p_scenery_texture_registry_sikake_31_128_texture_name) },
    { pyramid_cave_2p_scenery_texture_registry_texture_names_fields_2(pyramid_cave_2p_scenery_texture_registry_sikake_32_64_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_scenery_texture_registry_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_scenery_texture_registry_texture_list.inc"
    pyramid_cave_2p_scenery_texture_registry_texture_list_fields_0(pyramid_cave_2p_scenery_texture_registry_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_scenery_texture_registry_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_scenery_texture_registry_texture_list_table.inc"
    pyramid_cave_2p_scenery_texture_registry_texture_list_table_fields_0(&pyramid_cave_2p_scenery_texture_registry_texture_list, &RingGroupTextures),
};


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

extern char pyramid_cave_2p_sikake_22_31_textures_sikake_22_64_name[13];
extern char pyramid_cave_2p_sikake_22_31_textures_sikake_31_128_name[14];
extern NJS_TEXNAME pyramid_cave_2p_sikake_22_31_textures_01_texture_names[2];
extern NJS_TEXNAME pyramid_cave_2p_sikake_22_31_textures_01_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sikake_22_31_textures_texture_list_01;

char pyramid_cave_2p_sikake_22_31_textures_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char pyramid_cave_2p_sikake_22_31_textures_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME pyramid_cave_2p_sikake_22_31_textures_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_01_texture_names.inc"
    { pyramid_cave_2p_sikake_22_31_textures_01_texture_names_fields_0(pyramid_cave_2p_sikake_22_31_textures_sikake_22_64_name) },
    { pyramid_cave_2p_sikake_22_31_textures_01_texture_names_fields_1(pyramid_cave_2p_sikake_22_31_textures_sikake_31_128_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_22_31_textures_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_texture_list_01.inc"
    pyramid_cave_2p_sikake_22_31_textures_texture_list_01_fields_0(pyramid_cave_2p_sikake_22_31_textures_01_texture_names)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;
extern NJS_TEXLIST pyramid_cave_2p_splash_textures_texture_list_04;
#include <OBJECT/ring_textures.h>


NJS_TEXLIST *pyramid_cave_2p_sikake_22_31_textures_texture_list_table_01[] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_texture_list_table_01.inc"
    pyramid_cave_2p_sikake_22_31_textures_texture_list_table_01_fields_0(&pyramid_cave_2p_sikake_22_31_textures_texture_list_01, &RingGroupTextures, &DustTextureList),
};
NJS_TEXLIST *pyramid_cave_2p_sikake_22_31_textures_texture_list_table_02[] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_texture_list_table_02.inc"
    pyramid_cave_2p_sikake_22_31_textures_texture_list_table_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[] __attribute__((aligned(4))) = "Ring";

char pyramid_cave_2p_sikake_22_31_textures_sikake_33_128_name[] __attribute__((aligned(4))) = "sikake_33_128";
NJS_TEXNAME pyramid_cave_2p_sikake_22_31_textures_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_02_texture_names.inc"
    { pyramid_cave_2p_sikake_22_31_textures_02_texture_names_fields_0(pyramid_cave_2p_sikake_22_31_textures_sikake_33_128_name) },
};
NJS_TEXLIST pyramid_cave_2p_sikake_22_31_textures_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_texture_list_02.inc"
    pyramid_cave_2p_sikake_22_31_textures_texture_list_02_fields_0(pyramid_cave_2p_sikake_22_31_textures_02_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sikake_22_31_textures_texture_list_table_03[] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_22_31_textures_texture_list_table_03.inc"
    pyramid_cave_2p_sikake_22_31_textures_texture_list_table_03_fields_0(&pyramid_cave_2p_sikake_22_31_textures_texture_list_02, &RingGroupTextures, &pyramid_cave_2p_splash_textures_texture_list_04),
};
