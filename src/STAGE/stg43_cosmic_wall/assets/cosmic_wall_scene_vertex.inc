#include "assets/stg43D/cosmic_wall_scene_vertex.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

/* Cosmic Wall meteor textures, GX draw models and Basic collision mesh. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char cosmic_wall_meteo128_13_texture_name[12];
extern char cosmic_wall_miu32_cw001_name[12];
extern char cosmic_wall_miu64_cw004_name[12];
extern char cosmic_wall_scene_03_miu64_cw005_texture_name[12];
extern NJS_TEXNAME cosmic_wall_scene_03_texture_names[4];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_03;
extern char cosmic_wall_miu32_cw002_name[12];
extern char cosmic_wall_miu64_cw006_name[12];
extern NJS_TEXNAME cosmic_wall_scene_04_texture_names[4];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_04;
extern NJS_POINT3 cosmic_wall_scene_10_vertex_arrays_positions[6];
extern Uint32 cosmic_wall_scene_10_vertex_arrays_colors_01[6];
extern NJS_TEX cosmic_wall_scene_uvs_06[6];
extern GJS_ARRAY cosmic_wall_scene_10_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_11[10];
extern Uint8 cosmic_wall_scene_10_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET cosmic_wall_scene_10_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_06_model;
extern GJS_OBJECT cosmic_wall_scene_object_06;
extern NJS_POINT3 cosmic_wall_scene_11_vertex_arrays_positions[100];
extern Uint32 cosmic_wall_scene_11_vertex_arrays_colors_01[100];
extern NJS_TEX cosmic_wall_scene_uvs_07[130];
extern GJS_ARRAY cosmic_wall_scene_11_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_12[10];
extern GJS_MATERIAL cosmic_wall_scene_materials_13[1];
extern GJS_MATERIAL cosmic_wall_scene_materials_14[1];
extern GJS_MATERIAL cosmic_wall_scene_materials_15[1];
extern Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list[288];
extern Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list_01[64];
extern Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list_02[128];
extern Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET cosmic_wall_scene_11_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_scene_07_model;
extern GJS_OBJECT cosmic_wall_scene_object_07;
extern NJS_MATERIAL cosmic_wall_scene_12_materials[1];
extern Sint16 cosmic_wall_scene_08_model_mesh_sets_polygon_indices[12];
extern NJS_MESHSET_GC24 cosmic_wall_scene_08_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_scene_08_model_positions[8];
extern NJS_VECTOR cosmic_wall_scene_08_model_normals[8];
extern NJS_MODEL cosmic_wall_scene_08_model;
extern NJS_OBJECT cosmic_wall_scene_object_08;

char cosmic_wall_meteo128_13_texture_name[12] __attribute__((aligned(4))) = "meteo128_13";

char cosmic_wall_miu32_cw001_name[12] __attribute__((aligned(4))) = "miu32_cw001";

char cosmic_wall_miu64_cw004_name[12] __attribute__((aligned(4))) = "miu64_cw004";

char cosmic_wall_scene_03_miu64_cw005_texture_name[12] __attribute__((aligned(4))) = "miu64_cw005";

NJS_TEXNAME cosmic_wall_scene_03_texture_names[4] = {
#include "assets/stg43D/cosmic_wall_scene_03_texture_names.inc"
    { cosmic_wall_scene_03_texture_names_fields_0(cosmic_wall_meteo128_13_texture_name) },
    { cosmic_wall_scene_03_texture_names_fields_1(cosmic_wall_miu32_cw001_name) },
    { cosmic_wall_scene_03_texture_names_fields_2(cosmic_wall_miu64_cw004_name) },
    { cosmic_wall_scene_03_texture_names_fields_3(cosmic_wall_scene_03_miu64_cw005_texture_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_03.inc"
    cosmic_wall_scene_texture_list_03_fields_0(cosmic_wall_scene_03_texture_names)
};

char cosmic_wall_miu32_cw002_name[12] __attribute__((aligned(4))) = "miu32_cw002";

char cosmic_wall_miu64_cw006_name[12] __attribute__((aligned(4))) = "miu64_cw006";

NJS_TEXNAME cosmic_wall_scene_04_texture_names[4] = {
#include "assets/stg43D/cosmic_wall_scene_04_texture_names.inc"
    { cosmic_wall_scene_04_texture_names_fields_0(cosmic_wall_meteo128_13_texture_name) },
    { cosmic_wall_scene_04_texture_names_fields_1(cosmic_wall_miu32_cw002_name) },
    { cosmic_wall_scene_04_texture_names_fields_2(cosmic_wall_miu64_cw004_name) },
    { cosmic_wall_scene_04_texture_names_fields_3(cosmic_wall_miu64_cw006_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_04 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_04.inc"
    cosmic_wall_scene_texture_list_04_fields_0(cosmic_wall_scene_04_texture_names)
};

NJS_POINT3 cosmic_wall_scene_10_vertex_arrays_positions[6] = {
ASSET_cosmic_wall_scene_10_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_10_vertex_arrays_colors_01[6] = {
ASSET_cosmic_wall_scene_10_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_06[6] = {
ASSET_cosmic_wall_scene_uvs_06
};

GJS_ARRAY cosmic_wall_scene_10_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_10_vertex_arrays.inc"
    { cosmic_wall_scene_10_vertex_arrays_fields_0(cosmic_wall_scene_10_vertex_arrays_positions) },
    { cosmic_wall_scene_10_vertex_arrays_fields_1(cosmic_wall_scene_10_vertex_arrays_colors_01) },
    { cosmic_wall_scene_10_vertex_arrays_fields_2(cosmic_wall_scene_uvs_06) },
    { cosmic_wall_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_11[10] = {
ASSET_cosmic_wall_scene_materials_11
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_scene_10_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_10_transparent_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_10_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_10_transparent_mesh_sets.inc"
    { cosmic_wall_scene_10_transparent_mesh_sets_fields_0(cosmic_wall_scene_materials_11, cosmic_wall_scene_10_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_06_model = {
#include "assets/stg43D/cosmic_wall_scene_06_model.inc"
    cosmic_wall_scene_06_model_fields_0(cosmic_wall_scene_10_vertex_arrays, NULL, NULL, cosmic_wall_scene_10_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_scene_object_06 = {
#include "assets/stg43D/cosmic_wall_scene_object_06.inc"
    cosmic_wall_scene_object_06_fields_0(&cosmic_wall_scene_06_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_scene_11_vertex_arrays_positions[100] = {
ASSET_cosmic_wall_scene_11_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_11_vertex_arrays_colors_01[100] = {
ASSET_cosmic_wall_scene_11_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_07[130] = {
ASSET_cosmic_wall_scene_uvs_07
};

GJS_ARRAY cosmic_wall_scene_11_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_11_vertex_arrays.inc"
    { cosmic_wall_scene_11_vertex_arrays_fields_0(cosmic_wall_scene_11_vertex_arrays_positions) },
    { cosmic_wall_scene_11_vertex_arrays_fields_1(cosmic_wall_scene_11_vertex_arrays_colors_01) },
    { cosmic_wall_scene_11_vertex_arrays_fields_2(cosmic_wall_scene_uvs_07) },
    { cosmic_wall_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_12[10] = {
ASSET_cosmic_wall_scene_materials_12
};

GJS_MATERIAL cosmic_wall_scene_materials_13[1] = {
ASSET_cosmic_wall_scene_materials_13
};

GJS_MATERIAL cosmic_wall_scene_materials_14[1] = {
ASSET_cosmic_wall_scene_materials_14
};

GJS_MATERIAL cosmic_wall_scene_materials_15[1] = {
ASSET_cosmic_wall_scene_materials_15
};

Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_11_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_11_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_11_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_scene_11_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_11_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_scene_11_opaque_mesh_sets[4] = {
#include "assets/stg43D/cosmic_wall_scene_11_opaque_mesh_sets.inc"
    { cosmic_wall_scene_11_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_12, cosmic_wall_scene_11_opaque_mesh_sets_display_list) },
    { cosmic_wall_scene_11_opaque_mesh_sets_fields_1(cosmic_wall_scene_materials_13, cosmic_wall_scene_11_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_scene_11_opaque_mesh_sets_fields_2(cosmic_wall_scene_materials_14, cosmic_wall_scene_11_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_scene_11_opaque_mesh_sets_fields_3(cosmic_wall_scene_materials_15, cosmic_wall_scene_11_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_scene_07_model = {
#include "assets/stg43D/cosmic_wall_scene_07_model.inc"
    cosmic_wall_scene_07_model_fields_0(cosmic_wall_scene_11_vertex_arrays, NULL, cosmic_wall_scene_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_scene_object_07 = {
#include "assets/stg43D/cosmic_wall_scene_object_07.inc"
    cosmic_wall_scene_object_07_fields_0(&cosmic_wall_scene_07_model, &cosmic_wall_scene_object_06, NULL)
};

NJS_MATERIAL cosmic_wall_scene_12_materials[1] = {
ASSET_cosmic_wall_scene_12_materials
};

Sint16 cosmic_wall_scene_08_model_mesh_sets_polygon_indices[12] = {
ASSET_cosmic_wall_scene_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_scene_08_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_08_model_mesh_sets.inc"
    { cosmic_wall_scene_08_model_mesh_sets_fields_0(cosmic_wall_scene_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_scene_08_model_positions[8] = {
ASSET_cosmic_wall_scene_08_model_positions
};

NJS_VECTOR cosmic_wall_scene_08_model_normals[8] = {
ASSET_cosmic_wall_scene_08_model_normals
};

NJS_MODEL cosmic_wall_scene_08_model = {
#include "assets/stg43D/cosmic_wall_scene_08_model.inc"
    cosmic_wall_scene_08_model_fields_0(cosmic_wall_scene_08_model_positions, cosmic_wall_scene_08_model_normals, (NJS_MESHSET*)&cosmic_wall_scene_08_model_mesh_sets, cosmic_wall_scene_12_materials)
};

NJS_OBJECT cosmic_wall_scene_object_08 = {
#include "assets/stg43D/cosmic_wall_scene_object_08.inc"
    cosmic_wall_scene_object_08_fields_0(&cosmic_wall_scene_08_model, NULL, NULL)
};

NJS_TEXLIST *cosmic_wall_scene_texture_list_table_02[3] = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_table_02.inc"
    cosmic_wall_scene_texture_list_table_02_fields_0(&cosmic_wall_scene_texture_list_03, &cosmic_wall_scene_texture_list_04),
};

s32 cosmicwall_o_gate_word_values[1] = {
ASSET_lbl_43_data_2A4CC
};
