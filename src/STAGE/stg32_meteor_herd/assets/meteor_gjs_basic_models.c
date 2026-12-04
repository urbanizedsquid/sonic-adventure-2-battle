#include "assets/stg32D/meteor_gjs_basic_models.inc"

/* Scenery textures and models. */
#include "OBJECT/chunk_geometry.h"
#include <common/model_render_info.h>
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)

extern char meteor_herd_meteor_gjs_basic_models_meteo128_11_name[12];
extern char meteor_herd_meteor_gjs_basic_models_meteo128_5_name[11];
extern char meteor_herd_meteor_gjs_basic_models_meteo64_2_name[10];
extern char meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_01[14];
extern char meteor_herd_meteor_gjs_basic_models_miu128_meh006_name[14];
extern char meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_01[14];
extern NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_01_texture_names[6];
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_01;
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_01[4];
extern Uint32 meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_colors_01[4];
extern GJS_ARRAY meteor_herd_meteor_gjs_basic_models_01_vertex_arrays[3];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_01[7];
extern Uint8 meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_meteor_gjs_basic_models_01_model;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_01;
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_02[32];
extern Uint32 meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_colors_01[32];
extern NJS_TEX meteor_herd_meteor_gjs_basic_models_uvs_01[48];
extern GJS_ARRAY meteor_herd_meteor_gjs_basic_models_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_02[10];
extern Uint8 meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets[1];
extern GJS_MODEL meteor_herd_meteor_gjs_basic_models_02_model;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_02;
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_03[56];
extern Uint32 meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_colors_01[56];
extern NJS_TEX meteor_herd_meteor_gjs_basic_models_uvs_02[76];
extern GJS_ARRAY meteor_herd_meteor_gjs_basic_models_03_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_03[10];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_04[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_05[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_06[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_07[1];
extern Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list[32];
extern Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_01[32];
extern Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_03[224];
extern Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_04[32];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets[5];
extern GJS_MODEL meteor_herd_meteor_gjs_basic_models_03_model;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_03;
extern NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_04_materials[1];
extern Sint16 meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_04_positions[4];
extern NJS_VECTOR meteor_herd_meteor_gjs_basic_models_04_normals[4];
extern NJS_MODEL meteor_herd_meteor_gjs_basic_models_04_model;
extern NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_04;
extern NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_02_texture_names[4];
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_02;
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_04[79];
extern Uint32 meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_colors_01[79];
extern NJS_TEX meteor_herd_meteor_gjs_basic_models_uvs_03[103];
extern GJS_ARRAY meteor_herd_meteor_gjs_basic_models_05_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_08[10];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_09[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_10[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_11[1];
extern Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list[96];
extern Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_01[96];
extern Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_02[64];
extern Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_03[256];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets[4];
extern GJS_MODEL meteor_herd_meteor_gjs_basic_models_05_model;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_05;
extern NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_06_materials[1];
extern Sint16 meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_06_positions[14];
extern NJS_VECTOR meteor_herd_meteor_gjs_basic_models_06_normals[14];
extern NJS_MODEL meteor_herd_meteor_gjs_basic_models_06_model;
extern NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_06;

char meteor_herd_meteor_gjs_basic_models_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char meteor_herd_meteor_gjs_basic_models_meteo128_5_name[11] __attribute__((aligned(4))) = "meteo128_5";

char meteor_herd_meteor_gjs_basic_models_meteo64_2_name[10] __attribute__((aligned(4))) = "meteo64_2";

char meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_01[14] __attribute__((aligned(4))) = "miu128_meh004";

char meteor_herd_meteor_gjs_basic_models_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_01[14] __attribute__((aligned(4))) = "miu128_meh008";

NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_01_texture_names[6] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_01_texture_names.inc"
    { meteor_herd_meteor_gjs_basic_models_01_texture_names_fields_0(meteor_herd_meteor_gjs_basic_models_meteo128_11_name) },
    { meteor_herd_meteor_gjs_basic_models_01_texture_names_fields_1(meteor_herd_meteor_gjs_basic_models_meteo128_5_name) },
    { meteor_herd_meteor_gjs_basic_models_01_texture_names_fields_2(meteor_herd_meteor_gjs_basic_models_meteo64_2_name) },
    { meteor_herd_meteor_gjs_basic_models_01_texture_names_fields_3(meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_01) },
    { meteor_herd_meteor_gjs_basic_models_01_texture_names_fields_4(meteor_herd_meteor_gjs_basic_models_miu128_meh006_name) },
    { meteor_herd_meteor_gjs_basic_models_01_texture_names_fields_5(meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_01) },
};

NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_texture_list_01.inc"
    meteor_herd_meteor_gjs_basic_models_texture_list_01_fields_0(meteor_herd_meteor_gjs_basic_models_01_texture_names)
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_01[4] = {
ASSET_meteor_herd_meteor_gjs_basic_models_positions_01
};

Uint32 meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_colors_01[4] = {
ASSET_meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_colors_01
};

GJS_ARRAY meteor_herd_meteor_gjs_basic_models_01_vertex_arrays[3] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_01_vertex_arrays.inc"
    { meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_fields_0(meteor_herd_meteor_gjs_basic_models_positions_01) },
    { meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_fields_1(meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_colors_01) },
    { meteor_herd_meteor_gjs_basic_models_01_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_01[7] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_01
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets_display_list
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor/herd_meteor_gjs_basic_models_01_transparent_mesh_sets.inc"
    { herd_meteor_gjs_basic_models_01_transparent_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_materials_01, meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL meteor_herd_meteor_gjs_basic_models_01_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_01_model.inc"
    meteor_herd_meteor_gjs_basic_models_01_model_fields_0(meteor_herd_meteor_gjs_basic_models_01_vertex_arrays, NULL, NULL, meteor_herd_meteor_gjs_basic_models_01_transparent_mesh_sets)
};

GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_01 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_01.inc"
    meteor_herd_meteor_gjs_basic_models_object_01_fields_0(&meteor_herd_meteor_gjs_basic_models_01_model, NULL, NULL)
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_02[32] = {
ASSET_meteor_herd_meteor_gjs_basic_models_positions_02
};

Uint32 meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_colors_01[32] = {
ASSET_meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_colors_01
};

NJS_TEX meteor_herd_meteor_gjs_basic_models_uvs_01[48] = {
ASSET_meteor_herd_meteor_gjs_basic_models_uvs_01
};

GJS_ARRAY meteor_herd_meteor_gjs_basic_models_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_02_vertex_arrays.inc"
    { meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_fields_0(meteor_herd_meteor_gjs_basic_models_positions_02) },
    { meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_fields_1(meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_colors_01) },
    { meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_fields_2(meteor_herd_meteor_gjs_basic_models_uvs_01) },
    { meteor_herd_meteor_gjs_basic_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_02[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets_display_list
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_materials_02, meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL meteor_herd_meteor_gjs_basic_models_02_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_02_model.inc"
    meteor_herd_meteor_gjs_basic_models_02_model_fields_0(meteor_herd_meteor_gjs_basic_models_02_vertex_arrays, NULL, meteor_herd_meteor_gjs_basic_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_02 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_02.inc"
    meteor_herd_meteor_gjs_basic_models_object_02_fields_0(&meteor_herd_meteor_gjs_basic_models_02_model, NULL, &meteor_herd_meteor_gjs_basic_models_object_01)
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_03[56] = {
ASSET_meteor_herd_meteor_gjs_basic_models_positions_03
};

Uint32 meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_colors_01[56] = {
ASSET_meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_colors_01
};

NJS_TEX meteor_herd_meteor_gjs_basic_models_uvs_02[76] = {
ASSET_meteor_herd_meteor_gjs_basic_models_uvs_02
};

GJS_ARRAY meteor_herd_meteor_gjs_basic_models_03_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_03_vertex_arrays.inc"
    { meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_fields_0(meteor_herd_meteor_gjs_basic_models_positions_03) },
    { meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_fields_1(meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_colors_01) },
    { meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_fields_2(meteor_herd_meteor_gjs_basic_models_uvs_02) },
    { meteor_herd_meteor_gjs_basic_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_03[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_03
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_04[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_04
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_05[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_05
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_06[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_06
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_07[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_07
};

Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list
};

Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_01
};

Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_02
};

Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_03[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_03
};

Uint8 meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_04
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets[5] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_materials_03, meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list) },
    { meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_fields_1(meteor_herd_meteor_gjs_basic_models_materials_04, meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_01) },
    { meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_fields_2(meteor_herd_meteor_gjs_basic_models_materials_05, meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_02) },
    { meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_fields_3(meteor_herd_meteor_gjs_basic_models_materials_06, meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_03) },
    { meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_fields_4(meteor_herd_meteor_gjs_basic_models_materials_07, meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL meteor_herd_meteor_gjs_basic_models_03_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_03_model.inc"
    meteor_herd_meteor_gjs_basic_models_03_model_fields_0(meteor_herd_meteor_gjs_basic_models_03_vertex_arrays, NULL, meteor_herd_meteor_gjs_basic_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_03 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_03.inc"
    meteor_herd_meteor_gjs_basic_models_object_03_fields_0(&meteor_herd_meteor_gjs_basic_models_03_model, &meteor_herd_meteor_gjs_basic_models_object_02, NULL)
};

NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_04_materials[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_04_materials
};

Sint16 meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets_polygon_indices[6] = {
ASSET_meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_04_positions[4] = {
ASSET_meteor_herd_meteor_gjs_basic_models_04_positions
};

NJS_VECTOR meteor_herd_meteor_gjs_basic_models_04_normals[4] = {
ASSET_meteor_herd_meteor_gjs_basic_models_04_normals
};

NJS_MODEL meteor_herd_meteor_gjs_basic_models_04_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_04_model.inc"
    meteor_herd_meteor_gjs_basic_models_04_model_fields_0(meteor_herd_meteor_gjs_basic_models_04_positions, meteor_herd_meteor_gjs_basic_models_04_normals, (NJS_MESHSET*)&meteor_herd_meteor_gjs_basic_models_04_model_mesh_sets, meteor_herd_meteor_gjs_basic_models_04_materials)
};

NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_04 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_04.inc"
    meteor_herd_meteor_gjs_basic_models_object_04_fields_0(&meteor_herd_meteor_gjs_basic_models_04_model, NULL, NULL)
};

NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_02_texture_names[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_02_texture_names.inc"
    { meteor_herd_meteor_gjs_basic_models_02_texture_names_fields_0(meteor_herd_meteor_gjs_basic_models_meteo128_11_name) },
    { meteor_herd_meteor_gjs_basic_models_02_texture_names_fields_1(meteor_herd_meteor_gjs_basic_models_meteo64_2_name) },
    { meteor_herd_meteor_gjs_basic_models_02_texture_names_fields_2(meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_01) },
    { meteor_herd_meteor_gjs_basic_models_02_texture_names_fields_3(meteor_herd_meteor_gjs_basic_models_miu128_meh006_name) },
};

NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_texture_list_02.inc"
    meteor_herd_meteor_gjs_basic_models_texture_list_02_fields_0(meteor_herd_meteor_gjs_basic_models_02_texture_names)
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_positions_04[79] = {
ASSET_meteor_herd_meteor_gjs_basic_models_positions_04
};

Uint32 meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_colors_01[79] = {
ASSET_meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_colors_01
};

NJS_TEX meteor_herd_meteor_gjs_basic_models_uvs_03[103] = {
ASSET_meteor_herd_meteor_gjs_basic_models_uvs_03
};

GJS_ARRAY meteor_herd_meteor_gjs_basic_models_05_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_05_vertex_arrays.inc"
    { meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_fields_0(meteor_herd_meteor_gjs_basic_models_positions_04) },
    { meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_fields_1(meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_colors_01) },
    { meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_fields_2(meteor_herd_meteor_gjs_basic_models_uvs_03) },
    { meteor_herd_meteor_gjs_basic_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_08[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_08
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_09[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_09
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_10[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_10
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_materials_11[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_materials_11
};

Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list
};

Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_01
};

Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_02
};

Uint8 meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_03[256] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_03
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_materials_08, meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list) },
    { meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_fields_1(meteor_herd_meteor_gjs_basic_models_materials_09, meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_01) },
    { meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_fields_2(meteor_herd_meteor_gjs_basic_models_materials_10, meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_02) },
    { meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_fields_3(meteor_herd_meteor_gjs_basic_models_materials_11, meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL meteor_herd_meteor_gjs_basic_models_05_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_05_model.inc"
    meteor_herd_meteor_gjs_basic_models_05_model_fields_0(meteor_herd_meteor_gjs_basic_models_05_vertex_arrays, NULL, meteor_herd_meteor_gjs_basic_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_05 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_05.inc"
    meteor_herd_meteor_gjs_basic_models_object_05_fields_0(&meteor_herd_meteor_gjs_basic_models_05_model, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_06_materials[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_06_materials
};

Sint16 meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets_polygon_indices[28] = {
ASSET_meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_06_positions[14] = {
ASSET_meteor_herd_meteor_gjs_basic_models_06_positions
};

NJS_VECTOR meteor_herd_meteor_gjs_basic_models_06_normals[14] = {
ASSET_meteor_herd_meteor_gjs_basic_models_06_normals
};

NJS_MODEL meteor_herd_meteor_gjs_basic_models_06_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_06_model.inc"
    meteor_herd_meteor_gjs_basic_models_06_model_fields_0(meteor_herd_meteor_gjs_basic_models_06_positions, meteor_herd_meteor_gjs_basic_models_06_normals, (NJS_MESHSET*)&meteor_herd_meteor_gjs_basic_models_06_model_mesh_sets, meteor_herd_meteor_gjs_basic_models_06_materials)
};

NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_06 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_06.inc"
    meteor_herd_meteor_gjs_basic_models_object_06_fields_0(&meteor_herd_meteor_gjs_basic_models_06_model, NULL, NULL)
};

#undef GX_PRIMITIVE
#undef GX_INDEX11
#undef GX_INDEX111

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *meteor_herd_meteor_gjs_basic_models_texture_list_table_01[3] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_texture_list_table_01.inc"
    meteor_herd_meteor_gjs_basic_models_texture_list_table_01_fields_0(&meteor_herd_meteor_gjs_basic_models_texture_list_01, &meteor_herd_meteor_gjs_basic_models_texture_list_02),
};

CCL_INFO meteor_herd_meteor_gjs_basic_models_collision_shapes[1] = {
    { 0, 3, 112, 0, 0, { 0.0f, 40.0f, 0.0f }, 30.0f, 40.0f, 5.0f, 0.0f, 0, 0, 0 },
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

extern char meteor_herd_meteor_gjs_basic_models_meteo128_10_name[12];
extern char meteor_herd_meteor_gjs_basic_models_meteo256_1_name[11];
extern char meteor_herd_meteor_gjs_basic_models_meteo64_3_name[10];
extern char meteor_herd_meteor_gjs_basic_models_miu128_fr002_name[13];
extern char meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_02[14];
extern char meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_02[14];
extern char meteor_herd_meteor_gjs_basic_models_miu256_meh001_name[14];
extern NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_03_texture_names[7];
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_03;
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_01[150];
extern Uint32 meteor_herd_meteor_gjs_basic_models_unsigned_words_01[150];
extern NJS_TEX meteor_herd_meteor_gjs_basic_models_texcoords_01[266];
extern GJS_ARRAY meteor_herd_meteor_gjs_basic_models_07_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_02[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_04[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_05[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_06[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_07[2];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_01[96];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_02[352];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_03[64];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_04[64];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_05[224];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_06[96];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_07[352];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets[7];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_08[10];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_08[64];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_07_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_meteor_gjs_basic_models_07_model;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_07;
extern NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ninja_materials_01[1];
extern Sint16 meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets_polygon_indices[52];
extern NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_02[28];
extern NJS_VECTOR meteor_herd_meteor_gjs_basic_models_vectors_01[28];
extern NJS_MODEL meteor_herd_meteor_gjs_basic_models_08_model;
extern NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_08;
extern NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ninja_materials_02[1];
extern Sint16 meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets_polygon_indices[72];
extern NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_03[34];
extern NJS_VECTOR meteor_herd_meteor_gjs_basic_models_vectors_02[34];
extern NJS_MODEL meteor_herd_meteor_gjs_basic_models_09_model;
extern NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_09;
extern NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_04_texture_names[7];
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_04;
extern NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_04[148];
extern Uint32 meteor_herd_meteor_gjs_basic_models_unsigned_words_02[148];
extern NJS_TEX meteor_herd_meteor_gjs_basic_models_texcoords_02[268];
extern GJS_ARRAY meteor_herd_meteor_gjs_basic_models_10_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_09[10];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_10[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_11[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_12[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_13[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_14[1];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_15[2];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_09[96];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_10[352];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_11[64];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_12[64];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_13[224];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_14[128];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_15[352];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets[7];
extern GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_16[10];
extern Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_16[64];
extern GJS_MESHSET meteor_herd_meteor_gjs_basic_models_10_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_meteor_gjs_basic_models_10_model;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_10;

char meteor_herd_meteor_gjs_basic_models_meteo128_10_name[12] __attribute__((aligned(32))) = "meteo128_10";

char meteor_herd_meteor_gjs_basic_models_meteo256_1_name[11] __attribute__((aligned(4))) = "meteo256_1";

char meteor_herd_meteor_gjs_basic_models_meteo64_3_name[10] __attribute__((aligned(4))) = "meteo64_3";

char meteor_herd_meteor_gjs_basic_models_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_02[14] __attribute__((aligned(4))) = "miu128_meh004";

char meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_02[14] __attribute__((aligned(4))) = "miu128_meh008";

char meteor_herd_meteor_gjs_basic_models_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_03_texture_names[7] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_03_texture_names.inc"
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_0(meteor_herd_meteor_gjs_basic_models_meteo128_10_name) },
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_1(meteor_herd_meteor_gjs_basic_models_meteo256_1_name) },
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_2(meteor_herd_meteor_gjs_basic_models_meteo64_3_name) },
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_3(meteor_herd_meteor_gjs_basic_models_miu128_fr002_name) },
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_4(meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_02) },
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_5(meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_02) },
    { meteor_herd_meteor_gjs_basic_models_03_texture_names_fields_6(meteor_herd_meteor_gjs_basic_models_miu256_meh001_name) },
};

NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_texture_list_03.inc"
    meteor_herd_meteor_gjs_basic_models_texture_list_03_fields_0(meteor_herd_meteor_gjs_basic_models_03_texture_names)
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_01[150] = {
ASSET_meteor_herd_meteor_gjs_basic_models_points_01
};

Uint32 meteor_herd_meteor_gjs_basic_models_unsigned_words_01[150] = {
ASSET_meteor_herd_meteor_gjs_basic_models_unsigned_words_01
};

NJS_TEX meteor_herd_meteor_gjs_basic_models_texcoords_01[266] = {
ASSET_meteor_herd_meteor_gjs_basic_models_texcoords_01
};

GJS_ARRAY meteor_herd_meteor_gjs_basic_models_07_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_07_vertex_arrays.inc"
    { meteor_herd_meteor_gjs_basic_models_07_vertex_arrays_fields_0(meteor_herd_meteor_gjs_basic_models_points_01) },
    { meteor_herd_meteor_gjs_basic_models_07_vertex_arrays_fields_1(meteor_herd_meteor_gjs_basic_models_unsigned_words_01) },
    { meteor_herd_meteor_gjs_basic_models_07_vertex_arrays_fields_2(meteor_herd_meteor_gjs_basic_models_texcoords_01) },
    { meteor_herd_meteor_gjs_basic_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_01[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_02[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_02
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_03[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_03
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_04[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_04
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_05[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_05
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_06[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_06
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_07[2] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_07
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_01
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_02[352] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_02
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_03
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_04
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_05[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_05
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_06
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_07[352] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_07
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets[7] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_ginja_materials_01, meteor_herd_meteor_gjs_basic_models_byte_stream_01) },
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_1(meteor_herd_meteor_gjs_basic_models_ginja_materials_02, meteor_herd_meteor_gjs_basic_models_byte_stream_02) },
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_2(meteor_herd_meteor_gjs_basic_models_ginja_materials_03, meteor_herd_meteor_gjs_basic_models_byte_stream_03) },
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_3(meteor_herd_meteor_gjs_basic_models_ginja_materials_04, meteor_herd_meteor_gjs_basic_models_byte_stream_04) },
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_4(meteor_herd_meteor_gjs_basic_models_ginja_materials_05, meteor_herd_meteor_gjs_basic_models_byte_stream_05) },
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_5(meteor_herd_meteor_gjs_basic_models_ginja_materials_06, meteor_herd_meteor_gjs_basic_models_byte_stream_06) },
    { meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets_fields_6(meteor_herd_meteor_gjs_basic_models_ginja_materials_07, meteor_herd_meteor_gjs_basic_models_byte_stream_07) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_08[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_08
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_08[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_08
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_07_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor/herd_meteor_gjs_basic_models_07_transparent_mesh_sets.inc"
    { herd_meteor_gjs_basic_models_07_transparent_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_ginja_materials_08, meteor_herd_meteor_gjs_basic_models_byte_stream_08) },
};

GJS_MODEL meteor_herd_meteor_gjs_basic_models_07_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_07_model.inc"
    meteor_herd_meteor_gjs_basic_models_07_model_fields_0(meteor_herd_meteor_gjs_basic_models_07_vertex_arrays, NULL, meteor_herd_meteor_gjs_basic_models_07_opaque_mesh_sets, meteor_herd_meteor_gjs_basic_models_07_transparent_mesh_sets)
};

GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_07 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_07.inc"
    meteor_herd_meteor_gjs_basic_models_object_07_fields_0(&meteor_herd_meteor_gjs_basic_models_07_model, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ninja_materials_01[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ninja_materials_01
};

Sint16 meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets_polygon_indices[52] = {
ASSET_meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_02[28] = {
ASSET_meteor_herd_meteor_gjs_basic_models_points_02
};

NJS_VECTOR meteor_herd_meteor_gjs_basic_models_vectors_01[28] = {
ASSET_meteor_herd_meteor_gjs_basic_models_vectors_01
};

NJS_MODEL meteor_herd_meteor_gjs_basic_models_08_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_08_model.inc"
    meteor_herd_meteor_gjs_basic_models_08_model_fields_0(meteor_herd_meteor_gjs_basic_models_points_02, meteor_herd_meteor_gjs_basic_models_vectors_01, (NJS_MESHSET*)&meteor_herd_meteor_gjs_basic_models_08_model_mesh_sets, meteor_herd_meteor_gjs_basic_models_ninja_materials_01)
};

NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_08 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_08.inc"
    meteor_herd_meteor_gjs_basic_models_object_08_fields_0(&meteor_herd_meteor_gjs_basic_models_08_model, NULL, NULL)
};

NJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ninja_materials_02[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ninja_materials_02
};

Sint16 meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets_polygon_indices[72] = {
ASSET_meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_03[34] = {
ASSET_meteor_herd_meteor_gjs_basic_models_points_03
};

NJS_VECTOR meteor_herd_meteor_gjs_basic_models_vectors_02[34] = {
ASSET_meteor_herd_meteor_gjs_basic_models_vectors_02
};

NJS_MODEL meteor_herd_meteor_gjs_basic_models_09_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_09_model.inc"
    meteor_herd_meteor_gjs_basic_models_09_model_fields_0(meteor_herd_meteor_gjs_basic_models_points_03, meteor_herd_meteor_gjs_basic_models_vectors_02, (NJS_MESHSET*)&meteor_herd_meteor_gjs_basic_models_09_model_mesh_sets, meteor_herd_meteor_gjs_basic_models_ninja_materials_02)
};

NJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_09 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_09.inc"
    meteor_herd_meteor_gjs_basic_models_object_09_fields_0(&meteor_herd_meteor_gjs_basic_models_09_model, NULL, NULL)
};

NJS_TEXNAME meteor_herd_meteor_gjs_basic_models_04_texture_names[7] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_04_texture_names.inc"
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_0(meteor_herd_meteor_gjs_basic_models_meteo128_10_name) },
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_1(meteor_herd_meteor_gjs_basic_models_meteo256_1_name) },
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_2(meteor_herd_meteor_gjs_basic_models_meteo64_3_name) },
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_3(meteor_herd_meteor_gjs_basic_models_miu128_fr002_name) },
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_4(meteor_herd_meteor_gjs_basic_models_miu128_meh004_texture_name_02) },
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_5(meteor_herd_meteor_gjs_basic_models_miu128_meh008_texture_name_02) },
    { meteor_herd_meteor_gjs_basic_models_04_texture_names_fields_6(meteor_herd_meteor_gjs_basic_models_miu256_meh001_name) },
};

NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_04 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_texture_list_04.inc"
    meteor_herd_meteor_gjs_basic_models_texture_list_04_fields_0(meteor_herd_meteor_gjs_basic_models_04_texture_names)
};

NJS_POINT3 meteor_herd_meteor_gjs_basic_models_points_04[148] = {
ASSET_meteor_herd_meteor_gjs_basic_models_points_04
};

Uint32 meteor_herd_meteor_gjs_basic_models_unsigned_words_02[148] = {
ASSET_meteor_herd_meteor_gjs_basic_models_unsigned_words_02
};

NJS_TEX meteor_herd_meteor_gjs_basic_models_texcoords_02[268] = {
ASSET_meteor_herd_meteor_gjs_basic_models_texcoords_02
};

GJS_ARRAY meteor_herd_meteor_gjs_basic_models_10_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_10_vertex_arrays.inc"
    { meteor_herd_meteor_gjs_basic_models_10_vertex_arrays_fields_0(meteor_herd_meteor_gjs_basic_models_points_04) },
    { meteor_herd_meteor_gjs_basic_models_10_vertex_arrays_fields_1(meteor_herd_meteor_gjs_basic_models_unsigned_words_02) },
    { meteor_herd_meteor_gjs_basic_models_10_vertex_arrays_fields_2(meteor_herd_meteor_gjs_basic_models_texcoords_02) },
    { meteor_herd_meteor_gjs_basic_models_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_09[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_09
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_10[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_10
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_11[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_11
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_12[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_12
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_13[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_13
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_14[1] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_14
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_15[2] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_15
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_09[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_09
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_10[352] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_10
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_11[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_11
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_12
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_13[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_13
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_14[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_14
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_15[352] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_15
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets[7] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets.inc"
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_ginja_materials_09, meteor_herd_meteor_gjs_basic_models_byte_stream_09) },
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_1(meteor_herd_meteor_gjs_basic_models_ginja_materials_10, meteor_herd_meteor_gjs_basic_models_byte_stream_10) },
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_2(meteor_herd_meteor_gjs_basic_models_ginja_materials_11, meteor_herd_meteor_gjs_basic_models_byte_stream_11) },
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_3(meteor_herd_meteor_gjs_basic_models_ginja_materials_12, meteor_herd_meteor_gjs_basic_models_byte_stream_12) },
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_4(meteor_herd_meteor_gjs_basic_models_ginja_materials_13, meteor_herd_meteor_gjs_basic_models_byte_stream_13) },
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_5(meteor_herd_meteor_gjs_basic_models_ginja_materials_14, meteor_herd_meteor_gjs_basic_models_byte_stream_14) },
    { meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets_fields_6(meteor_herd_meteor_gjs_basic_models_ginja_materials_15, meteor_herd_meteor_gjs_basic_models_byte_stream_15) },
};

GJS_MATERIAL meteor_herd_meteor_gjs_basic_models_ginja_materials_16[10] = {
ASSET_meteor_herd_meteor_gjs_basic_models_ginja_materials_16
};

Uint8 meteor_herd_meteor_gjs_basic_models_byte_stream_16[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_meteor_gjs_basic_models_byte_stream_16
};

GJS_MESHSET meteor_herd_meteor_gjs_basic_models_10_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor/herd_meteor_gjs_basic_models_10_transparent_mesh_sets.inc"
    { herd_meteor_gjs_basic_models_10_transparent_mesh_sets_fields_0(meteor_herd_meteor_gjs_basic_models_ginja_materials_16, meteor_herd_meteor_gjs_basic_models_byte_stream_16) },
};

GJS_MODEL meteor_herd_meteor_gjs_basic_models_10_model = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_10_model.inc"
    meteor_herd_meteor_gjs_basic_models_10_model_fields_0(meteor_herd_meteor_gjs_basic_models_10_vertex_arrays, NULL, meteor_herd_meteor_gjs_basic_models_10_opaque_mesh_sets, meteor_herd_meteor_gjs_basic_models_10_transparent_mesh_sets)
};

GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_10 = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_object_10.inc"
    meteor_herd_meteor_gjs_basic_models_object_10_fields_0(&meteor_herd_meteor_gjs_basic_models_10_model, NULL, NULL)
};

extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_04;

NJS_TEXLIST *meteor_herd_meteor_gjs_basic_models_texture_list_table_02[3] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_texture_list_table_02.inc"
    meteor_herd_meteor_gjs_basic_models_texture_list_table_02_fields_0(&meteor_herd_meteor_gjs_basic_models_texture_list_03, &meteor_herd_meteor_gjs_basic_models_texture_list_04),
};
ModelRenderInfo meteor_herd_meteor_gjs_basic_models_render_info_values[2] = {
#include "assets/stg32D/meteor_herd_meteor_gjs_basic_models_render_info_values.inc"
    { meteor_herd_meteor_gjs_basic_models_render_info_values_fields_0(&meteor_herd_meteor_gjs_basic_models_texture_list_03, NULL) },
    { meteor_herd_meteor_gjs_basic_models_render_info_values_fields_1(&meteor_herd_meteor_gjs_basic_models_texture_list_04, NULL) },
};
