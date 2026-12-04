#include "assets/stg44D/miu_stage_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Stage44 Miu texture lists, models and collision geometry. */
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_OBJECT, 56);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char TextureNameMiu128Mad002[14] __attribute__((aligned(4))) = "miu128_mad002";

char TextureNameMiu128Meh003[14] __attribute__((aligned(4))) = "miu128_meh003";

char TextureNameMiu128Meh010[14] __attribute__((aligned(4))) = "miu128_meh010";

char TextureNameMiu64Meh002[13] __attribute__((aligned(4))) = "miu64_meh002";

char TextureNameMiu64Meh008[13] __attribute__((aligned(4))) = "miu64_meh008";

char TextureNameMiu64Meh010[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_miu_stage_texture_descriptors_01[6] = {
#include "assets/stg44D/mad_space_miu_stage_texture_descriptors_01.inc"
    { mad_space_miu_stage_texture_descriptors_01_fields_0(TextureNameMiu128Mad002) },
    { mad_space_miu_stage_texture_descriptors_01_fields_1(TextureNameMiu128Meh003) },
    { mad_space_miu_stage_texture_descriptors_01_fields_2(TextureNameMiu128Meh010) },
    { mad_space_miu_stage_texture_descriptors_01_fields_3(TextureNameMiu64Meh002) },
    { mad_space_miu_stage_texture_descriptors_01_fields_4(TextureNameMiu64Meh008) },
    { mad_space_miu_stage_texture_descriptors_01_fields_5(TextureNameMiu64Meh010) },
};

NJS_TEXLIST mad_space_miu_stage_texture_list_01 = {
#include "assets/stg44D/mad_space_miu_stage_texture_list_01.inc"
    mad_space_miu_stage_texture_list_01_fields_0(mad_space_miu_stage_texture_descriptors_01)
};

NJS_POINT3 mad_space_miu_stage_positions_01[12] = {
ASSET_mad_space_miu_stage_positions_01
};

Uint32 mad_space_miu_stage_colors_01_01[12] = {
ASSET_mad_space_miu_stage_colors_01_01
};

NJS_TEX mad_space_miu_stage_uvs_02_01[18] = {
ASSET_mad_space_miu_stage_uvs_02_01
};

GJS_ARRAY mad_space_miu_stage_vertex_components_01[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_01.inc"
    { mad_space_miu_stage_vertex_components_01_fields_0(mad_space_miu_stage_positions_01) },
    { mad_space_miu_stage_vertex_components_01_fields_1(mad_space_miu_stage_colors_01_01) },
    { mad_space_miu_stage_vertex_components_01_fields_2(mad_space_miu_stage_uvs_02_01) },
    { mad_space_miu_stage_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_01[10] = {
ASSET_mad_space_miu_stage_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_miu_stage_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_01
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_01[1] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_01.inc"
    { mad_space_miu_stage_opaque_mesh_sets_01_fields_0(mad_space_miu_stage_mesh_materials_01, mad_space_miu_stage_display_list_01) },
};

GJS_MODEL mad_space_miu_stage_01_model = {
#include "assets/stg44D/mad_space_miu_stage_01_model.inc"
    mad_space_miu_stage_01_model_fields_0(mad_space_miu_stage_vertex_components_01, NULL, mad_space_miu_stage_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT mad_space_miu_stage_object_01 = {
#include "assets/stg44D/mad_space_miu_stage_object_01.inc"
    mad_space_miu_stage_object_01_fields_0(&mad_space_miu_stage_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_miu_stage_positions_02[69] = {
ASSET_mad_space_miu_stage_positions_02
};

Uint32 mad_space_miu_stage_colors_01_02[69] = {
ASSET_mad_space_miu_stage_colors_01_02
};

NJS_TEX mad_space_miu_stage_uvs_02_02[106] = {
ASSET_mad_space_miu_stage_uvs_02_02
};

GJS_ARRAY mad_space_miu_stage_vertex_components_02[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_02.inc"
    { mad_space_miu_stage_vertex_components_02_fields_0(mad_space_miu_stage_positions_02) },
    { mad_space_miu_stage_vertex_components_02_fields_1(mad_space_miu_stage_colors_01_02) },
    { mad_space_miu_stage_vertex_components_02_fields_2(mad_space_miu_stage_uvs_02_02) },
    { mad_space_miu_stage_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_02[10] = {
ASSET_mad_space_miu_stage_mesh_materials_02
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_01_01[1] = {
ASSET_mad_space_miu_stage_mesh_materials_01_01
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_02_01[1] = {
ASSET_mad_space_miu_stage_mesh_materials_02_01
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_03_01[1] = {
ASSET_mad_space_miu_stage_mesh_materials_03_01
};

Uint8 mad_space_miu_stage_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_02
};

Uint8 mad_space_miu_stage_display_list_01_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_01_01
};

Uint8 mad_space_miu_stage_display_list_02_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_02_01
};

Uint8 mad_space_miu_stage_display_list_03_01[256] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_03_01
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_02[4] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_02.inc"
    { mad_space_miu_stage_opaque_mesh_sets_02_fields_0(mad_space_miu_stage_mesh_materials_02, mad_space_miu_stage_display_list_02) },
    { mad_space_miu_stage_opaque_mesh_sets_02_fields_1(mad_space_miu_stage_mesh_materials_01_01, mad_space_miu_stage_display_list_01_01) },
    { mad_space_miu_stage_opaque_mesh_sets_02_fields_2(mad_space_miu_stage_mesh_materials_02_01, mad_space_miu_stage_display_list_02_01) },
    { mad_space_miu_stage_opaque_mesh_sets_02_fields_3(mad_space_miu_stage_mesh_materials_03_01, mad_space_miu_stage_display_list_03_01) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_03[10] = {
ASSET_mad_space_miu_stage_mesh_materials_03
};

Uint8 mad_space_miu_stage_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_03
};

GJS_MESHSET mad_space_miu_stage_transparent_mesh_sets_01[1] = {
#include "assets/stg44D/mad_space_miu_stage_transparent_mesh_sets_01.inc"
    { mad_space_miu_stage_transparent_mesh_sets_01_fields_0(mad_space_miu_stage_mesh_materials_03, mad_space_miu_stage_display_list_03) },
};

GJS_MODEL mad_space_miu_stage_02_model = {
#include "assets/stg44D/mad_space_miu_stage_02_model.inc"
    mad_space_miu_stage_02_model_fields_0(mad_space_miu_stage_vertex_components_02, NULL, mad_space_miu_stage_opaque_mesh_sets_02, mad_space_miu_stage_transparent_mesh_sets_01)
};

GJS_OBJECT mad_space_miu_stage_object_02 = {
#include "assets/stg44D/mad_space_miu_stage_object_02.inc"
    mad_space_miu_stage_object_02_fields_0(&mad_space_miu_stage_02_model, &mad_space_miu_stage_object_01, NULL)
};

char mad_space_miu_stage_miu64_meh009_texture_name[13] __attribute__((aligned(4))) = "miu64_meh009";

NJS_TEXNAME mad_space_miu_stage_texture_descriptors_02[6] = {
#include "assets/stg44D/mad_space_miu_stage_texture_descriptors_02.inc"
    { mad_space_miu_stage_texture_descriptors_02_fields_0(TextureNameMiu128Mad002) },
    { mad_space_miu_stage_texture_descriptors_02_fields_1(TextureNameMiu128Meh003) },
    { mad_space_miu_stage_texture_descriptors_02_fields_2(TextureNameMiu128Meh010) },
    { mad_space_miu_stage_texture_descriptors_02_fields_3(TextureNameMiu64Meh002) },
    { mad_space_miu_stage_texture_descriptors_02_fields_4(mad_space_miu_stage_miu64_meh009_texture_name) },
    { mad_space_miu_stage_texture_descriptors_02_fields_5(TextureNameMiu64Meh010) },
};

NJS_TEXLIST mad_space_miu_stage_texture_list_02 = {
#include "assets/stg44D/mad_space_miu_stage_texture_list_02.inc"
    mad_space_miu_stage_texture_list_02_fields_0(mad_space_miu_stage_texture_descriptors_02)
};

NJS_POINT3 mad_space_miu_stage_positions_03[12] = {
ASSET_mad_space_miu_stage_positions_03
};

Uint32 mad_space_miu_stage_colors_01_03[12] = {
ASSET_mad_space_miu_stage_colors_01_03
};

NJS_TEX mad_space_miu_stage_uvs_02_03[18] = {
ASSET_mad_space_miu_stage_uvs_02_03
};

GJS_ARRAY mad_space_miu_stage_vertex_components_03[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_03.inc"
    { mad_space_miu_stage_vertex_components_03_fields_0(mad_space_miu_stage_positions_03) },
    { mad_space_miu_stage_vertex_components_03_fields_1(mad_space_miu_stage_colors_01_03) },
    { mad_space_miu_stage_vertex_components_03_fields_2(mad_space_miu_stage_uvs_02_03) },
    { mad_space_miu_stage_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_04[10] = {
ASSET_mad_space_miu_stage_mesh_materials_04
};

Uint8 mad_space_miu_stage_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_04
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_03[1] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_03.inc"
    { mad_space_miu_stage_opaque_mesh_sets_03_fields_0(mad_space_miu_stage_mesh_materials_04, mad_space_miu_stage_display_list_04) },
};

GJS_MODEL mad_space_miu_stage_03_model = {
#include "assets/stg44D/mad_space_miu_stage_03_model.inc"
    mad_space_miu_stage_03_model_fields_0(mad_space_miu_stage_vertex_components_03, NULL, mad_space_miu_stage_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT mad_space_miu_stage_object_03 = {
#include "assets/stg44D/mad_space_miu_stage_object_03.inc"
    mad_space_miu_stage_object_03_fields_0(&mad_space_miu_stage_03_model, NULL, NULL)
};

NJS_POINT3 mad_space_miu_stage_positions_04[71] = {
ASSET_mad_space_miu_stage_positions_04
};

Uint32 mad_space_miu_stage_colors_01_04[71] = {
ASSET_mad_space_miu_stage_colors_01_04
};

NJS_TEX mad_space_miu_stage_uvs_02_04[108] = {
ASSET_mad_space_miu_stage_uvs_02_04
};

GJS_ARRAY mad_space_miu_stage_vertex_components_04[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_04.inc"
    { mad_space_miu_stage_vertex_components_04_fields_0(mad_space_miu_stage_positions_04) },
    { mad_space_miu_stage_vertex_components_04_fields_1(mad_space_miu_stage_colors_01_04) },
    { mad_space_miu_stage_vertex_components_04_fields_2(mad_space_miu_stage_uvs_02_04) },
    { mad_space_miu_stage_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_05[10] = {
ASSET_mad_space_miu_stage_mesh_materials_05
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_01_02[1] = {
ASSET_mad_space_miu_stage_mesh_materials_01_02
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_02_02[1] = {
ASSET_mad_space_miu_stage_mesh_materials_02_02
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_03_02[1] = {
ASSET_mad_space_miu_stage_mesh_materials_03_02
};

Uint8 mad_space_miu_stage_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_05
};

Uint8 mad_space_miu_stage_display_list_01_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_01_02
};

Uint8 mad_space_miu_stage_display_list_02_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_02_02
};

Uint8 mad_space_miu_stage_display_list_03_02[256] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_03_02
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_04[4] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_04.inc"
    { mad_space_miu_stage_opaque_mesh_sets_04_fields_0(mad_space_miu_stage_mesh_materials_05, mad_space_miu_stage_display_list_05) },
    { mad_space_miu_stage_opaque_mesh_sets_04_fields_1(mad_space_miu_stage_mesh_materials_01_02, mad_space_miu_stage_display_list_01_02) },
    { mad_space_miu_stage_opaque_mesh_sets_04_fields_2(mad_space_miu_stage_mesh_materials_02_02, mad_space_miu_stage_display_list_02_02) },
    { mad_space_miu_stage_opaque_mesh_sets_04_fields_3(mad_space_miu_stage_mesh_materials_03_02, mad_space_miu_stage_display_list_03_02) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_06[10] = {
ASSET_mad_space_miu_stage_mesh_materials_06
};

Uint8 mad_space_miu_stage_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_06
};

GJS_MESHSET mad_space_miu_stage_transparent_mesh_sets_02[1] = {
#include "assets/stg44D/mad_space_miu_stage_transparent_mesh_sets_02.inc"
    { mad_space_miu_stage_transparent_mesh_sets_02_fields_0(mad_space_miu_stage_mesh_materials_06, mad_space_miu_stage_display_list_06) },
};

GJS_MODEL mad_space_miu_stage_04_model = {
#include "assets/stg44D/mad_space_miu_stage_04_model.inc"
    mad_space_miu_stage_04_model_fields_0(mad_space_miu_stage_vertex_components_04, NULL, mad_space_miu_stage_opaque_mesh_sets_04, mad_space_miu_stage_transparent_mesh_sets_02)
};

GJS_OBJECT mad_space_miu_stage_object_04 = {
#include "assets/stg44D/mad_space_miu_stage_object_04.inc"
    mad_space_miu_stage_object_04_fields_0(&mad_space_miu_stage_04_model, &mad_space_miu_stage_object_03, NULL)
};

NJS_TEXNAME mad_space_miu_stage_texture_descriptors_03[6] = {
#include "assets/stg44D/mad_space_miu_stage_texture_descriptors_03.inc"
    { mad_space_miu_stage_texture_descriptors_03_fields_0(TextureNameMiu128Mad002) },
    { mad_space_miu_stage_texture_descriptors_03_fields_1(TextureNameMiu128Meh003) },
    { mad_space_miu_stage_texture_descriptors_03_fields_2(TextureNameMiu128Meh010) },
    { mad_space_miu_stage_texture_descriptors_03_fields_3(TextureNameMiu64Meh002) },
    { mad_space_miu_stage_texture_descriptors_03_fields_4(TextureNameMiu64Meh008) },
    { mad_space_miu_stage_texture_descriptors_03_fields_5(TextureNameMiu64Meh010) },
};

NJS_TEXLIST mad_space_miu_stage_texture_list_03 = {
#include "assets/stg44D/mad_space_miu_stage_texture_list_03.inc"
    mad_space_miu_stage_texture_list_03_fields_0(mad_space_miu_stage_texture_descriptors_03)
};

NJS_POINT3 mad_space_miu_stage_positions_05[12] = {
ASSET_mad_space_miu_stage_positions_05
};

Uint32 mad_space_miu_stage_colors_01_05[12] = {
ASSET_mad_space_miu_stage_colors_01_05
};

NJS_TEX mad_space_miu_stage_uvs_02_05[18] = {
ASSET_mad_space_miu_stage_uvs_02_05
};

GJS_ARRAY mad_space_miu_stage_vertex_components_05[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_05.inc"
    { mad_space_miu_stage_vertex_components_05_fields_0(mad_space_miu_stage_positions_05) },
    { mad_space_miu_stage_vertex_components_05_fields_1(mad_space_miu_stage_colors_01_05) },
    { mad_space_miu_stage_vertex_components_05_fields_2(mad_space_miu_stage_uvs_02_05) },
    { mad_space_miu_stage_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_07[10] = {
ASSET_mad_space_miu_stage_mesh_materials_07
};

Uint8 mad_space_miu_stage_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_07
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_05[1] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_05.inc"
    { mad_space_miu_stage_opaque_mesh_sets_05_fields_0(mad_space_miu_stage_mesh_materials_07, mad_space_miu_stage_display_list_07) },
};

GJS_MODEL mad_space_miu_stage_05_model = {
#include "assets/stg44D/mad_space_miu_stage_05_model.inc"
    mad_space_miu_stage_05_model_fields_0(mad_space_miu_stage_vertex_components_05, NULL, mad_space_miu_stage_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT mad_space_miu_stage_object_05 = {
#include "assets/stg44D/mad_space_miu_stage_object_05.inc"
    mad_space_miu_stage_object_05_fields_0(&mad_space_miu_stage_05_model, NULL, NULL)
};

NJS_POINT3 mad_space_miu_stage_positions_06[66] = {
ASSET_mad_space_miu_stage_positions_06
};

Uint32 mad_space_miu_stage_colors_01_06[66] = {
ASSET_mad_space_miu_stage_colors_01_06
};

NJS_TEX mad_space_miu_stage_uvs_02_06[100] = {
ASSET_mad_space_miu_stage_uvs_02_06
};

GJS_ARRAY mad_space_miu_stage_vertex_components_06[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_06.inc"
    { mad_space_miu_stage_vertex_components_06_fields_0(mad_space_miu_stage_positions_06) },
    { mad_space_miu_stage_vertex_components_06_fields_1(mad_space_miu_stage_colors_01_06) },
    { mad_space_miu_stage_vertex_components_06_fields_2(mad_space_miu_stage_uvs_02_06) },
    { mad_space_miu_stage_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_08[10] = {
ASSET_mad_space_miu_stage_mesh_materials_08
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_01_03[1] = {
ASSET_mad_space_miu_stage_mesh_materials_01_03
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_02_03[1] = {
ASSET_mad_space_miu_stage_mesh_materials_02_03
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_03_03[1] = {
ASSET_mad_space_miu_stage_mesh_materials_03_03
};

Uint8 mad_space_miu_stage_display_list_08[160] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_08
};

Uint8 mad_space_miu_stage_display_list_01_03[64] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_01_03
};

Uint8 mad_space_miu_stage_display_list_02_03[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_02_03
};

Uint8 mad_space_miu_stage_display_list_03_03[224] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_03_03
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_06[4] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_06.inc"
    { mad_space_miu_stage_opaque_mesh_sets_06_fields_0(mad_space_miu_stage_mesh_materials_08, mad_space_miu_stage_display_list_08) },
    { mad_space_miu_stage_opaque_mesh_sets_06_fields_1(mad_space_miu_stage_mesh_materials_01_03, mad_space_miu_stage_display_list_01_03) },
    { mad_space_miu_stage_opaque_mesh_sets_06_fields_2(mad_space_miu_stage_mesh_materials_02_03, mad_space_miu_stage_display_list_02_03) },
    { mad_space_miu_stage_opaque_mesh_sets_06_fields_3(mad_space_miu_stage_mesh_materials_03_03, mad_space_miu_stage_display_list_03_03) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_09[10] = {
ASSET_mad_space_miu_stage_mesh_materials_09
};

Uint8 mad_space_miu_stage_display_list_09[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_09
};

GJS_MESHSET mad_space_miu_stage_transparent_mesh_sets_03[1] = {
#include "assets/stg44D/mad_space_miu_stage_transparent_mesh_sets_03.inc"
    { mad_space_miu_stage_transparent_mesh_sets_03_fields_0(mad_space_miu_stage_mesh_materials_09, mad_space_miu_stage_display_list_09) },
};

GJS_MODEL mad_space_miu_stage_06_model = {
#include "assets/stg44D/mad_space_miu_stage_06_model.inc"
    mad_space_miu_stage_06_model_fields_0(mad_space_miu_stage_vertex_components_06, NULL, mad_space_miu_stage_opaque_mesh_sets_06, mad_space_miu_stage_transparent_mesh_sets_03)
};

GJS_OBJECT mad_space_miu_stage_object_06 = {
#include "assets/stg44D/mad_space_miu_stage_object_06.inc"
    mad_space_miu_stage_object_06_fields_0(&mad_space_miu_stage_06_model, &mad_space_miu_stage_object_05, NULL)
};

NJS_TEXNAME mad_space_miu_stage_texture_descriptors_04[6] = {
#include "assets/stg44D/mad_space_miu_stage_texture_descriptors_04.inc"
    { mad_space_miu_stage_texture_descriptors_04_fields_0(TextureNameMiu128Mad002) },
    { mad_space_miu_stage_texture_descriptors_04_fields_1(TextureNameMiu128Meh003) },
    { mad_space_miu_stage_texture_descriptors_04_fields_2(TextureNameMiu128Meh010) },
    { mad_space_miu_stage_texture_descriptors_04_fields_3(TextureNameMiu64Meh002) },
    { mad_space_miu_stage_texture_descriptors_04_fields_4(mad_space_miu_stage_miu64_meh009_texture_name) },
    { mad_space_miu_stage_texture_descriptors_04_fields_5(TextureNameMiu64Meh010) },
};

NJS_TEXLIST mad_space_miu_stage_texture_list_04 = {
#include "assets/stg44D/mad_space_miu_stage_texture_list_04.inc"
    mad_space_miu_stage_texture_list_04_fields_0(mad_space_miu_stage_texture_descriptors_04)
};

NJS_POINT3 mad_space_miu_stage_positions_07[12] = {
ASSET_mad_space_miu_stage_positions_07
};

Uint32 mad_space_miu_stage_colors_01_07[12] = {
ASSET_mad_space_miu_stage_colors_01_07
};

NJS_TEX mad_space_miu_stage_uvs_02_07[18] = {
ASSET_mad_space_miu_stage_uvs_02_07
};

GJS_ARRAY mad_space_miu_stage_vertex_components_07[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_07.inc"
    { mad_space_miu_stage_vertex_components_07_fields_0(mad_space_miu_stage_positions_07) },
    { mad_space_miu_stage_vertex_components_07_fields_1(mad_space_miu_stage_colors_01_07) },
    { mad_space_miu_stage_vertex_components_07_fields_2(mad_space_miu_stage_uvs_02_07) },
    { mad_space_miu_stage_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_10[10] = {
ASSET_mad_space_miu_stage_mesh_materials_10
};

Uint8 mad_space_miu_stage_display_list_10[96] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_10
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_07[1] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_07.inc"
    { mad_space_miu_stage_opaque_mesh_sets_07_fields_0(mad_space_miu_stage_mesh_materials_10, mad_space_miu_stage_display_list_10) },
};

GJS_MODEL mad_space_miu_stage_07_model = {
#include "assets/stg44D/mad_space_miu_stage_07_model.inc"
    mad_space_miu_stage_07_model_fields_0(mad_space_miu_stage_vertex_components_07, NULL, mad_space_miu_stage_opaque_mesh_sets_07, NULL)
};

GJS_OBJECT mad_space_miu_stage_object_07 = {
#include "assets/stg44D/mad_space_miu_stage_object_07.inc"
    mad_space_miu_stage_object_07_fields_0(&mad_space_miu_stage_07_model, NULL, NULL)
};

NJS_POINT3 mad_space_miu_stage_positions_08[66] = {
ASSET_mad_space_miu_stage_positions_08
};

Uint32 mad_space_miu_stage_colors_01_08[66] = {
ASSET_mad_space_miu_stage_colors_01_08
};

NJS_TEX mad_space_miu_stage_uvs_02_08[100] = {
ASSET_mad_space_miu_stage_uvs_02_08
};

GJS_ARRAY mad_space_miu_stage_vertex_components_08[4] = {
#include "assets/stg44D/mad_space_miu_stage_vertex_components_08.inc"
    { mad_space_miu_stage_vertex_components_08_fields_0(mad_space_miu_stage_positions_08) },
    { mad_space_miu_stage_vertex_components_08_fields_1(mad_space_miu_stage_colors_01_08) },
    { mad_space_miu_stage_vertex_components_08_fields_2(mad_space_miu_stage_uvs_02_08) },
    { mad_space_miu_stage_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_11[10] = {
ASSET_mad_space_miu_stage_mesh_materials_11
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_01_04[1] = {
ASSET_mad_space_miu_stage_mesh_materials_01_04
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_02_04[1] = {
ASSET_mad_space_miu_stage_mesh_materials_02_04
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_03_04[1] = {
ASSET_mad_space_miu_stage_mesh_materials_03_04
};

Uint8 mad_space_miu_stage_display_list_11[160] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_11
};

Uint8 mad_space_miu_stage_display_list_01_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_01_04
};

Uint8 mad_space_miu_stage_display_list_02_04[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_02_04
};

Uint8 mad_space_miu_stage_display_list_03_04[224] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_03_04
};

GJS_MESHSET mad_space_miu_stage_opaque_mesh_sets_08[4] = {
#include "assets/stg44D/mad_space_miu_stage_opaque_mesh_sets_08.inc"
    { mad_space_miu_stage_opaque_mesh_sets_08_fields_0(mad_space_miu_stage_mesh_materials_11, mad_space_miu_stage_display_list_11) },
    { mad_space_miu_stage_opaque_mesh_sets_08_fields_1(mad_space_miu_stage_mesh_materials_01_04, mad_space_miu_stage_display_list_01_04) },
    { mad_space_miu_stage_opaque_mesh_sets_08_fields_2(mad_space_miu_stage_mesh_materials_02_04, mad_space_miu_stage_display_list_02_04) },
    { mad_space_miu_stage_opaque_mesh_sets_08_fields_3(mad_space_miu_stage_mesh_materials_03_04, mad_space_miu_stage_display_list_03_04) },
};

GJS_MATERIAL mad_space_miu_stage_mesh_materials_12[10] = {
ASSET_mad_space_miu_stage_mesh_materials_12
};

Uint8 mad_space_miu_stage_display_list_12[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_stage_display_list_12
};

GJS_MESHSET mad_space_miu_stage_transparent_mesh_sets_04[1] = {
#include "assets/stg44D/mad_space_miu_stage_transparent_mesh_sets_04.inc"
    { mad_space_miu_stage_transparent_mesh_sets_04_fields_0(mad_space_miu_stage_mesh_materials_12, mad_space_miu_stage_display_list_12) },
};

GJS_MODEL mad_space_miu_stage_08_model = {
#include "assets/stg44D/mad_space_miu_stage_08_model.inc"
    mad_space_miu_stage_08_model_fields_0(mad_space_miu_stage_vertex_components_08, NULL, mad_space_miu_stage_opaque_mesh_sets_08, mad_space_miu_stage_transparent_mesh_sets_04)
};

GJS_OBJECT mad_space_miu_stage_object_08 = {
#include "assets/stg44D/mad_space_miu_stage_object_08.inc"
    mad_space_miu_stage_object_08_fields_0(&mad_space_miu_stage_08_model, &mad_space_miu_stage_object_07, NULL)
};

NJS_MATERIAL mad_space_miu_stage_materials[1] = {
ASSET_mad_space_miu_stage_materials
};

Sint16 mad_space_miu_stage_mesh_sets_polygon_indices[36] = {
ASSET_mad_space_miu_stage_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_miu_stage_mesh_sets[1] = {
#include "assets/stg44D/mad_space_miu_stage_mesh_sets.inc"
    { mad_space_miu_stage_mesh_sets_fields_0(mad_space_miu_stage_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_miu_stage_positions_09[22] = {
ASSET_mad_space_miu_stage_positions_09
};

NJS_VECTOR mad_space_miu_stage_normals[22] = {
ASSET_mad_space_miu_stage_normals
};

NJS_MODEL mad_space_miu_stage_09_model = {
#include "assets/stg44D/mad_space_miu_stage_09_model.inc"
    mad_space_miu_stage_09_model_fields_0(mad_space_miu_stage_positions_09, mad_space_miu_stage_normals, (NJS_MESHSET*)&mad_space_miu_stage_mesh_sets, mad_space_miu_stage_materials)
};

NJS_OBJECT mad_space_miu_stage_object_09 = {
#include "assets/stg44D/mad_space_miu_stage_object_09.inc"
    mad_space_miu_stage_object_09_fields_0(&mad_space_miu_stage_09_model, NULL, NULL)
};

#include "assets/stg44D/meteor_texture_and_model_groups.inc"

#include "samt/core.h"

#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST mad_space_miu_stage_texture_list_01;
extern NJS_TEXLIST mad_space_miu_stage_texture_list_02;
extern NJS_TEXLIST mad_space_miu_stage_texture_list_03;
extern NJS_TEXLIST mad_space_miu_stage_texture_list_04;
extern GJS_OBJECT mad_space_miu_stage_object_08;
extern GJS_OBJECT mad_space_miu_stage_object_02;
extern GJS_OBJECT mad_space_miu_stage_object_04;
extern GJS_OBJECT mad_space_miu_stage_object_06;

NJS_TEXLIST *MadSpaceMeteorTextureAndModelGroupsTextureListPointers[5] = {
#include "assets/stg44D/MadSpaceMeteorTextureAndModelGroupsTextureListPointers.inc"
    MadSpaceMeteorTextureAndModelGroupsTextureListPointers_fields_0(&mad_space_miu_stage_texture_list_01, &mad_space_miu_stage_texture_list_02, &mad_space_miu_stage_texture_list_03, &mad_space_miu_stage_texture_list_04),
};

GJS_OBJECT *MadSpaceMeteorTextureAndModelGroupsObjectPointers[4] = {
    &mad_space_miu_stage_object_02, &mad_space_miu_stage_object_04, &mad_space_miu_stage_object_06, &mad_space_miu_stage_object_08,
};

s32 MadSpaceMeteorTextureAndModelGroupsSignedWord =
ASSET_MadSpaceMeteorTextureAndModelGroupsSignedWord
;

#include "assets/stg44D/meteor_tint.inc"

#include "samt/core.h"

u32 mad_space_meteor_tint_unsigned_word =
ASSET_mad_space_meteor_tint_unsigned_word
;
