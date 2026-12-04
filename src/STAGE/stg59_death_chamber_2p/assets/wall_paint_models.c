#include "assets/stg59D/wall_paint_models.inc"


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

extern char death_chamber_2p_dz_dc_marukage64_texture_name[17];
extern char shared_wall_paint_models_texture_lists_1_dz_dc_wallpaint_bird256_texture_name[24];
extern NJS_TEXNAME shared_wall_paint_models_texture_lists_1_texture_names[2];
extern NJS_TEXLIST wall_paint_texture_list_01;
extern NJS_POINT3 shared_wall_paint_models_points_1[28];
extern Uint32 shared_wall_paint_models_unsigned_words_1[28];
extern NJS_TEX shared_wall_paint_models_texture_coords_1[30];
extern GJS_ARRAY shared_wall_paint_models_ginja_models_1_vertex_arrays[4];
extern GJS_MATERIAL shared_wall_paint_models_ginja_materials_1[10];
extern Uint8 shared_wall_paint_models_bytes_1[96];
extern GJS_MESHSET shared_wall_paint_models_ginja_models_1_opaque_mesh_sets[1];
extern GJS_MATERIAL shared_wall_paint_models_ginja_materials_2[10];
extern Uint8 shared_wall_paint_models_bytes_2[64];
extern GJS_MESHSET shared_wall_paint_models_ginja_models_1_transparent_mesh_sets[1];
extern GJS_MODEL wall_paint_ginja_model_01;
extern char shared_wall_paint_models_texture_lists_2_dz_dc_wallpaint_goat256_texture_name[24];
extern NJS_TEXNAME shared_wall_paint_models_texture_lists_2_texture_names[2];
extern NJS_TEXLIST wall_paint_texture_list_02;
extern NJS_POINT3 shared_wall_paint_models_points_2[28];
extern Uint32 shared_wall_paint_models_unsigned_words_2[28];
extern NJS_TEX shared_wall_paint_models_texture_coords_2[30];
extern GJS_ARRAY shared_wall_paint_models_ginja_models_2_vertex_arrays[4];
extern GJS_MATERIAL shared_wall_paint_models_ginja_materials_3[10];
extern Uint8 shared_wall_paint_models_bytes_3[96];
extern GJS_MESHSET shared_wall_paint_models_ginja_models_2_opaque_mesh_sets[1];
extern GJS_MATERIAL shared_wall_paint_models_ginja_materials_4[10];
extern Uint8 shared_wall_paint_models_bytes_4[64];
extern GJS_MESHSET shared_wall_paint_models_ginja_models_2_transparent_mesh_sets[1];
extern GJS_MODEL wall_paint_ginja_model_02;
extern char shared_wall_paint_models_texture_lists_3_dz_dc_wallpaint_lion256_texture_name[24];
extern NJS_TEXNAME shared_wall_paint_models_texture_lists_3_texture_names[2];
extern NJS_TEXLIST wall_paint_texture_list_03;
extern NJS_POINT3 shared_wall_paint_models_points_3[28];
extern Uint32 shared_wall_paint_models_unsigned_words_3[28];
extern NJS_TEX shared_wall_paint_models_texture_coords_3[30];
extern GJS_ARRAY shared_wall_paint_models_ginja_models_3_vertex_arrays[4];
extern GJS_MATERIAL shared_wall_paint_models_ginja_materials_5[10];
extern Uint8 shared_wall_paint_models_bytes_5[96];
extern GJS_MESHSET shared_wall_paint_models_ginja_models_3_opaque_mesh_sets[1];
extern GJS_MATERIAL shared_wall_paint_models_ginja_materials_6[10];
extern Uint8 shared_wall_paint_models_bytes_6[64];
extern GJS_MESHSET shared_wall_paint_models_ginja_models_3_transparent_mesh_sets[1];
extern GJS_MODEL wall_paint_ginja_model_03;

char death_chamber_2p_dz_dc_marukage64_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage64";

