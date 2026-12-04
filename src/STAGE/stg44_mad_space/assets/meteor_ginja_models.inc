#include "assets/stg44D/meteor_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char mad_space_meteor_ginja_models_meteo128_11_name[12];
extern char mad_space_meteor_ginja_models_meteo128_5_name[11];
extern char mad_space_meteor_ginja_models_miu128_mad002_name[14];
extern char mad_space_meteor_ginja_models_miu128_meh004_name[14];
extern char mad_space_meteor_ginja_models_miu64_mad002_name[13];
extern NJS_TEXNAME mad_space_meteor_ginja_models_texture_names[5];
extern NJS_TEXLIST mad_space_meteor_ginja_models_texture_list;
extern NJS_POINT3 mad_space_meteor_ginja_models_positions_01[4];
extern Uint32 mad_space_meteor_ginja_models_01_vertex_arrays_colors_01[4];
extern GJS_ARRAY mad_space_meteor_ginja_models_01_vertex_arrays[3];
extern GJS_MATERIAL mad_space_meteor_ginja_models_materials_01[7];
extern Uint8 mad_space_meteor_ginja_models_01_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mad_space_meteor_ginja_models_01_transparent_mesh_sets[1];
extern GJS_MODEL mad_space_meteor_ginja_models_01_model;
extern GJS_OBJECT mad_space_meteor_ginja_models_object_01;
extern NJS_POINT3 mad_space_meteor_ginja_models_positions_02[32];
extern Uint32 mad_space_meteor_ginja_models_02_vertex_arrays_colors_01[32];
extern NJS_TEX mad_space_meteor_ginja_models_uvs_01[48];
extern GJS_ARRAY mad_space_meteor_ginja_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_meteor_ginja_models_materials_02[10];
extern Uint8 mad_space_meteor_ginja_models_02_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET mad_space_meteor_ginja_models_02_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_meteor_ginja_models_02_model;
extern GJS_OBJECT mad_space_meteor_ginja_models_object_02;
extern NJS_POINT3 mad_space_meteor_ginja_models_positions_03[46];
extern Uint32 mad_space_meteor_ginja_models_03_vertex_arrays_colors_01[46];
extern NJS_TEX mad_space_meteor_ginja_models_uvs_02[52];
extern GJS_ARRAY mad_space_meteor_ginja_models_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_meteor_ginja_models_materials_03[10];
extern GJS_MATERIAL mad_space_meteor_ginja_models_materials_04[1];
extern GJS_MATERIAL mad_space_meteor_ginja_models_materials_05[1];
extern GJS_MATERIAL mad_space_meteor_ginja_models_materials_06[1];
extern Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list[32];
extern Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_01[32];
extern Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_03[160];
extern GJS_MESHSET mad_space_meteor_ginja_models_03_opaque_mesh_sets[4];
extern GJS_MODEL mad_space_meteor_ginja_models_03_model;
extern GJS_OBJECT mad_space_meteor_ginja_models_object_03;
extern NJS_MATERIAL mad_space_meteor_ginja_models_04_materials[1];
extern Sint16 mad_space_meteor_ginja_models_04_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 mad_space_meteor_ginja_models_04_model_mesh_sets[1];
extern NJS_POINT3 mad_space_meteor_ginja_models_04_positions[4];
extern NJS_VECTOR mad_space_meteor_ginja_models_04_normals[4];
extern NJS_MODEL mad_space_meteor_ginja_models_04_model;
extern NJS_OBJECT mad_space_meteor_ginja_models_object_04;

char mad_space_meteor_ginja_models_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char mad_space_meteor_ginja_models_meteo128_5_name[11] __attribute__((aligned(4))) = "meteo128_5";

char mad_space_meteor_ginja_models_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_meteor_ginja_models_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_meteor_ginja_models_miu64_mad002_name[13] __attribute__((aligned(4))) = "miu64_mad002";

NJS_TEXNAME mad_space_meteor_ginja_models_texture_names[5] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_texture_names.inc"
    { mad_space_meteor_ginja_models_texture_names_fields_0(mad_space_meteor_ginja_models_meteo128_11_name) },
    { mad_space_meteor_ginja_models_texture_names_fields_1(mad_space_meteor_ginja_models_meteo128_5_name) },
    { mad_space_meteor_ginja_models_texture_names_fields_2(mad_space_meteor_ginja_models_miu128_mad002_name) },
    { mad_space_meteor_ginja_models_texture_names_fields_3(mad_space_meteor_ginja_models_miu128_meh004_name) },
    { mad_space_meteor_ginja_models_texture_names_fields_4(mad_space_meteor_ginja_models_miu64_mad002_name) },
};

