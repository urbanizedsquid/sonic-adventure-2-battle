#include "assets/stg44D/mad_space_miu_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char mad_space_mad_space_miu_models_mad128_1_name[9];
extern char mad_space_mad_space_miu_models_miu128_mad002_name[14];
extern char mad_space_mad_space_miu_models_miu128_meh004_name[14];
extern char mad_space_mad_space_miu_models_miu64_mad010_name[13];
extern char mad_space_mad_space_miu_models_miu64_meh010_name[13];
extern NJS_TEXNAME mad_space_mad_space_miu_models_texture_names[5];
extern NJS_TEXLIST mad_space_mad_space_miu_models_texture_list;
extern NJS_POINT3 mad_space_mad_space_miu_models_positions_01[12];
extern Uint32 mad_space_mad_space_miu_models_01_vertex_arrays_colors_01[12];
extern NJS_TEX mad_space_mad_space_miu_models_uvs_01[24];
extern GJS_ARRAY mad_space_mad_space_miu_models_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_mad_space_miu_models_materials_01[10];
extern Uint8 mad_space_mad_space_miu_models_01_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_mad_space_miu_models_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_mad_space_miu_models_01_model;
extern GJS_OBJECT mad_space_mad_space_miu_models_object_01;
extern NJS_POINT3 mad_space_mad_space_miu_models_positions_02[77];
extern Uint32 mad_space_mad_space_miu_models_02_vertex_arrays_colors_01[77];
extern NJS_TEX mad_space_mad_space_miu_models_uvs_02[108];
extern GJS_ARRAY mad_space_mad_space_miu_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_mad_space_miu_models_materials_02[10];
extern GJS_MATERIAL mad_space_mad_space_miu_models_materials_03[1];
extern GJS_MATERIAL mad_space_mad_space_miu_models_materials_04[1];
extern GJS_MATERIAL mad_space_mad_space_miu_models_materials_05[1];
extern Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list[96];
extern Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_01[128];
extern Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_02[160];
extern Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET mad_space_mad_space_miu_models_02_opaque_mesh_sets[4];
extern GJS_MODEL mad_space_mad_space_miu_models_02_model;
extern GJS_OBJECT mad_space_mad_space_miu_models_object_02;

char mad_space_mad_space_miu_models_mad128_1_name[9] __attribute__((aligned(4))) = "mad128_1";

char mad_space_mad_space_miu_models_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_mad_space_miu_models_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_mad_space_miu_models_miu64_mad010_name[13] __attribute__((aligned(4))) = "miu64_mad010";

char mad_space_mad_space_miu_models_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_mad_space_miu_models_texture_names[5] = {
#include "assets/stg44D/mad_space_mad_space_miu_models_texture_names.inc"
    { mad_space_mad_space_miu_models_texture_names_fields_0(mad_space_mad_space_miu_models_mad128_1_name) },
    { mad_space_mad_space_miu_models_texture_names_fields_1(mad_space_mad_space_miu_models_miu128_mad002_name) },
    { mad_space_mad_space_miu_models_texture_names_fields_2(mad_space_mad_space_miu_models_miu128_meh004_name) },
    { mad_space_mad_space_miu_models_texture_names_fields_3(mad_space_mad_space_miu_models_miu64_mad010_name) },
    { mad_space_mad_space_miu_models_texture_names_fields_4(mad_space_mad_space_miu_models_miu64_meh010_name) },
};

NJS_TEXLIST mad_space_mad_space_miu_models_texture_list = {
#include "assets/stg44D/mad_space_mad_space_miu_models_texture_list.inc"
    mad_space_mad_space_miu_models_texture_list_fields_0(mad_space_mad_space_miu_models_texture_names)
};

NJS_POINT3 mad_space_mad_space_miu_models_positions_01[12] = {
ASSET_mad_space_mad_space_miu_models_positions_01
};

