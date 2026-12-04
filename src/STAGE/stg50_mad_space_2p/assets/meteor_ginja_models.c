#include "assets/stg50D/meteor_ginja_models.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mad_space_2p_meteor_ginja_models_meteo128_11_name[12];
extern char mad_space_2p_meteor_ginja_models_meteo32_1_name[10];
extern char mad_space_2p_meteor_ginja_models_miu128_mad002_name[14];
extern char mad_space_2p_meteor_ginja_models_miu128_mad003_name[14];
extern char mad_space_2p_meteor_ginja_models_miu128_meh004_name[14];
extern char mad_space_2p_meteor_ginja_models_miu64_mad001_name[13];
extern char mad_space_2p_meteor_ginja_models_miu64_meh010_name[13];
extern NJS_TEXNAME mad_space_2p_meteor_ginja_models_texture_names[7];
extern NJS_TEXLIST mad_space_2p_meteor_ginja_models_texture_list;
extern NJS_POINT3 mad_space_2p_meteor_ginja_models_01_vertex_arrays_positions[8];
extern Uint32 mad_space_2p_meteor_ginja_models_01_vertex_arrays_colors_01[8];
extern NJS_TEX mad_space_2p_meteor_ginja_models_01_vertex_arrays_uvs_02[8];
extern GJS_ARRAY mad_space_2p_meteor_ginja_models_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_meteor_ginja_models_01_model;
extern GJS_OBJECT mad_space_2p_meteor_ginja_models_object_01;
extern NJS_POINT3 mad_space_2p_meteor_ginja_models_02_vertex_arrays_positions[91];
extern Uint32 mad_space_2p_meteor_ginja_models_02_vertex_arrays_colors_01[91];
extern NJS_TEX mad_space_2p_meteor_ginja_models_02_vertex_arrays_uvs_02[96];
extern GJS_ARRAY mad_space_2p_meteor_ginja_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_03[1];
extern Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list[192];
extern Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_01[64];
extern Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_02[96];
extern Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets[4];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials_01[1];
extern Uint8 mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list[32];
extern Uint8 mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list_01[32];
extern GJS_MESHSET mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets[2];
extern GJS_MODEL mad_space_2p_meteor_ginja_models_02_model;
extern GJS_OBJECT mad_space_2p_meteor_ginja_models_object_02;

char mad_space_2p_meteor_ginja_models_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char mad_space_2p_meteor_ginja_models_meteo32_1_name[10] __attribute__((aligned(4))) = "meteo32_1";

char mad_space_2p_meteor_ginja_models_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_2p_meteor_ginja_models_miu128_mad003_name[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_2p_meteor_ginja_models_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_2p_meteor_ginja_models_miu64_mad001_name[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_2p_meteor_ginja_models_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_2p_meteor_ginja_models_texture_names[7] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_texture_names.inc"
    { mad_space_2p_meteor_ginja_models_texture_names_fields_0(mad_space_2p_meteor_ginja_models_meteo128_11_name) },
    { mad_space_2p_meteor_ginja_models_texture_names_fields_1(mad_space_2p_meteor_ginja_models_meteo32_1_name) },
    { mad_space_2p_meteor_ginja_models_texture_names_fields_2(mad_space_2p_meteor_ginja_models_miu128_mad002_name) },
    { mad_space_2p_meteor_ginja_models_texture_names_fields_3(mad_space_2p_meteor_ginja_models_miu128_mad003_name) },
    { mad_space_2p_meteor_ginja_models_texture_names_fields_4(mad_space_2p_meteor_ginja_models_miu128_meh004_name) },
    { mad_space_2p_meteor_ginja_models_texture_names_fields_5(mad_space_2p_meteor_ginja_models_miu64_mad001_name) },
    { mad_space_2p_meteor_ginja_models_texture_names_fields_6(mad_space_2p_meteor_ginja_models_miu64_meh010_name) },
};

NJS_TEXLIST mad_space_2p_meteor_ginja_models_texture_list = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_texture_list.inc"
    mad_space_2p_meteor_ginja_models_texture_list_fields_0(mad_space_2p_meteor_ginja_models_texture_names)
};

