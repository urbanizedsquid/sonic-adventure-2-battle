#include "assets/stg22D/scrolling_prop_texture_names_text.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"

char crazy_gadget_miu64_cg001_label_2[] = {
ASSET_crazy_gadget_miu64_cg001_label_2
};
char crazy_gadget_miu64_cg006_label_2[] = {
ASSET_crazy_gadget_miu64_cg006_label_2
};
char crazy_gadget_miu64_cg009_label_2[] = {
ASSET_crazy_gadget_miu64_cg009_label_2
};
char crazy_gadget_miu64_cg012_label_2[] = {
ASSET_crazy_gadget_miu64_cg012_label_2
};
char crazy_gadget_miu64_cg019_label_1[] = {
ASSET_crazy_gadget_miu64_cg019_label_1
};

NJS_TEXNAME crazy_gadget_scrolling_prop_texture_names[] = {
#include "assets/stg22D/crazy_gadget_scrolling_prop_texture_names.inc"
    { crazy_gadget_scrolling_prop_texture_names_fields_0(crazy_gadget_miu64_cg001_label_2) },
    { crazy_gadget_scrolling_prop_texture_names_fields_1(crazy_gadget_miu64_cg006_label_2) },
    { crazy_gadget_scrolling_prop_texture_names_fields_2(crazy_gadget_miu64_cg009_label_2) },
    { crazy_gadget_scrolling_prop_texture_names_fields_3(crazy_gadget_miu64_cg012_label_2) },
    { crazy_gadget_scrolling_prop_texture_names_fields_4(crazy_gadget_miu64_cg019_label_1) },
};

NJS_TEXLIST ScrollingPropTextures = {
#include "assets/stg22D/ScrollingPropTextures.inc"
    ScrollingPropTextures_fields_0(crazy_gadget_scrolling_prop_texture_names)
};

#include "assets/stg22D/scrolling_prop_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "include/STAGE/stg22_crazy_gadget/gravity_crate.h"

size_assert(CCL_INFO, 48);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern NJS_TEXLIST ScrollingPropTextures;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_4;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_4;
extern NJS_CNK_MODEL crazy_gadget_sikake_20_21_models_chunk_model_1;
extern NJS_CNK_MODEL crazy_gadget_sikake_20_21_models_chunk_model_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_20_21_models_chunk_model_3;
extern NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_1;
extern NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_3;

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(position, normal, uv) position, normal, uv

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_1[4] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_1
};

Uint32 crazy_gadget_crazy_gadget_prop_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_1[4] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_1
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/crazy_gadget_prop_geometry_object_1_model_vertex_arrays.inc"
    crazy_gadget_prop_geometry_object_1_model_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_1, crazy_gadget_crazy_gadget_prop_geometry_object_1_model_vertex_arrays_2_components, crazy_gadget_crazy_gadget_prop_geometry_textures_1),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_1[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_1
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_1_1_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_1[1] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_1.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_1_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_1, crazy_gadget_crazy_gadget_prop_geometry_meshes_1_1_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_object_1_model = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_object_1_model.inc"
    crazy_gadget_crazy_gadget_prop_geometry_object_1_model_fields_0(crazy_gadget_crazy_gadget_prop_geometry_object_1_model_vertex_arrays, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_1, NULL)
};

GJS_OBJECT crazy_gadget_crazy_gadget_prop_geometry_object_1 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_object_1.inc"
    crazy_gadget_crazy_gadget_prop_geometry_object_1_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_2[92] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_2
};

