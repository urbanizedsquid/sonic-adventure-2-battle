#include "assets/stg24D/ginja_geometry.inc"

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
extern char eternal_engine_miu128_cg009_label_2[13];
extern char eternal_engine_miu128_cg010_label_3[13];
extern char eternal_engine_miu128_cg017_label_4[13];
extern char eternal_engine_miu256_cg001_label_2[13];
extern char eternal_engine_miu256_cg004_label_2[13];
extern char eternal_engine_miu256_cg006_label_1[13];
extern char eternal_engine_miu64_cg003_label_4[12];
extern char eternal_engine_miu64_cg009_label_3[12];
extern char eternal_engine_miu64_cg020_label_4[12];
extern NJS_TEXNAME eternal_engine_ginja_geometry_texture_list_names[9];
extern NJS_TEXLIST eternal_engine_ginja_geometry_texture_list;
extern NJS_POINT3 eternal_engine_ginja_geometry_points_1[137];
extern Uint32 eternal_engine_ginja_geometry_object_1_model_vertex_arrays_2_components[137];
extern NJS_TEX eternal_engine_ginja_geometry_textures_1[160];
extern GJS_ARRAY eternal_engine_ginja_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_1[10];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_2[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_3[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_4[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_5[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_6[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_7[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_8[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_9[1];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_1_display_list[32];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_2_display_list[64];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_3_display_list[128];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_4_display_list[96];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_5_display_list[64];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_6_display_list[64];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_7_display_list[128];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_8_display_list[32];
extern Uint8 eternal_engine_ginja_geometry_meshes_1_9_display_list[160];
extern GJS_MESHSET eternal_engine_ginja_geometry_meshes_1[9];
extern GJS_MODEL eternal_engine_ginja_geometry_object_1_model;
extern GJS_OBJECT eternal_engine_ginja_geometry_object_1;
extern NJS_POINT3 eternal_engine_ginja_geometry_points_2[137];
extern Uint32 eternal_engine_ginja_geometry_object_2_model_vertex_arrays_2_components[137];
extern NJS_TEX eternal_engine_ginja_geometry_textures_2[160];
extern GJS_ARRAY eternal_engine_ginja_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_10[10];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_11[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_12[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_13[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_14[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_15[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_16[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_17[1];
extern GJS_MATERIAL eternal_engine_ginja_geometry_materials_18[1];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_1_display_list[32];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_2_display_list[64];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_3_display_list[128];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_4_display_list[96];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_5_display_list[64];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_6_display_list[64];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_7_display_list[128];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_8_display_list[32];
extern Uint8 eternal_engine_ginja_geometry_meshes_2_9_display_list[160];
extern GJS_MESHSET eternal_engine_ginja_geometry_meshes_2[9];
extern GJS_MODEL eternal_engine_ginja_geometry_object_2_model;
extern GJS_OBJECT eternal_engine_ginja_geometry_object_2;

char eternal_engine_miu128_cg009_label_2[13] __attribute__((aligned(4))) = "miu128_cg009";

char eternal_engine_miu128_cg010_label_3[13] __attribute__((aligned(4))) = "miu128_cg010";

char eternal_engine_miu128_cg017_label_4[13] __attribute__((aligned(4))) = "miu128_cg017";

char eternal_engine_miu256_cg001_label_2[13] __attribute__((aligned(4))) = "miu256_cg001";

char eternal_engine_miu256_cg004_label_2[13] __attribute__((aligned(4))) = "miu256_cg004";

char eternal_engine_miu256_cg006_label_1[13] __attribute__((aligned(4))) = "miu256_cg006";

char eternal_engine_miu64_cg003_label_4[12] __attribute__((aligned(4))) = "miu64_cg003";

char eternal_engine_miu64_cg009_label_3[12] __attribute__((aligned(4))) = "miu64_cg009";

char eternal_engine_miu64_cg020_label_4[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME eternal_engine_ginja_geometry_texture_list_names[9] = {
#include "assets/stg24D/eternal_engine_ginja_geometry_texture_list_names.inc"
    { eternal_engine_ginja_geometry_texture_list_names_fields_0(eternal_engine_miu128_cg009_label_2) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_1(eternal_engine_miu128_cg010_label_3) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_2(eternal_engine_miu128_cg017_label_4) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_3(eternal_engine_miu256_cg001_label_2) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_4(eternal_engine_miu256_cg004_label_2) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_5(eternal_engine_miu256_cg006_label_1) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_6(eternal_engine_miu64_cg003_label_4) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_7(eternal_engine_miu64_cg009_label_3) },
    { eternal_engine_ginja_geometry_texture_list_names_fields_8(eternal_engine_miu64_cg020_label_4) },
};

NJS_TEXLIST eternal_engine_ginja_geometry_texture_list = {
#include "assets/stg24D/eternal_engine_ginja_geometry_texture_list.inc"
    eternal_engine_ginja_geometry_texture_list_fields_0(eternal_engine_ginja_geometry_texture_list_names)
};

NJS_POINT3 eternal_engine_ginja_geometry_points_1[137] = {
ASSET_eternal_engine_ginja_geometry_points_1
};

Uint32 eternal_engine_ginja_geometry_object_1_model_vertex_arrays_2_components[137] = {
ASSET_eternal_engine_ginja_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_ginja_geometry_textures_1[160] = {
ASSET_eternal_engine_ginja_geometry_textures_1
};

GJS_ARRAY eternal_engine_ginja_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine_ginja_geometry_object_1_model_vertex_arrays.inc"
    { eternal_engine_ginja_geometry_object_1_model_vertex_arrays_fields_0(eternal_engine_ginja_geometry_points_1) },
    { eternal_engine_ginja_geometry_object_1_model_vertex_arrays_fields_1(eternal_engine_ginja_geometry_object_1_model_vertex_arrays_2_components) },
    { eternal_engine_ginja_geometry_object_1_model_vertex_arrays_fields_2(eternal_engine_ginja_geometry_textures_1) },
    { eternal_engine_ginja_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_1[10] = {
ASSET_eternal_engine_ginja_geometry_materials_1
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_2[1] = {
ASSET_eternal_engine_ginja_geometry_materials_2
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_3[1] = {
ASSET_eternal_engine_ginja_geometry_materials_3
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_4[1] = {
ASSET_eternal_engine_ginja_geometry_materials_4
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_5[1] = {
ASSET_eternal_engine_ginja_geometry_materials_5
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_6[1] = {
ASSET_eternal_engine_ginja_geometry_materials_6
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_7[1] = {
ASSET_eternal_engine_ginja_geometry_materials_7
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_8[1] = {
ASSET_eternal_engine_ginja_geometry_materials_8
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_9[1] = {
ASSET_eternal_engine_ginja_geometry_materials_9
};

Uint8 eternal_engine_ginja_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_1_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_2_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_3_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_4_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_5_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_6_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_7_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_8_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_1_9_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_1_9_display_list
};

GJS_MESHSET eternal_engine_ginja_geometry_meshes_1[9] = {
#include "assets/stg24D/eternal_engine_ginja_geometry_meshes_1.inc"
    { eternal_engine_ginja_geometry_meshes_1_fields_0(eternal_engine_ginja_geometry_materials_1, eternal_engine_ginja_geometry_meshes_1_1_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_1(eternal_engine_ginja_geometry_materials_2, eternal_engine_ginja_geometry_meshes_1_2_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_2(eternal_engine_ginja_geometry_materials_3, eternal_engine_ginja_geometry_meshes_1_3_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_3(eternal_engine_ginja_geometry_materials_4, eternal_engine_ginja_geometry_meshes_1_4_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_4(eternal_engine_ginja_geometry_materials_5, eternal_engine_ginja_geometry_meshes_1_5_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_5(eternal_engine_ginja_geometry_materials_6, eternal_engine_ginja_geometry_meshes_1_6_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_6(eternal_engine_ginja_geometry_materials_7, eternal_engine_ginja_geometry_meshes_1_7_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_7(eternal_engine_ginja_geometry_materials_8, eternal_engine_ginja_geometry_meshes_1_8_display_list) },
    { eternal_engine_ginja_geometry_meshes_1_fields_8(eternal_engine_ginja_geometry_materials_9, eternal_engine_ginja_geometry_meshes_1_9_display_list) },
};

GJS_MODEL eternal_engine_ginja_geometry_object_1_model = {
#include "assets/stg24D/eternal_engine_ginja_geometry_object_1_model.inc"
    eternal_engine_ginja_geometry_object_1_model_fields_0(eternal_engine_ginja_geometry_object_1_model_vertex_arrays, NULL, eternal_engine_ginja_geometry_meshes_1, NULL)
};

GJS_OBJECT eternal_engine_ginja_geometry_object_1 = {
#include "assets/stg24D/eternal_engine_ginja_geometry_object_1.inc"
    eternal_engine_ginja_geometry_object_1_fields_0(&eternal_engine_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_ginja_geometry_points_2[137] = {
ASSET_eternal_engine_ginja_geometry_points_2
};

Uint32 eternal_engine_ginja_geometry_object_2_model_vertex_arrays_2_components[137] = {
ASSET_eternal_engine_ginja_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_ginja_geometry_textures_2[160] = {
ASSET_eternal_engine_ginja_geometry_textures_2
};

GJS_ARRAY eternal_engine_ginja_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine_ginja_geometry_object_2_model_vertex_arrays.inc"
    { eternal_engine_ginja_geometry_object_2_model_vertex_arrays_fields_0(eternal_engine_ginja_geometry_points_2) },
    { eternal_engine_ginja_geometry_object_2_model_vertex_arrays_fields_1(eternal_engine_ginja_geometry_object_2_model_vertex_arrays_2_components) },
    { eternal_engine_ginja_geometry_object_2_model_vertex_arrays_fields_2(eternal_engine_ginja_geometry_textures_2) },
    { eternal_engine_ginja_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_10[10] = {
ASSET_eternal_engine_ginja_geometry_materials_10
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_11[1] = {
ASSET_eternal_engine_ginja_geometry_materials_11
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_12[1] = {
ASSET_eternal_engine_ginja_geometry_materials_12
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_13[1] = {
ASSET_eternal_engine_ginja_geometry_materials_13
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_14[1] = {
ASSET_eternal_engine_ginja_geometry_materials_14
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_15[1] = {
ASSET_eternal_engine_ginja_geometry_materials_15
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_16[1] = {
ASSET_eternal_engine_ginja_geometry_materials_16
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_17[1] = {
ASSET_eternal_engine_ginja_geometry_materials_17
};

GJS_MATERIAL eternal_engine_ginja_geometry_materials_18[1] = {
ASSET_eternal_engine_ginja_geometry_materials_18
};

Uint8 eternal_engine_ginja_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_1_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_2_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_3_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_4_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_5_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_6_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_7_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_8_display_list
};

Uint8 eternal_engine_ginja_geometry_meshes_2_9_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_geometry_meshes_2_9_display_list
};

GJS_MESHSET eternal_engine_ginja_geometry_meshes_2[9] = {
#include "assets/stg24D/eternal_engine_ginja_geometry_meshes_2.inc"
    { eternal_engine_ginja_geometry_meshes_2_fields_0(eternal_engine_ginja_geometry_materials_10, eternal_engine_ginja_geometry_meshes_2_1_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_1(eternal_engine_ginja_geometry_materials_11, eternal_engine_ginja_geometry_meshes_2_2_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_2(eternal_engine_ginja_geometry_materials_12, eternal_engine_ginja_geometry_meshes_2_3_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_3(eternal_engine_ginja_geometry_materials_13, eternal_engine_ginja_geometry_meshes_2_4_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_4(eternal_engine_ginja_geometry_materials_14, eternal_engine_ginja_geometry_meshes_2_5_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_5(eternal_engine_ginja_geometry_materials_15, eternal_engine_ginja_geometry_meshes_2_6_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_6(eternal_engine_ginja_geometry_materials_16, eternal_engine_ginja_geometry_meshes_2_7_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_7(eternal_engine_ginja_geometry_materials_17, eternal_engine_ginja_geometry_meshes_2_8_display_list) },
    { eternal_engine_ginja_geometry_meshes_2_fields_8(eternal_engine_ginja_geometry_materials_18, eternal_engine_ginja_geometry_meshes_2_9_display_list) },
};

GJS_MODEL eternal_engine_ginja_geometry_object_2_model = {
#include "assets/stg24D/eternal_engine_ginja_geometry_object_2_model.inc"
    eternal_engine_ginja_geometry_object_2_model_fields_0(eternal_engine_ginja_geometry_object_2_model_vertex_arrays, NULL, NULL, eternal_engine_ginja_geometry_meshes_2)
};

GJS_OBJECT eternal_engine_ginja_geometry_object_2 = {
#include "assets/stg24D/eternal_engine_ginja_geometry_object_2.inc"
    eternal_engine_ginja_geometry_object_2_fields_0(&eternal_engine_ginja_geometry_object_2_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST eternal_engine_ginja_geometry_texture_list;

NJS_TEXLIST *eternal_engine_ginja_geometry_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_ginja_geometry_texture_lists.inc"
    eternal_engine_ginja_geometry_texture_lists_fields_0(&eternal_engine_ginja_geometry_texture_list),
};

CCL_INFO eternal_engine_ginja_geometry_collision_shapes[1] = {
ASSET_eternal_engine_ginja_geometry_collision_shapes
};

s32 eternal_engine_ginja_geometry_signed_words =
ASSET_eternal_engine_ginja_geometry_signed_words
;
