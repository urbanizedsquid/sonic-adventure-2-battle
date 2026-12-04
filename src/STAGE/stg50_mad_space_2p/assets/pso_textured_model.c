#include "assets/stg50D/pso_textured_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mad_space_2p_pso_textured_model_miu32_pso001_name[13];
extern NJS_TEXNAME mad_space_2p_pso_textured_model_01_texture_names[1];
extern NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_01;
extern char mad_space_2p_pso_textured_model_miu32_pso002_name[13];
extern NJS_TEXNAME mad_space_2p_pso_textured_model_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_02;
extern char mad_space_2p_pso_textured_model_miu32_pso003_name[13];
extern NJS_TEXNAME mad_space_2p_pso_textured_model_03_texture_names[1];
extern NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_03;
extern NJS_POINT3 mad_space_2p_pso_textured_model_vertex_arrays_positions[14];
extern Uint32 mad_space_2p_pso_textured_model_vertex_arrays_colors_01[14];
extern NJS_TEX mad_space_2p_pso_textured_model_vertex_arrays_uvs_02[20];
extern GJS_ARRAY mad_space_2p_pso_textured_model_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_pso_textured_model_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_pso_textured_model_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET mad_space_2p_pso_textured_model_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_pso_textured_model_model;

char mad_space_2p_pso_textured_model_miu32_pso001_name[13] __attribute__((aligned(4))) = "miu32_pso001";

NJS_TEXNAME mad_space_2p_pso_textured_model_01_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_01_texture_names.inc"
    { mad_space_2p_pso_textured_model_01_texture_names_fields_0(mad_space_2p_pso_textured_model_miu32_pso001_name) },
};

NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_texture_list_01.inc"
    mad_space_2p_pso_textured_model_texture_list_01_fields_0(mad_space_2p_pso_textured_model_01_texture_names)
};

char mad_space_2p_pso_textured_model_miu32_pso002_name[13] __attribute__((aligned(4))) = "miu32_pso002";

NJS_TEXNAME mad_space_2p_pso_textured_model_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_02_texture_names.inc"
    { mad_space_2p_pso_textured_model_02_texture_names_fields_0(mad_space_2p_pso_textured_model_miu32_pso002_name) },
};

NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_texture_list_02.inc"
    mad_space_2p_pso_textured_model_texture_list_02_fields_0(mad_space_2p_pso_textured_model_02_texture_names)
};

char mad_space_2p_pso_textured_model_miu32_pso003_name[13] __attribute__((aligned(4))) = "miu32_pso003";

NJS_TEXNAME mad_space_2p_pso_textured_model_03_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_03_texture_names.inc"
    { mad_space_2p_pso_textured_model_03_texture_names_fields_0(mad_space_2p_pso_textured_model_miu32_pso003_name) },
};

NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_texture_list_03.inc"
    mad_space_2p_pso_textured_model_texture_list_03_fields_0(mad_space_2p_pso_textured_model_03_texture_names)
};

NJS_POINT3 mad_space_2p_pso_textured_model_vertex_arrays_positions[14] = {
ASSET_mad_space_2p_pso_textured_model_vertex_arrays_positions
};