Uint32 crazy_gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays_2_components[92] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_2[120] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_2
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays.inc"
    gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_2, crazy_gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays_2_components, crazy_gadget_crazy_gadget_prop_geometry_textures_2),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_2[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_2
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_3[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_3
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_4[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_4
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_5[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_5
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_2_1_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_2_2_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_2_3_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_2_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_2_4_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_2[4] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_2.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_2_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_2, crazy_gadget_crazy_gadget_prop_geometry_meshes_2_1_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_2_fields_1(crazy_gadget_crazy_gadget_prop_geometry_materials_3, crazy_gadget_crazy_gadget_prop_geometry_meshes_2_2_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_2_fields_2(crazy_gadget_crazy_gadget_prop_geometry_materials_4, crazy_gadget_crazy_gadget_prop_geometry_meshes_2_3_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_2_fields_3(crazy_gadget_crazy_gadget_prop_geometry_materials_5, crazy_gadget_crazy_gadget_prop_geometry_meshes_2_4_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_model_2 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_model_2.inc"
    crazy_gadget_crazy_gadget_prop_geometry_model_2_fields_0(crazy_gadget_crazy_gadget_prop_geometry_model_2_vertex_arrays, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_2, NULL)
};

GJS_OBJECT ScrollingPropObject = {
#include "assets/stg22D/ScrollingPropObject.inc"
    ScrollingPropObject_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_model_2, &crazy_gadget_crazy_gadget_prop_geometry_object_1, NULL)
};

NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_1[2] = { &ScrollingPropTextures, NULL };

char crazy_gadget_miu128_cg004_label_2[13] __attribute__((aligned(32))) = "miu128_cg004";

char crazy_gadget_miu128_cg011_label_2[13] __attribute__((aligned(4))) = "miu128_cg011";

NJS_TEXNAME crazy_gadget_crazy_gadget_prop_geometry_texture_list_1_names[2] = {
    { crazy_gadget_miu128_cg004_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { crazy_gadget_miu128_cg011_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST crazy_gadget_crazy_gadget_prop_geometry_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_list_1.inc"
    crazy_gadget_crazy_gadget_prop_geometry_texture_list_1_fields_0(crazy_gadget_crazy_gadget_prop_geometry_texture_list_1_names)
};

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_3[44] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_3
};

Uint32 crazy_gadget_crazy_gadget_prop_geometry_object_2_model_vertex_arrays_2_components[44] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_3[56] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_3
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/crazy_gadget_prop_geometry_object_2_model_vertex_arrays.inc"
    crazy_gadget_prop_geometry_object_2_model_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_3, crazy_gadget_crazy_gadget_prop_geometry_object_2_model_vertex_arrays_2_components, crazy_gadget_crazy_gadget_prop_geometry_textures_3),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_6[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_6
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_7[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_7
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_3_1_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_3_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_3_2_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_3[2] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_3.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_3_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_6, crazy_gadget_crazy_gadget_prop_geometry_meshes_3_1_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_3_fields_1(crazy_gadget_crazy_gadget_prop_geometry_materials_7, crazy_gadget_crazy_gadget_prop_geometry_meshes_3_2_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_object_2_model = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_object_2_model.inc"
    crazy_gadget_crazy_gadget_prop_geometry_object_2_model_fields_0(crazy_gadget_crazy_gadget_prop_geometry_object_2_model_vertex_arrays, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_3, NULL)
};

GJS_OBJECT crazy_gadget_crazy_gadget_prop_geometry_object_2 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_object_2.inc"
    crazy_gadget_crazy_gadget_prop_geometry_object_2_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_object_2_model, NULL, NULL)
};

NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_2[2] = { &crazy_gadget_crazy_gadget_prop_geometry_texture_list_1, NULL };

char crazy_gadget_sikake_20_128_label_1[14] __attribute__((aligned(32))) = "sikake_20_128";

char crazy_gadget_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME crazy_gadget_crazy_gadget_prop_geometry_texture_list_2_names[2] = {
    { crazy_gadget_sikake_20_128_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { crazy_gadget_sikake_21_128_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST crazy_gadget_crazy_gadget_prop_geometry_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_list_2.inc"
    crazy_gadget_crazy_gadget_prop_geometry_texture_list_2_fields_0(crazy_gadget_crazy_gadget_prop_geometry_texture_list_2_names)
};

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_4[8] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_4
};

NJS_VECTOR crazy_gadget_crazy_gadget_prop_geometry_vectors_1[8] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_vectors_1
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_4[24] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_4
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_crazy_gadget_prop_geometry_model_4_vertex_arrays.inc"
    gadget_crazy_gadget_prop_geometry_model_4_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_4, crazy_gadget_crazy_gadget_prop_geometry_vectors_1, crazy_gadget_crazy_gadget_prop_geometry_textures_4),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_8[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_8
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_9[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_9
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_4_1_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_4_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_4_2_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_4[2] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_4.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_4_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_8, crazy_gadget_crazy_gadget_prop_geometry_meshes_4_1_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_4_fields_1(crazy_gadget_crazy_gadget_prop_geometry_materials_9, crazy_gadget_crazy_gadget_prop_geometry_meshes_4_2_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_model_4 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_model_4.inc"
    crazy_gadget_crazy_gadget_prop_geometry_model_4_fields_0(crazy_gadget_crazy_gadget_prop_geometry_model_4_vertex_arrays, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_4, NULL)
};

NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_3[5] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_lists_3.inc"
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_3_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_texture_list_2, &crazy_gadget_sikake_20_21_models_texture_list_2, &crazy_gadget_sikake_20_21_models_texture_list_3, &crazy_gadget_sikake_20_21_models_texture_list_4),
};

DebrisResource crazy_gadget_crazy_gadget_prop_geometry_debris_resource_records_1[3] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_1.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_1_fields_0(&crazy_gadget_sikake_20_21_models_texture_list_2, &crazy_gadget_sikake_20_21_models_chunk_model_1) },
    { crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_1_fields_1(&crazy_gadget_sikake_20_21_models_texture_list_3, &crazy_gadget_sikake_20_21_models_chunk_model_2) },
    { crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_1_fields_2(&crazy_gadget_sikake_20_21_models_texture_list_4, &crazy_gadget_sikake_20_21_models_chunk_model_3) },
};

CCL_INFO crazy_gadget_crazy_gadget_prop_geometry_collision_shapes_1 = { 0, 5, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 };

char crazy_gadget_sikake_18_128_label_1[14] __attribute__((aligned(32))) = "sikake_18_128";

char crazy_gadget_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME crazy_gadget_crazy_gadget_prop_geometry_texture_list_3_names[2] = {
    { crazy_gadget_sikake_18_128_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { crazy_gadget_sikake_19_128_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST crazy_gadget_crazy_gadget_prop_geometry_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_list_3.inc"
    crazy_gadget_crazy_gadget_prop_geometry_texture_list_3_fields_0(crazy_gadget_crazy_gadget_prop_geometry_texture_list_3_names)
};

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_5[8] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_5
};

NJS_VECTOR crazy_gadget_crazy_gadget_prop_geometry_vectors_2[8] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_vectors_2
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_5[24] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_5
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_crazy_gadget_prop_geometry_model_5_vertex_arrays.inc"
    gadget_crazy_gadget_prop_geometry_model_5_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_5, crazy_gadget_crazy_gadget_prop_geometry_vectors_2, crazy_gadget_crazy_gadget_prop_geometry_textures_5),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_10[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_10
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_11[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_11
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_5_1_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_5_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_5_2_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_5[2] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_5.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_5_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_10, crazy_gadget_crazy_gadget_prop_geometry_meshes_5_1_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_5_fields_1(crazy_gadget_crazy_gadget_prop_geometry_materials_11, crazy_gadget_crazy_gadget_prop_geometry_meshes_5_2_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_model_5 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_model_5.inc"
    crazy_gadget_crazy_gadget_prop_geometry_model_5_fields_0(crazy_gadget_crazy_gadget_prop_geometry_model_5_vertex_arrays, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_5, NULL)
};

NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_4[5] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_lists_4.inc"
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_4_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_texture_list_3, &crazy_gadget_sikake_18_19_models_texture_list_2, &crazy_gadget_sikake_18_19_models_texture_list_3, &crazy_gadget_sikake_18_19_models_texture_list_4),
};

DebrisResource crazy_gadget_crazy_gadget_prop_geometry_debris_resource_records_2[3] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_2.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_2_fields_0(&crazy_gadget_sikake_18_19_models_texture_list_2, &crazy_gadget_sikake_18_19_models_chunk_model_1) },
    { crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_2_fields_1(&crazy_gadget_sikake_18_19_models_texture_list_3, &crazy_gadget_sikake_18_19_models_chunk_model_2) },
    { crazy_gadget_crazy_gadget_prop_geometry_debris_resource_r_2_fields_2(&crazy_gadget_sikake_18_19_models_texture_list_4, &crazy_gadget_sikake_18_19_models_chunk_model_3) },
};

CCL_INFO crazy_gadget_crazy_gadget_prop_geometry_collision_shapes_2 = { 0, 5, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 };

char crazy_gadget_miu32_cg001_label_1[12] __attribute__((aligned(32))) = "miu32_cg001";

char crazy_gadget_miu64_cg009_label_3[12] __attribute__((aligned(4))) = "miu64_cg009";

char crazy_gadget_miu64_cg020_label_1[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME crazy_gadget_crazy_gadget_prop_geometry_texture_names_4[3] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_names_4.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_texture_names_4_fields_0(crazy_gadget_miu32_cg001_label_1) },
    { crazy_gadget_crazy_gadget_prop_geometry_texture_names_4_fields_1(crazy_gadget_miu64_cg009_label_3) },
    { crazy_gadget_crazy_gadget_prop_geometry_texture_names_4_fields_2(crazy_gadget_miu64_cg020_label_1) },
};

