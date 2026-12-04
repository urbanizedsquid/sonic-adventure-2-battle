#include "assets/stg11D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char iron_gate_miu64_ig006_label_2[12];
extern char iron_gate_miu64_ig007_label_2[12];
extern char iron_gate_miu64_ig013_label_1[12];
extern char iron_gate_miu64_ig015_label_1[12];
extern char iron_gate_miu64_ig016_label_1[12];
extern char iron_gate_pr128_7_label_2[8];
extern NJS_TEXNAME iron_gate_model_resources_texture_names_1[6];
extern NJS_TEXLIST LargeFenceTextures;
extern NJS_POINT3 iron_gate_model_resources_points_1[48];
extern NJS_VECTOR iron_gate_model_resources_vectors_1[48];
extern NJS_TEX iron_gate_model_resources_textures_1[78];
extern GJS_ARRAY iron_gate_model_resources_vertex_arrays_1[4];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_2[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_4[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_5[1];
extern Uint8 iron_gate_model_resources_geometry_meshes_1_1_display_list[32];
extern Uint8 iron_gate_model_resources_geometry_meshes_1_2_display_list[64];
extern Uint8 iron_gate_model_resources_geometry_meshes_1_3_display_list[64];
extern Uint8 iron_gate_model_resources_geometry_meshes_1_4_display_list[32];
extern Uint8 iron_gate_model_resources_geometry_meshes_1_5_display_list[160];
extern GJS_MESHSET iron_gate_model_resources_geometry_meshes_1[5];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_6[10];
extern Uint8 iron_gate_model_resources_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET iron_gate_model_resources_geometry_meshes_2[1];
extern GJS_MODEL LargeFenceModel;
extern char iron_gate_miu64_ig002_label_2[12];
extern char iron_gate_pr128_5_label_2[8];
extern NJS_TEXNAME iron_gate_model_resources_texture_names_2[4];
extern NJS_TEXLIST SmallFenceTextures;
extern NJS_POINT3 iron_gate_model_resources_points_2[60];
extern NJS_VECTOR iron_gate_model_resources_vectors_2[60];
extern NJS_TEX iron_gate_model_resources_textures_2[106];
extern GJS_ARRAY iron_gate_model_resources_vertex_arrays_2[4];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_7[10];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_8[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_9[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_10[1];
extern Uint8 iron_gate_model_resources_geometry_meshes_3_1_display_list[96];
extern Uint8 iron_gate_model_resources_geometry_meshes_3_2_display_list[160];
extern Uint8 iron_gate_model_resources_geometry_meshes_3_3_display_list[32];
extern Uint8 iron_gate_model_resources_geometry_meshes_3_4_display_list[224];
extern GJS_MESHSET iron_gate_model_resources_geometry_meshes_3[4];
extern GJS_MODEL SmallFenceModel;
extern char iron_gate_miu128_ig003_label_2[13];
extern char iron_gate_miu128_ig011_label_1[13];
extern char iron_gate_miu64_ig001_label_1[12];
extern char iron_gate_miu64_ig012_label_1[12];
extern char iron_gate_miu64_ig014_label_1[12];
extern char iron_gate_pr32_1_label_2[7];
extern char iron_gate_pr64_5_label_2[7];
extern NJS_TEXNAME iron_gate_model_resources_texture_names_3[7];
extern NJS_TEXLIST GoalTextures;
extern NJS_POINT3 iron_gate_model_resources_points_3[48];
extern NJS_VECTOR iron_gate_model_resources_vectors_3[48];
extern NJS_TEX iron_gate_model_resources_textures_3[98];
extern GJS_ARRAY iron_gate_model_resources_vertex_arrays_3[4];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_11[10];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_12[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_13[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_14[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_15[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_16[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_17[2];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_18[1];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_1_display_list[160];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_2_display_list[96];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_3_display_list[64];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_4_display_list[64];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_5_display_list[32];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_6_display_list[96];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_7_display_list[32];
extern Uint8 iron_gate_model_resources_geometry_meshes_4_8_display_list[64];
extern GJS_MESHSET iron_gate_model_resources_geometry_meshes_4[8];
extern GJS_MODEL GoalModel;
extern char iron_gate_pr128_26_label_2[9];
extern char iron_gate_pr128_4_label_2[8];
extern NJS_TEXNAME iron_gate_model_resources_texture_names_4[3];
extern NJS_TEXLIST PanelTextures;
extern NJS_POINT3 iron_gate_model_resources_points_4[20];
extern Uint32 iron_gate_model_resources_geometry_model_vertex_arrays_2_components[20];
extern NJS_TEX iron_gate_model_resources_textures_4[40];
extern GJS_ARRAY iron_gate_model_resources_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_19[10];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_20[1];
extern GJS_MATERIAL iron_gate_model_resources_geometry_materials_21[1];
extern Uint8 iron_gate_model_resources_geometry_meshes_5_1_display_list[64];
extern Uint8 iron_gate_model_resources_geometry_meshes_5_2_display_list[96];
extern Uint8 iron_gate_model_resources_geometry_meshes_5_3_display_list[96];
extern GJS_MESHSET iron_gate_model_resources_geometry_meshes_5[3];
extern GJS_MODEL iron_gate_model_resources_geometry_model;
extern GJS_OBJECT PanelDrawObject;
extern NJS_MATERIAL iron_gate_model_resources_materials[1];
extern Sint16 iron_gate_model_resources_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 iron_gate_model_resources_model_meshes[1];
extern NJS_POINT3 iron_gate_model_resources_points_5[8];
extern NJS_VECTOR iron_gate_model_resources_vectors_4[8];
extern NJS_MODEL iron_gate_model_resources_model;
extern NJS_OBJECT PanelCollisionObject;

char iron_gate_miu64_ig006_label_2[12] __attribute__((aligned(4))) = "miu64_ig006";

char iron_gate_miu64_ig007_label_2[12] __attribute__((aligned(4))) = "miu64_ig007";

char iron_gate_miu64_ig013_label_1[12] __attribute__((aligned(4))) = "miu64_ig013";

char iron_gate_miu64_ig015_label_1[12] __attribute__((aligned(4))) = "miu64_ig015";

char iron_gate_miu64_ig016_label_1[12] __attribute__((aligned(4))) = "miu64_ig016";

char iron_gate_pr128_7_label_2[8] __attribute__((aligned(4))) = "pr128_7";

NJS_TEXNAME iron_gate_model_resources_texture_names_1[6] = {
#include "assets/stg11D/iron_gate_model_resources_texture_names_1.inc"
    { iron_gate_model_resources_texture_names_1_fields_0(iron_gate_miu64_ig006_label_2) },
    { iron_gate_model_resources_texture_names_1_fields_1(iron_gate_miu64_ig007_label_2) },
    { iron_gate_model_resources_texture_names_1_fields_2(iron_gate_miu64_ig013_label_1) },
    { iron_gate_model_resources_texture_names_1_fields_3(iron_gate_miu64_ig015_label_1) },
    { iron_gate_model_resources_texture_names_1_fields_4(iron_gate_miu64_ig016_label_1) },
    { iron_gate_model_resources_texture_names_1_fields_5(iron_gate_pr128_7_label_2) },
};

NJS_TEXLIST LargeFenceTextures = {
#include "assets/stg11D/LargeFenceTextures.inc"
    LargeFenceTextures_fields_0(iron_gate_model_resources_texture_names_1)
};

NJS_POINT3 iron_gate_model_resources_points_1[48] = {
ASSET_iron_gate_model_resources_points_1
};

NJS_VECTOR iron_gate_model_resources_vectors_1[48] = {
ASSET_iron_gate_model_resources_vectors_1
};

NJS_TEX iron_gate_model_resources_textures_1[78] = {
ASSET_iron_gate_model_resources_textures_1
};

GJS_ARRAY iron_gate_model_resources_vertex_arrays_1[4] = {
#include "assets/stg11D/iron_gate_model_resources_vertex_arrays_1.inc"
    { iron_gate_model_resources_vertex_arrays_1_fields_0(iron_gate_model_resources_points_1) },
    { iron_gate_model_resources_vertex_arrays_1_fields_1(iron_gate_model_resources_vectors_1) },
    { iron_gate_model_resources_vertex_arrays_1_fields_2(iron_gate_model_resources_textures_1) },
    { iron_gate_model_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_1[10] = {
ASSET_iron_gate_model_resources_geometry_materials_1
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_2[1] = {
ASSET_iron_gate_model_resources_geometry_materials_2
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_3[1] = {
ASSET_iron_gate_model_resources_geometry_materials_3
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_4[1] = {
ASSET_iron_gate_model_resources_geometry_materials_4
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_5[1] = {
ASSET_iron_gate_model_resources_geometry_materials_5
};

Uint8 iron_gate_model_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_1_1_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_1_2_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_1_3_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_1_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_1_4_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_1_5_display_list
};

GJS_MESHSET iron_gate_model_resources_geometry_meshes_1[5] = {
#include "assets/stg11D/iron_gate_model_resources_geometry_meshes_1.inc"
    { iron_gate_model_resources_geometry_meshes_1_fields_0(iron_gate_model_resources_geometry_materials_1, iron_gate_model_resources_geometry_meshes_1_1_display_list) },
    { iron_gate_model_resources_geometry_meshes_1_fields_1(iron_gate_model_resources_geometry_materials_2, iron_gate_model_resources_geometry_meshes_1_2_display_list) },
    { iron_gate_model_resources_geometry_meshes_1_fields_2(iron_gate_model_resources_geometry_materials_3, iron_gate_model_resources_geometry_meshes_1_3_display_list) },
    { iron_gate_model_resources_geometry_meshes_1_fields_3(iron_gate_model_resources_geometry_materials_4, iron_gate_model_resources_geometry_meshes_1_4_display_list) },
    { iron_gate_model_resources_geometry_meshes_1_fields_4(iron_gate_model_resources_geometry_materials_5, iron_gate_model_resources_geometry_meshes_1_5_display_list) },
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_6[10] = {
ASSET_iron_gate_model_resources_geometry_materials_6
};

Uint8 iron_gate_model_resources_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_2_1_display_list
};

GJS_MESHSET iron_gate_model_resources_geometry_meshes_2[1] = {
#include "assets/stg11D/iron_gate_model_resources_geometry_meshes_2.inc"
    { iron_gate_model_resources_geometry_meshes_2_fields_0(iron_gate_model_resources_geometry_materials_6, iron_gate_model_resources_geometry_meshes_2_1_display_list) },
};

GJS_MODEL LargeFenceModel = {
#include "assets/stg11D/LargeFenceModel.inc"
    LargeFenceModel_fields_0(iron_gate_model_resources_vertex_arrays_1, NULL, iron_gate_model_resources_geometry_meshes_1, iron_gate_model_resources_geometry_meshes_2)
};

char iron_gate_miu64_ig002_label_2[12] __attribute__((aligned(4))) = "miu64_ig002";

char iron_gate_pr128_5_label_2[8] __attribute__((aligned(4))) = "pr128_5";

NJS_TEXNAME iron_gate_model_resources_texture_names_2[4] = {
#include "assets/stg11D/iron_gate_model_resources_texture_names_2.inc"
    { iron_gate_model_resources_texture_names_2_fields_0(iron_gate_miu64_ig002_label_2) },
    { iron_gate_model_resources_texture_names_2_fields_1(iron_gate_miu64_ig006_label_2) },
    { iron_gate_model_resources_texture_names_2_fields_2(iron_gate_miu64_ig016_label_1) },
    { iron_gate_model_resources_texture_names_2_fields_3(iron_gate_pr128_5_label_2) },
};

NJS_TEXLIST SmallFenceTextures = {
#include "assets/stg11D/SmallFenceTextures.inc"
    SmallFenceTextures_fields_0(iron_gate_model_resources_texture_names_2)
};

NJS_POINT3 iron_gate_model_resources_points_2[60] = {
ASSET_iron_gate_model_resources_points_2
};

NJS_VECTOR iron_gate_model_resources_vectors_2[60] = {
ASSET_iron_gate_model_resources_vectors_2
};

NJS_TEX iron_gate_model_resources_textures_2[106] = {
ASSET_iron_gate_model_resources_textures_2
};

GJS_ARRAY iron_gate_model_resources_vertex_arrays_2[4] = {
#include "assets/stg11D/iron_gate_model_resources_vertex_arrays_2.inc"
    { iron_gate_model_resources_vertex_arrays_2_fields_0(iron_gate_model_resources_points_2) },
    { iron_gate_model_resources_vertex_arrays_2_fields_1(iron_gate_model_resources_vectors_2) },
    { iron_gate_model_resources_vertex_arrays_2_fields_2(iron_gate_model_resources_textures_2) },
    { iron_gate_model_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_7[10] = {
ASSET_iron_gate_model_resources_geometry_materials_7
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_8[1] = {
ASSET_iron_gate_model_resources_geometry_materials_8
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_9[1] = {
ASSET_iron_gate_model_resources_geometry_materials_9
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_10[1] = {
ASSET_iron_gate_model_resources_geometry_materials_10
};

Uint8 iron_gate_model_resources_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_3_1_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_3_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_3_2_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_3_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_3_3_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_3_4_display_list[224] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_3_4_display_list
};

GJS_MESHSET iron_gate_model_resources_geometry_meshes_3[4] = {
#include "assets/stg11D/iron_gate_model_resources_geometry_meshes_3.inc"
    { iron_gate_model_resources_geometry_meshes_3_fields_0(iron_gate_model_resources_geometry_materials_7, iron_gate_model_resources_geometry_meshes_3_1_display_list) },
    { iron_gate_model_resources_geometry_meshes_3_fields_1(iron_gate_model_resources_geometry_materials_8, iron_gate_model_resources_geometry_meshes_3_2_display_list) },
    { iron_gate_model_resources_geometry_meshes_3_fields_2(iron_gate_model_resources_geometry_materials_9, iron_gate_model_resources_geometry_meshes_3_3_display_list) },
    { iron_gate_model_resources_geometry_meshes_3_fields_3(iron_gate_model_resources_geometry_materials_10, iron_gate_model_resources_geometry_meshes_3_4_display_list) },
};

GJS_MODEL SmallFenceModel = {
#include "assets/stg11D/SmallFenceModel.inc"
    SmallFenceModel_fields_0(iron_gate_model_resources_vertex_arrays_2, NULL, iron_gate_model_resources_geometry_meshes_3, NULL)
};

char iron_gate_miu128_ig003_label_2[13] __attribute__((aligned(4))) = "miu128_ig003";

char iron_gate_miu128_ig011_label_1[13] __attribute__((aligned(4))) = "miu128_ig011";

char iron_gate_miu64_ig001_label_1[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_miu64_ig012_label_1[12] __attribute__((aligned(4))) = "miu64_ig012";

char iron_gate_miu64_ig014_label_1[12] __attribute__((aligned(4))) = "miu64_ig014";

char iron_gate_pr32_1_label_2[7] __attribute__((aligned(4))) = "pr32_1";

char iron_gate_pr64_5_label_2[7] __attribute__((aligned(4))) = "pr64_5";

NJS_TEXNAME iron_gate_model_resources_texture_names_3[7] = {
#include "assets/stg11D/iron_gate_model_resources_texture_names_3.inc"
    { iron_gate_model_resources_texture_names_3_fields_0(iron_gate_miu128_ig003_label_2) },
    { iron_gate_model_resources_texture_names_3_fields_1(iron_gate_miu128_ig011_label_1) },
    { iron_gate_model_resources_texture_names_3_fields_2(iron_gate_miu64_ig001_label_1) },
    { iron_gate_model_resources_texture_names_3_fields_3(iron_gate_miu64_ig012_label_1) },
    { iron_gate_model_resources_texture_names_3_fields_4(iron_gate_miu64_ig014_label_1) },
    { iron_gate_model_resources_texture_names_3_fields_5(iron_gate_pr32_1_label_2) },
    { iron_gate_model_resources_texture_names_3_fields_6(iron_gate_pr64_5_label_2) },
};

NJS_TEXLIST GoalTextures = {
#include "assets/stg11D/GoalTextures.inc"
    GoalTextures_fields_0(iron_gate_model_resources_texture_names_3)
};

NJS_POINT3 iron_gate_model_resources_points_3[48] = {
ASSET_iron_gate_model_resources_points_3
};

NJS_VECTOR iron_gate_model_resources_vectors_3[48] = {
ASSET_iron_gate_model_resources_vectors_3
};

NJS_TEX iron_gate_model_resources_textures_3[98] = {
ASSET_iron_gate_model_resources_textures_3
};

GJS_ARRAY iron_gate_model_resources_vertex_arrays_3[4] = {
#include "assets/stg11D/iron_gate_model_resources_vertex_arrays_3.inc"
    { iron_gate_model_resources_vertex_arrays_3_fields_0(iron_gate_model_resources_points_3) },
    { iron_gate_model_resources_vertex_arrays_3_fields_1(iron_gate_model_resources_vectors_3) },
    { iron_gate_model_resources_vertex_arrays_3_fields_2(iron_gate_model_resources_textures_3) },
    { iron_gate_model_resources_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_11[10] = {
ASSET_iron_gate_model_resources_geometry_materials_11
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_12[1] = {
ASSET_iron_gate_model_resources_geometry_materials_12
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_13[1] = {
ASSET_iron_gate_model_resources_geometry_materials_13
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_14[1] = {
ASSET_iron_gate_model_resources_geometry_materials_14
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_15[1] = {
ASSET_iron_gate_model_resources_geometry_materials_15
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_16[1] = {
ASSET_iron_gate_model_resources_geometry_materials_16
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_17[2] = {
ASSET_iron_gate_model_resources_geometry_materials_17
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_18[1] = {
ASSET_iron_gate_model_resources_geometry_materials_18
};

Uint8 iron_gate_model_resources_geometry_meshes_4_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_1_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_2_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_3_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_4_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_5_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_6_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_7_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_4_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_4_8_display_list
};

GJS_MESHSET iron_gate_model_resources_geometry_meshes_4[8] = {
#include "assets/stg11D/iron_gate_model_resources_geometry_meshes_4.inc"
    { iron_gate_model_resources_geometry_meshes_4_fields_0(iron_gate_model_resources_geometry_materials_11, iron_gate_model_resources_geometry_meshes_4_1_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_1(iron_gate_model_resources_geometry_materials_12, iron_gate_model_resources_geometry_meshes_4_2_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_2(iron_gate_model_resources_geometry_materials_13, iron_gate_model_resources_geometry_meshes_4_3_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_3(iron_gate_model_resources_geometry_materials_14, iron_gate_model_resources_geometry_meshes_4_4_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_4(iron_gate_model_resources_geometry_materials_15, iron_gate_model_resources_geometry_meshes_4_5_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_5(iron_gate_model_resources_geometry_materials_16, iron_gate_model_resources_geometry_meshes_4_6_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_6(iron_gate_model_resources_geometry_materials_17, iron_gate_model_resources_geometry_meshes_4_7_display_list) },
    { iron_gate_model_resources_geometry_meshes_4_fields_7(iron_gate_model_resources_geometry_materials_18, iron_gate_model_resources_geometry_meshes_4_8_display_list) },
};

GJS_MODEL GoalModel = {
#include "assets/stg11D/GoalModel.inc"
    GoalModel_fields_0(iron_gate_model_resources_vertex_arrays_3, NULL, iron_gate_model_resources_geometry_meshes_4, NULL)
};

char iron_gate_pr128_26_label_2[9] __attribute__((aligned(4))) = "pr128_26";

char iron_gate_pr128_4_label_2[8] __attribute__((aligned(4))) = "pr128_4";

NJS_TEXNAME iron_gate_model_resources_texture_names_4[3] = {
#include "assets/stg11D/iron_gate_model_resources_texture_names_4.inc"
    { iron_gate_model_resources_texture_names_4_fields_0(iron_gate_miu64_ig002_label_2) },
    { iron_gate_model_resources_texture_names_4_fields_1(iron_gate_pr128_26_label_2) },
    { iron_gate_model_resources_texture_names_4_fields_2(iron_gate_pr128_4_label_2) },
};

NJS_TEXLIST PanelTextures = {
#include "assets/stg11D/PanelTextures.inc"
    PanelTextures_fields_0(iron_gate_model_resources_texture_names_4)
};

NJS_POINT3 iron_gate_model_resources_points_4[20] = {
ASSET_iron_gate_model_resources_points_4
};

Uint32 iron_gate_model_resources_geometry_model_vertex_arrays_2_components[20] = {
ASSET_iron_gate_model_resources_geometry_model_vertex_arrays_2_components
};

NJS_TEX iron_gate_model_resources_textures_4[40] = {
ASSET_iron_gate_model_resources_textures_4
};

GJS_ARRAY iron_gate_model_resources_geometry_model_vertex_arrays[4] = {
#include "assets/stg11D/iron_gate_model_resources_geometry_model_vertex_arrays.inc"
    { iron_gate_model_resources_geometry_model_vertex_arrays_fields_0(iron_gate_model_resources_points_4) },
    { iron_gate_model_resources_geometry_model_vertex_arrays_fields_1(iron_gate_model_resources_geometry_model_vertex_arrays_2_components) },
    { iron_gate_model_resources_geometry_model_vertex_arrays_fields_2(iron_gate_model_resources_textures_4) },
    { iron_gate_model_resources_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_19[10] = {
ASSET_iron_gate_model_resources_geometry_materials_19
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_20[1] = {
ASSET_iron_gate_model_resources_geometry_materials_20
};

GJS_MATERIAL iron_gate_model_resources_geometry_materials_21[1] = {
ASSET_iron_gate_model_resources_geometry_materials_21
};

Uint8 iron_gate_model_resources_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_5_1_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_5_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_5_2_display_list
};

Uint8 iron_gate_model_resources_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_model_resources_geometry_meshes_5_3_display_list
};

GJS_MESHSET iron_gate_model_resources_geometry_meshes_5[3] = {
#include "assets/stg11D/iron_gate_model_resources_geometry_meshes_5.inc"
    { iron_gate_model_resources_geometry_meshes_5_fields_0(iron_gate_model_resources_geometry_materials_19, iron_gate_model_resources_geometry_meshes_5_1_display_list) },
    { iron_gate_model_resources_geometry_meshes_5_fields_1(iron_gate_model_resources_geometry_materials_20, iron_gate_model_resources_geometry_meshes_5_2_display_list) },
    { iron_gate_model_resources_geometry_meshes_5_fields_2(iron_gate_model_resources_geometry_materials_21, iron_gate_model_resources_geometry_meshes_5_3_display_list) },
};

GJS_MODEL iron_gate_model_resources_geometry_model = {
#include "assets/stg11D/iron_gate_model_resources_geometry_model.inc"
    iron_gate_model_resources_geometry_model_fields_0(iron_gate_model_resources_geometry_model_vertex_arrays, NULL, iron_gate_model_resources_geometry_meshes_5, NULL)
};

GJS_OBJECT PanelDrawObject = {
#include "assets/stg11D/PanelDrawObject.inc"
    PanelDrawObject_fields_0(&iron_gate_model_resources_geometry_model, NULL, NULL)
};

NJS_MATERIAL iron_gate_model_resources_materials[1] = {
ASSET_iron_gate_model_resources_materials
};

Sint16 iron_gate_model_resources_model_meshes_1_indices[20] = {
ASSET_iron_gate_model_resources_model_meshes_1_indices
};

NJS_MESHSET_GC24 iron_gate_model_resources_model_meshes[1] = {
#include "assets/stg11D/iron_gate_model_resources_model_meshes.inc"
    { iron_gate_model_resources_model_meshes_fields_0(iron_gate_model_resources_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_model_resources_points_5[8] = {
ASSET_iron_gate_model_resources_points_5
};

NJS_VECTOR iron_gate_model_resources_vectors_4[8] = {
ASSET_iron_gate_model_resources_vectors_4
};

NJS_MODEL iron_gate_model_resources_model = {
#include "assets/stg11D/iron_gate_model_resources_model.inc"
    iron_gate_model_resources_model_fields_0(iron_gate_model_resources_points_5, iron_gate_model_resources_vectors_4, (NJS_MESHSET*)&iron_gate_model_resources_model_meshes, iron_gate_model_resources_materials)
};

NJS_OBJECT PanelCollisionObject = {
#include "assets/stg11D/PanelCollisionObject.inc"
    PanelCollisionObject_fields_0(&iron_gate_model_resources_model, NULL, NULL)
};

#include "assets/stg11D/goal_fence_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST LargeFenceTextures;
extern NJS_TEXLIST SmallFenceTextures;
extern NJS_TEXLIST GoalTextures;
extern NJS_TEXLIST PanelTextures;

NJS_TEXLIST *iron_gate_goal_fence_settings_texture_lists[5] = {
#include "assets/stg11D/iron_gate_goal_fence_settings_texture_lists.inc"
    iron_gate_goal_fence_settings_texture_lists_fields_0(&LargeFenceTextures, &SmallFenceTextures, &GoalTextures, &PanelTextures),
};

int GoalFenceFrequencyA =
ASSET_GoalFenceFrequencyA
;
float GoalFenceScaleAY =
ASSET_GoalFenceScaleAY
;
float GoalFenceScaleAX =
ASSET_GoalFenceScaleAX
;
int GoalFenceFrequencyB =
ASSET_GoalFenceFrequencyB
;
float GoalFenceScaleBX =
ASSET_GoalFenceScaleBX
;
float GoalFenceScaleBY =
ASSET_GoalFenceScaleBY
;
float GoalFenceScaleBZ =
ASSET_GoalFenceScaleBZ
;

CCL_INFO GoalCollision[5] = {
ASSET_GoalCollision
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO SmallFenceCollision[1] = {
ASSET_SmallFenceCollision
};

CCL_INFO LargeFenceCollision[3] = {
ASSET_LargeFenceCollision
};

#include "assets/stg11D/ginja_scene_assets_collisions.inc"

#include "assets/stg11D/ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char iron_gate_miu128_ig001_label_1[13];
extern char iron_gate_miu128_ig002_label_1[13];
extern char iron_gate_miu64_ig001_label_2[12];
extern char iron_gate_miu64_ig002_label_3[12];
extern char iron_gate_miu64_ig003_label_1[12];
extern char iron_gate_miu64_ig004_label_1[12];
extern char iron_gate_miu64_ig005_label_1[12];
extern char iron_gate_miu64_ig006_label_3[12];
extern char iron_gate_miu64_ig007_label_3[12];
extern char iron_gate_miu64_ig008_label_1[12];
extern char iron_gate_miu64_ig009_label_1[12];
extern char iron_gate_miu64_ig010_label_2[12];
extern char iron_gate_pr128_14_label_2[9];
extern NJS_TEXNAME iron_gate_ginja_scene_assets_texture_list_names[13];
extern NJS_TEXLIST iron_gate_ginja_scene_assets_texture_list;
extern NJS_POINT3 iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[36];
extern NJS_VECTOR iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[36];
extern NJS_TEX iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[80];
extern GJS_ARRAY iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_1_1_materials[10];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_1_1_display_list[320];
extern GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_1[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_2_1_materials[10];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL iron_gate_ginja_scene_assets_geometry_object_1_model;
extern GJS_OBJECT iron_gate_ginja_scene_assets_geometry_object_1;
extern NJS_POINT3 iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[12];
extern NJS_VECTOR iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[12];
extern NJS_TEX iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[24];
extern GJS_ARRAY iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_3_1_materials[10];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_3_1_display_list[96];
extern GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_3[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_4_1_materials[10];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_4[1];
extern GJS_MODEL iron_gate_ginja_scene_assets_geometry_object_2_model;
extern GJS_OBJECT iron_gate_ginja_scene_assets_geometry_object_2;
extern NJS_POINT3 iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components[177];
extern NJS_VECTOR iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components[177];
extern NJS_TEX iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components[329];
extern GJS_ARRAY iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_1_materials[10];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_2_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_3_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_4_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_5_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_6_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_7_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_8_materials[2];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_9_materials[3];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_10_materials[2];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_11_materials[1];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_12_materials[2];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_1_display_list[64];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_2_display_list[160];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_3_display_list[160];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_4_display_list[192];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_5_display_list[64];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_6_display_list[192];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_7_display_list[96];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_8_display_list[32];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_9_display_list[480];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_10_display_list[64];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_11_display_list[160];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_12_display_list[32];
extern GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_5[12];
extern GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_6_1_materials[10];
extern Uint8 iron_gate_ginja_scene_assets_geometry_meshes_6_1_display_list[32];
extern GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_6[1];
extern GJS_MODEL iron_gate_ginja_scene_assets_geometry_object_3_model;
extern GJS_OBJECT iron_gate_ginja_scene_assets_geometry_object_3;
extern NJS_MATERIAL iron_gate_ginja_scene_assets_ninja_materials[1];
extern Sint16 iron_gate_ginja_scene_assets_object_model_meshes_1_indices[38];
extern NJS_MESHSET_GC24 iron_gate_ginja_scene_assets_object_model_meshes[1];
extern NJS_POINT3 iron_gate_ginja_scene_assets_object_model_points[16];
extern NJS_VECTOR iron_gate_ginja_scene_assets_object_model_normals[16];
extern NJS_MODEL iron_gate_ginja_scene_assets_object_model;
extern NJS_OBJECT iron_gate_ginja_scene_assets_object;

char iron_gate_miu128_ig001_label_1[13] __attribute__((aligned(4))) = "miu128_ig001";

char iron_gate_miu128_ig002_label_1[13] __attribute__((aligned(4))) = "miu128_ig002";

char iron_gate_miu64_ig001_label_2[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_miu64_ig002_label_3[12] __attribute__((aligned(4))) = "miu64_ig002";

char iron_gate_miu64_ig003_label_1[12] __attribute__((aligned(4))) = "miu64_ig003";

char iron_gate_miu64_ig004_label_1[12] __attribute__((aligned(4))) = "miu64_ig004";

char iron_gate_miu64_ig005_label_1[12] __attribute__((aligned(4))) = "miu64_ig005";

char iron_gate_miu64_ig006_label_3[12] __attribute__((aligned(4))) = "miu64_ig006";

char iron_gate_miu64_ig007_label_3[12] __attribute__((aligned(4))) = "miu64_ig007";

char iron_gate_miu64_ig008_label_1[12] __attribute__((aligned(4))) = "miu64_ig008";

char iron_gate_miu64_ig009_label_1[12] __attribute__((aligned(4))) = "miu64_ig009";

char iron_gate_miu64_ig010_label_2[12] __attribute__((aligned(4))) = "miu64_ig010";

char iron_gate_pr128_14_label_2[9] __attribute__((aligned(4))) = "pr128_14";

NJS_TEXNAME iron_gate_ginja_scene_assets_texture_list_names[13] = {
    { iron_gate_miu128_ig001_label_1, 0x0u, 0x0u },
    { iron_gate_miu128_ig002_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig001_label_2, 0x0u, 0x0u },
    { iron_gate_miu64_ig002_label_3, 0x0u, 0x0u },
    { iron_gate_miu64_ig003_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig004_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig005_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig006_label_3, 0x0u, 0x0u },
    { iron_gate_miu64_ig007_label_3, 0x0u, 0x0u },
    { iron_gate_miu64_ig008_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig009_label_1, 0x0u, 0x0u },
    { iron_gate_miu64_ig010_label_2, 0x0u, 0x0u },
    { iron_gate_pr128_14_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST iron_gate_ginja_scene_assets_texture_list = { iron_gate_ginja_scene_assets_texture_list_names, 13 };

NJS_POINT3 iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[36] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[36] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[80] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg11D/assets_geometry_object_1_model_vertex_arrays.inc"
    { assets_geometry_object_1_model_vertex_arrays_fields_0(iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components) },
    { assets_geometry_object_1_model_vertex_arrays_fields_1(iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components) },
    { assets_geometry_object_1_model_vertex_arrays_fields_2(iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components) },
    { assets_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_1_1_materials[10] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_1_1_materials
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_1_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_1[1] = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_meshes_1.inc"
    { gate_ginja_scene_assets_geometry_meshes_1_fields_0(iron_gate_ginja_scene_assets_geometry_meshes_1_1_materials, iron_gate_ginja_scene_assets_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_2_1_materials[10] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_2_1_materials
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_2[1] = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_meshes_2.inc"
    { gate_ginja_scene_assets_geometry_meshes_2_fields_0(iron_gate_ginja_scene_assets_geometry_meshes_2_1_materials, iron_gate_ginja_scene_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL iron_gate_ginja_scene_assets_geometry_object_1_model = {
#include "assets/stg11D/ginja_scene_assets_geometry_object_1_model.inc"
    ginja_scene_assets_geometry_object_1_model_fields_0(iron_gate_ginja_scene_assets_geometry_object_1_model_vertex_arrays, NULL, iron_gate_ginja_scene_assets_geometry_meshes_1, iron_gate_ginja_scene_assets_geometry_meshes_2)
};

GJS_OBJECT iron_gate_ginja_scene_assets_geometry_object_1 = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_object_1.inc"
    gate_ginja_scene_assets_geometry_object_1_fields_0(&iron_gate_ginja_scene_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[12] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[12] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[24] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg11D/assets_geometry_object_2_model_vertex_arrays.inc"
    { assets_geometry_object_2_model_vertex_arrays_fields_0(iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components) },
    { assets_geometry_object_2_model_vertex_arrays_fields_1(iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components) },
    { assets_geometry_object_2_model_vertex_arrays_fields_2(iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components) },
    { assets_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_3_1_materials[10] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_3_1_materials
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_3[1] = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_meshes_3.inc"
    { gate_ginja_scene_assets_geometry_meshes_3_fields_0(iron_gate_ginja_scene_assets_geometry_meshes_3_1_materials, iron_gate_ginja_scene_assets_geometry_meshes_3_1_display_list) },
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_4_1_materials[10] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_4_1_materials
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_4[1] = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_meshes_4.inc"
    { gate_ginja_scene_assets_geometry_meshes_4_fields_0(iron_gate_ginja_scene_assets_geometry_meshes_4_1_materials, iron_gate_ginja_scene_assets_geometry_meshes_4_1_display_list) },
};

GJS_MODEL iron_gate_ginja_scene_assets_geometry_object_2_model = {
#include "assets/stg11D/ginja_scene_assets_geometry_object_2_model.inc"
    ginja_scene_assets_geometry_object_2_model_fields_0(iron_gate_ginja_scene_assets_geometry_object_2_model_vertex_arrays, NULL, iron_gate_ginja_scene_assets_geometry_meshes_3, iron_gate_ginja_scene_assets_geometry_meshes_4)
};

GJS_OBJECT iron_gate_ginja_scene_assets_geometry_object_2 = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_object_2.inc"
    gate_ginja_scene_assets_geometry_object_2_fields_0(&iron_gate_ginja_scene_assets_geometry_object_2_model, NULL, &iron_gate_ginja_scene_assets_geometry_object_1)
};

NJS_POINT3 iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components[177] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components
};

NJS_VECTOR iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components[177] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components[329] = {
ASSET_iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components
};

GJS_ARRAY iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg11D/assets_geometry_object_3_model_vertex_arrays.inc"
    { assets_geometry_object_3_model_vertex_arrays_fields_0(iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components) },
    { assets_geometry_object_3_model_vertex_arrays_fields_1(iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components) },
    { assets_geometry_object_3_model_vertex_arrays_fields_2(iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components) },
    { assets_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_1_materials[10] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_1_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_2_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_2_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_3_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_3_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_4_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_4_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_5_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_5_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_6_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_6_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_7_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_7_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_8_materials[2] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_8_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_9_materials[3] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_9_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_10_materials[2] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_10_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_11_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_11_materials
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_5_12_materials[2] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_12_materials
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_1_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_2_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_3_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_4_display_list[192] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_4_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_5_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_6_display_list[192] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_6_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_7_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_7_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_8_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_9_display_list[480] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_9_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_10_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_10_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_11_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_11_display_list
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_5_12_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_5_12_display_list
};

GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_5[12] = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_meshes_5.inc"
    { gate_ginja_scene_assets_geometry_meshes_5_fields_0(iron_gate_ginja_scene_assets_geometry_meshes_5_1_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_1_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_1(iron_gate_ginja_scene_assets_geometry_meshes_5_2_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_2_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_2(iron_gate_ginja_scene_assets_geometry_meshes_5_3_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_3_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_3(iron_gate_ginja_scene_assets_geometry_meshes_5_4_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_4_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_4(iron_gate_ginja_scene_assets_geometry_meshes_5_5_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_5_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_5(iron_gate_ginja_scene_assets_geometry_meshes_5_6_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_6_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_6(iron_gate_ginja_scene_assets_geometry_meshes_5_7_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_7_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_7(iron_gate_ginja_scene_assets_geometry_meshes_5_8_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_8_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_8(iron_gate_ginja_scene_assets_geometry_meshes_5_9_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_9_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_9(iron_gate_ginja_scene_assets_geometry_meshes_5_10_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_10_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_10(iron_gate_ginja_scene_assets_geometry_meshes_5_11_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_11_display_list) },
    { gate_ginja_scene_assets_geometry_meshes_5_fields_11(iron_gate_ginja_scene_assets_geometry_meshes_5_12_materials, iron_gate_ginja_scene_assets_geometry_meshes_5_12_display_list) },
};

GJS_MATERIAL iron_gate_ginja_scene_assets_geometry_meshes_6_1_materials[10] = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_6_1_materials
};

Uint8 iron_gate_ginja_scene_assets_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_ginja_scene_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET iron_gate_ginja_scene_assets_geometry_meshes_6[1] = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_meshes_6.inc"
    { gate_ginja_scene_assets_geometry_meshes_6_fields_0(iron_gate_ginja_scene_assets_geometry_meshes_6_1_materials, iron_gate_ginja_scene_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL iron_gate_ginja_scene_assets_geometry_object_3_model = {
#include "assets/stg11D/ginja_scene_assets_geometry_object_3_model.inc"
    ginja_scene_assets_geometry_object_3_model_fields_0(iron_gate_ginja_scene_assets_geometry_object_3_model_vertex_arrays, NULL, iron_gate_ginja_scene_assets_geometry_meshes_5, iron_gate_ginja_scene_assets_geometry_meshes_6)
};

GJS_OBJECT iron_gate_ginja_scene_assets_geometry_object_3 = {
#include "assets/stg11D/gate_ginja_scene_assets_geometry_object_3.inc"
    gate_ginja_scene_assets_geometry_object_3_fields_0(&iron_gate_ginja_scene_assets_geometry_object_3_model, &iron_gate_ginja_scene_assets_geometry_object_2, NULL)
};

NJS_MATERIAL iron_gate_ginja_scene_assets_ninja_materials[1] = {
ASSET_iron_gate_ginja_scene_assets_ninja_materials
};

Sint16 iron_gate_ginja_scene_assets_object_model_meshes_1_indices[38] = {
ASSET_iron_gate_ginja_scene_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 iron_gate_ginja_scene_assets_object_model_meshes[1] = {
#include "assets/stg11D/gate_ginja_scene_assets_object_model_meshes.inc"
    { gate_ginja_scene_assets_object_model_meshes_fields_0(iron_gate_ginja_scene_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_ginja_scene_assets_object_model_points[16] = {
ASSET_iron_gate_ginja_scene_assets_object_model_points
};

NJS_VECTOR iron_gate_ginja_scene_assets_object_model_normals[16] = {
ASSET_iron_gate_ginja_scene_assets_object_model_normals
};

NJS_MODEL iron_gate_ginja_scene_assets_object_model = {
#include "assets/stg11D/iron_gate_ginja_scene_assets_object_model.inc"
    iron_gate_ginja_scene_assets_object_model_fields_0(iron_gate_ginja_scene_assets_object_model_points, iron_gate_ginja_scene_assets_object_model_normals, (NJS_MESHSET*)&iron_gate_ginja_scene_assets_object_model_meshes, iron_gate_ginja_scene_assets_ninja_materials)
};

NJS_OBJECT iron_gate_ginja_scene_assets_object = {
#include "assets/stg11D/iron_gate_ginja_scene_assets_object.inc"
    iron_gate_ginja_scene_assets_object_fields_0(&iron_gate_ginja_scene_assets_object_model, NULL, NULL)
};

#include "common/harmonic_term_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;

task *iron_gate_ginja_scene_assets_task_pointer[5] = { NULL, NULL, NULL, NULL, NULL };

NJS_TEXLIST *iron_gate_ginja_scene_assets_texture_lists[3] = {
#include "assets/stg11D/iron_gate_ginja_scene_assets_texture_lists.inc"
    iron_gate_ginja_scene_assets_texture_lists_fields_0(&iron_gate_ginja_scene_assets_texture_list, &iron_gate_dust_textures_texture_list_bank),
};

HarmonicTerm iron_gate_ginja_scene_assets_harmonic_term_records[4] = {
ASSET_iron_gate_ginja_scene_assets_harmonic_term_records
};

f32 iron_gate_model_float_value =
ASSET_lbl_11_data_4C4C4
;
f32 iron_gate_model_float_value_2 =
ASSET_lbl_11_data_4C4C8
;

CCL_INFO iron_gate_ginja_scene_assets_collision_shapes[4] = {
ASSET_iron_gate_ginja_scene_assets_collision_shapes
};
