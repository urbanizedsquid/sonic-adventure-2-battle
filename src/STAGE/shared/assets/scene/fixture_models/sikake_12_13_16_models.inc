#include "assets/stg03D/sikake_12_13_16_models.inc"
#include "assets/stg06D/sikake_12_13_16_models.inc"
#include "assets/stg55D/sikake_12_13_16_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct CnkNormalStream52 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);

typedef struct CnkNormalStream71 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);

typedef struct CnkDiffuseStream4 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

extern char sikake_12_13_16_pickup_texture_names_01_sikake_01_128_texture_name[14];
extern char sikake_12_13_16_pickup_texture_names_01_sikake_02_128_texture_name[14];
extern char sikake_12_13_16_pickup_texture_names_01_sikake_03_64_texture_name[13];
extern char sikake_12_13_16_pickup_texture_names_01_sikake_04_64_texture_name[13];
extern char sikake_12_13_16_pickup_texture_names_01_sikake_12_64_texture_name[13];
extern char sikake_12_13_16_pickup_sikake_13_64_texture_name[13];
extern char sikake_12_13_16_pickup_texture_names_01_sikake_16_64_texture_name[13];
extern NJS_TEXNAME sikake_12_13_16_pickup_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 sikake_12_13_16_pickup_chunk_object_01_child_polygon_list[520];
extern CnkNormalStream52 sikake_12_13_16_pickup_chunk_object_01_child_vertex_commands;
extern NJS_CNK_MODEL sikake_12_13_16_pickup_chunk_object_01_child_model;
extern NJS_CNK_OBJECT lost_colony_2p_rotating_pickup_chunk_object_01_child;
extern Sint16 sikake_12_13_16_pickup_chunk_object_01_polygon_list[648];
extern CnkNormalStream71 sikake_12_13_16_pickup_chunk_object_01_vertex_commands;
extern NJS_CNK_MODEL sikake_12_13_16_pickup_chunk_object_01_model;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME sikake_12_13_16_pickup_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 sikake_12_13_16_pickup_chunk_object_02_polygon_list[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL sikake_12_13_16_pickup_chunk_object_02_model;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 sikake_12_13_16_pickup_ginja_child_positions[52];
extern NJS_VECTOR sikake_12_13_16_pickup_ginja_child_normals[52];
extern NJS_TEX sikake_12_13_16_pickup_ginja_child_texcoords[153];
extern GJS_ARRAY sikake_12_13_16_pickup_ginja_child_vertex_arrays[4];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_01_material_00[10];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_01_material_01[1];
extern Uint8 sikake_12_13_16_pickup_mesh_group_01_display_list_00[64];
extern Uint8 sikake_12_13_16_pickup_mesh_group_01_display_list_01[608];
extern GJS_MESHSET sikake_12_13_16_pickup_ginja_child_opaque_mesh_sets[2];
extern GJS_MODEL sikake_12_13_16_pickup_ginja_child_model;
extern GJS_OBJECT shared_sikake_12_13_16_models_ginja_objects_copy;
extern NJS_POINT3 sikake_12_13_16_pickup_ginja_root_positions[71];
extern NJS_VECTOR sikake_12_13_16_pickup_ginja_root_normals[71];
extern NJS_TEX sikake_12_13_16_pickup_ginja_root_texcoords[181];
extern GJS_ARRAY sikake_12_13_16_pickup_ginja_root_vertex_arrays[4];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_00[10];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_01[1];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_02[1];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_03[1];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_04[1];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_05[1];
extern Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_00[160];
extern Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_01[192];
extern Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_02[256];
extern Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_03[64];
extern Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_04[160];
extern Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_05[32];
extern GJS_MESHSET sikake_12_13_16_pickup_ginja_root_opaque_mesh_sets[6];
extern GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_03_material_00[9];
extern Uint8 sikake_12_13_16_pickup_mesh_group_03_display_list_00[32];
extern GJS_MESHSET sikake_12_13_16_pickup_ginja_root_transparent_mesh_sets[1];
extern GJS_MODEL sikake_12_13_16_pickup_ginja_root_model;
extern GJS_OBJECT rotating_pickup_object;

char sikake_12_13_16_pickup_texture_names_01_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sikake_12_13_16_pickup_texture_names_01_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char sikake_12_13_16_pickup_texture_names_01_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char sikake_12_13_16_pickup_texture_names_01_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char sikake_12_13_16_pickup_texture_names_01_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char sikake_12_13_16_pickup_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char sikake_12_13_16_pickup_texture_names_01_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME sikake_12_13_16_pickup_texture_names_01[7] = {
    { sikake_12_13_16_pickup_texture_names_01_sikake_01_128_texture_name, 0x0u, 0x0u },
    { sikake_12_13_16_pickup_texture_names_01_sikake_02_128_texture_name, 0x0u, 0x0u },
    { sikake_12_13_16_pickup_texture_names_01_sikake_03_64_texture_name, 0x0u, 0x0u },
    { sikake_12_13_16_pickup_texture_names_01_sikake_04_64_texture_name, 0x0u, 0x0u },
    { sikake_12_13_16_pickup_texture_names_01_sikake_12_64_texture_name, 0x0u, 0x0u },
    { sikake_12_13_16_pickup_sikake_13_64_texture_name, 0x0u, 0x0u },
    { sikake_12_13_16_pickup_texture_names_01_sikake_16_64_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST rotating_pickup_texture_list_01 = { sikake_12_13_16_pickup_texture_names_01, 7 };

Sint16 sikake_12_13_16_pickup_chunk_object_01_child_polygon_list[520] = {
ASSET_shared_sikake_12_13_16_models_polygon_list_copy_1
};

CnkNormalStream52 sikake_12_13_16_pickup_chunk_object_01_child_vertex_commands = {
ASSET_shared_sikake_12_13_16_models_vertex_commands_copy_1
};

NJS_CNK_MODEL sikake_12_13_16_pickup_chunk_object_01_child_model = {
#include "assets/stg55D/sikake_12_13_16_models_chunk_models_copy_1.inc"
    sikake_12_13_16_models_chunk_models_copy_1_fields_0((Sint32*)&sikake_12_13_16_pickup_chunk_object_01_child_vertex_commands, sikake_12_13_16_pickup_chunk_object_01_child_polygon_list)
};

NJS_CNK_OBJECT lost_colony_2p_rotating_pickup_chunk_object_01_child = {
#include "assets/stg55D/sikake_12_13_16_models_chunk_objects_copy.inc"
    sikake_12_13_16_models_chunk_objects_copy_fields_0(&sikake_12_13_16_pickup_chunk_object_01_child_model, NULL, NULL)
};

Sint16 sikake_12_13_16_pickup_chunk_object_01_polygon_list[648] = {
ASSET_shared_sikake_12_13_16_models_polygon_list_copy_2
};

CnkNormalStream71 sikake_12_13_16_pickup_chunk_object_01_vertex_commands = {
ASSET_shared_sikake_12_13_16_models_vertex_commands_copy_2
};

NJS_CNK_MODEL sikake_12_13_16_pickup_chunk_object_01_model = {
#include "assets/stg55D/sikake_12_13_16_models_chunk_models_copy_2.inc"
    sikake_12_13_16_models_chunk_models_copy_2_fields_0((Sint32*)&sikake_12_13_16_pickup_chunk_object_01_vertex_commands, sikake_12_13_16_pickup_chunk_object_01_polygon_list)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg55D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&sikake_12_13_16_pickup_chunk_object_01_model, &lost_colony_2p_rotating_pickup_chunk_object_01_child, NULL)
};

NJS_TEXNAME sikake_12_13_16_pickup_texture_names_02[1] = { { sikake_12_13_16_pickup_sikake_13_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST rotating_pickup_texture_list_02 = { sikake_12_13_16_pickup_texture_names_02, 1 };

Sint16 sikake_12_13_16_pickup_chunk_object_02_polygon_list[26] = {
ASSET_shared_sikake_12_13_16_models_polygon_list_copy_3
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL sikake_12_13_16_pickup_chunk_object_02_model = {
#include "assets/stg55D/sikake_12_13_16_models_chunk_models_copy_3.inc"
    sikake_12_13_16_models_chunk_models_copy_3_fields_0((Sint32*)&rotating_pickup_unsigned_word, sikake_12_13_16_pickup_chunk_object_02_polygon_list)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg55D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&sikake_12_13_16_pickup_chunk_object_02_model, NULL, NULL)
};

NJS_POINT3 sikake_12_13_16_pickup_ginja_child_positions[52] = {
ASSET_shared_sikake_12_13_16_models_points_copy_1
};

NJS_VECTOR sikake_12_13_16_pickup_ginja_child_normals[52] = {
ASSET_shared_sikake_12_13_16_models_vectors_copy_1
};

NJS_TEX sikake_12_13_16_pickup_ginja_child_texcoords[153] = {
ASSET_shared_sikake_12_13_16_models_texcoords_copy_1
};

GJS_ARRAY sikake_12_13_16_pickup_ginja_child_vertex_arrays[4] = {
#include "assets/stg55D/sikake_12_13_16_models_vertex_arrays_copy_1.inc"
    { sikake_12_13_16_models_vertex_arrays_copy_1_fields_0(sikake_12_13_16_pickup_ginja_child_positions) },
    { sikake_12_13_16_models_vertex_arrays_copy_1_fields_1(sikake_12_13_16_pickup_ginja_child_normals) },
    { sikake_12_13_16_models_vertex_arrays_copy_1_fields_2(sikake_12_13_16_pickup_ginja_child_texcoords) },
    { sikake_12_13_16_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_01_material_00[10] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_1
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_01_material_01[1] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_2
};

Uint8 sikake_12_13_16_pickup_mesh_group_01_display_list_00[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_1
};

Uint8 sikake_12_13_16_pickup_mesh_group_01_display_list_01[608] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_2
};

GJS_MESHSET sikake_12_13_16_pickup_ginja_child_opaque_mesh_sets[2] = {
#include "assets/stg55D/sikake_12_13_16_models_mesh_sets_copy_1.inc"
    { sikake_12_13_16_models_mesh_sets_copy_1_fields_0(sikake_12_13_16_pickup_mesh_group_01_material_00, sikake_12_13_16_pickup_mesh_group_01_display_list_00) },
    { sikake_12_13_16_models_mesh_sets_copy_1_fields_1(sikake_12_13_16_pickup_mesh_group_01_material_01, sikake_12_13_16_pickup_mesh_group_01_display_list_01) },
};

GJS_MODEL sikake_12_13_16_pickup_ginja_child_model = {
#include "assets/stg55D/sikake_12_13_16_models_ginja_models_copy_1.inc"
    sikake_12_13_16_models_ginja_models_copy_1_fields_0(sikake_12_13_16_pickup_ginja_child_vertex_arrays, NULL, sikake_12_13_16_pickup_ginja_child_opaque_mesh_sets, NULL)
};

GJS_OBJECT shared_sikake_12_13_16_models_ginja_objects_copy = {
#include "assets/stg55D/sikake_12_13_16_models_ginja_objects_copy.inc"
    sikake_12_13_16_models_ginja_objects_copy_fields_0(&sikake_12_13_16_pickup_ginja_child_model, NULL, NULL)
};

NJS_POINT3 sikake_12_13_16_pickup_ginja_root_positions[71] = {
ASSET_shared_sikake_12_13_16_models_points_copy_2
};

NJS_VECTOR sikake_12_13_16_pickup_ginja_root_normals[71] = {
ASSET_shared_sikake_12_13_16_models_vectors_copy_2
};

NJS_TEX sikake_12_13_16_pickup_ginja_root_texcoords[181] = {
ASSET_shared_sikake_12_13_16_models_texcoords_copy_2
};

GJS_ARRAY sikake_12_13_16_pickup_ginja_root_vertex_arrays[4] = {
#include "assets/stg55D/sikake_12_13_16_models_vertex_arrays_copy_2.inc"
    { sikake_12_13_16_models_vertex_arrays_copy_2_fields_0(sikake_12_13_16_pickup_ginja_root_positions) },
    { sikake_12_13_16_models_vertex_arrays_copy_2_fields_1(sikake_12_13_16_pickup_ginja_root_normals) },
    { sikake_12_13_16_models_vertex_arrays_copy_2_fields_2(sikake_12_13_16_pickup_ginja_root_texcoords) },
    { sikake_12_13_16_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_00[10] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_3
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_01[1] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_4
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_02[1] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_5
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_03[1] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_6
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_04[1] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_7
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_02_material_05[1] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_8
};

Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_00[160] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_3
};

Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_4
};

Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_5
};

Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_6
};

Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_7
};