Uint32 mad_space_mad_space_miu_models_01_vertex_arrays_colors_01[12] = {
ASSET_mad_space_mad_space_miu_models_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_mad_space_miu_models_uvs_01[24] = {
ASSET_mad_space_mad_space_miu_models_uvs_01
};

GJS_ARRAY mad_space_mad_space_miu_models_01_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_mad_space_miu_models_01_vertex_arrays.inc"
    { mad_space_mad_space_miu_models_01_vertex_arrays_fields_0(mad_space_mad_space_miu_models_positions_01) },
    { mad_space_mad_space_miu_models_01_vertex_arrays_fields_1(mad_space_mad_space_miu_models_01_vertex_arrays_colors_01) },
    { mad_space_mad_space_miu_models_01_vertex_arrays_fields_2(mad_space_mad_space_miu_models_uvs_01) },
    { mad_space_mad_space_miu_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_mad_space_miu_models_materials_01[10] = {
ASSET_mad_space_mad_space_miu_models_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_mad_space_miu_models_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_miu_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_mad_space_miu_models_01_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_mad_space_miu_models_01_opaque_mesh_sets.inc"
    { mad_space_mad_space_miu_models_01_opaque_mesh_sets_fields_0(mad_space_mad_space_miu_models_materials_01, mad_space_mad_space_miu_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_mad_space_miu_models_01_model = {
#include "assets/stg44D/mad_space_mad_space_miu_models_01_model.inc"
    mad_space_mad_space_miu_models_01_model_fields_0(mad_space_mad_space_miu_models_01_vertex_arrays, NULL, mad_space_mad_space_miu_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_mad_space_miu_models_object_01 = {
#include "assets/stg44D/mad_space_mad_space_miu_models_object_01.inc"
    mad_space_mad_space_miu_models_object_01_fields_0(&mad_space_mad_space_miu_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_mad_space_miu_models_positions_02[77] = {
ASSET_mad_space_mad_space_miu_models_positions_02
};

Uint32 mad_space_mad_space_miu_models_02_vertex_arrays_colors_01[77] = {
ASSET_mad_space_mad_space_miu_models_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_mad_space_miu_models_uvs_02[108] = {
ASSET_mad_space_mad_space_miu_models_uvs_02
};

GJS_ARRAY mad_space_mad_space_miu_models_02_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_mad_space_miu_models_02_vertex_arrays.inc"
    { mad_space_mad_space_miu_models_02_vertex_arrays_fields_0(mad_space_mad_space_miu_models_positions_02) },
    { mad_space_mad_space_miu_models_02_vertex_arrays_fields_1(mad_space_mad_space_miu_models_02_vertex_arrays_colors_01) },
    { mad_space_mad_space_miu_models_02_vertex_arrays_fields_2(mad_space_mad_space_miu_models_uvs_02) },
    { mad_space_mad_space_miu_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_mad_space_miu_models_materials_02[10] = {
ASSET_mad_space_mad_space_miu_models_materials_02
};

GJS_MATERIAL mad_space_mad_space_miu_models_materials_03[1] = {
ASSET_mad_space_mad_space_miu_models_materials_03
};

GJS_MATERIAL mad_space_mad_space_miu_models_materials_04[1] = {
ASSET_mad_space_mad_space_miu_models_materials_04
};

GJS_MATERIAL mad_space_mad_space_miu_models_materials_05[1] = {
ASSET_mad_space_mad_space_miu_models_materials_05
};

Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET mad_space_mad_space_miu_models_02_opaque_mesh_sets[4] = {
#include "assets/stg44D/mad_space_mad_space_miu_models_02_opaque_mesh_sets.inc"
    { mad_space_mad_space_miu_models_02_opaque_mesh_sets_fields_0(mad_space_mad_space_miu_models_materials_02, mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list) },
    { mad_space_mad_space_miu_models_02_opaque_mesh_sets_fields_1(mad_space_mad_space_miu_models_materials_03, mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_01) },
    { mad_space_mad_space_miu_models_02_opaque_mesh_sets_fields_2(mad_space_mad_space_miu_models_materials_04, mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_02) },
    { mad_space_mad_space_miu_models_02_opaque_mesh_sets_fields_3(mad_space_mad_space_miu_models_materials_05, mad_space_mad_space_miu_models_02_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL mad_space_mad_space_miu_models_02_model = {
#include "assets/stg44D/mad_space_mad_space_miu_models_02_model.inc"
    mad_space_mad_space_miu_models_02_model_fields_0(mad_space_mad_space_miu_models_02_vertex_arrays, NULL, mad_space_mad_space_miu_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_mad_space_miu_models_object_02 = {
#include "assets/stg44D/mad_space_mad_space_miu_models_object_02.inc"
    mad_space_mad_space_miu_models_object_02_fields_0(&mad_space_mad_space_miu_models_02_model, &mad_space_mad_space_miu_models_object_01, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_TEXLIST *mad_space_mad_space_miu_models_texture_list_table[2] = {
#include "assets/stg44D/mad_space_mad_space_miu_models_texture_list_table.inc"
    mad_space_mad_space_miu_models_texture_list_table_fields_0(&mad_space_mad_space_miu_models_texture_list),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO mad_space_mad_space_miu_models_collision_shapes = {
ASSET_mad_space_mad_space_miu_models_collision_shapes
};
