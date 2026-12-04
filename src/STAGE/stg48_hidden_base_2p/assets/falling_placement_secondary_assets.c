#include "assets/stg48D/falling_placement_secondary_assets.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hidden_base_2p_falling_placement_secondary_sikake_46_128e_name[15];
extern char hidden_base_2p_falling_placement_secondary_sikake_47_128e_name[15];
extern NJS_TEXNAME hidden_base_2p_falling_placement_secondary_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_falling_placement_secondary_texture_list;
extern NJS_POINT3 hidden_base_2p_falling_placement_secondary_vertex_positions[8];
extern NJS_VECTOR hidden_base_2p_falling_placement_secondary_vertex_normals[8];
extern NJS_TEX hidden_base_2p_falling_placement_secondary_vertex_uvs[20];
extern GJS_ARRAY hidden_base_2p_falling_placement_secondary_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_falling_placement_secondary_opaque_materials[10];
extern GJS_MATERIAL hidden_base_2p_falling_placement_secondary_opaque_materials_01[1];
extern Uint8 hidden_base_2p_falling_placement_secondary_opaque_display_list[32];
extern Uint8 hidden_base_2p_falling_placement_secondary_opaque_display_list_01[96];
extern GJS_MESHSET hidden_base_2p_falling_placement_secondary_opaque_mesh_sets[2];
extern GJS_MODEL hidden_base_2p_falling_placement_secondary_model;
extern NJS_TEXLIST* hidden_base_2p_falling_placement_secondary_texture_list_table[2];
extern CCL_INFO FallingPlacementSecondaryCollision[1];

char hidden_base_2p_falling_placement_secondary_sikake_46_128e_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char hidden_base_2p_falling_placement_secondary_sikake_47_128e_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME hidden_base_2p_falling_placement_secondary_texture_names[2] = { { hidden_base_2p_falling_placement_secondary_sikake_46_128e_name, 0x0u, 0x0u }, { hidden_base_2p_falling_placement_secondary_sikake_47_128e_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_falling_placement_secondary_texture_list = { hidden_base_2p_falling_placement_secondary_texture_names, 2 };

NJS_POINT3 hidden_base_2p_falling_placement_secondary_vertex_positions[8] = {
ASSET_hidden_base_2p_falling_placement_secondary_vertex_positions
};

NJS_VECTOR hidden_base_2p_falling_placement_secondary_vertex_normals[8] = {
ASSET_hidden_base_2p_falling_placement_secondary_vertex_normals
};

NJS_TEX hidden_base_2p_falling_placement_secondary_vertex_uvs[20] = {
ASSET_hidden_base_2p_falling_placement_secondary_vertex_uvs
};

GJS_ARRAY hidden_base_2p_falling_placement_secondary_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_2140_243c_vertex_arrays.inc"
    base_2p_runtime_consumer_records_2140_243c_vertex_arrays_fields_0(hidden_base_2p_falling_placement_secondary_vertex_positions, hidden_base_2p_falling_placement_secondary_vertex_normals, hidden_base_2p_falling_placement_secondary_vertex_uvs),
};

GJS_MATERIAL hidden_base_2p_falling_placement_secondary_opaque_materials[10] = {
ASSET_hidden_base_2p_falling_placement_secondary_opaque_materials
};

GJS_MATERIAL hidden_base_2p_falling_placement_secondary_opaque_materials_01[1] = {
ASSET_hidden_base_2p_falling_placement_secondary_opaque_materials_01
};

Uint8 hidden_base_2p_falling_placement_secondary_opaque_display_list[32] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_falling_placement_secondary_opaque_display_list
};

Uint8 hidden_base_2p_falling_placement_secondary_opaque_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_falling_placement_secondary_opaque_display_list_01
};

GJS_MESHSET hidden_base_2p_falling_placement_secondary_opaque_mesh_sets[2] = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_2140_243c_opaque_mesh_sets.inc"
    { base_2p_runtime_consumer_records_2140_243c_opaque_mesh_sets_fields_0(hidden_base_2p_falling_placement_secondary_opaque_materials, hidden_base_2p_falling_placement_secondary_opaque_display_list) },
    { base_2p_runtime_consumer_records_2140_243c_opaque_mesh_sets_fields_1(hidden_base_2p_falling_placement_secondary_opaque_materials_01, hidden_base_2p_falling_placement_secondary_opaque_display_list_01) },
};

GJS_MODEL hidden_base_2p_falling_placement_secondary_model = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_2140_243c_model.inc"
    hidden_base_2p_runtime_consumer_records_2140_243c_model_fields_0(hidden_base_2p_falling_placement_secondary_vertex_arrays, NULL, hidden_base_2p_falling_placement_secondary_opaque_mesh_sets, NULL)
};

NJS_TEXLIST* hidden_base_2p_falling_placement_secondary_texture_list_table[2] = { &hidden_base_2p_falling_placement_secondary_texture_list, NULL };

CCL_INFO FallingPlacementSecondaryCollision[1] = {
ASSET_FallingPlacementSecondaryCollision
};