Uint8 sikake_12_13_16_pickup_mesh_group_02_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_8
};

GJS_MESHSET sikake_12_13_16_pickup_ginja_root_opaque_mesh_sets[6] = {
#include "assets/stg55D/sikake_12_13_16_models_mesh_sets_copy_2.inc"
    { sikake_12_13_16_models_mesh_sets_copy_2_fields_0(sikake_12_13_16_pickup_mesh_group_02_material_00, sikake_12_13_16_pickup_mesh_group_02_display_list_00) },
    { sikake_12_13_16_models_mesh_sets_copy_2_fields_1(sikake_12_13_16_pickup_mesh_group_02_material_01, sikake_12_13_16_pickup_mesh_group_02_display_list_01) },
    { sikake_12_13_16_models_mesh_sets_copy_2_fields_2(sikake_12_13_16_pickup_mesh_group_02_material_02, sikake_12_13_16_pickup_mesh_group_02_display_list_02) },
    { sikake_12_13_16_models_mesh_sets_copy_2_fields_3(sikake_12_13_16_pickup_mesh_group_02_material_03, sikake_12_13_16_pickup_mesh_group_02_display_list_03) },
    { sikake_12_13_16_models_mesh_sets_copy_2_fields_4(sikake_12_13_16_pickup_mesh_group_02_material_04, sikake_12_13_16_pickup_mesh_group_02_display_list_04) },
    { sikake_12_13_16_models_mesh_sets_copy_2_fields_5(sikake_12_13_16_pickup_mesh_group_02_material_05, sikake_12_13_16_pickup_mesh_group_02_display_list_05) },
};