NJS_TEXLIST shared_crazy_gadget_prop_geometry_texture_list = {
#include "assets/stg22D/shared_crazy_gadget_prop_geometry_texture_list.inc"
    shared_crazy_gadget_prop_geometry_texture_list_fields_0(crazy_gadget_crazy_gadget_prop_geometry_texture_names_4)
};

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_6[12] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_6
};

Uint32 crazy_gadget_crazy_gadget_prop_geometry_object_3_model_vertex_arrays_2_components[12] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_6[12] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_6
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/crazy_gadget_prop_geometry_object_3_model_vertex_arrays.inc"
    crazy_gadget_prop_geometry_object_3_model_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_6, crazy_gadget_crazy_gadget_prop_geometry_object_3_model_vertex_arrays_2_components, crazy_gadget_crazy_gadget_prop_geometry_textures_6),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_12[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_12
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_6_1_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_6[1] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_6.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_6_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_12, crazy_gadget_crazy_gadget_prop_geometry_meshes_6_1_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_object_3_model = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_object_3_model.inc"
    crazy_gadget_crazy_gadget_prop_geometry_object_3_model_fields_0(crazy_gadget_crazy_gadget_prop_geometry_object_3_model_vertex_arrays, NULL, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_6)
};

GJS_OBJECT crazy_gadget_crazy_gadget_prop_geometry_object_3 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_object_3.inc"
    crazy_gadget_crazy_gadget_prop_geometry_object_3_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_crazy_gadget_prop_geometry_points_7[12] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_points_7
};

