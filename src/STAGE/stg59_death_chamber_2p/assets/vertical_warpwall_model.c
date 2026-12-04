#include "assets/stg59D/vertical_warpwall_model.inc"
#include "assets/stg59D/vertical_warpwall_model_vertex_streams.inc"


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

extern char death_chamber_2p_vertical_warpwall_model_dz_vertical_warpwall_name[21];
extern NJS_TEXNAME death_chamber_2p_vertical_warpwall_model_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_vertical_warpwall_model_texture_list;
extern NJS_POINT3 death_chamber_2p_vertical_warpwall_model_points[8];
extern Uint32 death_chamber_2p_vertical_warpwall_model_unsigned_words[8];
extern NJS_TEX death_chamber_2p_vertical_warpwall_model_texcoords[20];
extern GJS_ARRAY death_chamber_2p_vertical_warpwall_model_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_vertical_warpwall_model_ginja_materials[10];
extern Uint8 death_chamber_2p_vertical_warpwall_model_byte_stream[96];
extern GJS_MESHSET death_chamber_2p_vertical_warpwall_model_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_vertical_warpwall_model_model;

char death_chamber_2p_vertical_warpwall_model_dz_vertical_warpwall_name[21] __attribute__((aligned(4))) = "dz_vertical_warpwall";

NJS_TEXNAME death_chamber_2p_vertical_warpwall_model_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_vertical_warpwall_model_texture_names.inc"
    { death_chamber_2p_vertical_warpwall_model_texture_names_fields_0(death_chamber_2p_vertical_warpwall_model_dz_vertical_warpwall_name) },
};

NJS_TEXLIST death_chamber_2p_vertical_warpwall_model_texture_list = {
#include "assets/stg59D/death_chamber_2p_vertical_warpwall_model_texture_list.inc"
    death_chamber_2p_vertical_warpwall_model_texture_list_fields_0(death_chamber_2p_vertical_warpwall_model_texture_names)
};

NJS_POINT3 death_chamber_2p_vertical_warpwall_model_points[8] = {
ASSET_death_chamber_2p_vertical_warpwall_model_points
};

Uint32 death_chamber_2p_vertical_warpwall_model_unsigned_words[8] = {
ASSET_death_chamber_2p_vertical_warpwall_model_unsigned_words
};

NJS_TEX death_chamber_2p_vertical_warpwall_model_texcoords[20] = {
ASSET_death_chamber_2p_vertical_warpwall_model_texcoords
};

GJS_ARRAY death_chamber_2p_vertical_warpwall_model_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_vertical_warpwall_model_vertex_arrays.inc"
    { death_chamber_2p_vertical_warpwall_model_vertex_arrays_fields_0(death_chamber_2p_vertical_warpwall_model_points) },
    { death_chamber_2p_vertical_warpwall_model_vertex_arrays_fields_1(death_chamber_2p_vertical_warpwall_model_unsigned_words) },
    { death_chamber_2p_vertical_warpwall_model_vertex_arrays_fields_2(death_chamber_2p_vertical_warpwall_model_texcoords) },
    { death_chamber_2p_vertical_warpwall_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_vertical_warpwall_model_ginja_materials[10] = {
ASSET_death_chamber_2p_vertical_warpwall_model_ginja_materials
};

Uint8 death_chamber_2p_vertical_warpwall_model_byte_stream[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_vertical_warpwall_model_byte_stream
};

GJS_MESHSET death_chamber_2p_vertical_warpwall_model_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_vertical_warpwall_model_opaque_mesh_sets.inc"
    { death_chamber_2p_vertical_warpwall_model_opaque_mesh_sets_fields_0(death_chamber_2p_vertical_warpwall_model_ginja_materials, death_chamber_2p_vertical_warpwall_model_byte_stream) },
};

GJS_MODEL death_chamber_2p_vertical_warpwall_model_model = {
#include "assets/stg59D/death_chamber_2p_vertical_warpwall_model_model.inc"
    death_chamber_2p_vertical_warpwall_model_model_fields_0(death_chamber_2p_vertical_warpwall_model_vertex_arrays, NULL, death_chamber_2p_vertical_warpwall_model_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *death_chamber_2p_vertical_warpwall_model_texture_list_table_01[2] = { &death_chamber_2p_vertical_warpwall_model_texture_list, NULL };

CCL_INFO death_chamber_2p_vertical_warpwall_model_collision_shapes_01 = {
ASSET_death_chamber_2p_vertical_warpwall_model_collision_shapes_01
};

f32 death_chamber_2p_warp_sizes[3] = {
ASSET_lbl_59_data_32CCC
};

NJS_TEXLIST *death_chamber_2p_vertical_warpwall_model_texture_list_table_02[2] = { &death_chamber_2p_vertical_warpwall_model_texture_list, NULL };

CCL_INFO death_chamber_2p_vertical_warpwall_model_collision_shapes_02 = {
ASSET_death_chamber_2p_vertical_warpwall_model_collision_shapes_02
};

f32 death_chamber_2p_vertical_warpwall_model_vectors_2[3] = {
ASSET_lbl_59_data_32D10
};
