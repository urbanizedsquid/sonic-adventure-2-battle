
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

extern char pyramid_cave_2p_translucent_barrier_dz_pc_plant_alpha128_name[21];
extern NJS_TEXNAME pyramid_cave_2p_empty_texture_lists_01_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_empty_texture_lists_texture_list_01;
extern NJS_TEXNAME pyramid_cave_2p_empty_texture_lists_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_empty_texture_lists_texture_list_02;

NJS_TEXNAME pyramid_cave_2p_empty_texture_lists_01_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_empty_texture_lists_01_texture_names.inc"
    { pyramid_cave_2p_empty_texture_lists_01_texture_names_fields_0(pyramid_cave_2p_translucent_barrier_dz_pc_plant_alpha128_name) },
};

NJS_TEXLIST pyramid_cave_2p_empty_texture_lists_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_empty_texture_lists_texture_list_01.inc"
    pyramid_cave_2p_empty_texture_lists_texture_list_01_fields_0(pyramid_cave_2p_empty_texture_lists_01_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_empty_texture_lists_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_empty_texture_lists_02_texture_names.inc"
    { pyramid_cave_2p_empty_texture_lists_02_texture_names_fields_0(pyramid_cave_2p_translucent_barrier_dz_pc_plant_alpha128_name) },
};

NJS_TEXLIST pyramid_cave_2p_empty_texture_lists_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_empty_texture_lists_texture_list_02.inc"
    pyramid_cave_2p_empty_texture_lists_texture_list_02_fields_0(pyramid_cave_2p_empty_texture_lists_02_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_empty_texture_lists_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_empty_texture_lists_texture_list_table.inc"
    pyramid_cave_2p_empty_texture_lists_texture_list_table_fields_0(&pyramid_cave_2p_empty_texture_lists_texture_list_01, &pyramid_cave_2p_empty_texture_lists_texture_list_02),
};
