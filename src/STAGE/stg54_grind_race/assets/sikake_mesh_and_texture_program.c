#include "assets/stg54D/sikake_mesh_and_texture_program.inc"

/* Sikake mesh declarations and their local texture program. */

#include "OBJECT/chunk_geometry.h"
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
extern char pyramid_cave_2p_sikake_mesh_and_texture_program_sikake_46_128e_name[15];
extern char pyramid_cave_2p_sikake_mesh_and_texture_program_sikake_47_128e_name[15];
extern NJS_TEXNAME pyramid_cave_2p_sikake_mesh_and_texture_program_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list;
extern NJS_POINT3 pyramid_cave_2p_sikake_mesh_and_texture_program_positions[8];
extern NJS_VECTOR pyramid_cave_2p_sikake_mesh_and_texture_program_vectors[8];
extern NJS_TEX pyramid_cave_2p_sikake_mesh_and_texture_program_uvs[20];
extern GJS_ARRAY pyramid_cave_2p_sikake_mesh_and_texture_program_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_2p_sikake_mesh_and_texture_program_materials_01[10];
extern GJS_MATERIAL pyramid_cave_2p_sikake_mesh_and_texture_program_materials_02[1];
extern Uint8 pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list[32];
extern Uint8 pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets[2];
extern GJS_MODEL pyramid_cave_2p_sikake_mesh_and_texture_program_model;
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

char pyramid_cave_2p_sikake_mesh_and_texture_program_sikake_46_128e_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char pyramid_cave_2p_sikake_mesh_and_texture_program_sikake_47_128e_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME pyramid_cave_2p_sikake_mesh_and_texture_program_texture_names[2] = { { pyramid_cave_2p_sikake_mesh_and_texture_program_sikake_46_128e_name, 0x0u, 0x0u }, { pyramid_cave_2p_sikake_mesh_and_texture_program_sikake_47_128e_name, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list = { pyramid_cave_2p_sikake_mesh_and_texture_program_texture_names, 2 };

NJS_POINT3 pyramid_cave_2p_sikake_mesh_and_texture_program_positions[8] = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_positions
};

NJS_VECTOR pyramid_cave_2p_sikake_mesh_and_texture_program_vectors[8] = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_vectors
};

NJS_TEX pyramid_cave_2p_sikake_mesh_and_texture_program_uvs[20] = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_uvs
};

GJS_ARRAY pyramid_cave_2p_sikake_mesh_and_texture_program_vertex_arrays[4] = {
#include "assets/stg54D/pyramid/cave_2p_sikake_mesh_and_texture_program_vertex_arrays.inc"
    cave_2p_sikake_mesh_and_texture_program_vertex_arrays_fields_0(pyramid_cave_2p_sikake_mesh_and_texture_program_positions, pyramid_cave_2p_sikake_mesh_and_texture_program_vectors, pyramid_cave_2p_sikake_mesh_and_texture_program_uvs),
};

GJS_MATERIAL pyramid_cave_2p_sikake_mesh_and_texture_program_materials_01[10] = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_materials_01
};

GJS_MATERIAL pyramid_cave_2p_sikake_mesh_and_texture_program_materials_02[1] = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_materials_02
};

Uint8 pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list
};

Uint8 pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list_01
};

GJS_MESHSET pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets[2] = {
#include "assets/stg54D/pyramid/cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets.inc"
    { cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_fields_0(pyramid_cave_2p_sikake_mesh_and_texture_program_materials_01, pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list) },
    { cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_fields_1(pyramid_cave_2p_sikake_mesh_and_texture_program_materials_02, pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL pyramid_cave_2p_sikake_mesh_and_texture_program_model = {
#include "assets/stg54D/pyramid_cave_2p_sikake_mesh_and_texture_program_model.inc"
    pyramid_cave_2p_sikake_mesh_and_texture_program_model_fields_0(pyramid_cave_2p_sikake_mesh_and_texture_program_vertex_arrays, NULL, pyramid_cave_2p_sikake_mesh_and_texture_program_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list_table[] = { &pyramid_cave_2p_sikake_mesh_and_texture_program_texture_list, NULL };

CCL_INFO pyramid_cave_2p_sikake_mesh_and_texture_program_collision_shapes = {
ASSET_pyramid_cave_2p_sikake_mesh_and_texture_program_collision_shapes
};
