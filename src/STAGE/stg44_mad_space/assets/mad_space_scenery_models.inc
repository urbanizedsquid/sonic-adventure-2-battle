#include "assets/stg44D/mad_space_scenery_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

char TextureNameMiu128Meh002[14] __attribute__((aligned(4))) = "miu128_meh002";

char TextureNameMiu128Meh004[14] __attribute__((aligned(4))) = "miu128_meh004";

char TextureNameMiu256Mad001[14] __attribute__((aligned(4))) = "miu256_mad001";

char TextureNameMiu64Mad002[13] __attribute__((aligned(4))) = "miu64_mad002";

char TextureNameSpace1285[11] __attribute__((aligned(4))) = "space128_5";

NJS_TEXNAME mad_space_mad_space_scenery_models_01_texture_names[5] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_01_texture_names.inc"
    { mad_space_mad_space_scenery_models_01_texture_names_fields_0(TextureNameMiu128Meh002) },
    { mad_space_mad_space_scenery_models_01_texture_names_fields_1(TextureNameMiu128Meh004) },
    { mad_space_mad_space_scenery_models_01_texture_names_fields_2(TextureNameMiu256Mad001) },
    { mad_space_mad_space_scenery_models_01_texture_names_fields_3(TextureNameMiu64Mad002) },
    { mad_space_mad_space_scenery_models_01_texture_names_fields_4(TextureNameSpace1285) },
};

NJS_TEXLIST mad_space_mad_space_scenery_models_texture_list_01 = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_texture_list_01.inc"
    mad_space_mad_space_scenery_models_texture_list_01_fields_0(mad_space_mad_space_scenery_models_01_texture_names)
};

NJS_POINT3 mad_space_mad_space_scenery_models_positions_01[16] = {
ASSET_mad_space_mad_space_scenery_models_positions_01
};