char shared_wall_paint_models_texture_lists_1_dz_dc_wallpaint_bird256_texture_name[24] __attribute__((aligned(4))) = "dz_dc_wallpaint_bird256";

NJS_TEXNAME shared_wall_paint_models_texture_lists_1_texture_names[2] = {
#include "assets/stg59D/shared_wall_paint_models_texture_names_copy_1.inc"
    { shared_wall_paint_models_texture_names_copy_1_fields_0(death_chamber_2p_dz_dc_marukage64_texture_name) },
    { shared_wall_paint_models_texture_names_copy_1_fields_1(shared_wall_paint_models_texture_lists_1_dz_dc_wallpaint_bird256_texture_name) },
};

NJS_TEXLIST wall_paint_texture_list_01 = {
#include "assets/stg59D/shared_wall_paint_models_texture_lists_copy_1.inc"
    shared_wall_paint_models_texture_lists_copy_1_fields_0(shared_wall_paint_models_texture_lists_1_texture_names)
};

NJS_POINT3 shared_wall_paint_models_points_1[28] = {
ASSET_shared_wall_paint_models_points_1
};

Uint32 shared_wall_paint_models_unsigned_words_1[28] = {
ASSET_shared_wall_paint_models_unsigned_words_1
};

NJS_TEX shared_wall_paint_models_texture_coords_1[30] = {
ASSET_shared_wall_paint_models_texture_coords_1
};

