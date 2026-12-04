#include "assets/stg22D/miu_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char crazy_gadget_miu128_cg009_label_2[13];
extern char crazy_gadget_miu128_cg010_label_3[13];
extern char crazy_gadget_miu128_cg017_label_3[13];
extern char crazy_gadget_miu256_cg001_label_2[13];
extern char crazy_gadget_miu256_cg004_label_4[13];
extern char crazy_gadget_miu256_cg006_label_3[13];
extern char crazy_gadget_miu64_cg003_label_2[12];
extern char crazy_gadget_miu64_cg009_label_8[12];
extern char crazy_gadget_miu64_cg020_label_3[12];
extern NJS_TEXNAME crazy_gadget_miu_ginja_models_texture_list_names[9];
extern NJS_TEXLIST crazy_gadget_miu_ginja_models_texture_list;
extern NJS_POINT3 crazy_gadget_miu_ginja_models_points_1[137];
extern Uint32 crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays_2_components[137];
extern NJS_TEX crazy_gadget_miu_ginja_models_textures_1[160];
extern GJS_ARRAY crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_1[10];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_2[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_3[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_4[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_5[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_6[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_7[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_8[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_9[1];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_1_display_list[32];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_2_display_list[64];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_3_display_list[128];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_4_display_list[96];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_5_display_list[64];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_6_display_list[64];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_7_display_list[128];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_8_display_list[32];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_9_display_list[160];
extern GJS_MESHSET crazy_gadget_miu_ginja_models_geometry_meshes_1[9];
extern GJS_MODEL crazy_gadget_miu_ginja_models_geometry_object_1_model;
extern GJS_OBJECT crazy_gadget_miu_ginja_models_geometry_object_1;
extern NJS_POINT3 crazy_gadget_miu_ginja_models_points_2[137];
extern Uint32 crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays_2_components[137];
extern NJS_TEX crazy_gadget_miu_ginja_models_textures_2[160];
extern GJS_ARRAY crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_10[10];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_11[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_12[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_13[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_14[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_15[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_16[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_17[1];
extern GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_18[1];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_1_display_list[32];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_2_display_list[64];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_3_display_list[128];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_4_display_list[96];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_5_display_list[64];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_6_display_list[64];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_7_display_list[128];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_8_display_list[32];
extern Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_9_display_list[160];
extern GJS_MESHSET crazy_gadget_miu_ginja_models_geometry_meshes_2[9];
extern GJS_MODEL crazy_gadget_miu_ginja_models_geometry_object_2_model;
extern GJS_OBJECT crazy_gadget_miu_ginja_models_geometry_object_2;

char crazy_gadget_miu128_cg009_label_2[13] __attribute__((aligned(4))) = "miu128_cg009";

char crazy_gadget_miu128_cg010_label_3[13] __attribute__((aligned(4))) = "miu128_cg010";

char crazy_gadget_miu128_cg017_label_3[13] __attribute__((aligned(4))) = "miu128_cg017";

char crazy_gadget_miu256_cg001_label_2[13] __attribute__((aligned(4))) = "miu256_cg001";

char crazy_gadget_miu256_cg004_label_4[13] __attribute__((aligned(4))) = "miu256_cg004";

char crazy_gadget_miu256_cg006_label_3[13] __attribute__((aligned(4))) = "miu256_cg006";

char crazy_gadget_miu64_cg003_label_2[12] __attribute__((aligned(4))) = "miu64_cg003";

char crazy_gadget_miu64_cg009_label_8[12] __attribute__((aligned(4))) = "miu64_cg009";

char crazy_gadget_miu64_cg020_label_3[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME crazy_gadget_miu_ginja_models_texture_list_names[9] = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_texture_list_names.inc"
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_0(crazy_gadget_miu128_cg009_label_2) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_1(crazy_gadget_miu128_cg010_label_3) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_2(crazy_gadget_miu128_cg017_label_3) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_3(crazy_gadget_miu256_cg001_label_2) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_4(crazy_gadget_miu256_cg004_label_4) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_5(crazy_gadget_miu256_cg006_label_3) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_6(crazy_gadget_miu64_cg003_label_2) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_7(crazy_gadget_miu64_cg009_label_8) },
    { crazy_gadget_miu_ginja_models_texture_list_names_fields_8(crazy_gadget_miu64_cg020_label_3) },
};

NJS_TEXLIST crazy_gadget_miu_ginja_models_texture_list = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_texture_list.inc"
    crazy_gadget_miu_ginja_models_texture_list_fields_0(crazy_gadget_miu_ginja_models_texture_list_names)
};

NJS_POINT3 crazy_gadget_miu_ginja_models_points_1[137] = {
ASSET_crazy_gadget_miu_ginja_models_points_1
};

Uint32 crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays_2_components[137] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_ginja_models_textures_1[160] = {
ASSET_crazy_gadget_miu_ginja_models_textures_1
};

GJS_ARRAY crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_ginja_models_geometry_object_1_model_vertex_arrays.inc"
    miu_ginja_models_geometry_object_1_model_vertex_arrays_fields_0(crazy_gadget_miu_ginja_models_points_1, crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays_2_components, crazy_gadget_miu_ginja_models_textures_1),
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_1[10] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_1
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_2[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_2
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_3[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_3
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_4[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_4
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_5[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_5
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_6[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_6
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_7[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_7
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_8[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_8
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_9[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_9
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_1_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_2_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_3_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_4_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_5_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_6_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_7_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_8_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_1_9_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_1_9_display_list
};

GJS_MESHSET crazy_gadget_miu_ginja_models_geometry_meshes_1[9] = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_geometry_meshes_1.inc"
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_0(crazy_gadget_miu_ginja_models_geometry_materials_1, crazy_gadget_miu_ginja_models_geometry_meshes_1_1_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_1(crazy_gadget_miu_ginja_models_geometry_materials_2, crazy_gadget_miu_ginja_models_geometry_meshes_1_2_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_2(crazy_gadget_miu_ginja_models_geometry_materials_3, crazy_gadget_miu_ginja_models_geometry_meshes_1_3_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_3(crazy_gadget_miu_ginja_models_geometry_materials_4, crazy_gadget_miu_ginja_models_geometry_meshes_1_4_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_4(crazy_gadget_miu_ginja_models_geometry_materials_5, crazy_gadget_miu_ginja_models_geometry_meshes_1_5_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_5(crazy_gadget_miu_ginja_models_geometry_materials_6, crazy_gadget_miu_ginja_models_geometry_meshes_1_6_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_6(crazy_gadget_miu_ginja_models_geometry_materials_7, crazy_gadget_miu_ginja_models_geometry_meshes_1_7_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_7(crazy_gadget_miu_ginja_models_geometry_materials_8, crazy_gadget_miu_ginja_models_geometry_meshes_1_8_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_1_fields_8(crazy_gadget_miu_ginja_models_geometry_materials_9, crazy_gadget_miu_ginja_models_geometry_meshes_1_9_display_list) },
};

GJS_MODEL crazy_gadget_miu_ginja_models_geometry_object_1_model = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_geometry_object_1_model.inc"
    crazy_gadget_miu_ginja_models_geometry_object_1_model_fields_0(crazy_gadget_miu_ginja_models_geometry_object_1_model_vertex_arrays, NULL, crazy_gadget_miu_ginja_models_geometry_meshes_1, NULL)
};

GJS_OBJECT crazy_gadget_miu_ginja_models_geometry_object_1 = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_geometry_object_1.inc"
    crazy_gadget_miu_ginja_models_geometry_object_1_fields_0(&crazy_gadget_miu_ginja_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_miu_ginja_models_points_2[137] = {
ASSET_crazy_gadget_miu_ginja_models_points_2
};

Uint32 crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays_2_components[137] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_ginja_models_textures_2[160] = {
ASSET_crazy_gadget_miu_ginja_models_textures_2
};

GJS_ARRAY crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_ginja_models_geometry_object_2_model_vertex_arrays.inc"
    miu_ginja_models_geometry_object_2_model_vertex_arrays_fields_0(crazy_gadget_miu_ginja_models_points_2, crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays_2_components, crazy_gadget_miu_ginja_models_textures_2),
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_10[10] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_10
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_11[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_11
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_12[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_12
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_13[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_13
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_14[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_14
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_15[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_15
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_16[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_16
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_17[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_17
};

GJS_MATERIAL crazy_gadget_miu_ginja_models_geometry_materials_18[1] = {
ASSET_crazy_gadget_miu_ginja_models_geometry_materials_18
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_1_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_2_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_3_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_4_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_5_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_6_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_7_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_8_display_list
};

Uint8 crazy_gadget_miu_ginja_models_geometry_meshes_2_9_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_ginja_models_geometry_meshes_2_9_display_list
};

GJS_MESHSET crazy_gadget_miu_ginja_models_geometry_meshes_2[9] = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_geometry_meshes_2.inc"
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_0(crazy_gadget_miu_ginja_models_geometry_materials_10, crazy_gadget_miu_ginja_models_geometry_meshes_2_1_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_1(crazy_gadget_miu_ginja_models_geometry_materials_11, crazy_gadget_miu_ginja_models_geometry_meshes_2_2_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_2(crazy_gadget_miu_ginja_models_geometry_materials_12, crazy_gadget_miu_ginja_models_geometry_meshes_2_3_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_3(crazy_gadget_miu_ginja_models_geometry_materials_13, crazy_gadget_miu_ginja_models_geometry_meshes_2_4_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_4(crazy_gadget_miu_ginja_models_geometry_materials_14, crazy_gadget_miu_ginja_models_geometry_meshes_2_5_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_5(crazy_gadget_miu_ginja_models_geometry_materials_15, crazy_gadget_miu_ginja_models_geometry_meshes_2_6_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_6(crazy_gadget_miu_ginja_models_geometry_materials_16, crazy_gadget_miu_ginja_models_geometry_meshes_2_7_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_7(crazy_gadget_miu_ginja_models_geometry_materials_17, crazy_gadget_miu_ginja_models_geometry_meshes_2_8_display_list) },
    { crazy_gadget_miu_ginja_models_geometry_meshes_2_fields_8(crazy_gadget_miu_ginja_models_geometry_materials_18, crazy_gadget_miu_ginja_models_geometry_meshes_2_9_display_list) },
};

GJS_MODEL crazy_gadget_miu_ginja_models_geometry_object_2_model = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_geometry_object_2_model.inc"
    crazy_gadget_miu_ginja_models_geometry_object_2_model_fields_0(crazy_gadget_miu_ginja_models_geometry_object_2_model_vertex_arrays, NULL, NULL, crazy_gadget_miu_ginja_models_geometry_meshes_2)
};

GJS_OBJECT crazy_gadget_miu_ginja_models_geometry_object_2 = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_geometry_object_2.inc"
    crazy_gadget_miu_ginja_models_geometry_object_2_fields_0(&crazy_gadget_miu_ginja_models_geometry_object_2_model, NULL, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST crazy_gadget_miu_ginja_models_texture_list;

NJS_TEXLIST *crazy_gadget_miu_ginja_models_texture_lists[2] = {
#include "assets/stg22D/crazy_gadget_miu_ginja_models_texture_lists.inc"
    crazy_gadget_miu_ginja_models_texture_lists_fields_0(&crazy_gadget_miu_ginja_models_texture_list),
};
CCL_INFO crazy_gadget_miu_ginja_models_collision_shapes = {
ASSET_crazy_gadget_miu_ginja_models_collision_shapes
};

s32 crazy_gadget_miu_ginja_models_signed_words =
ASSET_crazy_gadget_miu_ginja_models_signed_words
;
