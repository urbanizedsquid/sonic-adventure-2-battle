#include "assets/stg18D/f004_models.inc"
#include "assets/stg30D/f004_models_materials.inc"
#include "assets/stg40D/f004_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 drylagoon_sikake_01_texture_points[6];
extern NJS_VECTOR final_rush_launcher_with_collision_presets_vectors[6];
extern NJS_TEX drylagoon_sikake_01_texture_texture_coordinates[8];
extern GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays[4];
extern GJS_MATERIAL final_rush_launcher_with_collision_presets_materials[10];
extern Uint8 drylagoon_sikake_01_texture_bytes[64];
extern GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets[1];
extern GJS_MODEL drylagoon_sikake_01_texture_ginja_model;
extern GJS_OBJECT drylagoon_sikake_01_texture_ginja_object;
extern NJS_POINT3 drylagoon_sikake_01_texture_points_2[6];
extern NJS_VECTOR final_rush_launcher_with_collision_presets_vectors_2[6];
extern NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_2[8];
extern GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_2[4];
extern GJS_MATERIAL final_rush_launcher_with_collision_presets_materials_2[10];
extern Uint8 drylagoon_sikake_01_texture_bytes_2[64];
extern GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_2[1];
extern GJS_MODEL drylagoon_sikake_01_texture_ginja_model_2;
extern GJS_OBJECT dry_lagoon_family_object_01_child;
extern NJS_POINT3 drylagoon_sikake_01_texture_points_3[36];
extern NJS_VECTOR drylagoon_sikake_01_texture_vectors[36];
extern NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_3[112];
extern GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_3[4];
extern GJS_MATERIAL drylagoon_sikake_01_texture_materials[10];
extern GJS_MATERIAL drylagoon_sikake_01_texture_materials_2[1];
extern GJS_MATERIAL drylagoon_sikake_01_texture_materials_3[1];
extern Uint8 drylagoon_sikake_01_texture_bytes_3[256];
extern Uint8 drylagoon_sikake_01_texture_bytes_4[96];
extern Uint8 drylagoon_sikake_01_texture_bytes_5[192];
extern GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_3[3];
extern GJS_MODEL dry_lagoon_family_object_01_model;

NJS_POINT3 drylagoon_sikake_01_texture_points[6] = {
ASSET_shared_family_f004_models_points_copy_1
};

NJS_VECTOR final_rush_launcher_with_collision_presets_vectors[6] = {
ASSET_lbl_30_data_F6348
};

NJS_TEX drylagoon_sikake_01_texture_texture_coordinates[8] = {
ASSET_shared_family_f004_models_texcoords_copy_1
};

GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays[4] = {
#include "assets/stg30D/family_f004_models_vertex_arrays_copy_1.inc"
    { family_f004_models_vertex_arrays_copy_1_fields_0(drylagoon_sikake_01_texture_points) },
    { family_f004_models_vertex_arrays_copy_1_fields_1(final_rush_launcher_with_collision_presets_vectors) },
    { family_f004_models_vertex_arrays_copy_1_fields_2(drylagoon_sikake_01_texture_texture_coordinates) },
    { family_f004_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL final_rush_launcher_with_collision_presets_materials[10] = {
ASSET_lbl_30_data_F63F0
};

Uint8 drylagoon_sikake_01_texture_bytes[64] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_6
};

GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets[1] = {
#include "assets/stg30D/shared_family_f004_models_mesh_sets_copy_1.inc"
    { shared_family_f004_models_mesh_sets_copy_1_fields_0(final_rush_launcher_with_collision_presets_materials, drylagoon_sikake_01_texture_bytes) },
};

GJS_MODEL drylagoon_sikake_01_texture_ginja_model = {
#include "assets/stg30D/shared_family_f004_models_ginja_models_copy_1.inc"
    shared_family_f004_models_ginja_models_copy_1_fields_0(drylagoon_sikake_01_texture_vertex_arrays, NULL, drylagoon_sikake_01_texture_mesh_sets, NULL)
};

GJS_OBJECT drylagoon_sikake_01_texture_ginja_object = {
#include "assets/stg30D/family_f004_models_ginja_objects_copy_1.inc"
    family_f004_models_ginja_objects_copy_1_fields_0(&drylagoon_sikake_01_texture_ginja_model, NULL, NULL)
};

NJS_POINT3 drylagoon_sikake_01_texture_points_2[6] = {
ASSET_shared_family_f004_models_points_copy_2
};

NJS_VECTOR final_rush_launcher_with_collision_presets_vectors_2[6] = {
ASSET_lbl_30_data_F6534
};

NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_2[8] = {
ASSET_shared_family_f004_models_texcoords_copy_2
};

GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_2[4] = {
#include "assets/stg30D/family_f004_models_vertex_arrays_copy_2.inc"
    { family_f004_models_vertex_arrays_copy_2_fields_0(drylagoon_sikake_01_texture_points_2) },
    { family_f004_models_vertex_arrays_copy_2_fields_1(final_rush_launcher_with_collision_presets_vectors_2) },
    { family_f004_models_vertex_arrays_copy_2_fields_2(drylagoon_sikake_01_texture_texture_coordinates_2) },
    { family_f004_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL final_rush_launcher_with_collision_presets_materials_2[10] = {
ASSET_lbl_30_data_F65DC
};

Uint8 drylagoon_sikake_01_texture_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_7
};

GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_2[1] = {
#include "assets/stg30D/shared_family_f004_models_mesh_sets_copy_2.inc"
    { shared_family_f004_models_mesh_sets_copy_2_fields_0(final_rush_launcher_with_collision_presets_materials_2, drylagoon_sikake_01_texture_bytes_2) },
};

GJS_MODEL drylagoon_sikake_01_texture_ginja_model_2 = {
#include "assets/stg30D/shared_family_f004_models_ginja_models_copy_2.inc"
    shared_family_f004_models_ginja_models_copy_2_fields_0(drylagoon_sikake_01_texture_vertex_arrays_2, NULL, drylagoon_sikake_01_texture_mesh_sets_2, NULL)
};

GJS_OBJECT dry_lagoon_family_object_01_child = {
#include "assets/stg30D/family_f004_models_ginja_objects_copy_2.inc"
    family_f004_models_ginja_objects_copy_2_fields_0(&drylagoon_sikake_01_texture_ginja_model_2, NULL, &drylagoon_sikake_01_texture_ginja_object)
};

NJS_POINT3 drylagoon_sikake_01_texture_points_3[36] = {
ASSET_shared_family_f004_models_points_copy_3
};

NJS_VECTOR drylagoon_sikake_01_texture_vectors[36] = {
ASSET_shared_family_f004_models_vectors_copy_3
};

NJS_TEX drylagoon_sikake_01_texture_texture_coordinates_3[112] = {
ASSET_shared_family_f004_models_texcoords_copy_3
};

GJS_ARRAY drylagoon_sikake_01_texture_vertex_arrays_3[4] = {
#include "assets/stg30D/family_f004_models_vertex_arrays_copy_3.inc"
    { family_f004_models_vertex_arrays_copy_3_fields_0(drylagoon_sikake_01_texture_points_3) },
    { family_f004_models_vertex_arrays_copy_3_fields_1(drylagoon_sikake_01_texture_vectors) },
    { family_f004_models_vertex_arrays_copy_3_fields_2(drylagoon_sikake_01_texture_texture_coordinates_3) },
    { family_f004_models_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL drylagoon_sikake_01_texture_materials[10] = {
ASSET_shared_family_f004_models_ginja_materials_copy_3
};

GJS_MATERIAL drylagoon_sikake_01_texture_materials_2[1] = {
ASSET_shared_family_f004_models_ginja_materials_copy_4
};

GJS_MATERIAL drylagoon_sikake_01_texture_materials_3[1] = {
ASSET_shared_family_f004_models_ginja_materials_copy_5
};

Uint8 drylagoon_sikake_01_texture_bytes_3[256] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_8
};

Uint8 drylagoon_sikake_01_texture_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_9
};

Uint8 drylagoon_sikake_01_texture_bytes_5[192] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_10
};

GJS_MESHSET drylagoon_sikake_01_texture_mesh_sets_3[3] = {
#include "assets/stg30D/shared_family_f004_models_mesh_sets_copy_3.inc"
    { shared_family_f004_models_mesh_sets_copy_3_fields_0(drylagoon_sikake_01_texture_materials, drylagoon_sikake_01_texture_bytes_3) },
    { shared_family_f004_models_mesh_sets_copy_3_fields_1(drylagoon_sikake_01_texture_materials_2, drylagoon_sikake_01_texture_bytes_4) },
    { shared_family_f004_models_mesh_sets_copy_3_fields_2(drylagoon_sikake_01_texture_materials_3, drylagoon_sikake_01_texture_bytes_5) },
};

GJS_MODEL dry_lagoon_family_object_01_model = {
#include "assets/stg30D/shared_family_f004_models_ginja_models_copy_3.inc"
    shared_family_f004_models_ginja_models_copy_3_fields_0(drylagoon_sikake_01_texture_vertex_arrays_3, NULL, drylagoon_sikake_01_texture_mesh_sets_3, NULL)
};

