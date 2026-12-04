
#include "assets/stg06D/ginja_sikake_01_15_models_collision_shapes.inc"

/* Keep the symbol names used by Stage06 readers. */
#include "assets/stg05D/ginja_sikake_01_15_models.inc"
#include "assets/stg06D/ginja_sikake_01_15_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char shared_ginja_sikake_01_15_models_sikake_01_128_texture_name[14];
extern char shared_ginja_sikake_01_15_models_sikake_02_128_texture_name[14];
extern char shared_ginja_sikake_01_15_models_sikake_08_64_texture_name[13];
extern char shared_ginja_sikake_01_15_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_ginja_sikake_01_15_models_texture_names_copy[4];
extern NJS_TEXLIST sky_rail_spring_textures;
extern NJS_POINT3 triple_spring_head_positions[43];
extern NJS_VECTOR triple_spring_head_normals[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY triple_spring_head_vertex_arrays[4];
extern GJS_MATERIAL triple_spring_head_mesh_material_00[10];
extern GJS_MATERIAL triple_spring_head_mesh_material_01[1];
extern GJS_MATERIAL triple_spring_head_mesh_material_03[1];
extern Uint8 triple_spring_head_mesh_display_list_00[192];
extern Uint8 triple_spring_head_mesh_display_list_01[96];
extern Uint8 triple_spring_head_mesh_display_list_02[64];
extern Uint8 triple_spring_head_mesh_display_list_03[128];
extern GJS_MESHSET triple_spring_head_mesh_sets[4];
extern GJS_MODEL sky_rail_spring_head;
extern NJS_POINT3 triple_spring_base_positions[38];
extern NJS_VECTOR triple_spring_base_normals[38];
extern NJS_TEX triple_spring_base_texcoords[80];
extern GJS_ARRAY triple_spring_base_vertex_arrays[4];
extern GJS_MATERIAL triple_spring_base_mesh_material_00[10];
extern GJS_MATERIAL triple_spring_base_mesh_material_01[1];
extern GJS_MATERIAL triple_spring_base_mesh_material_02[1];
extern Uint8 triple_spring_base_mesh_display_list_00[288];
extern Uint8 triple_spring_base_mesh_display_list_01[96];
extern Uint8 triple_spring_base_mesh_display_list_02[32];
extern GJS_MESHSET triple_spring_base_mesh_sets[3];
extern GJS_MODEL sky_rail_spring_base;

char shared_ginja_sikake_01_15_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_ginja_sikake_01_15_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_ginja_sikake_01_15_models_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char shared_ginja_sikake_01_15_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_ginja_sikake_01_15_models_texture_names_copy[4] = {
    { shared_ginja_sikake_01_15_models_sikake_01_128_texture_name, 0x0u, 0x0u },
    { shared_ginja_sikake_01_15_models_sikake_02_128_texture_name, 0x0u, 0x0u },
    { shared_ginja_sikake_01_15_models_sikake_08_64_texture_name, 0x0u, 0x0u },
    { shared_ginja_sikake_01_15_models_sikake_15_64_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_spring_textures = { shared_ginja_sikake_01_15_models_texture_names_copy, 4 };

NJS_POINT3 triple_spring_head_positions[43] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_1
};

NJS_VECTOR triple_spring_head_normals[43] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_1
};

GJS_ARRAY triple_spring_head_vertex_arrays[4] = {
#include "assets/stg14D/sikake_01_15_models_vertex_arrays_copy_1.inc"
    { sikake_01_15_models_vertex_arrays_copy_1_fields_0(triple_spring_head_positions) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_1(triple_spring_head_normals) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_2(triple_spring_head_texcoords) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL triple_spring_head_mesh_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_1
};

GJS_MATERIAL triple_spring_head_mesh_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_2
};

GJS_MATERIAL triple_spring_head_mesh_material_03[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 triple_spring_head_mesh_display_list_00[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_1
};

Uint8 triple_spring_head_mesh_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_2
};

Uint8 triple_spring_head_mesh_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_3
};

Uint8 triple_spring_head_mesh_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_4
};

GJS_MESHSET triple_spring_head_mesh_sets[4] = {
#include "assets/stg14D/ginja_sikake_01_15_models_mesh_sets_copy_1.inc"
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_0(triple_spring_head_mesh_material_00, triple_spring_head_mesh_display_list_00) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_1(triple_spring_head_mesh_material_01, triple_spring_head_mesh_display_list_01) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_2(NULL, triple_spring_head_mesh_display_list_02) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_3(triple_spring_head_mesh_material_03, triple_spring_head_mesh_display_list_03) },
};

GJS_MODEL sky_rail_spring_head = {
#include "assets/stg14D/ginja_sikake_01_15_models_ginja_models_copy_1.inc"
    ginja_sikake_01_15_models_ginja_models_copy_1_fields_0(triple_spring_head_vertex_arrays, NULL, triple_spring_head_mesh_sets, NULL)
};

NJS_POINT3 triple_spring_base_positions[38] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_2
};

NJS_VECTOR triple_spring_base_normals[38] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_2
};

NJS_TEX triple_spring_base_texcoords[80] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_2
};

GJS_ARRAY triple_spring_base_vertex_arrays[4] = {
#include "assets/stg14D/sikake_01_15_models_vertex_arrays_copy_2.inc"
    { sikake_01_15_models_vertex_arrays_copy_2_fields_0(triple_spring_base_positions) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_1(triple_spring_base_normals) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_2(triple_spring_base_texcoords) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL triple_spring_base_mesh_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_4
};

GJS_MATERIAL triple_spring_base_mesh_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_5
};

GJS_MATERIAL triple_spring_base_mesh_material_02[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_6
};

Uint8 triple_spring_base_mesh_display_list_00[288] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_5
};

Uint8 triple_spring_base_mesh_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_6
};

Uint8 triple_spring_base_mesh_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_7
};

GJS_MESHSET triple_spring_base_mesh_sets[3] = {
#include "assets/stg14D/ginja_sikake_01_15_models_mesh_sets_copy_2.inc"
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_0(triple_spring_base_mesh_material_00, triple_spring_base_mesh_display_list_00) },
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_1(triple_spring_base_mesh_material_01, triple_spring_base_mesh_display_list_01) },
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_2(triple_spring_base_mesh_material_02, triple_spring_base_mesh_display_list_02) },
};

GJS_MODEL sky_rail_spring_base = {
#include "assets/stg14D/ginja_sikake_01_15_models_ginja_models_copy_2.inc"
    ginja_sikake_01_15_models_ginja_models_copy_2_fields_0(triple_spring_base_vertex_arrays, NULL, triple_spring_base_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *sky_rail_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg06D/sky_rail_ginja_sikake_01_15_models_texture_lists.inc"
    sky_rail_ginja_sikake_01_15_models_texture_lists_fields_0(&sky_rail_spring_textures),
};

CCL_INFO sky_rail_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_sky_rail_ginja_sikake_01_15_models_collision_shapes
};

f32 sky_rail_update_triple_spring_float_quarter =
ASSET_sky_rail_update_triple_spring_float_quarter
;
f32 sky_rail_update_triple_spring_float_one =
ASSET_sky_rail_update_triple_spring_float_one
;
f32 sky_rail_update_triple_spring_float_0_95 =
ASSET_sky_rail_update_triple_spring_float_0_95
;
