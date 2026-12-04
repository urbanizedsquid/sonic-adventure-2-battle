#include "assets/stg44D/miu_meh_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Miu MEH textures, Ginja draw models and basic collision. */
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_OBJECT, 56);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255

char mad_space_miu_meh_models_miu128_meh002_texture_name[14] __attribute__((aligned(4))) = "miu128_meh002";

char mad_space_miu_meh_models_miu128_meh003_texture_name[14] __attribute__((aligned(4))) = "miu128_meh003";

char mad_space_miu_meh_models_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_miu_meh_models_miu256_meh001_texture_name[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_miu_meh_models_miu32_meh002_texture_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char mad_space_miu_meh_models_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char mad_space_miu_meh_models_miu64_meh002_texture_name[13] __attribute__((aligned(4))) = "miu64_meh002";

char mad_space_miu_meh_models_miu64_meh003_texture_name[13] __attribute__((aligned(4))) = "miu64_meh003";

char mad_space_miu_meh_models_miu64_meh004_texture_name[13] __attribute__((aligned(4))) = "miu64_meh004";

NJS_TEXNAME mad_space_miu_meh_models_texture_descriptors[9] = {
    { mad_space_miu_meh_models_miu128_meh002_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu128_meh003_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu128_meh004_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu256_meh001_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu32_meh002_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu64_cg020_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu64_meh002_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu64_meh003_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_miu_meh_models_miu64_meh004_texture_name, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST mad_space_miu_meh_models_texture_list = { mad_space_miu_meh_models_texture_descriptors, 9 };

NJS_POINT3 mad_space_miu_meh_models_positions_01[40] = {
ASSET_mad_space_miu_meh_models_positions_01
};

Uint32 mad_space_miu_meh_models_colors_01_01[40] = {
ASSET_mad_space_miu_meh_models_colors_01_01
};

NJS_TEX mad_space_miu_meh_models_uvs_02_01[40] = {
ASSET_mad_space_miu_meh_models_uvs_02_01
};

GJS_ARRAY mad_space_miu_meh_models_vertex_components_01[4] = {
#include "assets/stg44D/mad_space_miu_meh_models_vertex_components_01.inc"
    { mad_space_miu_meh_models_vertex_components_01_fields_0(mad_space_miu_meh_models_positions_01) },
    { mad_space_miu_meh_models_vertex_components_01_fields_1(mad_space_miu_meh_models_colors_01_01) },
    { mad_space_miu_meh_models_vertex_components_01_fields_2(mad_space_miu_meh_models_uvs_02_01) },
    { mad_space_miu_meh_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_01_01[10] = {
ASSET_mad_space_miu_meh_models_mesh_materials_01_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_miu_meh_models_display_list_01_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_01_01
};

GJS_MESHSET mad_space_miu_meh_models_opaque_mesh_sets_01[1] = {
#include "assets/stg44D/mad_space_miu_meh_models_opaque_mesh_sets_01.inc"
    { mad_space_miu_meh_models_opaque_mesh_sets_01_fields_0(mad_space_miu_meh_models_mesh_materials_01_01, mad_space_miu_meh_models_display_list_01_01) },
};

GJS_MODEL mad_space_miu_meh_models_01_model = {
#include "assets/stg44D/mad_space_miu_meh_models_01_model.inc"
    mad_space_miu_meh_models_01_model_fields_0(mad_space_miu_meh_models_vertex_components_01, NULL, mad_space_miu_meh_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT mad_space_miu_meh_models_object_01 = {
#include "assets/stg44D/mad_space_miu_meh_models_object_01.inc"
    mad_space_miu_meh_models_object_01_fields_0(&mad_space_miu_meh_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_miu_meh_models_positions_02[231] = {
ASSET_mad_space_miu_meh_models_positions_02
};

Uint32 mad_space_miu_meh_models_colors_01_02[231] = {
ASSET_mad_space_miu_meh_models_colors_01_02
};

NJS_TEX mad_space_miu_meh_models_uvs_02_02[312] = {
ASSET_mad_space_miu_meh_models_uvs_02_02
};

GJS_ARRAY mad_space_miu_meh_models_vertex_components_02[4] = {
#include "assets/stg44D/mad_space_miu_meh_models_vertex_components_02.inc"
    { mad_space_miu_meh_models_vertex_components_02_fields_0(mad_space_miu_meh_models_positions_02) },
    { mad_space_miu_meh_models_vertex_components_02_fields_1(mad_space_miu_meh_models_colors_01_02) },
    { mad_space_miu_meh_models_vertex_components_02_fields_2(mad_space_miu_meh_models_uvs_02_02) },
    { mad_space_miu_meh_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_02_01[10] = {
ASSET_mad_space_miu_meh_models_mesh_materials_02_01
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_01_02[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_01_02
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_02_02[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_02_02
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_03[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_03
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_04[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_04
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_05[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_05
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_06[2] = {
ASSET_mad_space_miu_meh_models_mesh_materials_06
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_07[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_07
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_08[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_08
};

GJS_MATERIAL mad_space_miu_meh_models_mesh_materials_09[1] = {
ASSET_mad_space_miu_meh_models_mesh_materials_09
};

Uint8 mad_space_miu_meh_models_display_list_02_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_02_01
};

Uint8 mad_space_miu_meh_models_display_list_01_02[352] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_01_02
};

Uint8 mad_space_miu_meh_models_display_list_02_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_02_02
};

Uint8 mad_space_miu_meh_models_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_03
};

Uint8 mad_space_miu_meh_models_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_04
};

Uint8 mad_space_miu_meh_models_display_list_05[128] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_05
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_miu_meh_models_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_06
};

Uint8 mad_space_miu_meh_models_display_list_07[224] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_07
};

Uint8 mad_space_miu_meh_models_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_08
};

Uint8 mad_space_miu_meh_models_display_list_09[32] __attribute__((aligned(32))) = {
ASSET_mad_space_miu_meh_models_display_list_09
};

GJS_MESHSET mad_space_miu_meh_models_opaque_mesh_sets_02[10] = {
#include "assets/stg44D/mad_space_miu_meh_models_opaque_mesh_sets_02.inc"
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_0(mad_space_miu_meh_models_mesh_materials_02_01, mad_space_miu_meh_models_display_list_02_01) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_1(mad_space_miu_meh_models_mesh_materials_01_02, mad_space_miu_meh_models_display_list_01_02) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_2(mad_space_miu_meh_models_mesh_materials_02_02, mad_space_miu_meh_models_display_list_02_02) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_3(mad_space_miu_meh_models_mesh_materials_03, mad_space_miu_meh_models_display_list_03) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_4(mad_space_miu_meh_models_mesh_materials_04, mad_space_miu_meh_models_display_list_04) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_5(mad_space_miu_meh_models_mesh_materials_05, mad_space_miu_meh_models_display_list_05) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_6(mad_space_miu_meh_models_mesh_materials_06, mad_space_miu_meh_models_display_list_06) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_7(mad_space_miu_meh_models_mesh_materials_07, mad_space_miu_meh_models_display_list_07) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_8(mad_space_miu_meh_models_mesh_materials_08, mad_space_miu_meh_models_display_list_08) },
    { mad_space_miu_meh_models_opaque_mesh_sets_02_fields_9(mad_space_miu_meh_models_mesh_materials_09, mad_space_miu_meh_models_display_list_09) },
};

GJS_MODEL mad_space_miu_meh_models_02_model = {
#include "assets/stg44D/mad_space_miu_meh_models_02_model.inc"
    mad_space_miu_meh_models_02_model_fields_0(mad_space_miu_meh_models_vertex_components_02, NULL, mad_space_miu_meh_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT mad_space_miu_meh_models_object_02 = {
#include "assets/stg44D/mad_space_miu_meh_models_object_02.inc"
    mad_space_miu_meh_models_object_02_fields_0(&mad_space_miu_meh_models_02_model, &mad_space_miu_meh_models_object_01, NULL)
};

NJS_MATERIAL mad_space_miu_meh_models_materials[1] = {
ASSET_mad_space_miu_meh_models_materials
};

Sint16 mad_space_mad_space_miu_meh_models_mesh_sets_polygon_indices[130] = {
ASSET_mad_space_mad_space_miu_meh_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_miu_meh_models_mesh_sets[1] = {
#include "assets/stg44D/mad_space_mad_space_miu_meh_models_mesh_sets.inc"
    { mad_space_mad_space_miu_meh_models_mesh_sets_fields_0(mad_space_mad_space_miu_meh_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_miu_meh_models_positions_03[52] = {
ASSET_mad_space_miu_meh_models_positions_03
};

NJS_VECTOR mad_space_miu_meh_models_normals[52] = {
ASSET_mad_space_miu_meh_models_normals
};

NJS_MODEL mad_space_miu_meh_models_model_03 = {
#include "assets/stg44D/mad_space_miu_meh_models_model_03.inc"
    mad_space_miu_meh_models_model_03_fields_0(mad_space_miu_meh_models_positions_03, mad_space_miu_meh_models_normals, (NJS_MESHSET*)&mad_space_miu_meh_models_mesh_sets, mad_space_miu_meh_models_materials)
};

NJS_OBJECT meteor_herd_miu_meh_models_object = {
#include "assets/stg44D/meteor_herd_miu_meh_models_object.inc"
    meteor_herd_miu_meh_models_object_fields_0(&mad_space_miu_meh_models_model_03, NULL, NULL)
};