GJS_MATERIAL sikake_12_13_16_pickup_mesh_group_03_material_00[9] = {
ASSET_shared_sikake_12_13_16_models_ginja_materials_copy_9
};

Uint8 sikake_12_13_16_pickup_mesh_group_03_display_list_00[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_12_13_16_models_display_list_copy_9
};

GJS_MESHSET sikake_12_13_16_pickup_ginja_root_transparent_mesh_sets[1] = {
#include "assets/stg55D/sikake_12_13_16_models_mesh_sets_copy_3.inc"
    { sikake_12_13_16_models_mesh_sets_copy_3_fields_0(sikake_12_13_16_pickup_mesh_group_03_material_00, sikake_12_13_16_pickup_mesh_group_03_display_list_00) },
};

GJS_MODEL sikake_12_13_16_pickup_ginja_root_model = {
#include "assets/stg55D/sikake_12_13_16_models_ginja_models_copy_2.inc"
    sikake_12_13_16_models_ginja_models_copy_2_fields_0(sikake_12_13_16_pickup_ginja_root_vertex_arrays, NULL, sikake_12_13_16_pickup_ginja_root_opaque_mesh_sets, sikake_12_13_16_pickup_ginja_root_transparent_mesh_sets)
};

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg55D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&sikake_12_13_16_pickup_ginja_root_model, &shared_sikake_12_13_16_models_ginja_objects_copy, NULL)
};