Uint32 mad_space_2p_pso_textured_model_vertex_arrays_colors_01[14] = {
ASSET_mad_space_2p_pso_textured_model_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_pso_textured_model_vertex_arrays_uvs_02[20] = {
ASSET_mad_space_2p_pso_textured_model_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_pso_textured_model_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_vertex_arrays.inc"
    { mad_space_2p_pso_textured_model_vertex_arrays_fields_0(mad_space_2p_pso_textured_model_vertex_arrays_positions) },
    { mad_space_2p_pso_textured_model_vertex_arrays_fields_1(mad_space_2p_pso_textured_model_vertex_arrays_colors_01) },
    { mad_space_2p_pso_textured_model_vertex_arrays_fields_2(mad_space_2p_pso_textured_model_vertex_arrays_uvs_02) },
    { mad_space_2p_pso_textured_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_pso_textured_model_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_pso_textured_model_opaque_mesh_sets_mesh_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_pso_textured_model_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_pso_textured_model_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_pso_textured_model_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_opaque_mesh_sets.inc"
    { mad_space_2p_pso_textured_model_opaque_mesh_sets_fields_0(mad_space_2p_pso_textured_model_opaque_mesh_sets_mesh_materials, mad_space_2p_pso_textured_model_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_pso_textured_model_model = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_model.inc"
    mad_space_2p_pso_textured_model_model_fields_0(mad_space_2p_pso_textured_model_vertex_arrays, NULL, mad_space_2p_pso_textured_model_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *CarriedModelTextures[4] = {
#include "assets/stg50D/CarriedModelTextures.inc"
    CarriedModelTextures_fields_0(&mad_space_2p_pso_textured_model_texture_list_01, &mad_space_2p_pso_textured_model_texture_list_02, &mad_space_2p_pso_textured_model_texture_list_03),
};

Uint32 mad_space_2p_pso_textured_model_unsigned_word =
ASSET_mad_space_2p_pso_textured_model_unsigned_word
;

CCL_INFO mad_space_2p_pso_textured_model_collision_shapes_01[2] = {
ASSET_mad_space_2p_pso_textured_model_collision_shapes_01
};

CCL_INFO mad_space_2p_pso_textured_model_collision_shapes_02[2] = {
ASSET_mad_space_2p_pso_textured_model_collision_shapes_02
};

CCL_INFO mad_space_2p_pso_textured_model_collision_shapes_03 = {
    0, 0, 112, -46, 0x00448400u, { 0.0f, 4.5f, 0.0f },
    5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0,
};

char mad_space_2p_pso_textured_model_mad128_1_name[9] __attribute__((aligned(32))) = "mad128_1";

char mad_space_2p_pso_textured_model_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_2p_pso_textured_model_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_2p_pso_textured_model_miu64_mad010_name[13] __attribute__((aligned(4))) = "miu64_mad010";

char mad_space_2p_pso_textured_model_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_2p_pso_textured_model_04_texture_names[5] = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_04_texture_names.inc"
    { mad_space_2p_pso_textured_model_04_texture_names_fields_0(mad_space_2p_pso_textured_model_mad128_1_name) },
    { mad_space_2p_pso_textured_model_04_texture_names_fields_1(mad_space_2p_pso_textured_model_miu128_mad002_name) },
    { mad_space_2p_pso_textured_model_04_texture_names_fields_2(mad_space_2p_pso_textured_model_miu128_meh004_name) },
    { mad_space_2p_pso_textured_model_04_texture_names_fields_3(mad_space_2p_pso_textured_model_miu64_mad010_name) },
    { mad_space_2p_pso_textured_model_04_texture_names_fields_4(mad_space_2p_pso_textured_model_miu64_meh010_name) },
};

NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_04 = {
#include "assets/stg50D/mad_space_2p_pso_textured_model_texture_list_04.inc"
    mad_space_2p_pso_textured_model_texture_list_04_fields_0(mad_space_2p_pso_textured_model_04_texture_names)
};

NJS_POINT3 mad_space_2p_early_scenery_panel_models_01_vertex_arrays_positions[12] = {
ASSET_mad_space_2p_early_scenery_panel_models_01_vertex_arrays_positions
};

Uint32 mad_space_2p_early_scenery_panel_models_01_vertex_arrays_colors_01[12] = {
ASSET_mad_space_2p_early_scenery_panel_models_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_early_scenery_panel_models_01_vertex_arrays_uvs_02[24] = {
ASSET_mad_space_2p_early_scenery_panel_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_early_scenery_panel_models_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_01_vertex_arrays.inc"
    { mad_space_2p_early_scenery_panel_models_01_vertex_arrays_fields_0(mad_space_2p_early_scenery_panel_models_01_vertex_arrays_positions) },
    { mad_space_2p_early_scenery_panel_models_01_vertex_arrays_fields_1(mad_space_2p_early_scenery_panel_models_01_vertex_arrays_colors_01) },
    { mad_space_2p_early_scenery_panel_models_01_vertex_arrays_fields_2(mad_space_2p_early_scenery_panel_models_01_vertex_arrays_uvs_02) },
    { mad_space_2p_early_scenery_panel_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_mesh_materials
};

#include "assets/stg50D/early_scenery_panel_m.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mad_space_2p_pso_textured_model_mad128_1_name[9];
extern char mad_space_2p_pso_textured_model_miu128_mad002_name[14];
extern char mad_space_2p_pso_textured_model_miu128_meh004_name[14];
extern char mad_space_2p_pso_textured_model_miu64_mad010_name[13];
extern char mad_space_2p_pso_textured_model_miu64_meh010_name[13];
extern NJS_TEXNAME mad_space_2p_pso_textured_model_04_texture_names[5];
extern NJS_TEXLIST mad_space_2p_pso_textured_model_texture_list_04;
extern NJS_POINT3 mad_space_2p_early_scenery_panel_models_01_vertex_arrays_positions[12];
extern Uint32 mad_space_2p_early_scenery_panel_models_01_vertex_arrays_colors_01[12];
extern NJS_TEX mad_space_2p_early_scenery_panel_models_01_vertex_arrays_uvs_02[24];
extern GJS_ARRAY mad_space_2p_early_scenery_panel_models_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_early_scenery_panel_models_01_model;
extern GJS_OBJECT mad_space_2p_early_scenery_panel_models_object_01;
extern NJS_POINT3 mad_space_2p_early_scenery_panel_models_02_vertex_arrays_positions[77];
extern Uint32 mad_space_2p_early_scenery_panel_models_02_vertex_arrays_colors_01[77];
extern NJS_TEX mad_space_2p_early_scenery_panel_models_02_vertex_arrays_uvs_02[108];
extern GJS_ARRAY mad_space_2p_early_scenery_panel_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_03[1];
extern Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list[96];
extern Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_01[128];
extern Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_02[160];
extern Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets[4];
extern GJS_MODEL mad_space_2p_early_scenery_panel_models_02_model;
extern GJS_OBJECT mad_space_2p_early_scenery_panel_models_object_02;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets.inc"
    { mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_fields_0(mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_mesh_materials, mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_early_scenery_panel_models_01_model = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_01_model.inc"
    mad_space_2p_early_scenery_panel_models_01_model_fields_0(mad_space_2p_early_scenery_panel_models_01_vertex_arrays, NULL, mad_space_2p_early_scenery_panel_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_early_scenery_panel_models_object_01 = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_object_01.inc"
    mad_space_2p_early_scenery_panel_models_object_01_fields_0(&mad_space_2p_early_scenery_panel_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_early_scenery_panel_models_02_vertex_arrays_positions[77] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_vertex_arrays_positions
};

Uint32 mad_space_2p_early_scenery_panel_models_02_vertex_arrays_colors_01[77] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_early_scenery_panel_models_02_vertex_arrays_uvs_02[108] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_early_scenery_panel_models_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_02_vertex_arrays.inc"
    { mad_space_2p_early_scenery_panel_models_02_vertex_arrays_fields_0(mad_space_2p_early_scenery_panel_models_02_vertex_arrays_positions) },
    { mad_space_2p_early_scenery_panel_models_02_vertex_arrays_fields_1(mad_space_2p_early_scenery_panel_models_02_vertex_arrays_colors_01) },
    { mad_space_2p_early_scenery_panel_models_02_vertex_arrays_fields_2(mad_space_2p_early_scenery_panel_models_02_vertex_arrays_uvs_02) },
    { mad_space_2p_early_scenery_panel_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_03
};

Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets[4] = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets.inc"
    { mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_fields_0(mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials, mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_fields_1(mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_01, mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_fields_2(mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_02, mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_fields_3(mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_mesh_materials_03, mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL mad_space_2p_early_scenery_panel_models_02_model = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_02_model.inc"
    mad_space_2p_early_scenery_panel_models_02_model_fields_0(mad_space_2p_early_scenery_panel_models_02_vertex_arrays, NULL, mad_space_2p_early_scenery_panel_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_early_scenery_panel_models_object_02 = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_object_02.inc"
    mad_space_2p_early_scenery_panel_models_object_02_fields_0(&mad_space_2p_early_scenery_panel_models_02_model, &mad_space_2p_early_scenery_panel_models_object_01, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *mad_space_2p_early_scenery_panel_models_texture_list_table[2] = {
#include "assets/stg50D/mad_space_2p_early_scenery_panel_models_texture_list_table.inc"
    mad_space_2p_early_scenery_panel_models_texture_list_table_fields_0(&mad_space_2p_pso_textured_model_texture_list_04),
};
CCL_INFO mad_space_2p_early_scenery_panel_models_collision_shapes = {
ASSET_mad_space_2p_early_scenery_panel_models_collision_shapes
};