NJS_TEXLIST mad_space_meteor_ginja_models_texture_list = {
#include "assets/stg44D/mad_space_meteor_ginja_models_texture_list.inc"
    mad_space_meteor_ginja_models_texture_list_fields_0(mad_space_meteor_ginja_models_texture_names)
};

NJS_POINT3 mad_space_meteor_ginja_models_positions_01[4] = {
ASSET_mad_space_meteor_ginja_models_positions_01
};

Uint32 mad_space_meteor_ginja_models_01_vertex_arrays_colors_01[4] = {
ASSET_mad_space_meteor_ginja_models_01_vertex_arrays_colors_01
};

GJS_ARRAY mad_space_meteor_ginja_models_01_vertex_arrays[3] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_01_vertex_arrays.inc"
    { mad_space_meteor_ginja_models_01_vertex_arrays_fields_0(mad_space_meteor_ginja_models_positions_01) },
    { mad_space_meteor_ginja_models_01_vertex_arrays_fields_1(mad_space_meteor_ginja_models_01_vertex_arrays_colors_01) },
    { mad_space_meteor_ginja_models_01_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL mad_space_meteor_ginja_models_materials_01[7] = {
ASSET_mad_space_meteor_ginja_models_materials_01
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 mad_space_meteor_ginja_models_01_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_meteor_ginja_models_01_transparent_mesh_sets_display_list
};

GJS_MESHSET mad_space_meteor_ginja_models_01_transparent_mesh_sets[1] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_01_transparent_mesh_sets.inc"
    { mad_space_meteor_ginja_models_01_transparent_mesh_sets_fields_0(mad_space_meteor_ginja_models_materials_01, mad_space_meteor_ginja_models_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL mad_space_meteor_ginja_models_01_model = {
#include "assets/stg44D/mad_space_meteor_ginja_models_01_model.inc"
    mad_space_meteor_ginja_models_01_model_fields_0(mad_space_meteor_ginja_models_01_vertex_arrays, NULL, NULL, mad_space_meteor_ginja_models_01_transparent_mesh_sets)
};

GJS_OBJECT mad_space_meteor_ginja_models_object_01 = {
#include "assets/stg44D/mad_space_meteor_ginja_models_object_01.inc"
    mad_space_meteor_ginja_models_object_01_fields_0(&mad_space_meteor_ginja_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_meteor_ginja_models_positions_02[32] = {
ASSET_mad_space_meteor_ginja_models_positions_02
};

Uint32 mad_space_meteor_ginja_models_02_vertex_arrays_colors_01[32] = {
ASSET_mad_space_meteor_ginja_models_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_meteor_ginja_models_uvs_01[48] = {
ASSET_mad_space_meteor_ginja_models_uvs_01
};

GJS_ARRAY mad_space_meteor_ginja_models_02_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_02_vertex_arrays.inc"
    { mad_space_meteor_ginja_models_02_vertex_arrays_fields_0(mad_space_meteor_ginja_models_positions_02) },
    { mad_space_meteor_ginja_models_02_vertex_arrays_fields_1(mad_space_meteor_ginja_models_02_vertex_arrays_colors_01) },
    { mad_space_meteor_ginja_models_02_vertex_arrays_fields_2(mad_space_meteor_ginja_models_uvs_01) },
    { mad_space_meteor_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_meteor_ginja_models_materials_02[10] = {
ASSET_mad_space_meteor_ginja_models_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_meteor_ginja_models_02_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_meteor_ginja_models_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_meteor_ginja_models_02_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_02_opaque_mesh_sets.inc"
    { mad_space_meteor_ginja_models_02_opaque_mesh_sets_fields_0(mad_space_meteor_ginja_models_materials_02, mad_space_meteor_ginja_models_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_meteor_ginja_models_02_model = {
#include "assets/stg44D/mad_space_meteor_ginja_models_02_model.inc"
    mad_space_meteor_ginja_models_02_model_fields_0(mad_space_meteor_ginja_models_02_vertex_arrays, NULL, mad_space_meteor_ginja_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_meteor_ginja_models_object_02 = {
#include "assets/stg44D/mad_space_meteor_ginja_models_object_02.inc"
    mad_space_meteor_ginja_models_object_02_fields_0(&mad_space_meteor_ginja_models_02_model, NULL, &mad_space_meteor_ginja_models_object_01)
};

NJS_POINT3 mad_space_meteor_ginja_models_positions_03[46] = {
ASSET_mad_space_meteor_ginja_models_positions_03
};

Uint32 mad_space_meteor_ginja_models_03_vertex_arrays_colors_01[46] = {
ASSET_mad_space_meteor_ginja_models_03_vertex_arrays_colors_01
};

NJS_TEX mad_space_meteor_ginja_models_uvs_02[52] = {
ASSET_mad_space_meteor_ginja_models_uvs_02
};

GJS_ARRAY mad_space_meteor_ginja_models_03_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_03_vertex_arrays.inc"
    { mad_space_meteor_ginja_models_03_vertex_arrays_fields_0(mad_space_meteor_ginja_models_positions_03) },
    { mad_space_meteor_ginja_models_03_vertex_arrays_fields_1(mad_space_meteor_ginja_models_03_vertex_arrays_colors_01) },
    { mad_space_meteor_ginja_models_03_vertex_arrays_fields_2(mad_space_meteor_ginja_models_uvs_02) },
    { mad_space_meteor_ginja_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_meteor_ginja_models_materials_03[10] = {
ASSET_mad_space_meteor_ginja_models_materials_03
};

GJS_MATERIAL mad_space_meteor_ginja_models_materials_04[1] = {
ASSET_mad_space_meteor_ginja_models_materials_04
};

GJS_MATERIAL mad_space_meteor_ginja_models_materials_05[1] = {
ASSET_mad_space_meteor_ginja_models_materials_05
};

GJS_MATERIAL mad_space_meteor_ginja_models_materials_06[1] = {
ASSET_mad_space_meteor_ginja_models_materials_06
};

Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list
};

Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET mad_space_meteor_ginja_models_03_opaque_mesh_sets[4] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_03_opaque_mesh_sets.inc"
    { mad_space_meteor_ginja_models_03_opaque_mesh_sets_fields_0(mad_space_meteor_ginja_models_materials_03, mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list) },
    { mad_space_meteor_ginja_models_03_opaque_mesh_sets_fields_1(mad_space_meteor_ginja_models_materials_04, mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_01) },
    { mad_space_meteor_ginja_models_03_opaque_mesh_sets_fields_2(mad_space_meteor_ginja_models_materials_05, mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_02) },
    { mad_space_meteor_ginja_models_03_opaque_mesh_sets_fields_3(mad_space_meteor_ginja_models_materials_06, mad_space_meteor_ginja_models_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL mad_space_meteor_ginja_models_03_model = {
#include "assets/stg44D/mad_space_meteor_ginja_models_03_model.inc"
    mad_space_meteor_ginja_models_03_model_fields_0(mad_space_meteor_ginja_models_03_vertex_arrays, NULL, mad_space_meteor_ginja_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_meteor_ginja_models_object_03 = {
#include "assets/stg44D/mad_space_meteor_ginja_models_object_03.inc"
    mad_space_meteor_ginja_models_object_03_fields_0(&mad_space_meteor_ginja_models_03_model, &mad_space_meteor_ginja_models_object_02, NULL)
};

NJS_MATERIAL mad_space_meteor_ginja_models_04_materials[1] = {
ASSET_mad_space_meteor_ginja_models_04_materials
};

Sint16 mad_space_meteor_ginja_models_04_model_mesh_sets_polygon_indices[6] = {
ASSET_mad_space_meteor_ginja_models_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_meteor_ginja_models_04_model_mesh_sets[1] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_04_model_mesh_sets.inc"
    { mad_space_meteor_ginja_models_04_model_mesh_sets_fields_0(mad_space_meteor_ginja_models_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_meteor_ginja_models_04_positions[4] = {
ASSET_mad_space_meteor_ginja_models_04_positions
};

NJS_VECTOR mad_space_meteor_ginja_models_04_normals[4] = {
ASSET_mad_space_meteor_ginja_models_04_normals
};

NJS_MODEL mad_space_meteor_ginja_models_04_model = {
#include "assets/stg44D/mad_space_meteor_ginja_models_04_model.inc"
    mad_space_meteor_ginja_models_04_model_fields_0(mad_space_meteor_ginja_models_04_positions, mad_space_meteor_ginja_models_04_normals, (NJS_MESHSET*)&mad_space_meteor_ginja_models_04_model_mesh_sets, mad_space_meteor_ginja_models_04_materials)
};

NJS_OBJECT mad_space_meteor_ginja_models_object_04 = {
#include "assets/stg44D/mad_space_meteor_ginja_models_object_04.inc"
    mad_space_meteor_ginja_models_object_04_fields_0(&mad_space_meteor_ginja_models_04_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_TEXLIST *mad_space_meteor_ginja_models_texture_list_table[2] = {
#include "assets/stg44D/mad_space_meteor_ginja_models_texture_list_table.inc"
    mad_space_meteor_ginja_models_texture_list_table_fields_0(&mad_space_meteor_ginja_models_texture_list),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO mad_space_meteor_ginja_models_collision_shapes = {
ASSET_mad_space_meteor_ginja_models_collision_shapes
};