Uint32 mad_space_mad_space_scenery_models_01_vertex_arrays_colors_01[16] = {
ASSET_mad_space_mad_space_scenery_models_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_mad_space_scenery_models_uvs_01[18] = {
ASSET_mad_space_mad_space_scenery_models_uvs_01
};

GJS_ARRAY mad_space_mad_space_scenery_models_01_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_01_vertex_arrays.inc"
    { mad_space_mad_space_scenery_models_01_vertex_arrays_fields_0(mad_space_mad_space_scenery_models_positions_01) },
    { mad_space_mad_space_scenery_models_01_vertex_arrays_fields_1(mad_space_mad_space_scenery_models_01_vertex_arrays_colors_01) },
    { mad_space_mad_space_scenery_models_01_vertex_arrays_fields_2(mad_space_mad_space_scenery_models_uvs_01) },
    { mad_space_mad_space_scenery_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_01[10] = {
ASSET_mad_space_mad_space_scenery_models_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_mad_space_scenery_models_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_mad_space_scenery_models_01_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_01_opaque_mesh_sets.inc"
    { mad_space_mad_space_scenery_models_01_opaque_mesh_sets_fields_0(mad_space_mad_space_scenery_models_materials_01, mad_space_mad_space_scenery_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_mad_space_scenery_models_01_model = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_01_model.inc"
    mad_space_mad_space_scenery_models_01_model_fields_0(mad_space_mad_space_scenery_models_01_vertex_arrays, NULL, mad_space_mad_space_scenery_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_mad_space_scenery_models_object_01 = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_object_01.inc"
    mad_space_mad_space_scenery_models_object_01_fields_0(&mad_space_mad_space_scenery_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_mad_space_scenery_models_positions_02[82] = {
ASSET_mad_space_mad_space_scenery_models_positions_02
};

Uint32 mad_space_mad_space_scenery_models_02_vertex_arrays_colors_01[82] = {
ASSET_mad_space_mad_space_scenery_models_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_mad_space_scenery_models_uvs_02[102] = {
ASSET_mad_space_mad_space_scenery_models_uvs_02
};

GJS_ARRAY mad_space_mad_space_scenery_models_02_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_02_vertex_arrays.inc"
    { mad_space_mad_space_scenery_models_02_vertex_arrays_fields_0(mad_space_mad_space_scenery_models_positions_02) },
    { mad_space_mad_space_scenery_models_02_vertex_arrays_fields_1(mad_space_mad_space_scenery_models_02_vertex_arrays_colors_01) },
    { mad_space_mad_space_scenery_models_02_vertex_arrays_fields_2(mad_space_mad_space_scenery_models_uvs_02) },
    { mad_space_mad_space_scenery_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_02[10] = {
ASSET_mad_space_mad_space_scenery_models_materials_02
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_03[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_03
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_04[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_04
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_05[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_05
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_06[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_06
};

Uint8 mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_04
};

GJS_MESHSET mad_space_mad_space_scenery_models_02_opaque_mesh_sets[5] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_02_opaque_mesh_sets.inc"
    { mad_space_mad_space_scenery_models_02_opaque_mesh_sets_fields_0(mad_space_mad_space_scenery_models_materials_02, mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list) },
    { mad_space_mad_space_scenery_models_02_opaque_mesh_sets_fields_1(mad_space_mad_space_scenery_models_materials_03, mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_01) },
    { mad_space_mad_space_scenery_models_02_opaque_mesh_sets_fields_2(mad_space_mad_space_scenery_models_materials_04, mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_02) },
    { mad_space_mad_space_scenery_models_02_opaque_mesh_sets_fields_3(mad_space_mad_space_scenery_models_materials_05, mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_03) },
    { mad_space_mad_space_scenery_models_02_opaque_mesh_sets_fields_4(mad_space_mad_space_scenery_models_materials_06, mad_space_mad_space_scenery_models_02_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL mad_space_mad_space_scenery_models_02_model = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_02_model.inc"
    mad_space_mad_space_scenery_models_02_model_fields_0(mad_space_mad_space_scenery_models_02_vertex_arrays, NULL, mad_space_mad_space_scenery_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_mad_space_scenery_models_object_02 = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_object_02.inc"
    mad_space_mad_space_scenery_models_object_02_fields_0(&mad_space_mad_space_scenery_models_02_model, &mad_space_mad_space_scenery_models_object_01, NULL)
};

NJS_TEXNAME mad_space_mad_space_scenery_models_02_texture_names[5] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_02_texture_names.inc"
    { mad_space_mad_space_scenery_models_02_texture_names_fields_0(TextureNameMiu128Meh002) },
    { mad_space_mad_space_scenery_models_02_texture_names_fields_1(TextureNameMiu128Meh004) },
    { mad_space_mad_space_scenery_models_02_texture_names_fields_2(TextureNameMiu256Mad001) },
    { mad_space_mad_space_scenery_models_02_texture_names_fields_3(TextureNameMiu64Mad002) },
    { mad_space_mad_space_scenery_models_02_texture_names_fields_4(TextureNameSpace1285) },
};

NJS_TEXLIST mad_space_mad_space_scenery_models_texture_list_02 = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_texture_list_02.inc"
    mad_space_mad_space_scenery_models_texture_list_02_fields_0(mad_space_mad_space_scenery_models_02_texture_names)
};

NJS_POINT3 mad_space_mad_space_scenery_models_positions_03[16] = {
ASSET_mad_space_mad_space_scenery_models_positions_03
};

Uint32 mad_space_mad_space_scenery_models_03_vertex_arrays_colors_01[16] = {
ASSET_mad_space_mad_space_scenery_models_03_vertex_arrays_colors_01
};

NJS_TEX mad_space_mad_space_scenery_models_uvs_03[18] = {
ASSET_mad_space_mad_space_scenery_models_uvs_03
};

GJS_ARRAY mad_space_mad_space_scenery_models_03_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_03_vertex_arrays.inc"
    { mad_space_mad_space_scenery_models_03_vertex_arrays_fields_0(mad_space_mad_space_scenery_models_positions_03) },
    { mad_space_mad_space_scenery_models_03_vertex_arrays_fields_1(mad_space_mad_space_scenery_models_03_vertex_arrays_colors_01) },
    { mad_space_mad_space_scenery_models_03_vertex_arrays_fields_2(mad_space_mad_space_scenery_models_uvs_03) },
    { mad_space_mad_space_scenery_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_07[10] = {
ASSET_mad_space_mad_space_scenery_models_materials_07
};

Uint8 mad_space_mad_space_scenery_models_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_03_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_mad_space_scenery_models_03_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_03_opaque_mesh_sets.inc"
    { mad_space_mad_space_scenery_models_03_opaque_mesh_sets_fields_0(mad_space_mad_space_scenery_models_materials_07, mad_space_mad_space_scenery_models_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_mad_space_scenery_models_03_model = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_03_model.inc"
    mad_space_mad_space_scenery_models_03_model_fields_0(mad_space_mad_space_scenery_models_03_vertex_arrays, NULL, mad_space_mad_space_scenery_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_mad_space_scenery_models_object_03 = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_object_03.inc"
    mad_space_mad_space_scenery_models_object_03_fields_0(&mad_space_mad_space_scenery_models_03_model, NULL, NULL)
};

NJS_POINT3 mad_space_mad_space_scenery_models_positions_04[64] = {
ASSET_mad_space_mad_space_scenery_models_positions_04
};

Uint32 mad_space_mad_space_scenery_models_04_vertex_arrays_colors_01[64] = {
ASSET_mad_space_mad_space_scenery_models_04_vertex_arrays_colors_01
};

NJS_TEX mad_space_mad_space_scenery_models_uvs_04[102] = {
ASSET_mad_space_mad_space_scenery_models_uvs_04
};

GJS_ARRAY mad_space_mad_space_scenery_models_04_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_04_vertex_arrays.inc"
    { mad_space_mad_space_scenery_models_04_vertex_arrays_fields_0(mad_space_mad_space_scenery_models_positions_04) },
    { mad_space_mad_space_scenery_models_04_vertex_arrays_fields_1(mad_space_mad_space_scenery_models_04_vertex_arrays_colors_01) },
    { mad_space_mad_space_scenery_models_04_vertex_arrays_fields_2(mad_space_mad_space_scenery_models_uvs_04) },
    { mad_space_mad_space_scenery_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_08[10] = {
ASSET_mad_space_mad_space_scenery_models_materials_08
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_09[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_09
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_10[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_10
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_11[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_11
};

GJS_MATERIAL mad_space_mad_space_scenery_models_materials_12[1] = {
ASSET_mad_space_mad_space_scenery_models_materials_12
};

Uint8 mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list
};

Uint8 mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_04
};

GJS_MESHSET mad_space_mad_space_scenery_models_04_opaque_mesh_sets[5] = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_04_opaque_mesh_sets.inc"
    { mad_space_mad_space_scenery_models_04_opaque_mesh_sets_fields_0(mad_space_mad_space_scenery_models_materials_08, mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list) },
    { mad_space_mad_space_scenery_models_04_opaque_mesh_sets_fields_1(mad_space_mad_space_scenery_models_materials_09, mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_01) },
    { mad_space_mad_space_scenery_models_04_opaque_mesh_sets_fields_2(mad_space_mad_space_scenery_models_materials_10, mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_02) },
    { mad_space_mad_space_scenery_models_04_opaque_mesh_sets_fields_3(mad_space_mad_space_scenery_models_materials_11, mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_03) },
    { mad_space_mad_space_scenery_models_04_opaque_mesh_sets_fields_4(mad_space_mad_space_scenery_models_materials_12, mad_space_mad_space_scenery_models_04_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL mad_space_mad_space_scenery_models_04_model = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_04_model.inc"
    mad_space_mad_space_scenery_models_04_model_fields_0(mad_space_mad_space_scenery_models_04_vertex_arrays, NULL, mad_space_mad_space_scenery_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_mad_space_scenery_models_object_04 = {
#include "assets/stg44D/mad_space_mad_space_scenery_models_object_04.inc"
    mad_space_mad_space_scenery_models_object_04_fields_0(&mad_space_mad_space_scenery_models_04_model, &mad_space_mad_space_scenery_models_object_03, NULL)
};

#include "src/common/assets/mad_space_scenery_collision.inc"