NJS_POINT3 mad_space_2p_meteor_ginja_models_01_vertex_arrays_positions[8] = {
ASSET_mad_space_2p_meteor_ginja_models_01_vertex_arrays_positions
};

Uint32 mad_space_2p_meteor_ginja_models_01_vertex_arrays_colors_01[8] = {
ASSET_mad_space_2p_meteor_ginja_models_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_meteor_ginja_models_01_vertex_arrays_uvs_02[8] = {
ASSET_mad_space_2p_meteor_ginja_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_meteor_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_01_vertex_arrays.inc"
    { mad_space_2p_meteor_ginja_models_01_vertex_arrays_fields_0(mad_space_2p_meteor_ginja_models_01_vertex_arrays_positions) },
    { mad_space_2p_meteor_ginja_models_01_vertex_arrays_fields_1(mad_space_2p_meteor_ginja_models_01_vertex_arrays_colors_01) },
    { mad_space_2p_meteor_ginja_models_01_vertex_arrays_fields_2(mad_space_2p_meteor_ginja_models_01_vertex_arrays_uvs_02) },
    { mad_space_2p_meteor_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_mesh_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets.inc"
    { mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_fields_0(mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_mesh_materials, mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_meteor_ginja_models_01_model = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_01_model.inc"
    mad_space_2p_meteor_ginja_models_01_model_fields_0(mad_space_2p_meteor_ginja_models_01_vertex_arrays, NULL, mad_space_2p_meteor_ginja_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_meteor_ginja_models_object_01 = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_object_01.inc"
    mad_space_2p_meteor_ginja_models_object_01_fields_0(&mad_space_2p_meteor_ginja_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_meteor_ginja_models_02_vertex_arrays_positions[91] = {
ASSET_mad_space_2p_meteor_ginja_models_02_vertex_arrays_positions
};

Uint32 mad_space_2p_meteor_ginja_models_02_vertex_arrays_colors_01[91] = {
ASSET_mad_space_2p_meteor_ginja_models_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_meteor_ginja_models_02_vertex_arrays_uvs_02[96] = {
ASSET_mad_space_2p_meteor_ginja_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_meteor_ginja_models_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_02_vertex_arrays.inc"
    { mad_space_2p_meteor_ginja_models_02_vertex_arrays_fields_0(mad_space_2p_meteor_ginja_models_02_vertex_arrays_positions) },
    { mad_space_2p_meteor_ginja_models_02_vertex_arrays_fields_1(mad_space_2p_meteor_ginja_models_02_vertex_arrays_colors_01) },
    { mad_space_2p_meteor_ginja_models_02_vertex_arrays_fields_2(mad_space_2p_meteor_ginja_models_02_vertex_arrays_uvs_02) },
    { mad_space_2p_meteor_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_03
};

Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets[4] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets.inc"
    { mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_fields_0(mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials, mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_fields_1(mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_01, mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_fields_2(mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_02, mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_fields_3(mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_mesh_materials_03, mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets_display_list_03) },
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials_01
};

Uint8 mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list
};

Uint8 mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets.inc"
    { mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_fields_0(mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials, mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list) },
    { mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_fields_1(mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_mesh_materials_01, mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_meteor_ginja_models_02_model = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_02_model.inc"
    mad_space_2p_meteor_ginja_models_02_model_fields_0(mad_space_2p_meteor_ginja_models_02_vertex_arrays, NULL, mad_space_2p_meteor_ginja_models_02_opaque_mesh_sets, mad_space_2p_meteor_ginja_models_02_transparent_mesh_sets)
};

GJS_OBJECT mad_space_2p_meteor_ginja_models_object_02 = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_object_02.inc"
    mad_space_2p_meteor_ginja_models_object_02_fields_0(&mad_space_2p_meteor_ginja_models_02_model, &mad_space_2p_meteor_ginja_models_object_01, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *mad_space_2p_meteor_ginja_models_texture_list_table_01[2] = {
#include "assets/stg50D/mad_space_2p_meteor_ginja_models_texture_list_table_01.inc"
    mad_space_2p_meteor_ginja_models_texture_list_table_01_fields_0(&mad_space_2p_meteor_ginja_models_texture_list),
};
CCL_INFO SharedFenceCollisionShape = {
    0, 3, 119, 0, 0, { 0.0f, 9.0f, 0.0f },
    2.0f, 5.0f, 65.0f, 0.0f, 0, 0, 0,
};

NJS_TEXLIST *mad_space_2p_meteor_ginja_models_texture_list_table_02[2] __attribute__((aligned(8))) = { NULL, NULL };

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char mad_space_2p_space_miu128_mad003_name[14];
extern char mad_space_2p_space_miu128_mad004_name[14];
extern char mad_space_2p_space_miu128_mad005_name[14];
extern char mad_space_2p_space_miu128_meh004_name[14];
extern char mad_space_2p_space_miu64_mad007_name[13];
extern char mad_space_2p_space_miu64_mad008_name[13];
extern char mad_space_2p_space_space256_5_name[11];
extern NJS_TEXNAME mad_space_2p_space_scenery_textures_texture_names[7];
extern NJS_TEXLIST mad_space_2p_space_scenery_textures_texture_list;

char mad_space_2p_space_miu128_mad003_name[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_2p_space_miu128_mad004_name[14] __attribute__((aligned(4))) = "miu128_mad004";

char mad_space_2p_space_miu128_mad005_name[14] __attribute__((aligned(4))) = "miu128_mad005";

char mad_space_2p_space_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_2p_space_miu64_mad007_name[13] __attribute__((aligned(4))) = "miu64_mad007";

char mad_space_2p_space_miu64_mad008_name[13] __attribute__((aligned(4))) = "miu64_mad008";

char mad_space_2p_space_space256_5_name[11] __attribute__((aligned(4))) = "space256_5";

NJS_TEXNAME mad_space_2p_space_scenery_textures_texture_names[7] = {
#include "assets/stg50D/mad_space_2p_space_scenery_textures_texture_names.inc"
    { mad_space_2p_space_scenery_textures_texture_names_fields_0(mad_space_2p_space_miu128_mad003_name) },
    { mad_space_2p_space_scenery_textures_texture_names_fields_1(mad_space_2p_space_miu128_mad004_name) },
    { mad_space_2p_space_scenery_textures_texture_names_fields_2(mad_space_2p_space_miu128_mad005_name) },
    { mad_space_2p_space_scenery_textures_texture_names_fields_3(mad_space_2p_space_miu128_meh004_name) },
    { mad_space_2p_space_scenery_textures_texture_names_fields_4(mad_space_2p_space_miu64_mad007_name) },
    { mad_space_2p_space_scenery_textures_texture_names_fields_5(mad_space_2p_space_miu64_mad008_name) },
    { mad_space_2p_space_scenery_textures_texture_names_fields_6(mad_space_2p_space_space256_5_name) },
};

NJS_TEXLIST mad_space_2p_space_scenery_textures_texture_list = {
#include "assets/stg50D/mad_space_2p_space_scenery_textures_texture_list.inc"
    mad_space_2p_space_scenery_textures_texture_list_fields_0(mad_space_2p_space_scenery_textures_texture_names)
};

NJS_TEXLIST *mad_space_2p_space_scenery_textures_texture_list_table[] = {
#include "assets/stg50D/mad_space_2p_space_scenery_textures_texture_list_table.inc"
    mad_space_2p_space_scenery_textures_texture_list_table_fields_0(&mad_space_2p_space_scenery_textures_texture_list),
};
char mad_space_2p_space_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";