Uint32 crazy_gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays_2_components[12] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_crazy_gadget_prop_geometry_textures_7[20] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_textures_7
};

GJS_ARRAY crazy_gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays.inc"
    gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays_fields_0(crazy_gadget_crazy_gadget_prop_geometry_points_7, crazy_gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays_2_components, crazy_gadget_crazy_gadget_prop_geometry_textures_7),
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_13[10] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_13
};

GJS_MATERIAL crazy_gadget_crazy_gadget_prop_geometry_materials_14[1] = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_materials_14
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_7_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_7_1_display_list
};

Uint8 crazy_gadget_crazy_gadget_prop_geometry_meshes_7_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_crazy_gadget_prop_geometry_meshes_7_2_display_list
};

GJS_MESHSET crazy_gadget_crazy_gadget_prop_geometry_meshes_7[2] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_meshes_7.inc"
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_7_fields_0(crazy_gadget_crazy_gadget_prop_geometry_materials_13, crazy_gadget_crazy_gadget_prop_geometry_meshes_7_1_display_list) },
    { crazy_gadget_crazy_gadget_prop_geometry_meshes_7_fields_1(crazy_gadget_crazy_gadget_prop_geometry_materials_14, crazy_gadget_crazy_gadget_prop_geometry_meshes_7_2_display_list) },
};

GJS_MODEL crazy_gadget_crazy_gadget_prop_geometry_model_7 = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_model_7.inc"
    crazy_gadget_crazy_gadget_prop_geometry_model_7_fields_0(crazy_gadget_crazy_gadget_prop_geometry_model_7_vertex_arrays, NULL, crazy_gadget_crazy_gadget_prop_geometry_meshes_7, NULL)
};

GJS_OBJECT shared_crazy_gadget_prop_geometry_word_data = {
#include "assets/stg22D/shared_crazy_gadget_prop_geometry_word_data.inc"
    shared_crazy_gadget_prop_geometry_word_data_fields_0(&crazy_gadget_crazy_gadget_prop_geometry_model_7, &crazy_gadget_crazy_gadget_prop_geometry_object_3, NULL)
};

NJS_TEXLIST *crazy_gadget_crazy_gadget_prop_geometry_texture_lists_5[2] = {
#include "assets/stg22D/crazy_gadget_crazy_gadget_prop_geometry_texture_lists_5.inc"
    crazy_gadget_crazy_gadget_prop_geometry_texture_lists_5_fields_0(&shared_crazy_gadget_prop_geometry_texture_list),
};

s32 shared_crazy_gadget_prop_geometry_signed_words =
ASSET_shared_crazy_gadget_prop_geometry_signed_words
;
