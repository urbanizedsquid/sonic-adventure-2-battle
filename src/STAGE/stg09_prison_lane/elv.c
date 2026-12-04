#include "assets/stg09D/ginja_geometry.inc"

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
extern char prison_lane_miu128_ig001_label_3[13];
extern char prison_lane_miu128_ig002_label_1[13];
extern char prison_lane_miu64_ig001_label_1[12];
extern char prison_lane_miu64_ig002_label_4[12];
extern char prison_lane_miu64_ig003_label_1[12];
extern char prison_lane_miu64_ig004_label_1[12];
extern char prison_lane_miu64_ig005_label_1[12];
extern char prison_lane_miu64_ig006_label_4[12];
extern char prison_lane_miu64_ig007_label_3[12];
extern char prison_lane_miu64_ig008_label_1[12];
extern char prison_lane_miu64_ig009_label_1[12];
extern char prison_lane_miu64_ig010_label_2[12];
extern char prison_lane_miu64_ig015_label_2[12];
extern char prison_lane_miu64_ig016_label_3[12];
extern char prison_lane_pr128_14_label_2[9];
extern char prison_lane_pr128_16_label_2[9];
extern NJS_TEXNAME prison_lane_ginja_geometry_texture_list_names[16];
extern NJS_TEXLIST prison_lane_ginja_geometry_texture_list;
extern NJS_POINT3 prison_lane_ginja_geometry_points_1[68];
extern Uint32 prison_lane_ginja_geometry_object_1_model_vertex_arrays_2_components[68];
extern NJS_TEX prison_lane_ginja_geometry_textures_1[98];
extern GJS_ARRAY prison_lane_ginja_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_4[1];
extern Uint8 prison_lane_ginja_geometry_meshes_1_1_display_list[32];
extern Uint8 prison_lane_ginja_geometry_meshes_1_2_display_list[32];
extern Uint8 prison_lane_ginja_geometry_meshes_1_3_display_list[224];
extern Uint8 prison_lane_ginja_geometry_meshes_1_4_display_list[160];
extern GJS_MESHSET prison_lane_ginja_geometry_meshes_1[4];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_5[10];
extern Uint8 prison_lane_ginja_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET prison_lane_ginja_geometry_meshes_2[1];
extern GJS_MODEL prison_lane_ginja_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_geometry_points_2[56];
extern Uint32 prison_lane_ginja_geometry_object_2_model_vertex_arrays_2_components[56];
extern NJS_TEX prison_lane_ginja_geometry_textures_2[88];
extern GJS_ARRAY prison_lane_ginja_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_6[10];
extern Uint8 prison_lane_ginja_geometry_meshes_3_1_display_list[288];
extern GJS_MESHSET prison_lane_ginja_geometry_meshes_3[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_7[10];
extern Uint8 prison_lane_ginja_geometry_meshes_4_1_display_list[128];
extern GJS_MESHSET prison_lane_ginja_geometry_meshes_4[1];
extern GJS_MODEL prison_lane_ginja_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_geometry_object_2;
extern NJS_POINT3 prison_lane_ginja_geometry_points_3[218];
extern Uint32 prison_lane_ginja_geometry_object_3_model_vertex_arrays_2_components[218];
extern NJS_TEX prison_lane_ginja_geometry_textures_3[279];
extern GJS_ARRAY prison_lane_ginja_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_8[10];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_9[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_10[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_11[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_12[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_13[1];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_14[2];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_15[2];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_16[2];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_17[2];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_18[2];
extern GJS_MATERIAL prison_lane_ginja_geometry_materials_19[2];
extern Uint8 prison_lane_ginja_geometry_meshes_5_1_display_list[160];
extern Uint8 prison_lane_ginja_geometry_meshes_5_2_display_list[160];
extern Uint8 prison_lane_ginja_geometry_meshes_5_3_display_list[160];
extern Uint8 prison_lane_ginja_geometry_meshes_5_4_display_list[64];
extern Uint8 prison_lane_ginja_geometry_meshes_5_5_display_list[160];
extern Uint8 prison_lane_ginja_geometry_meshes_5_6_display_list[96];
extern Uint8 prison_lane_ginja_geometry_meshes_5_7_display_list[32];
extern Uint8 prison_lane_ginja_geometry_meshes_5_8_display_list[288];
extern Uint8 prison_lane_ginja_geometry_meshes_5_9_display_list[64];
extern Uint8 prison_lane_ginja_geometry_meshes_5_10_display_list[160];
extern Uint8 prison_lane_ginja_geometry_meshes_5_11_display_list[32];
extern Uint8 prison_lane_ginja_geometry_meshes_5_12_display_list[32];
extern GJS_MESHSET prison_lane_ginja_geometry_meshes_5[12];
extern GJS_MODEL prison_lane_ginja_geometry_object_3_model;
extern GJS_OBJECT prison_lane_ginja_geometry_object_3;
extern NJS_MATERIAL prison_lane_ginja_geometry_materials[1];
extern Sint16 prison_lane_ginja_geometry_object_model_meshes_1_indices[38];
extern NJS_MESHSET_GC24 prison_lane_ginja_geometry_object_model_meshes[1];
extern NJS_POINT3 prison_lane_ginja_geometry_points_4[16];
extern NJS_VECTOR prison_lane_ginja_geometry_vectors[16];
extern NJS_MODEL prison_lane_ginja_geometry_object_model;
extern NJS_OBJECT prison_lane_ginja_geometry_object;

char prison_lane_miu128_ig001_label_3[13] __attribute__((aligned(4))) = "miu128_ig001";

char prison_lane_miu128_ig002_label_1[13] __attribute__((aligned(4))) = "miu128_ig002";

char prison_lane_miu64_ig001_label_1[12] __attribute__((aligned(4))) = "miu64_ig001";

char prison_lane_miu64_ig002_label_4[12] __attribute__((aligned(4))) = "miu64_ig002";

char prison_lane_miu64_ig003_label_1[12] __attribute__((aligned(4))) = "miu64_ig003";

char prison_lane_miu64_ig004_label_1[12] __attribute__((aligned(4))) = "miu64_ig004";

char prison_lane_miu64_ig005_label_1[12] __attribute__((aligned(4))) = "miu64_ig005";

char prison_lane_miu64_ig006_label_4[12] __attribute__((aligned(4))) = "miu64_ig006";

char prison_lane_miu64_ig007_label_3[12] __attribute__((aligned(4))) = "miu64_ig007";

char prison_lane_miu64_ig008_label_1[12] __attribute__((aligned(4))) = "miu64_ig008";

char prison_lane_miu64_ig009_label_1[12] __attribute__((aligned(4))) = "miu64_ig009";

char prison_lane_miu64_ig010_label_2[12] __attribute__((aligned(4))) = "miu64_ig010";

char prison_lane_miu64_ig015_label_2[12] __attribute__((aligned(4))) = "miu64_ig015";

char prison_lane_miu64_ig016_label_3[12] __attribute__((aligned(4))) = "miu64_ig016";

char prison_lane_pr128_14_label_2[9] __attribute__((aligned(4))) = "pr128_14";

char prison_lane_pr128_16_label_2[9] __attribute__((aligned(4))) = "pr128_16";

NJS_TEXNAME prison_lane_ginja_geometry_texture_list_names[16] = {
#include "assets/stg09D/prison_lane_ginja_geometry_texture_list_names.inc"
    { prison_lane_ginja_geometry_texture_list_names_fields_0(prison_lane_miu128_ig001_label_3) },
    { prison_lane_ginja_geometry_texture_list_names_fields_1(prison_lane_miu128_ig002_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_2(prison_lane_miu64_ig001_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_3(prison_lane_miu64_ig002_label_4) },
    { prison_lane_ginja_geometry_texture_list_names_fields_4(prison_lane_miu64_ig003_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_5(prison_lane_miu64_ig004_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_6(prison_lane_miu64_ig005_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_7(prison_lane_miu64_ig006_label_4) },
    { prison_lane_ginja_geometry_texture_list_names_fields_8(prison_lane_miu64_ig007_label_3) },
    { prison_lane_ginja_geometry_texture_list_names_fields_9(prison_lane_miu64_ig008_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_10(prison_lane_miu64_ig009_label_1) },
    { prison_lane_ginja_geometry_texture_list_names_fields_11(prison_lane_miu64_ig010_label_2) },
    { prison_lane_ginja_geometry_texture_list_names_fields_12(prison_lane_miu64_ig015_label_2) },
    { prison_lane_ginja_geometry_texture_list_names_fields_13(prison_lane_miu64_ig016_label_3) },
    { prison_lane_ginja_geometry_texture_list_names_fields_14(prison_lane_pr128_14_label_2) },
    { prison_lane_ginja_geometry_texture_list_names_fields_15(prison_lane_pr128_16_label_2) },
};

NJS_TEXLIST prison_lane_ginja_geometry_texture_list = {
#include "assets/stg09D/prison_lane_ginja_geometry_texture_list.inc"
    prison_lane_ginja_geometry_texture_list_fields_0(prison_lane_ginja_geometry_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_geometry_points_1[68] = {
ASSET_prison_lane_ginja_geometry_points_1
};

Uint32 prison_lane_ginja_geometry_object_1_model_vertex_arrays_2_components[68] = {
ASSET_prison_lane_ginja_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_geometry_textures_1[98] = {
ASSET_prison_lane_ginja_geometry_textures_1
};

GJS_ARRAY prison_lane_ginja_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_1_model_vertex_arrays.inc"
    { prison_lane_ginja_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_geometry_points_1) },
    { prison_lane_ginja_geometry_object_1_model_vertex_arrays_fields_1(prison_lane_ginja_geometry_object_1_model_vertex_arrays_2_components) },
    { prison_lane_ginja_geometry_object_1_model_vertex_arrays_fields_2(prison_lane_ginja_geometry_textures_1) },
    { prison_lane_ginja_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_geometry_materials_3
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_4[1] = {
ASSET_prison_lane_ginja_geometry_materials_4
};

Uint8 prison_lane_ginja_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_1_3_display_list[224] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_1_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_1_4_display_list
};

GJS_MESHSET prison_lane_ginja_geometry_meshes_1[4] = {
#include "assets/stg09D/prison_lane_ginja_geometry_meshes_1.inc"
    { prison_lane_ginja_geometry_meshes_1_fields_0(prison_lane_ginja_geometry_materials_1, prison_lane_ginja_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_geometry_meshes_1_fields_1(prison_lane_ginja_geometry_materials_2, prison_lane_ginja_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_geometry_meshes_1_fields_2(prison_lane_ginja_geometry_materials_3, prison_lane_ginja_geometry_meshes_1_3_display_list) },
    { prison_lane_ginja_geometry_meshes_1_fields_3(prison_lane_ginja_geometry_materials_4, prison_lane_ginja_geometry_meshes_1_4_display_list) },
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_5[10] = {
ASSET_prison_lane_ginja_geometry_materials_5
};

Uint8 prison_lane_ginja_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_2_1_display_list
};

GJS_MESHSET prison_lane_ginja_geometry_meshes_2[1] = {
#include "assets/stg09D/prison_lane_ginja_geometry_meshes_2.inc"
    { prison_lane_ginja_geometry_meshes_2_fields_0(prison_lane_ginja_geometry_materials_5, prison_lane_ginja_geometry_meshes_2_1_display_list) },
};

GJS_MODEL prison_lane_ginja_geometry_object_1_model = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_1_model.inc"
    prison_lane_ginja_geometry_object_1_model_fields_0(prison_lane_ginja_geometry_object_1_model_vertex_arrays, NULL, prison_lane_ginja_geometry_meshes_1, prison_lane_ginja_geometry_meshes_2)
};

GJS_OBJECT prison_lane_ginja_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_1.inc"
    prison_lane_ginja_geometry_object_1_fields_0(&prison_lane_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_ginja_geometry_points_2[56] = {
ASSET_prison_lane_ginja_geometry_points_2
};

Uint32 prison_lane_ginja_geometry_object_2_model_vertex_arrays_2_components[56] = {
ASSET_prison_lane_ginja_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_geometry_textures_2[88] = {
ASSET_prison_lane_ginja_geometry_textures_2
};

GJS_ARRAY prison_lane_ginja_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_2_model_vertex_arrays.inc"
    { prison_lane_ginja_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_geometry_points_2) },
    { prison_lane_ginja_geometry_object_2_model_vertex_arrays_fields_1(prison_lane_ginja_geometry_object_2_model_vertex_arrays_2_components) },
    { prison_lane_ginja_geometry_object_2_model_vertex_arrays_fields_2(prison_lane_ginja_geometry_textures_2) },
    { prison_lane_ginja_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_6[10] = {
ASSET_prison_lane_ginja_geometry_materials_6
};

Uint8 prison_lane_ginja_geometry_meshes_3_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_3_1_display_list
};

GJS_MESHSET prison_lane_ginja_geometry_meshes_3[1] = {
#include "assets/stg09D/prison_lane_ginja_geometry_meshes_3.inc"
    { prison_lane_ginja_geometry_meshes_3_fields_0(prison_lane_ginja_geometry_materials_6, prison_lane_ginja_geometry_meshes_3_1_display_list) },
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_7[10] = {
ASSET_prison_lane_ginja_geometry_materials_7
};

Uint8 prison_lane_ginja_geometry_meshes_4_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_4_1_display_list
};

GJS_MESHSET prison_lane_ginja_geometry_meshes_4[1] = {
#include "assets/stg09D/prison_lane_ginja_geometry_meshes_4.inc"
    { prison_lane_ginja_geometry_meshes_4_fields_0(prison_lane_ginja_geometry_materials_7, prison_lane_ginja_geometry_meshes_4_1_display_list) },
};

GJS_MODEL prison_lane_ginja_geometry_object_2_model = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_2_model.inc"
    prison_lane_ginja_geometry_object_2_model_fields_0(prison_lane_ginja_geometry_object_2_model_vertex_arrays, NULL, prison_lane_ginja_geometry_meshes_3, prison_lane_ginja_geometry_meshes_4)
};

GJS_OBJECT prison_lane_ginja_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_2.inc"
    prison_lane_ginja_geometry_object_2_fields_0(&prison_lane_ginja_geometry_object_2_model, NULL, &prison_lane_ginja_geometry_object_1)
};

NJS_POINT3 prison_lane_ginja_geometry_points_3[218] = {
ASSET_prison_lane_ginja_geometry_points_3
};

Uint32 prison_lane_ginja_geometry_object_3_model_vertex_arrays_2_components[218] = {
ASSET_prison_lane_ginja_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_geometry_textures_3[279] = {
ASSET_prison_lane_ginja_geometry_textures_3
};

GJS_ARRAY prison_lane_ginja_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_3_model_vertex_arrays.inc"
    { prison_lane_ginja_geometry_object_3_model_vertex_arrays_fields_0(prison_lane_ginja_geometry_points_3) },
    { prison_lane_ginja_geometry_object_3_model_vertex_arrays_fields_1(prison_lane_ginja_geometry_object_3_model_vertex_arrays_2_components) },
    { prison_lane_ginja_geometry_object_3_model_vertex_arrays_fields_2(prison_lane_ginja_geometry_textures_3) },
    { prison_lane_ginja_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_8[10] = {
ASSET_prison_lane_ginja_geometry_materials_8
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_9[1] = {
ASSET_prison_lane_ginja_geometry_materials_9
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_10[1] = {
ASSET_prison_lane_ginja_geometry_materials_10
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_11[1] = {
ASSET_prison_lane_ginja_geometry_materials_11
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_12[1] = {
ASSET_prison_lane_ginja_geometry_materials_12
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_13[1] = {
ASSET_prison_lane_ginja_geometry_materials_13
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_14[2] = {
ASSET_prison_lane_ginja_geometry_materials_14
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_15[2] = {
ASSET_prison_lane_ginja_geometry_materials_15
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_16[2] = {
ASSET_prison_lane_ginja_geometry_materials_16
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_17[2] = {
ASSET_prison_lane_ginja_geometry_materials_17
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_18[2] = {
ASSET_prison_lane_ginja_geometry_materials_18
};

GJS_MATERIAL prison_lane_ginja_geometry_materials_19[2] = {
ASSET_prison_lane_ginja_geometry_materials_19
};

Uint8 prison_lane_ginja_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_1_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_2_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_3_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_4_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_5_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_6_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_7_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_8_display_list[288] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_8_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_9_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_9_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_10_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_10_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_11_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_11_display_list
};

Uint8 prison_lane_ginja_geometry_meshes_5_12_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_geometry_meshes_5_12_display_list
};

GJS_MESHSET prison_lane_ginja_geometry_meshes_5[12] = {
#include "assets/stg09D/prison_lane_ginja_geometry_meshes_5.inc"
    { prison_lane_ginja_geometry_meshes_5_fields_0(prison_lane_ginja_geometry_materials_8, prison_lane_ginja_geometry_meshes_5_1_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_1(prison_lane_ginja_geometry_materials_9, prison_lane_ginja_geometry_meshes_5_2_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_2(prison_lane_ginja_geometry_materials_10, prison_lane_ginja_geometry_meshes_5_3_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_3(prison_lane_ginja_geometry_materials_11, prison_lane_ginja_geometry_meshes_5_4_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_4(prison_lane_ginja_geometry_materials_12, prison_lane_ginja_geometry_meshes_5_5_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_5(prison_lane_ginja_geometry_materials_13, prison_lane_ginja_geometry_meshes_5_6_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_6(prison_lane_ginja_geometry_materials_14, prison_lane_ginja_geometry_meshes_5_7_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_7(prison_lane_ginja_geometry_materials_15, prison_lane_ginja_geometry_meshes_5_8_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_8(prison_lane_ginja_geometry_materials_16, prison_lane_ginja_geometry_meshes_5_9_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_9(prison_lane_ginja_geometry_materials_17, prison_lane_ginja_geometry_meshes_5_10_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_10(prison_lane_ginja_geometry_materials_18, prison_lane_ginja_geometry_meshes_5_11_display_list) },
    { prison_lane_ginja_geometry_meshes_5_fields_11(prison_lane_ginja_geometry_materials_19, prison_lane_ginja_geometry_meshes_5_12_display_list) },
};

GJS_MODEL prison_lane_ginja_geometry_object_3_model = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_3_model.inc"
    prison_lane_ginja_geometry_object_3_model_fields_0(prison_lane_ginja_geometry_object_3_model_vertex_arrays, NULL, prison_lane_ginja_geometry_meshes_5, NULL)
};

GJS_OBJECT prison_lane_ginja_geometry_object_3 = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_3.inc"
    prison_lane_ginja_geometry_object_3_fields_0(&prison_lane_ginja_geometry_object_3_model, &prison_lane_ginja_geometry_object_2, NULL)
};

NJS_MATERIAL prison_lane_ginja_geometry_materials[1] = {
ASSET_prison_lane_ginja_geometry_materials
};

Sint16 prison_lane_ginja_geometry_object_model_meshes_1_indices[38] = {
ASSET_prison_lane_ginja_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 prison_lane_ginja_geometry_object_model_meshes[1] = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_model_meshes.inc"
    { prison_lane_ginja_geometry_object_model_meshes_fields_0(prison_lane_ginja_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 prison_lane_ginja_geometry_points_4[16] = {
ASSET_prison_lane_ginja_geometry_points_4
};

NJS_VECTOR prison_lane_ginja_geometry_vectors[16] = {
ASSET_prison_lane_ginja_geometry_vectors
};

NJS_MODEL prison_lane_ginja_geometry_object_model = {
#include "assets/stg09D/prison_lane_ginja_geometry_object_model.inc"
    prison_lane_ginja_geometry_object_model_fields_0(prison_lane_ginja_geometry_points_4, prison_lane_ginja_geometry_vectors, (NJS_MESHSET*)&prison_lane_ginja_geometry_object_model_meshes, prison_lane_ginja_geometry_materials)
};

NJS_OBJECT prison_lane_ginja_geometry_object = {
#include "assets/stg09D/prison_lane_ginja_geometry_object.inc"
    prison_lane_ginja_geometry_object_fields_0(&prison_lane_ginja_geometry_object_model, NULL, NULL)
};

#include <common/harmonic_term_gc.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST shared_dust_texture_list;

task *prison_lane_ginja_geometry_task_pointer[5] = { NULL };

NJS_TEXLIST *prison_lane_ginja_geometry_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_geometry_texture_lists.inc"
    prison_lane_ginja_geometry_texture_lists_fields_0(&prison_lane_ginja_geometry_texture_list, &shared_dust_texture_list),
};

HarmonicTerm prison_lane_ginja_geometry_harmonic_term_records[4] = {
ASSET_prison_lane_ginja_geometry_harmonic_term_records
};
f32 prison_lane_elevator_maximum_travel_step =
ASSET_lbl_9_data_3F554
;
f32 prison_lane_elevator_near_gate_height_step =
ASSET_lbl_9_data_3F558
;
f32 prison_lane_elevator_far_gate_opening_step =
ASSET_lbl_9_data_3F55C
;

/** The Prison Lane elevator, including gate motion, rider carry, and platform shake. */
#include "assets/stg09D/elv.inc"

#include <sa2b_types.h>
#include <common/phase_particle_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>
#include "samt/sonic/c_colli/ccl_info.h"
#define ELEVATOR_WORK(tp) ((ElevatorWork *)(tp)->mwp)

/* Prison Lane ELV elevator and rider-triggered gates. */














typedef struct {
    NJS_OBJECT object;
    NJS_POINT3 origin;
    f32 nearGateHeight;
    f32 farGateHeight;
    f32 shakeOffset;
    f32 shakeVelocity;
    f32 shakeDisplacement;
} ElevatorWork;

size_assert(ElevatorWork, 0x58);

static_assert(offsetof(ElevatorWork, origin) == 0x38);

static_assert(offsetof(ElevatorWork, shakeOffset) == 0x4C);
extern NJS_TEXLIST prison_lane_ginja_geometry_texture_list;

extern GJS_OBJECT prison_lane_ginja_geometry_object_3;

extern NJS_OBJECT prison_lane_ginja_geometry_object;

extern task *prison_lane_ginja_geometry_task_pointer[5];

extern CCL_INFO prison_lane_elv_collision_shapes[6];

extern HarmonicTerm prison_lane_ginja_geometry_harmonic_term_records[4];

extern f32 prison_lane_elevator_maximum_travel_step;

extern f32 prison_lane_elevator_near_gate_height_step;

extern f32 prison_lane_elevator_far_gate_opening_step;

void late_DrawModel(GJS_MODEL *model);

s32 CheckRangeOut(task *);

void ObjectElvExec(task *);
void ObjectElvDest(task *);
void ObjectElvDisp(task *);

s8 GetSetObjectUserFlag(task *);

void SetConditionFlag(task *, s8);

void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);

void SetPlayerRumble(s32, s32, s32, s32);

s32 IsPlayerOnMobileLandTask(s32, task *);

s8 SE_CallTimed(s32, const void *, s32, s32, s16);

s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

f32 ElevatorSumShakeHarmonics(HarmonicTerm *, int, u16);

/* Scenery model and object bindings. */





CCL_INFO prison_lane_elv_collision_shapes[6] = {
ASSET_prison_lane_elv_collision_shapes
};

f32 ElevatorSumShakeHarmonics(HarmonicTerm *terms, int count, u16 phase)
{
    f32 sum = 0.0f;
    while (count--) {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }
    return sum;
}

void ObjectElv(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *collisionObject;
    u32 flags;
    s32 mode;
    s32 i;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(ElevatorWork));
    if (tp->mwp) {
        tp->disp = ObjectElvDisp;
        tp->exec = ObjectElvExec;
        tp->dest = ObjectElvDest;
        twp->mode = 1;
        ELEVATOR_WORK(tp)->origin = twp->pos;
        twp->btimer = 120;
        if (tp->ocp) {
            mode = GetSetObjectUserFlag(tp);
            if (mode & 1)
                twp->mode = 2;
            else
                twp->mode = 1;
            if (mode & 2)
                twp->smode = 2;
        } else
            twp->mode = 1;
        if (twp->mode == 2)
            twp->pos = twp->scl;
        else
            twp->pos = ELEVATOR_WORK(tp)->origin;
        collisionObject = &ELEVATOR_WORK(tp)->object;
        *collisionObject = prison_lane_ginja_geometry_object;
        collisionObject->evalflags &= ~3;
        collisionObject->ang.y = twp->ang.y;
        collisionObject->ang.z = 0;
        collisionObject->ang.x = 0;
        collisionObject->pos.x = twp->pos.x;
        collisionObject->pos.y = twp->pos.y - 40.0f;
        collisionObject->pos.z = twp->pos.z;
        flags = 0x08000001;
        {
            f32 radius = 15.0f + collisionObject->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f)
                    flags |= 0x20000000;
                else if (radius > 30.0f)
                    flags |= 0x40000000;
                else
                    flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, collisionObject);
        ELEVATOR_WORK(tp)->nearGateHeight = -9.5f;
        ELEVATOR_WORK(tp)->farGateHeight = 0.0f;
        CCL_Init(tp, prison_lane_elv_collision_shapes, 6, 4);
        for (i = 0; i < 5; i++) {
            if (!prison_lane_ginja_geometry_task_pointer[i]) {
                prison_lane_ginja_geometry_task_pointer[i] = tp;
            }
        }
    }
}

void ObjectElvDest(task *tp)
{
    taskwk *twp = tp->twp;
    s32 i;
    for (i = 0; i < 5; i++) {
        if (prison_lane_ginja_geometry_task_pointer[i] == tp)
            prison_lane_ginja_geometry_task_pointer[i] = 0;
    }
    if (tp->ocp)
        SetConditionFlag(tp, (twp->smode == 2 ? 2 : 0) | (twp->mode == 2 ? 1 : 0));
    if (ELEVATOR_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, &ELEVATOR_WORK(tp)->object);
    syFree(tp->mwp);
    tp->mwp = 0;
}

void RumbleElevatorRiders(task *tp)
{
    taskwk *twp = tp->twp;
    s32 timer = twp->wtimer;
    if (timer > 15u && timer % 18 == 0) {
        s32 i;
        for (i = 0; i < 2 && playertwp[i]; i++) {
            if (IsPlayerOnMobileLandTask(i, tp))
                SetPlayerRumble(i, 1, 12, 1);
        }
    }
}

/** Coordinates the elevator's gates with travel between stops and shakes the platform at arrival. */
void ObjectElvExec(task *tp)
{
    f32 *farHeight;
    f32 *nearHeight;
    NJS_MODEL *model;
    f32 *springSpeed;
    NJS_POINT3 *effectPosition;
    f32 nearValue;
    f32 farValue;
    f32 outboundDistance;
    f32 returnDistance;
    f32 height;
    NJS_POINT3 position;

    f32 heightOffset;
    f32 outboundStep;
    f32 returnStep;
    f32 springAcceleration;
    s32 hasRider;
    taskwk *twp;
    s32 rider;
    s32 player;
    s32 shape;
    NJS_VECTOR outboundDelta;
    Angle3 outboundDust;
    NJS_VECTOR returnDelta;
    Angle3 returnDust;
    Angle3 startDust;
    s32 lowered;
    u8 mode;
    u8 cooldown;

    twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (twp->smode == 1) {
        mode = (u8)twp->mode;
        switch ((s8)mode) {
        case 1:
            ELEVATOR_WORK(tp)->nearGateHeight += prison_lane_elevator_near_gate_height_step;
            ELEVATOR_WORK(tp)->farGateHeight += prison_lane_elevator_far_gate_opening_step;
            nearHeight = &ELEVATOR_WORK(tp)->nearGateHeight;
            nearValue = *nearHeight;
            if (nearValue > 0.0f) {
                *nearHeight = 0.0f;
            }
            farHeight = &ELEVATOR_WORK(tp)->farGateHeight;
            farValue = *farHeight;
            if (farValue > 0.0f) {
                *farHeight = 0.0f;
            }
            if ((ELEVATOR_WORK(tp)->nearGateHeight >= 0.0f) &&
                (ELEVATOR_WORK(tp)->farGateHeight >= 0.0f)) {
                if ((u16)twp->wtimer == 0) {
                    SetPlayerRumble(0, 6, 0x14, 0);
                }
                ELEVATOR_WORK(tp)->nearGateHeight = 0.0f;
                ELEVATOR_WORK(tp)->farGateHeight = 0.0f;
                outboundDelta.x = twp->scl.x - twp->pos.x;
                outboundDelta.y = twp->scl.y - twp->pos.y;
                outboundDelta.z = twp->scl.z - twp->pos.z;
                outboundDistance = njScalor(&outboundDelta);
                if (outboundDistance > prison_lane_elevator_maximum_travel_step) {
                    outboundStep = prison_lane_elevator_maximum_travel_step / outboundDistance;
                } else {
                    outboundStep = 1.0f;
                }
                outboundDelta.x *= outboundStep;
                outboundDelta.y *= outboundStep;
                outboundDelta.z *= outboundStep;
                twp->pos.x += outboundDelta.x;
                twp->pos.y += outboundDelta.y;
                twp->pos.z += outboundDelta.z;
                if (1.0f == outboundStep) {
                    outboundDust.x = 0;
                    outboundDust.y = twp->ang.y;
                    outboundDust.z = 0;
                    twp->smode = (twp->ang.x & 1) ? 2 : 0;
                    twp->mode = 2;
                    twp->wtimer = 0;
                    ELEVATOR_WORK(tp)->shakeVelocity = 0.5f;
                    EmitRectangularFadingDust(&twp->pos, 42.0f, 40.0f, &outboundDust, 7.0f, 0.7f,
                                              0.15f);
                    SE_CallTimed(0xB, twp, 1, 0, 0x3C);
                    SE_CallTimed(0x1021, twp, 1, 0, 0x3C);
                } else {
                    SE_CallTimed(0xA, twp, 1, 0, 0x14);
                    RumbleElevatorRiders(tp);
                }
            }
            break;
        case 2:
            ELEVATOR_WORK(tp)->nearGateHeight += prison_lane_elevator_near_gate_height_step;
            ELEVATOR_WORK(tp)->farGateHeight += prison_lane_elevator_far_gate_opening_step;
            nearHeight = &ELEVATOR_WORK(tp)->nearGateHeight;
            nearValue = *nearHeight;
            if (nearValue > 0.0f) {
                *nearHeight = 0.0f;
            }
            farHeight = &ELEVATOR_WORK(tp)->farGateHeight;
            farValue = *farHeight;
            if (farValue > 0.0f) {
                *farHeight = 0.0f;
            }
            if ((ELEVATOR_WORK(tp)->nearGateHeight >= 0.0f) &&
                (ELEVATOR_WORK(tp)->farGateHeight >= 0.0f)) {
                if ((u16)twp->wtimer == 0) {
                    SetPlayerRumble(0, 6, 0x14, 0);
                }
                returnDelta.x = ELEVATOR_WORK(tp)->origin.x - twp->pos.x;
                returnDelta.y = ELEVATOR_WORK(tp)->origin.y - twp->pos.y;
                returnDelta.z = ELEVATOR_WORK(tp)->origin.z - twp->pos.z;
                returnDistance = njScalor(&returnDelta);
                if (returnDistance > prison_lane_elevator_maximum_travel_step) {
                    returnStep = prison_lane_elevator_maximum_travel_step / returnDistance;
                } else {
                    returnStep = 1.0f;
                }
                returnDelta.x *= returnStep;
                returnDelta.y *= returnStep;
                returnDelta.z *= returnStep;
                twp->pos.x += returnDelta.x;
                twp->pos.y += returnDelta.y;
                twp->pos.z += returnDelta.z;
                if (1.0f == returnStep) {
                    returnDust.x = 0;
                    returnDust.y = twp->ang.y;
                    returnDust.z = 0;
                    twp->smode = (twp->ang.x & 1) ? 2 : 0;
                    twp->mode = 1;
                    twp->wtimer = 0;
                    ELEVATOR_WORK(tp)->shakeVelocity = 0.5f;
                    EmitRectangularFadingDust(&twp->pos, 42.0f, 40.0f, &returnDust, 7.0f, 0.7f,
                                              0.15f);
                    SE_CallTimed(0xB, twp, 1, 0, 0x3C);
                    SE_CallTimed(0x1021, twp, 1, 0, 0x3C);
                } else {
                    SE_CallTimed(0xA, twp, 1, 0, 0x14);
                    RumbleElevatorRiders(tp);
                }
            }
            break;
        }
    } else {
        lowered = 0;
        if ((s8)twp->mode == 1) {
            nearHeight = &ELEVATOR_WORK(tp)->nearGateHeight;
            if ((*nearHeight <= -9.5f) && (ELEVATOR_WORK(tp)->farGateHeight <= -36.3f)) {
                lowered = 1;
            } else {
                *nearHeight -= prison_lane_elevator_near_gate_height_step;
                ELEVATOR_WORK(tp)->farGateHeight -= prison_lane_elevator_near_gate_height_step;
                nearHeight = &ELEVATOR_WORK(tp)->nearGateHeight;
                nearValue = *nearHeight;
                if (nearValue < -9.5f) {
                    *nearHeight = -9.5f;
                }
                farHeight = &ELEVATOR_WORK(tp)->farGateHeight;
                farValue = *farHeight;
                if (farValue < -36.3f) {
                    *farHeight = -36.3f;
                }
                if ((ELEVATOR_WORK(tp)->nearGateHeight <= -9.5f) &&
                    (ELEVATOR_WORK(tp)->farGateHeight <= -36.3f)) {
                    SE_CallTimed(0x1021, twp, 1, 0, 0x3C);
                }
            }
        } else {
            farHeight = &ELEVATOR_WORK(tp)->farGateHeight;
            height = *farHeight;
            if (height <= -36.3f) {
                lowered = 1;
            } else {
                *farHeight = height - prison_lane_elevator_near_gate_height_step;
                farHeight = &ELEVATOR_WORK(tp)->farGateHeight;
                farValue = *farHeight;
                if (farValue <= -36.3f) {
                    *farHeight = -36.3f;
                    SE_CallTimed(0x1021, twp, 1, 0, 0x3C);
                }
            }
        }
        if ((lowered != 0) && (twp->smode == 0)) {
            hasRider = 0;
            for (rider = 0; rider < 2 && playertwp[rider] != NULL; rider++) {
                if (IsPlayerOnMobileLandTask(rider, tp) != 0) {
                    if ((u8)twp->btimer >= 0x78U) {
                        twp->smode = 1;
                        ELEVATOR_WORK(tp)->shakeVelocity = -0.3f;
                        startDust.x = 0;
                        startDust.y = twp->ang.y;
                        startDust.z = 0;
                        effectPosition = &twp->pos;
                        EmitRectangularDust(effectPosition, 40.0f, 40.0f, &startDust, 5.0f, 0.5f,
                                            0.1f);
                        SE_Call(6, NULL, 0, 0);
                        SetPlayerRumble(rider, 2, 0xF, 0);
                    }
                    hasRider = 1;
                    break;
                }
            }
            if (hasRider != 0) {
                twp->btimer = 0;
            } else {
                cooldown = twp->btimer;
                if (cooldown < 0x78U) {
                    twp->btimer = cooldown + 1;
                }
            }
        }
    }
    if (twp->smode != 0) {

        if ((0.0f == ELEVATOR_WORK(tp)->nearGateHeight) &&
            (0.0f == ELEVATOR_WORK(tp)->farGateHeight)) {
            twp->wtimer += 1;
        }
    }
    /* Combine the timed vibration with the spring displacement. */
    ELEVATOR_WORK(tp)->shakeOffset = ElevatorSumShakeHarmonics(prison_lane_ginja_geometry_harmonic_term_records, 4, twp->wtimer);
    springSpeed = &ELEVATOR_WORK(tp)->shakeVelocity;
    springAcceleration = (0.5f * -ELEVATOR_WORK(tp)->shakeDisplacement);
    *springSpeed = springAcceleration + (0.94f * *springSpeed);
    ELEVATOR_WORK(tp)->shakeDisplacement += ELEVATOR_WORK(tp)->shakeVelocity;
    ELEVATOR_WORK(tp)->shakeOffset += ELEVATOR_WORK(tp)->shakeDisplacement;
    position.x = twp->pos.x;
    position.y = twp->pos.y - 40.0f;
    position.y += ELEVATOR_WORK(tp)->shakeOffset;
    position.z = twp->pos.z;
    for (player = 0; player < 2 && playertwp[player] != NULL; player++) {
        tp->fwp[player].pos_spd.x = position.x - ELEVATOR_WORK(tp)->object.pos.x;
        tp->fwp[player].pos_spd.y = position.y - ELEVATOR_WORK(tp)->object.pos.y;
        tp->fwp[player].pos_spd.z = position.z - ELEVATOR_WORK(tp)->object.pos.z;
    }
    ELEVATOR_WORK(tp)->object.pos.x = position.x;
    ELEVATOR_WORK(tp)->object.pos.y = position.y;
    ELEVATOR_WORK(tp)->object.pos.z = position.z;
    model = ELEVATOR_WORK(tp)->object.model;
    if (model != NULL) {
        if (EitherPlayerWithinSphere(&ELEVATOR_WORK(tp)->object.pos, 30.0f + model->r) !=
            0) {
            twp->flag |= 0x100;
        } else {
            twp->flag &= ~0x100;
        }
    }
    /* Three collision shapes belong to each gate. */
    for (shape = 0; shape < 6; shape++) {
        if (shape >= 3) {
            heightOffset = 18.15f + ELEVATOR_WORK(tp)->farGateHeight;
        } else {
            heightOffset = 4.75f + ELEVATOR_WORK(tp)->nearGateHeight;
        }
        twp->cwp->info[shape].center.y = (ELEVATOR_WORK(tp)->shakeOffset + heightOffset) - 0.5f;
    }
    if (-36.3f == ELEVATOR_WORK(tp)->farGateHeight) {
        twp->cwp->info[3].attr |= 0x10;
        twp->cwp->info[4].attr |= 0x10;
        twp->cwp->info[5].attr |= 0x10;
    } else {
        twp->cwp->info[3].attr &= ~0x10;
        twp->cwp->info[4].attr &= ~0x10;
        twp->cwp->info[5].attr &= ~0x10;
    }
    CCL_Entry(tp);
}

void ObjectElvDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *part;

    njSetTexture(&prison_lane_ginja_geometry_texture_list);
    part = &prison_lane_ginja_geometry_object_3;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + ELEVATOR_WORK(tp)->shakeOffset,
                work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(part->model);

    part = part->child;
    njPushMatrixEx();
    njTranslate(NULL, part->pos.x, part->pos.y + ELEVATOR_WORK(tp)->nearGateHeight,
                part->pos.z);
    late_DrawModel(part->model);
    njPopMatrixEx();

    part = part->sibling;
    njPushMatrixEx();
    njTranslate(NULL, part->pos.x, part->pos.y + ELEVATOR_WORK(tp)->farGateHeight,
                part->pos.z);
    late_DrawModel(part->model);
    njPopMatrixEx();
    njPopMatrixEx();
    OffControl3D(0x2400);
}