GJS_ARRAY shared_wall_paint_models_ginja_models_1_vertex_arrays[4] = {
#include "assets/stg59D/shared_wall_paint_models_vertex_arrays_copy_1.inc"
    { shared_wall_paint_models_vertex_arrays_copy_1_fields_0(shared_wall_paint_models_points_1) },
    { shared_wall_paint_models_vertex_arrays_copy_1_fields_1(shared_wall_paint_models_unsigned_words_1) },
    { shared_wall_paint_models_vertex_arrays_copy_1_fields_2(shared_wall_paint_models_texture_coords_1) },
    { shared_wall_paint_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_wall_paint_models_ginja_materials_1[10] = {
ASSET_shared_wall_paint_models_ginja_materials_1
};

Uint8 shared_wall_paint_models_bytes_1[96] __attribute__((aligned(32))) = {
ASSET_shared_wall_paint_models_bytes_1
};

GJS_MESHSET shared_wall_paint_models_ginja_models_1_opaque_mesh_sets[1] = {
#include "assets/stg59D/shared_wall_paint_models_mesh_sets_copy_1.inc"
    { shared_wall_paint_models_mesh_sets_copy_1_fields_0(shared_wall_paint_models_ginja_materials_1, shared_wall_paint_models_bytes_1) },
};

GJS_MATERIAL shared_wall_paint_models_ginja_materials_2[10] = {
ASSET_shared_wall_paint_models_ginja_materials_2
};

Uint8 shared_wall_paint_models_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_wall_paint_models_bytes_2
};

GJS_MESHSET shared_wall_paint_models_ginja_models_1_transparent_mesh_sets[1] = {
#include "assets/stg59D/shared_wall_paint_models_mesh_sets_copy_2.inc"
    { shared_wall_paint_models_mesh_sets_copy_2_fields_0(shared_wall_paint_models_ginja_materials_2, shared_wall_paint_models_bytes_2) },
};

GJS_MODEL wall_paint_ginja_model_01 = {
#include "assets/stg59D/shared_wall_paint_models_ginja_models_copy_1.inc"
    shared_wall_paint_models_ginja_models_copy_1_fields_0(shared_wall_paint_models_ginja_models_1_vertex_arrays, NULL, shared_wall_paint_models_ginja_models_1_opaque_mesh_sets, shared_wall_paint_models_ginja_models_1_transparent_mesh_sets)
};

char shared_wall_paint_models_texture_lists_2_dz_dc_wallpaint_goat256_texture_name[24] __attribute__((aligned(4))) = "dz_dc_wallpaint_goat256";

NJS_TEXNAME shared_wall_paint_models_texture_lists_2_texture_names[2] = {
#include "assets/stg59D/shared_wall_paint_models_texture_names_copy_2.inc"
    { shared_wall_paint_models_texture_names_copy_2_fields_0(death_chamber_2p_dz_dc_marukage64_texture_name) },
    { shared_wall_paint_models_texture_names_copy_2_fields_1(shared_wall_paint_models_texture_lists_2_dz_dc_wallpaint_goat256_texture_name) },
};

NJS_TEXLIST wall_paint_texture_list_02 = {
#include "assets/stg59D/shared_wall_paint_models_texture_lists_copy_2.inc"
    shared_wall_paint_models_texture_lists_copy_2_fields_0(shared_wall_paint_models_texture_lists_2_texture_names)
};

NJS_POINT3 shared_wall_paint_models_points_2[28] = {
ASSET_shared_wall_paint_models_points_2
};

Uint32 shared_wall_paint_models_unsigned_words_2[28] = {
ASSET_shared_wall_paint_models_unsigned_words_2
};

NJS_TEX shared_wall_paint_models_texture_coords_2[30] = {
ASSET_shared_wall_paint_models_texture_coords_2
};

GJS_ARRAY shared_wall_paint_models_ginja_models_2_vertex_arrays[4] = {
#include "assets/stg59D/shared_wall_paint_models_vertex_arrays_copy_2.inc"
    { shared_wall_paint_models_vertex_arrays_copy_2_fields_0(shared_wall_paint_models_points_2) },
    { shared_wall_paint_models_vertex_arrays_copy_2_fields_1(shared_wall_paint_models_unsigned_words_2) },
    { shared_wall_paint_models_vertex_arrays_copy_2_fields_2(shared_wall_paint_models_texture_coords_2) },
    { shared_wall_paint_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_wall_paint_models_ginja_materials_3[10] = {
ASSET_shared_wall_paint_models_ginja_materials_3
};

Uint8 shared_wall_paint_models_bytes_3[96] __attribute__((aligned(32))) = {
ASSET_shared_wall_paint_models_bytes_3
};

GJS_MESHSET shared_wall_paint_models_ginja_models_2_opaque_mesh_sets[1] = {
#include "assets/stg59D/shared_wall_paint_models_mesh_sets_copy_3.inc"
    { shared_wall_paint_models_mesh_sets_copy_3_fields_0(shared_wall_paint_models_ginja_materials_3, shared_wall_paint_models_bytes_3) },
};

GJS_MATERIAL shared_wall_paint_models_ginja_materials_4[10] = {
ASSET_shared_wall_paint_models_ginja_materials_4
};

Uint8 shared_wall_paint_models_bytes_4[64] __attribute__((aligned(32))) = {
ASSET_shared_wall_paint_models_bytes_4
};

GJS_MESHSET shared_wall_paint_models_ginja_models_2_transparent_mesh_sets[1] = {
#include "assets/stg59D/shared_wall_paint_models_mesh_sets_copy_4.inc"
    { shared_wall_paint_models_mesh_sets_copy_4_fields_0(shared_wall_paint_models_ginja_materials_4, shared_wall_paint_models_bytes_4) },
};

GJS_MODEL wall_paint_ginja_model_02 = {
#include "assets/stg59D/shared_wall_paint_models_ginja_models_copy_2.inc"
    shared_wall_paint_models_ginja_models_copy_2_fields_0(shared_wall_paint_models_ginja_models_2_vertex_arrays, NULL, shared_wall_paint_models_ginja_models_2_opaque_mesh_sets, shared_wall_paint_models_ginja_models_2_transparent_mesh_sets)
};

char shared_wall_paint_models_texture_lists_3_dz_dc_wallpaint_lion256_texture_name[24] __attribute__((aligned(4))) = "dz_dc_wallpaint_lion256";

NJS_TEXNAME shared_wall_paint_models_texture_lists_3_texture_names[2] = {
#include "assets/stg59D/shared_wall_paint_models_texture_names_copy_3.inc"
    { shared_wall_paint_models_texture_names_copy_3_fields_0(death_chamber_2p_dz_dc_marukage64_texture_name) },
    { shared_wall_paint_models_texture_names_copy_3_fields_1(shared_wall_paint_models_texture_lists_3_dz_dc_wallpaint_lion256_texture_name) },
};

NJS_TEXLIST wall_paint_texture_list_03 = {
#include "assets/stg59D/shared_wall_paint_models_texture_lists_copy_3.inc"
    shared_wall_paint_models_texture_lists_copy_3_fields_0(shared_wall_paint_models_texture_lists_3_texture_names)
};

NJS_POINT3 shared_wall_paint_models_points_3[28] = {
ASSET_shared_wall_paint_models_points_3
};

Uint32 shared_wall_paint_models_unsigned_words_3[28] = {
ASSET_shared_wall_paint_models_unsigned_words_3
};

NJS_TEX shared_wall_paint_models_texture_coords_3[30] = {
ASSET_shared_wall_paint_models_texture_coords_3
};

GJS_ARRAY shared_wall_paint_models_ginja_models_3_vertex_arrays[4] = {
#include "assets/stg59D/shared_wall_paint_models_vertex_arrays_copy_3.inc"
    { shared_wall_paint_models_vertex_arrays_copy_3_fields_0(shared_wall_paint_models_points_3) },
    { shared_wall_paint_models_vertex_arrays_copy_3_fields_1(shared_wall_paint_models_unsigned_words_3) },
    { shared_wall_paint_models_vertex_arrays_copy_3_fields_2(shared_wall_paint_models_texture_coords_3) },
    { shared_wall_paint_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_wall_paint_models_ginja_materials_5[10] = {
ASSET_shared_wall_paint_models_ginja_materials_5
};

Uint8 shared_wall_paint_models_bytes_5[96] __attribute__((aligned(32))) = {
ASSET_shared_wall_paint_models_bytes_5
};

GJS_MESHSET shared_wall_paint_models_ginja_models_3_opaque_mesh_sets[1] = {
#include "assets/stg59D/shared_wall_paint_models_mesh_sets_copy_5.inc"
    { shared_wall_paint_models_mesh_sets_copy_5_fields_0(shared_wall_paint_models_ginja_materials_5, shared_wall_paint_models_bytes_5) },
};

GJS_MATERIAL shared_wall_paint_models_ginja_materials_6[10] = {
ASSET_shared_wall_paint_models_ginja_materials_6
};

Uint8 shared_wall_paint_models_bytes_6[64] __attribute__((aligned(32))) = {
ASSET_shared_wall_paint_models_bytes_6
};

GJS_MESHSET shared_wall_paint_models_ginja_models_3_transparent_mesh_sets[1] = {
#include "assets/stg59D/shared_wall_paint_models_mesh_sets_copy_6.inc"
    { shared_wall_paint_models_mesh_sets_copy_6_fields_0(shared_wall_paint_models_ginja_materials_6, shared_wall_paint_models_bytes_6) },
};

GJS_MODEL wall_paint_ginja_model_03 = {
#include "assets/stg59D/shared_wall_paint_models_ginja_models_copy_3.inc"
    shared_wall_paint_models_ginja_models_copy_3_fields_0(shared_wall_paint_models_ginja_models_3_vertex_arrays, NULL, shared_wall_paint_models_ginja_models_3_opaque_mesh_sets, shared_wall_paint_models_ginja_models_3_transparent_mesh_sets)
};

GJS_MODEL *death_chamber_2p_wall_paint_models_model_table[3] = { &wall_paint_ginja_model_01, &wall_paint_ginja_model_02, &wall_paint_ginja_model_03 };
NJS_TEXLIST *death_chamber_2p_wall_paint_models_texture_list_table[4] = {
#include "assets/stg59D/death_chamber_2p_wall_paint_models_texture_list_table.inc"
    death_chamber_2p_wall_paint_models_texture_list_table_fields_0(&wall_paint_texture_list_01, &wall_paint_texture_list_02, &wall_paint_texture_list_03),
};
