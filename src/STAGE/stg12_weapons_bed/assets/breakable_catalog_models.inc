#include "assets/stg12D/ginja_geometry.inc"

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
extern char weapons_bed_enemy2_label_1[7];
extern char weapons_bed_enemy_01_label_1[9];
extern char weapons_bed_gun01_label_1[6];
extern char weapons_bed_gun_logo001_label_1[12];
extern char weapons_bed_gun_num02_label_1[10];
extern NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_1_names[5];
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_1;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_1[30];
extern Uint32 weapons_bed_ginja_geometry_object_1_model_vertex_arrays_2_components[30];
extern NJS_TEX weapons_bed_ginja_geometry_textures_1[62];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_1[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_1_1_display_list[256];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_1[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_1_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_1;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_2[58];
extern Uint32 weapons_bed_ginja_geometry_object_2_model_vertex_arrays_2_components[58];
extern NJS_TEX weapons_bed_ginja_geometry_textures_2[89];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_2[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_3[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_4[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_5[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_2_1_display_list[96];
extern Uint8 weapons_bed_ginja_geometry_meshes_2_2_display_list[32];
extern Uint8 weapons_bed_ginja_geometry_meshes_2_3_display_list[64];
extern Uint8 weapons_bed_ginja_geometry_meshes_2_4_display_list[256];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_2[4];
extern GJS_MODEL weapons_bed_ginja_geometry_object_2_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_2;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_3[55];
extern Uint32 weapons_bed_ginja_geometry_object_3_model_vertex_arrays_2_components[55];
extern NJS_TEX weapons_bed_ginja_geometry_textures_3[75];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_6[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_7[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_8[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_3_1_display_list[96];
extern Uint8 weapons_bed_ginja_geometry_meshes_3_2_display_list[128];
extern Uint8 weapons_bed_ginja_geometry_meshes_3_3_display_list[128];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_3[3];
extern GJS_MODEL weapons_bed_ginja_geometry_object_3_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_3;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_4[89];
extern Uint32 weapons_bed_ginja_geometry_object_4_model_vertex_arrays_2_components[89];
extern NJS_TEX weapons_bed_ginja_geometry_textures_4[156];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_9[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_10[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_11[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_4_1_display_list[224];
extern Uint8 weapons_bed_ginja_geometry_meshes_4_2_display_list[320];
extern Uint8 weapons_bed_ginja_geometry_meshes_4_3_display_list[96];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_4[3];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_12[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_13[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_5_1_display_list[32];
extern Uint8 weapons_bed_ginja_geometry_meshes_5_2_display_list[32];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_5[2];
extern GJS_MODEL weapons_bed_ginja_geometry_object_4_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_4;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_5[38];
extern Uint32 weapons_bed_ginja_geometry_object_5_model_vertex_arrays_2_components[38];
extern NJS_TEX weapons_bed_ginja_geometry_textures_5[62];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_14[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_6_1_display_list[256];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_6[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_5_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_5;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_6[40];
extern Uint32 weapons_bed_ginja_geometry_object_6_model_vertex_arrays_2_components[40];
extern NJS_TEX weapons_bed_ginja_geometry_textures_6[80];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_15[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_16[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_7_1_display_list[288];
extern Uint8 weapons_bed_ginja_geometry_meshes_7_2_display_list[64];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_7[2];
extern GJS_MODEL weapons_bed_ginja_geometry_object_6_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_6;
extern NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_2_names[5];
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_2;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_7[35];
extern Uint32 weapons_bed_ginja_geometry_object_7_model_vertex_arrays_2_components[35];
extern NJS_TEX weapons_bed_ginja_geometry_textures_7[62];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_17[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_8_1_display_list[256];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_8[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_7_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_7;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_8[11];
extern Uint32 weapons_bed_ginja_geometry_object_8_model_vertex_arrays_2_components[11];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_8_model_vertex_arrays[3];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_18[7];
extern Uint8 weapons_bed_ginja_geometry_meshes_9_1_display_list[64];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_9[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_8_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_8;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_9[74];
extern Uint32 weapons_bed_ginja_geometry_object_9_model_vertex_arrays_2_components[74];
extern NJS_TEX weapons_bed_ginja_geometry_textures_8[93];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_9_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_19[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_20[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_21[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_22[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_10_1_display_list[96];
extern Uint8 weapons_bed_ginja_geometry_meshes_10_2_display_list[64];
extern Uint8 weapons_bed_ginja_geometry_meshes_10_3_display_list[64];
extern Uint8 weapons_bed_ginja_geometry_meshes_10_4_display_list[256];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_10[4];
extern GJS_MODEL weapons_bed_ginja_geometry_object_9_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_9;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_10[71];
extern Uint32 weapons_bed_ginja_geometry_object_10_model_vertex_arrays_2_components[71];
extern NJS_TEX weapons_bed_ginja_geometry_textures_9[75];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_10_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_23[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_24[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_25[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_11_1_display_list[96];
extern Uint8 weapons_bed_ginja_geometry_meshes_11_2_display_list[128];
extern Uint8 weapons_bed_ginja_geometry_meshes_11_3_display_list[160];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_11[3];
extern GJS_MODEL weapons_bed_ginja_geometry_object_10_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_10;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_11[108];
extern Uint32 weapons_bed_ginja_geometry_object_11_model_vertex_arrays_2_components[108];
extern NJS_TEX weapons_bed_ginja_geometry_textures_10[158];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_11_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_26[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_27[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_28[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_12_1_display_list[224];
extern Uint8 weapons_bed_ginja_geometry_meshes_12_2_display_list[320];
extern Uint8 weapons_bed_ginja_geometry_meshes_12_3_display_list[96];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_12[3];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_29[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_30[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_13_1_display_list[32];
extern Uint8 weapons_bed_ginja_geometry_meshes_13_2_display_list[32];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_13[2];
extern GJS_MODEL weapons_bed_ginja_geometry_object_11_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_11;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_12[35];
extern Uint32 weapons_bed_ginja_geometry_object_12_model_vertex_arrays_2_components[35];
extern NJS_TEX weapons_bed_ginja_geometry_textures_11[62];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_12_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_31[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_14_1_display_list[256];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_14[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_12_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_12;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_13[52];
extern Uint32 weapons_bed_ginja_geometry_object_13_model_vertex_arrays_2_components[52];
extern NJS_TEX weapons_bed_ginja_geometry_textures_12[82];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_13_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_32[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_33[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_15_1_display_list[288];
extern Uint8 weapons_bed_ginja_geometry_meshes_15_2_display_list[64];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_15[2];
extern GJS_MODEL weapons_bed_ginja_geometry_object_13_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_13;
extern char weapons_bed_airforce_text_1[9];
extern char weapons_bed_logo_text_1[5];
extern char weapons_bed_pr_2kage32_label_2[11];
extern char weapons_bed_pr_3kage32_label_2[11];
extern char weapons_bed_pr_kage32_label_5[10];
extern NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_3_names[8];
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_3;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_14[6];
extern Uint32 weapons_bed_ginja_geometry_object_14_model_vertex_arrays_2_components[6];
extern NJS_TEX weapons_bed_ginja_geometry_textures_13[6];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_14_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_34[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_16_1_display_list[32];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_16[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_14_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_14;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_15[16];
extern Uint32 weapons_bed_ginja_geometry_object_15_model_vertex_arrays_2_components[16];
extern NJS_TEX weapons_bed_ginja_geometry_textures_14[16];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_15_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_35[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_17_1_display_list[96];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_17[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_15_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_15;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_16[44];
extern Uint32 weapons_bed_ginja_geometry_object_16_model_vertex_arrays_2_components[44];
extern NJS_TEX weapons_bed_ginja_geometry_textures_15[55];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_16_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_36[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_37[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_18_1_display_list[32];
extern Uint8 weapons_bed_ginja_geometry_meshes_18_2_display_list[224];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_18[2];
extern GJS_MODEL weapons_bed_ginja_geometry_object_16_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_16;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_17[30];
extern Uint32 weapons_bed_ginja_geometry_object_17_model_vertex_arrays_2_components[30];
extern NJS_TEX weapons_bed_ginja_geometry_textures_16[46];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_17_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_38[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_39[2];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_40[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_41[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_19_1_display_list[64];
extern Uint8 weapons_bed_ginja_geometry_meshes_19_2_display_list[32];
extern Uint8 weapons_bed_ginja_geometry_meshes_19_3_display_list[96];
extern Uint8 weapons_bed_ginja_geometry_meshes_19_4_display_list[32];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_19[4];
extern GJS_MODEL weapons_bed_ginja_geometry_object_17_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_17;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_18[206];
extern Uint32 weapons_bed_ginja_geometry_object_18_model_vertex_arrays_2_components[206];
extern NJS_TEX weapons_bed_ginja_geometry_textures_17[316];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_18_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_42[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_20_1_display_list[1504];
extern Uint8 weapons_bed_ginja_geometry_meshes_20_2_display_list[192];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_20[2];
extern GJS_MODEL weapons_bed_ginja_geometry_object_18_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_18;
extern NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_4_names[9];
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_4;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_19[43];
extern Uint32 weapons_bed_ginja_geometry_object_19_model_vertex_arrays_2_components[43];
extern NJS_TEX weapons_bed_ginja_geometry_textures_18[81];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_19_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_43[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_21_1_display_list[320];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_21[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_19_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_19;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_20[17];
extern Uint32 weapons_bed_ginja_geometry_object_20_model_vertex_arrays_2_components[17];
extern NJS_TEX weapons_bed_ginja_geometry_textures_19[22];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_20_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_44[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_22_1_display_list[96];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_22[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_20_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_20;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_21[32];
extern Uint32 weapons_bed_ginja_geometry_object_21_model_vertex_arrays_2_components[32];
extern NJS_TEX weapons_bed_ginja_geometry_textures_20[48];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_21_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_45[10];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_46[2];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_47[1];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_48[1];
extern Uint8 weapons_bed_ginja_geometry_meshes_23_1_display_list[64];
extern Uint8 weapons_bed_ginja_geometry_meshes_23_2_display_list[32];
extern Uint8 weapons_bed_ginja_geometry_meshes_23_3_display_list[96];
extern Uint8 weapons_bed_ginja_geometry_meshes_23_4_display_list[32];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_23[4];
extern GJS_MODEL weapons_bed_ginja_geometry_object_21_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_21;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_22[8];
extern Uint32 weapons_bed_ginja_geometry_object_22_model_vertex_arrays_2_components[8];
extern NJS_TEX weapons_bed_ginja_geometry_textures_21[8];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_22_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_49[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_24_1_display_list[64];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_24[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_22_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_22;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_23[121];
extern Uint32 weapons_bed_ginja_geometry_object_23_model_vertex_arrays_2_components[121];
extern NJS_TEX weapons_bed_ginja_geometry_textures_22[151];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_23_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_50[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_25_1_display_list[608];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_25[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_23_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_23;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_24[43];
extern Uint32 weapons_bed_ginja_geometry_object_24_model_vertex_arrays_2_components[43];
extern NJS_TEX weapons_bed_ginja_geometry_textures_23[81];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_24_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_51[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_26_1_display_list[320];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_26[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_24_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_24;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_25[6];
extern Uint32 weapons_bed_ginja_geometry_object_25_model_vertex_arrays_2_components[6];
extern NJS_TEX weapons_bed_ginja_geometry_textures_24[6];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_25_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_52[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_27_1_display_list[32];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_27[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_25_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_25;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_26[16];
extern Uint32 weapons_bed_ginja_geometry_object_26_model_vertex_arrays_2_components[16];
extern NJS_TEX weapons_bed_ginja_geometry_textures_25[16];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_26_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_53[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_28_1_display_list[96];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_28[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_26_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_26;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_27[8];
extern Uint32 weapons_bed_ginja_geometry_object_27_model_vertex_arrays_2_components[8];
extern NJS_TEX weapons_bed_ginja_geometry_textures_26[8];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_27_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_54[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_29_1_display_list[64];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_29[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_27_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_27;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_28[20];
extern Uint32 weapons_bed_ginja_geometry_object_28_model_vertex_arrays_2_components[20];
extern NJS_TEX weapons_bed_ginja_geometry_textures_27[28];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_28_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_55[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_30_1_display_list[128];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_30[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_28_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_28;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_29[92];
extern Uint32 weapons_bed_ginja_geometry_object_29_model_vertex_arrays_2_components[92];
extern NJS_TEX weapons_bed_ginja_geometry_textures_28[131];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_29_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_56[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_31_1_display_list[512];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_31[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_29_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_29;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_30[17];
extern Uint32 weapons_bed_ginja_geometry_object_30_model_vertex_arrays_2_components[17];
extern NJS_TEX weapons_bed_ginja_geometry_textures_29[22];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_30_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_57[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_32_1_display_list[96];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_32[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_30_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_30;
extern NJS_POINT3 weapons_bed_ginja_geometry_points_31[140];
extern Uint32 weapons_bed_ginja_geometry_object_31_model_vertex_arrays_2_components[140];
extern NJS_TEX weapons_bed_ginja_geometry_textures_30[240];
extern GJS_ARRAY weapons_bed_ginja_geometry_object_31_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_ginja_geometry_materials_58[10];
extern Uint8 weapons_bed_ginja_geometry_meshes_33_1_display_list[896];
extern GJS_MESHSET weapons_bed_ginja_geometry_meshes_33[1];
extern GJS_MODEL weapons_bed_ginja_geometry_object_31_model;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_31;
extern NJS_MATERIAL weapons_bed_ginja_geometry_materials[4];
extern Sint16 weapons_bed_ginja_geometry_object_model_meshes_1_indices[52];
extern Sint16 weapons_bed_ginja_geometry_object_model_meshes_2_indices[18];
extern Sint16 weapons_bed_ginja_geometry_object_model_meshes_3_indices[68];
extern Sint16 weapons_bed_ginja_geometry_object_model_meshes_4_indices[18];
extern NJS_TEX weapons_bed_ginja_geometry_textures_31[42];
extern NJS_TEX weapons_bed_ginja_geometry_textures_32[14];
extern NJS_TEX weapons_bed_ginja_geometry_textures_33[53];
extern NJS_TEX weapons_bed_ginja_geometry_textures_34[14];
extern NJS_MESHSET_GC24 weapons_bed_ginja_geometry_object_model_meshes[4];
extern NJS_POINT3 weapons_bed_ginja_geometry_points_32[75];
extern NJS_VECTOR weapons_bed_ginja_geometry_vectors[75];
extern NJS_MODEL weapons_bed_ginja_geometry_object_model;
extern NJS_OBJECT weapons_bed_ginja_geometry_object;

char weapons_bed_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";

char weapons_bed_enemy_01_label_1[9] __attribute__((aligned(4))) = "enemy_01";

char weapons_bed_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

char weapons_bed_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char weapons_bed_gun_num02_label_1[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_1_names[5] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_1_names.inc"
    { weapons_bed_ginja_geometry_texture_list_1_names_fields_0(weapons_bed_enemy2_label_1) },
    { weapons_bed_ginja_geometry_texture_list_1_names_fields_1(weapons_bed_enemy_01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_1_names_fields_2(weapons_bed_gun01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_1_names_fields_3(weapons_bed_gun_logo001_label_1) },
    { weapons_bed_ginja_geometry_texture_list_1_names_fields_4(weapons_bed_gun_num02_label_1) },
};

NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_1 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_1.inc"
    weapons_bed_ginja_geometry_texture_list_1_fields_0(weapons_bed_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_1[30] = {
ASSET_weapons_bed_ginja_geometry_points_1
};

Uint32 weapons_bed_ginja_geometry_object_1_model_vertex_arrays_2_components[30] = {
ASSET_weapons_bed_ginja_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_1[62] = {
ASSET_weapons_bed_ginja_geometry_textures_1
};

GJS_ARRAY weapons_bed_ginja_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_1_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_1_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_1) },
    { weapons_bed_ginja_geometry_object_1_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_1_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_1_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_1) },
    { weapons_bed_ginja_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_1[10] = {
ASSET_weapons_bed_ginja_geometry_materials_1
};

Uint8 weapons_bed_ginja_geometry_meshes_1_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_1[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_1.inc"
    { weapons_bed_ginja_geometry_meshes_1_fields_0(weapons_bed_ginja_geometry_materials_1, weapons_bed_ginja_geometry_meshes_1_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_1_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_1_model.inc"
    weapons_bed_ginja_geometry_object_1_model_fields_0(weapons_bed_ginja_geometry_object_1_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_1, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_1 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_1.inc"
    weapons_bed_ginja_geometry_object_1_fields_0(&weapons_bed_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_2[58] = {
ASSET_weapons_bed_ginja_geometry_points_2
};

Uint32 weapons_bed_ginja_geometry_object_2_model_vertex_arrays_2_components[58] = {
ASSET_weapons_bed_ginja_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_2[89] = {
ASSET_weapons_bed_ginja_geometry_textures_2
};

GJS_ARRAY weapons_bed_ginja_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_2_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_2_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_2) },
    { weapons_bed_ginja_geometry_object_2_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_2_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_2_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_2) },
    { weapons_bed_ginja_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_2[10] = {
ASSET_weapons_bed_ginja_geometry_materials_2
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_3[1] = {
ASSET_weapons_bed_ginja_geometry_materials_3
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_4[1] = {
ASSET_weapons_bed_ginja_geometry_materials_4
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_5[1] = {
ASSET_weapons_bed_ginja_geometry_materials_5
};

Uint8 weapons_bed_ginja_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_2_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_2_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_2_3_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_2_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_2_4_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_2[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_2.inc"
    { weapons_bed_ginja_geometry_meshes_2_fields_0(weapons_bed_ginja_geometry_materials_2, weapons_bed_ginja_geometry_meshes_2_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_2_fields_1(weapons_bed_ginja_geometry_materials_3, weapons_bed_ginja_geometry_meshes_2_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_2_fields_2(weapons_bed_ginja_geometry_materials_4, weapons_bed_ginja_geometry_meshes_2_3_display_list) },
    { weapons_bed_ginja_geometry_meshes_2_fields_3(weapons_bed_ginja_geometry_materials_5, weapons_bed_ginja_geometry_meshes_2_4_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_2_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_2_model.inc"
    weapons_bed_ginja_geometry_object_2_model_fields_0(weapons_bed_ginja_geometry_object_2_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_2, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_2 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_2.inc"
    weapons_bed_ginja_geometry_object_2_fields_0(&weapons_bed_ginja_geometry_object_2_model, NULL, &weapons_bed_ginja_geometry_object_1)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_3[55] = {
ASSET_weapons_bed_ginja_geometry_points_3
};

Uint32 weapons_bed_ginja_geometry_object_3_model_vertex_arrays_2_components[55] = {
ASSET_weapons_bed_ginja_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_3[75] = {
ASSET_weapons_bed_ginja_geometry_textures_3
};

GJS_ARRAY weapons_bed_ginja_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_3_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_3_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_3) },
    { weapons_bed_ginja_geometry_object_3_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_3_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_3_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_3) },
    { weapons_bed_ginja_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_6[10] = {
ASSET_weapons_bed_ginja_geometry_materials_6
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_7[1] = {
ASSET_weapons_bed_ginja_geometry_materials_7
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_8[1] = {
ASSET_weapons_bed_ginja_geometry_materials_8
};

Uint8 weapons_bed_ginja_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_3_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_3_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_3_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_3_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_3_3_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_3[3] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_3.inc"
    { weapons_bed_ginja_geometry_meshes_3_fields_0(weapons_bed_ginja_geometry_materials_6, weapons_bed_ginja_geometry_meshes_3_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_3_fields_1(weapons_bed_ginja_geometry_materials_7, weapons_bed_ginja_geometry_meshes_3_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_3_fields_2(weapons_bed_ginja_geometry_materials_8, weapons_bed_ginja_geometry_meshes_3_3_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_3_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_3_model.inc"
    weapons_bed_ginja_geometry_object_3_model_fields_0(weapons_bed_ginja_geometry_object_3_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_3, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_3 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_3.inc"
    weapons_bed_ginja_geometry_object_3_fields_0(&weapons_bed_ginja_geometry_object_3_model, NULL, &weapons_bed_ginja_geometry_object_2)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_4[89] = {
ASSET_weapons_bed_ginja_geometry_points_4
};

Uint32 weapons_bed_ginja_geometry_object_4_model_vertex_arrays_2_components[89] = {
ASSET_weapons_bed_ginja_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_4[156] = {
ASSET_weapons_bed_ginja_geometry_textures_4
};

GJS_ARRAY weapons_bed_ginja_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_4_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_4_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_4) },
    { weapons_bed_ginja_geometry_object_4_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_4_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_4_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_4) },
    { weapons_bed_ginja_geometry_object_4_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_9[10] = {
ASSET_weapons_bed_ginja_geometry_materials_9
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_10[1] = {
ASSET_weapons_bed_ginja_geometry_materials_10
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_11[1] = {
ASSET_weapons_bed_ginja_geometry_materials_11
};

Uint8 weapons_bed_ginja_geometry_meshes_4_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_4_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_4_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_4_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_4_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_4_3_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_4[3] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_4.inc"
    { weapons_bed_ginja_geometry_meshes_4_fields_0(weapons_bed_ginja_geometry_materials_9, weapons_bed_ginja_geometry_meshes_4_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_4_fields_1(weapons_bed_ginja_geometry_materials_10, weapons_bed_ginja_geometry_meshes_4_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_4_fields_2(weapons_bed_ginja_geometry_materials_11, weapons_bed_ginja_geometry_meshes_4_3_display_list) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_12[10] = {
ASSET_weapons_bed_ginja_geometry_materials_12
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_13[1] = {
ASSET_weapons_bed_ginja_geometry_materials_13
};

Uint8 weapons_bed_ginja_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_5_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_5_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_5_2_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_5[2] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_5.inc"
    { weapons_bed_ginja_geometry_meshes_5_fields_0(weapons_bed_ginja_geometry_materials_12, weapons_bed_ginja_geometry_meshes_5_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_5_fields_1(weapons_bed_ginja_geometry_materials_13, weapons_bed_ginja_geometry_meshes_5_2_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_4_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_4_model.inc"
    weapons_bed_ginja_geometry_object_4_model_fields_0(weapons_bed_ginja_geometry_object_4_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_4, weapons_bed_ginja_geometry_meshes_5)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_4 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_4.inc"
    weapons_bed_ginja_geometry_object_4_fields_0(&weapons_bed_ginja_geometry_object_4_model, NULL, &weapons_bed_ginja_geometry_object_3)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_5[38] = {
ASSET_weapons_bed_ginja_geometry_points_5
};

Uint32 weapons_bed_ginja_geometry_object_5_model_vertex_arrays_2_components[38] = {
ASSET_weapons_bed_ginja_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_5[62] = {
ASSET_weapons_bed_ginja_geometry_textures_5
};

GJS_ARRAY weapons_bed_ginja_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_5_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_5_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_5) },
    { weapons_bed_ginja_geometry_object_5_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_5_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_5_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_5) },
    { weapons_bed_ginja_geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_14[10] = {
ASSET_weapons_bed_ginja_geometry_materials_14
};

Uint8 weapons_bed_ginja_geometry_meshes_6_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_6_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_6[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_6.inc"
    { weapons_bed_ginja_geometry_meshes_6_fields_0(weapons_bed_ginja_geometry_materials_14, weapons_bed_ginja_geometry_meshes_6_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_5_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_5_model.inc"
    weapons_bed_ginja_geometry_object_5_model_fields_0(weapons_bed_ginja_geometry_object_5_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_6, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_5 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_5.inc"
    weapons_bed_ginja_geometry_object_5_fields_0(&weapons_bed_ginja_geometry_object_5_model, NULL, &weapons_bed_ginja_geometry_object_4)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_6[40] = {
ASSET_weapons_bed_ginja_geometry_points_6
};

Uint32 weapons_bed_ginja_geometry_object_6_model_vertex_arrays_2_components[40] = {
ASSET_weapons_bed_ginja_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_6[80] = {
ASSET_weapons_bed_ginja_geometry_textures_6
};

GJS_ARRAY weapons_bed_ginja_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_6_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_6_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_6) },
    { weapons_bed_ginja_geometry_object_6_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_6_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_6_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_6) },
    { weapons_bed_ginja_geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_15[10] = {
ASSET_weapons_bed_ginja_geometry_materials_15
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_16[1] = {
ASSET_weapons_bed_ginja_geometry_materials_16
};

Uint8 weapons_bed_ginja_geometry_meshes_7_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_7_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_7_2_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_7[2] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_7.inc"
    { weapons_bed_ginja_geometry_meshes_7_fields_0(weapons_bed_ginja_geometry_materials_15, weapons_bed_ginja_geometry_meshes_7_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_7_fields_1(weapons_bed_ginja_geometry_materials_16, weapons_bed_ginja_geometry_meshes_7_2_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_6_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_6_model.inc"
    weapons_bed_ginja_geometry_object_6_model_fields_0(weapons_bed_ginja_geometry_object_6_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_7, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_6 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_6.inc"
    weapons_bed_ginja_geometry_object_6_fields_0(&weapons_bed_ginja_geometry_object_6_model, &weapons_bed_ginja_geometry_object_5, NULL)
};

NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_2_names[5] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_2_names.inc"
    { weapons_bed_ginja_geometry_texture_list_2_names_fields_0(weapons_bed_enemy2_label_1) },
    { weapons_bed_ginja_geometry_texture_list_2_names_fields_1(weapons_bed_enemy_01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_2_names_fields_2(weapons_bed_gun01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_2_names_fields_3(weapons_bed_gun_logo001_label_1) },
    { weapons_bed_ginja_geometry_texture_list_2_names_fields_4(weapons_bed_gun_num02_label_1) },
};

NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_2 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_2.inc"
    weapons_bed_ginja_geometry_texture_list_2_fields_0(weapons_bed_ginja_geometry_texture_list_2_names)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_7[35] = {
ASSET_weapons_bed_ginja_geometry_points_7
};

Uint32 weapons_bed_ginja_geometry_object_7_model_vertex_arrays_2_components[35] = {
ASSET_weapons_bed_ginja_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_7[62] = {
ASSET_weapons_bed_ginja_geometry_textures_7
};

GJS_ARRAY weapons_bed_ginja_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_7_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_7_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_7) },
    { weapons_bed_ginja_geometry_object_7_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_7_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_7_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_7) },
    { weapons_bed_ginja_geometry_object_7_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_17[10] = {
ASSET_weapons_bed_ginja_geometry_materials_17
};

Uint8 weapons_bed_ginja_geometry_meshes_8_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_8_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_8[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_8.inc"
    { weapons_bed_ginja_geometry_meshes_8_fields_0(weapons_bed_ginja_geometry_materials_17, weapons_bed_ginja_geometry_meshes_8_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_7_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_7_model.inc"
    weapons_bed_ginja_geometry_object_7_model_fields_0(weapons_bed_ginja_geometry_object_7_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_8, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_7 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_7.inc"
    weapons_bed_ginja_geometry_object_7_fields_0(&weapons_bed_ginja_geometry_object_7_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_8[11] = {
ASSET_weapons_bed_ginja_geometry_points_8
};

Uint32 weapons_bed_ginja_geometry_object_8_model_vertex_arrays_2_components[11] = {
ASSET_weapons_bed_ginja_geometry_object_8_model_vertex_arrays_2_components
};

GJS_ARRAY weapons_bed_ginja_geometry_object_8_model_vertex_arrays[3] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_8_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_8_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_8) },
    { weapons_bed_ginja_geometry_object_8_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_8_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_8_model_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_18[7] = {
ASSET_weapons_bed_ginja_geometry_materials_18
};

Uint8 weapons_bed_ginja_geometry_meshes_9_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_9_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_9[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_9.inc"
    { weapons_bed_ginja_geometry_meshes_9_fields_0(weapons_bed_ginja_geometry_materials_18, weapons_bed_ginja_geometry_meshes_9_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_8_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_8_model.inc"
    weapons_bed_ginja_geometry_object_8_model_fields_0(weapons_bed_ginja_geometry_object_8_model_vertex_arrays, NULL, NULL, weapons_bed_ginja_geometry_meshes_9)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_8 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_8.inc"
    weapons_bed_ginja_geometry_object_8_fields_0(&weapons_bed_ginja_geometry_object_8_model, NULL, &weapons_bed_ginja_geometry_object_7)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_9[74] = {
ASSET_weapons_bed_ginja_geometry_points_9
};

Uint32 weapons_bed_ginja_geometry_object_9_model_vertex_arrays_2_components[74] = {
ASSET_weapons_bed_ginja_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_8[93] = {
ASSET_weapons_bed_ginja_geometry_textures_8
};

GJS_ARRAY weapons_bed_ginja_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_9_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_9_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_9) },
    { weapons_bed_ginja_geometry_object_9_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_9_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_9_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_8) },
    { weapons_bed_ginja_geometry_object_9_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_19[10] = {
ASSET_weapons_bed_ginja_geometry_materials_19
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_20[1] = {
ASSET_weapons_bed_ginja_geometry_materials_20
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_21[1] = {
ASSET_weapons_bed_ginja_geometry_materials_21
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_22[1] = {
ASSET_weapons_bed_ginja_geometry_materials_22
};

Uint8 weapons_bed_ginja_geometry_meshes_10_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_10_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_10_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_10_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_10_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_10_3_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_10_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_10_4_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_10[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_10.inc"
    { weapons_bed_ginja_geometry_meshes_10_fields_0(weapons_bed_ginja_geometry_materials_19, weapons_bed_ginja_geometry_meshes_10_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_10_fields_1(weapons_bed_ginja_geometry_materials_20, weapons_bed_ginja_geometry_meshes_10_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_10_fields_2(weapons_bed_ginja_geometry_materials_21, weapons_bed_ginja_geometry_meshes_10_3_display_list) },
    { weapons_bed_ginja_geometry_meshes_10_fields_3(weapons_bed_ginja_geometry_materials_22, weapons_bed_ginja_geometry_meshes_10_4_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_9_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_9_model.inc"
    weapons_bed_ginja_geometry_object_9_model_fields_0(weapons_bed_ginja_geometry_object_9_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_10, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_9 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_9.inc"
    weapons_bed_ginja_geometry_object_9_fields_0(&weapons_bed_ginja_geometry_object_9_model, NULL, &weapons_bed_ginja_geometry_object_8)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_10[71] = {
ASSET_weapons_bed_ginja_geometry_points_10
};

Uint32 weapons_bed_ginja_geometry_object_10_model_vertex_arrays_2_components[71] = {
ASSET_weapons_bed_ginja_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_9[75] = {
ASSET_weapons_bed_ginja_geometry_textures_9
};

GJS_ARRAY weapons_bed_ginja_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_10_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_10_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_10) },
    { weapons_bed_ginja_geometry_object_10_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_10_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_10_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_9) },
    { weapons_bed_ginja_geometry_object_10_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_23[10] = {
ASSET_weapons_bed_ginja_geometry_materials_23
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_24[1] = {
ASSET_weapons_bed_ginja_geometry_materials_24
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_25[1] = {
ASSET_weapons_bed_ginja_geometry_materials_25
};

Uint8 weapons_bed_ginja_geometry_meshes_11_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_11_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_11_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_11_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_11_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_11_3_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_11[3] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_11.inc"
    { weapons_bed_ginja_geometry_meshes_11_fields_0(weapons_bed_ginja_geometry_materials_23, weapons_bed_ginja_geometry_meshes_11_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_11_fields_1(weapons_bed_ginja_geometry_materials_24, weapons_bed_ginja_geometry_meshes_11_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_11_fields_2(weapons_bed_ginja_geometry_materials_25, weapons_bed_ginja_geometry_meshes_11_3_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_10_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_10_model.inc"
    weapons_bed_ginja_geometry_object_10_model_fields_0(weapons_bed_ginja_geometry_object_10_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_11, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_10 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_10.inc"
    weapons_bed_ginja_geometry_object_10_fields_0(&weapons_bed_ginja_geometry_object_10_model, NULL, &weapons_bed_ginja_geometry_object_9)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_11[108] = {
ASSET_weapons_bed_ginja_geometry_points_11
};

Uint32 weapons_bed_ginja_geometry_object_11_model_vertex_arrays_2_components[108] = {
ASSET_weapons_bed_ginja_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_10[158] = {
ASSET_weapons_bed_ginja_geometry_textures_10
};

GJS_ARRAY weapons_bed_ginja_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_11_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_11_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_11) },
    { weapons_bed_ginja_geometry_object_11_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_11_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_11_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_10) },
    { weapons_bed_ginja_geometry_object_11_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_26[10] = {
ASSET_weapons_bed_ginja_geometry_materials_26
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_27[1] = {
ASSET_weapons_bed_ginja_geometry_materials_27
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_28[1] = {
ASSET_weapons_bed_ginja_geometry_materials_28
};

Uint8 weapons_bed_ginja_geometry_meshes_12_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_12_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_12_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_12_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_12_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_12_3_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_12[3] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_12.inc"
    { weapons_bed_ginja_geometry_meshes_12_fields_0(weapons_bed_ginja_geometry_materials_26, weapons_bed_ginja_geometry_meshes_12_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_12_fields_1(weapons_bed_ginja_geometry_materials_27, weapons_bed_ginja_geometry_meshes_12_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_12_fields_2(weapons_bed_ginja_geometry_materials_28, weapons_bed_ginja_geometry_meshes_12_3_display_list) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_29[10] = {
ASSET_weapons_bed_ginja_geometry_materials_29
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_30[1] = {
ASSET_weapons_bed_ginja_geometry_materials_30
};

Uint8 weapons_bed_ginja_geometry_meshes_13_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_13_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_13_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_13_2_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_13[2] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_13.inc"
    { weapons_bed_ginja_geometry_meshes_13_fields_0(weapons_bed_ginja_geometry_materials_29, weapons_bed_ginja_geometry_meshes_13_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_13_fields_1(weapons_bed_ginja_geometry_materials_30, weapons_bed_ginja_geometry_meshes_13_2_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_11_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_11_model.inc"
    weapons_bed_ginja_geometry_object_11_model_fields_0(weapons_bed_ginja_geometry_object_11_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_12, weapons_bed_ginja_geometry_meshes_13)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_11 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_11.inc"
    weapons_bed_ginja_geometry_object_11_fields_0(&weapons_bed_ginja_geometry_object_11_model, NULL, &weapons_bed_ginja_geometry_object_10)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_12[35] = {
ASSET_weapons_bed_ginja_geometry_points_12
};

Uint32 weapons_bed_ginja_geometry_object_12_model_vertex_arrays_2_components[35] = {
ASSET_weapons_bed_ginja_geometry_object_12_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_11[62] = {
ASSET_weapons_bed_ginja_geometry_textures_11
};

GJS_ARRAY weapons_bed_ginja_geometry_object_12_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_12_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_12_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_12) },
    { weapons_bed_ginja_geometry_object_12_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_12_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_12_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_11) },
    { weapons_bed_ginja_geometry_object_12_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_31[10] = {
ASSET_weapons_bed_ginja_geometry_materials_31
};

Uint8 weapons_bed_ginja_geometry_meshes_14_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_14_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_14[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_14.inc"
    { weapons_bed_ginja_geometry_meshes_14_fields_0(weapons_bed_ginja_geometry_materials_31, weapons_bed_ginja_geometry_meshes_14_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_12_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_12_model.inc"
    weapons_bed_ginja_geometry_object_12_model_fields_0(weapons_bed_ginja_geometry_object_12_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_14, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_12 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_12.inc"
    weapons_bed_ginja_geometry_object_12_fields_0(&weapons_bed_ginja_geometry_object_12_model, NULL, &weapons_bed_ginja_geometry_object_11)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_13[52] = {
ASSET_weapons_bed_ginja_geometry_points_13
};

Uint32 weapons_bed_ginja_geometry_object_13_model_vertex_arrays_2_components[52] = {
ASSET_weapons_bed_ginja_geometry_object_13_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_12[82] = {
ASSET_weapons_bed_ginja_geometry_textures_12
};

GJS_ARRAY weapons_bed_ginja_geometry_object_13_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_13_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_13_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_13) },
    { weapons_bed_ginja_geometry_object_13_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_13_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_13_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_12) },
    { weapons_bed_ginja_geometry_object_13_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_32[10] = {
ASSET_weapons_bed_ginja_geometry_materials_32
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_33[1] = {
ASSET_weapons_bed_ginja_geometry_materials_33
};

Uint8 weapons_bed_ginja_geometry_meshes_15_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_15_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_15_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_15_2_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_15[2] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_15.inc"
    { weapons_bed_ginja_geometry_meshes_15_fields_0(weapons_bed_ginja_geometry_materials_32, weapons_bed_ginja_geometry_meshes_15_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_15_fields_1(weapons_bed_ginja_geometry_materials_33, weapons_bed_ginja_geometry_meshes_15_2_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_13_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_13_model.inc"
    weapons_bed_ginja_geometry_object_13_model_fields_0(weapons_bed_ginja_geometry_object_13_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_15, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_13 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_13.inc"
    weapons_bed_ginja_geometry_object_13_fields_0(&weapons_bed_ginja_geometry_object_13_model, &weapons_bed_ginja_geometry_object_12, NULL)
};

char weapons_bed_airforce_text_1[9] __attribute__((aligned(4))) = "airforce";

char weapons_bed_logo_text_1[5] __attribute__((aligned(4))) = "logo";

char weapons_bed_pr_2kage32_label_2[11] __attribute__((aligned(4))) = "pr_2kage32";

char weapons_bed_pr_3kage32_label_2[11] __attribute__((aligned(4))) = "pr_3kage32";

char weapons_bed_pr_kage32_label_5[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_3_names[8] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_3_names.inc"
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_0(weapons_bed_airforce_text_1) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_1(weapons_bed_enemy2_label_1) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_2(weapons_bed_enemy_01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_3(weapons_bed_gun_logo001_label_1) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_4(weapons_bed_logo_text_1) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_5(weapons_bed_pr_2kage32_label_2) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_6(weapons_bed_pr_3kage32_label_2) },
    { weapons_bed_ginja_geometry_texture_list_3_names_fields_7(weapons_bed_pr_kage32_label_5) },
};

NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_3 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_3.inc"
    weapons_bed_ginja_geometry_texture_list_3_fields_0(weapons_bed_ginja_geometry_texture_list_3_names)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_14[6] = {
ASSET_weapons_bed_ginja_geometry_points_14
};

Uint32 weapons_bed_ginja_geometry_object_14_model_vertex_arrays_2_components[6] = {
ASSET_weapons_bed_ginja_geometry_object_14_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_13[6] = {
ASSET_weapons_bed_ginja_geometry_textures_13
};

GJS_ARRAY weapons_bed_ginja_geometry_object_14_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_14_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_14_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_14) },
    { weapons_bed_ginja_geometry_object_14_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_14_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_14_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_13) },
    { weapons_bed_ginja_geometry_object_14_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_34[10] = {
ASSET_weapons_bed_ginja_geometry_materials_34
};

Uint8 weapons_bed_ginja_geometry_meshes_16_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_16_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_16[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_16.inc"
    { weapons_bed_ginja_geometry_meshes_16_fields_0(weapons_bed_ginja_geometry_materials_34, weapons_bed_ginja_geometry_meshes_16_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_14_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_14_model.inc"
    weapons_bed_ginja_geometry_object_14_model_fields_0(weapons_bed_ginja_geometry_object_14_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_16, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_14 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_14.inc"
    weapons_bed_ginja_geometry_object_14_fields_0(&weapons_bed_ginja_geometry_object_14_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_15[16] = {
ASSET_weapons_bed_ginja_geometry_points_15
};

Uint32 weapons_bed_ginja_geometry_object_15_model_vertex_arrays_2_components[16] = {
ASSET_weapons_bed_ginja_geometry_object_15_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_14[16] = {
ASSET_weapons_bed_ginja_geometry_textures_14
};

GJS_ARRAY weapons_bed_ginja_geometry_object_15_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_15_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_15_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_15) },
    { weapons_bed_ginja_geometry_object_15_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_15_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_15_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_14) },
    { weapons_bed_ginja_geometry_object_15_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_35[10] = {
ASSET_weapons_bed_ginja_geometry_materials_35
};

Uint8 weapons_bed_ginja_geometry_meshes_17_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_17_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_17[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_17.inc"
    { weapons_bed_ginja_geometry_meshes_17_fields_0(weapons_bed_ginja_geometry_materials_35, weapons_bed_ginja_geometry_meshes_17_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_15_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_15_model.inc"
    weapons_bed_ginja_geometry_object_15_model_fields_0(weapons_bed_ginja_geometry_object_15_model_vertex_arrays, NULL, NULL, weapons_bed_ginja_geometry_meshes_17)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_15 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_15.inc"
    weapons_bed_ginja_geometry_object_15_fields_0(&weapons_bed_ginja_geometry_object_15_model, NULL, &weapons_bed_ginja_geometry_object_14)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_16[44] = {
ASSET_weapons_bed_ginja_geometry_points_16
};

Uint32 weapons_bed_ginja_geometry_object_16_model_vertex_arrays_2_components[44] = {
ASSET_weapons_bed_ginja_geometry_object_16_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_15[55] = {
ASSET_weapons_bed_ginja_geometry_textures_15
};

GJS_ARRAY weapons_bed_ginja_geometry_object_16_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_16_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_16_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_16) },
    { weapons_bed_ginja_geometry_object_16_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_16_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_16_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_15) },
    { weapons_bed_ginja_geometry_object_16_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_36[10] = {
ASSET_weapons_bed_ginja_geometry_materials_36
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_37[1] = {
ASSET_weapons_bed_ginja_geometry_materials_37
};

Uint8 weapons_bed_ginja_geometry_meshes_18_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_18_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_18_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_18_2_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_18[2] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_18.inc"
    { weapons_bed_ginja_geometry_meshes_18_fields_0(weapons_bed_ginja_geometry_materials_36, weapons_bed_ginja_geometry_meshes_18_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_18_fields_1(weapons_bed_ginja_geometry_materials_37, weapons_bed_ginja_geometry_meshes_18_2_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_16_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_16_model.inc"
    weapons_bed_ginja_geometry_object_16_model_fields_0(weapons_bed_ginja_geometry_object_16_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_18, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_16 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_16.inc"
    weapons_bed_ginja_geometry_object_16_fields_0(&weapons_bed_ginja_geometry_object_16_model, NULL, &weapons_bed_ginja_geometry_object_15)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_17[30] = {
ASSET_weapons_bed_ginja_geometry_points_17
};

Uint32 weapons_bed_ginja_geometry_object_17_model_vertex_arrays_2_components[30] = {
ASSET_weapons_bed_ginja_geometry_object_17_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_16[46] = {
ASSET_weapons_bed_ginja_geometry_textures_16
};

GJS_ARRAY weapons_bed_ginja_geometry_object_17_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_17_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_17_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_17) },
    { weapons_bed_ginja_geometry_object_17_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_17_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_17_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_16) },
    { weapons_bed_ginja_geometry_object_17_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_38[10] = {
ASSET_weapons_bed_ginja_geometry_materials_38
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_39[2] = {
ASSET_weapons_bed_ginja_geometry_materials_39
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_40[1] = {
ASSET_weapons_bed_ginja_geometry_materials_40
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_41[1] = {
ASSET_weapons_bed_ginja_geometry_materials_41
};

Uint8 weapons_bed_ginja_geometry_meshes_19_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_19_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_19_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_19_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_19_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_19_3_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_19_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_19_4_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_19[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_19.inc"
    { weapons_bed_ginja_geometry_meshes_19_fields_0(weapons_bed_ginja_geometry_materials_38, weapons_bed_ginja_geometry_meshes_19_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_19_fields_1(weapons_bed_ginja_geometry_materials_39, weapons_bed_ginja_geometry_meshes_19_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_19_fields_2(weapons_bed_ginja_geometry_materials_40, weapons_bed_ginja_geometry_meshes_19_3_display_list) },
    { weapons_bed_ginja_geometry_meshes_19_fields_3(weapons_bed_ginja_geometry_materials_41, weapons_bed_ginja_geometry_meshes_19_4_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_17_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_17_model.inc"
    weapons_bed_ginja_geometry_object_17_model_fields_0(weapons_bed_ginja_geometry_object_17_model_vertex_arrays, NULL, NULL, weapons_bed_ginja_geometry_meshes_19)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_17 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_17.inc"
    weapons_bed_ginja_geometry_object_17_fields_0(&weapons_bed_ginja_geometry_object_17_model, NULL, &weapons_bed_ginja_geometry_object_16)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_18[206] = {
ASSET_weapons_bed_ginja_geometry_points_18
};

Uint32 weapons_bed_ginja_geometry_object_18_model_vertex_arrays_2_components[206] = {
ASSET_weapons_bed_ginja_geometry_object_18_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_17[316] = {
ASSET_weapons_bed_ginja_geometry_textures_17
};

GJS_ARRAY weapons_bed_ginja_geometry_object_18_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_18_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_18_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_18) },
    { weapons_bed_ginja_geometry_object_18_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_18_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_18_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_17) },
    { weapons_bed_ginja_geometry_object_18_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_42[10] = {
ASSET_weapons_bed_ginja_geometry_materials_42
};

Uint8 weapons_bed_ginja_geometry_meshes_20_1_display_list[1504] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_20_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_20_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_20_2_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_20[2] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_20.inc"
    { weapons_bed_ginja_geometry_meshes_20_fields_0(weapons_bed_ginja_geometry_materials_42, weapons_bed_ginja_geometry_meshes_20_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_20_fields_1(NULL, weapons_bed_ginja_geometry_meshes_20_2_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_18_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_18_model.inc"
    weapons_bed_ginja_geometry_object_18_model_fields_0(weapons_bed_ginja_geometry_object_18_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_20, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_18 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_18.inc"
    weapons_bed_ginja_geometry_object_18_fields_0(&weapons_bed_ginja_geometry_object_18_model, &weapons_bed_ginja_geometry_object_17, NULL)
};

NJS_TEXNAME weapons_bed_ginja_geometry_texture_list_4_names[9] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_4_names.inc"
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_0(weapons_bed_airforce_text_1) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_1(weapons_bed_enemy2_label_1) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_2(weapons_bed_enemy_01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_3(weapons_bed_gun01_label_1) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_4(weapons_bed_gun_logo001_label_1) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_5(weapons_bed_logo_text_1) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_6(weapons_bed_pr_2kage32_label_2) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_7(weapons_bed_pr_3kage32_label_2) },
    { weapons_bed_ginja_geometry_texture_list_4_names_fields_8(weapons_bed_pr_kage32_label_5) },
};

NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_4 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_texture_list_4.inc"
    weapons_bed_ginja_geometry_texture_list_4_fields_0(weapons_bed_ginja_geometry_texture_list_4_names)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_19[43] = {
ASSET_weapons_bed_ginja_geometry_points_19
};

Uint32 weapons_bed_ginja_geometry_object_19_model_vertex_arrays_2_components[43] = {
ASSET_weapons_bed_ginja_geometry_object_19_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_18[81] = {
ASSET_weapons_bed_ginja_geometry_textures_18
};

GJS_ARRAY weapons_bed_ginja_geometry_object_19_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_19_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_19_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_19) },
    { weapons_bed_ginja_geometry_object_19_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_19_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_19_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_18) },
    { weapons_bed_ginja_geometry_object_19_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_43[10] = {
ASSET_weapons_bed_ginja_geometry_materials_43
};

Uint8 weapons_bed_ginja_geometry_meshes_21_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_21_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_21[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_21.inc"
    { weapons_bed_ginja_geometry_meshes_21_fields_0(weapons_bed_ginja_geometry_materials_43, weapons_bed_ginja_geometry_meshes_21_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_19_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_19_model.inc"
    weapons_bed_ginja_geometry_object_19_model_fields_0(weapons_bed_ginja_geometry_object_19_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_21, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_19 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_19.inc"
    weapons_bed_ginja_geometry_object_19_fields_0(&weapons_bed_ginja_geometry_object_19_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_20[17] = {
ASSET_weapons_bed_ginja_geometry_points_20
};

Uint32 weapons_bed_ginja_geometry_object_20_model_vertex_arrays_2_components[17] = {
ASSET_weapons_bed_ginja_geometry_object_20_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_19[22] = {
ASSET_weapons_bed_ginja_geometry_textures_19
};

GJS_ARRAY weapons_bed_ginja_geometry_object_20_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_20_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_20_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_20) },
    { weapons_bed_ginja_geometry_object_20_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_20_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_20_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_19) },
    { weapons_bed_ginja_geometry_object_20_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_44[10] = {
ASSET_weapons_bed_ginja_geometry_materials_44
};

Uint8 weapons_bed_ginja_geometry_meshes_22_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_22_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_22[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_22.inc"
    { weapons_bed_ginja_geometry_meshes_22_fields_0(weapons_bed_ginja_geometry_materials_44, weapons_bed_ginja_geometry_meshes_22_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_20_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_20_model.inc"
    weapons_bed_ginja_geometry_object_20_model_fields_0(weapons_bed_ginja_geometry_object_20_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_22, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_20 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_20.inc"
    weapons_bed_ginja_geometry_object_20_fields_0(&weapons_bed_ginja_geometry_object_20_model, NULL, &weapons_bed_ginja_geometry_object_19)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_21[32] = {
ASSET_weapons_bed_ginja_geometry_points_21
};

Uint32 weapons_bed_ginja_geometry_object_21_model_vertex_arrays_2_components[32] = {
ASSET_weapons_bed_ginja_geometry_object_21_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_20[48] = {
ASSET_weapons_bed_ginja_geometry_textures_20
};

GJS_ARRAY weapons_bed_ginja_geometry_object_21_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_21_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_21_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_21) },
    { weapons_bed_ginja_geometry_object_21_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_21_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_21_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_20) },
    { weapons_bed_ginja_geometry_object_21_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_45[10] = {
ASSET_weapons_bed_ginja_geometry_materials_45
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_46[2] = {
ASSET_weapons_bed_ginja_geometry_materials_46
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_47[1] = {
ASSET_weapons_bed_ginja_geometry_materials_47
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_48[1] = {
ASSET_weapons_bed_ginja_geometry_materials_48
};

Uint8 weapons_bed_ginja_geometry_meshes_23_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_23_1_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_23_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_23_2_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_23_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_23_3_display_list
};

Uint8 weapons_bed_ginja_geometry_meshes_23_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_23_4_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_23[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_23.inc"
    { weapons_bed_ginja_geometry_meshes_23_fields_0(weapons_bed_ginja_geometry_materials_45, weapons_bed_ginja_geometry_meshes_23_1_display_list) },
    { weapons_bed_ginja_geometry_meshes_23_fields_1(weapons_bed_ginja_geometry_materials_46, weapons_bed_ginja_geometry_meshes_23_2_display_list) },
    { weapons_bed_ginja_geometry_meshes_23_fields_2(weapons_bed_ginja_geometry_materials_47, weapons_bed_ginja_geometry_meshes_23_3_display_list) },
    { weapons_bed_ginja_geometry_meshes_23_fields_3(weapons_bed_ginja_geometry_materials_48, weapons_bed_ginja_geometry_meshes_23_4_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_21_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_21_model.inc"
    weapons_bed_ginja_geometry_object_21_model_fields_0(weapons_bed_ginja_geometry_object_21_model_vertex_arrays, NULL, NULL, weapons_bed_ginja_geometry_meshes_23)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_21 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_21.inc"
    weapons_bed_ginja_geometry_object_21_fields_0(&weapons_bed_ginja_geometry_object_21_model, NULL, &weapons_bed_ginja_geometry_object_20)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_22[8] = {
ASSET_weapons_bed_ginja_geometry_points_22
};

Uint32 weapons_bed_ginja_geometry_object_22_model_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_ginja_geometry_object_22_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_21[8] = {
ASSET_weapons_bed_ginja_geometry_textures_21
};

GJS_ARRAY weapons_bed_ginja_geometry_object_22_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_22_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_22_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_22) },
    { weapons_bed_ginja_geometry_object_22_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_22_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_22_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_21) },
    { weapons_bed_ginja_geometry_object_22_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_49[10] = {
ASSET_weapons_bed_ginja_geometry_materials_49
};

Uint8 weapons_bed_ginja_geometry_meshes_24_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_24_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_24[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_24.inc"
    { weapons_bed_ginja_geometry_meshes_24_fields_0(weapons_bed_ginja_geometry_materials_49, weapons_bed_ginja_geometry_meshes_24_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_22_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_22_model.inc"
    weapons_bed_ginja_geometry_object_22_model_fields_0(weapons_bed_ginja_geometry_object_22_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_24, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_22 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_22.inc"
    weapons_bed_ginja_geometry_object_22_fields_0(&weapons_bed_ginja_geometry_object_22_model, NULL, &weapons_bed_ginja_geometry_object_21)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_23[121] = {
ASSET_weapons_bed_ginja_geometry_points_23
};

Uint32 weapons_bed_ginja_geometry_object_23_model_vertex_arrays_2_components[121] = {
ASSET_weapons_bed_ginja_geometry_object_23_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_22[151] = {
ASSET_weapons_bed_ginja_geometry_textures_22
};

GJS_ARRAY weapons_bed_ginja_geometry_object_23_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_23_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_23_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_23) },
    { weapons_bed_ginja_geometry_object_23_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_23_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_23_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_22) },
    { weapons_bed_ginja_geometry_object_23_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_50[10] = {
ASSET_weapons_bed_ginja_geometry_materials_50
};

Uint8 weapons_bed_ginja_geometry_meshes_25_1_display_list[608] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_25_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_25[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_25.inc"
    { weapons_bed_ginja_geometry_meshes_25_fields_0(weapons_bed_ginja_geometry_materials_50, weapons_bed_ginja_geometry_meshes_25_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_23_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_23_model.inc"
    weapons_bed_ginja_geometry_object_23_model_fields_0(weapons_bed_ginja_geometry_object_23_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_25, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_23 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_23.inc"
    weapons_bed_ginja_geometry_object_23_fields_0(&weapons_bed_ginja_geometry_object_23_model, NULL, &weapons_bed_ginja_geometry_object_22)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_24[43] = {
ASSET_weapons_bed_ginja_geometry_points_24
};

Uint32 weapons_bed_ginja_geometry_object_24_model_vertex_arrays_2_components[43] = {
ASSET_weapons_bed_ginja_geometry_object_24_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_23[81] = {
ASSET_weapons_bed_ginja_geometry_textures_23
};

GJS_ARRAY weapons_bed_ginja_geometry_object_24_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_24_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_24_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_24) },
    { weapons_bed_ginja_geometry_object_24_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_24_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_24_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_23) },
    { weapons_bed_ginja_geometry_object_24_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_51[10] = {
ASSET_weapons_bed_ginja_geometry_materials_51
};

Uint8 weapons_bed_ginja_geometry_meshes_26_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_26_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_26[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_26.inc"
    { weapons_bed_ginja_geometry_meshes_26_fields_0(weapons_bed_ginja_geometry_materials_51, weapons_bed_ginja_geometry_meshes_26_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_24_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_24_model.inc"
    weapons_bed_ginja_geometry_object_24_model_fields_0(weapons_bed_ginja_geometry_object_24_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_26, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_24 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_24.inc"
    weapons_bed_ginja_geometry_object_24_fields_0(&weapons_bed_ginja_geometry_object_24_model, NULL, &weapons_bed_ginja_geometry_object_23)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_25[6] = {
ASSET_weapons_bed_ginja_geometry_points_25
};

Uint32 weapons_bed_ginja_geometry_object_25_model_vertex_arrays_2_components[6] = {
ASSET_weapons_bed_ginja_geometry_object_25_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_24[6] = {
ASSET_weapons_bed_ginja_geometry_textures_24
};

GJS_ARRAY weapons_bed_ginja_geometry_object_25_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_25_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_25_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_25) },
    { weapons_bed_ginja_geometry_object_25_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_25_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_25_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_24) },
    { weapons_bed_ginja_geometry_object_25_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_52[10] = {
ASSET_weapons_bed_ginja_geometry_materials_52
};

Uint8 weapons_bed_ginja_geometry_meshes_27_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_27_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_27[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_27.inc"
    { weapons_bed_ginja_geometry_meshes_27_fields_0(weapons_bed_ginja_geometry_materials_52, weapons_bed_ginja_geometry_meshes_27_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_25_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_25_model.inc"
    weapons_bed_ginja_geometry_object_25_model_fields_0(weapons_bed_ginja_geometry_object_25_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_27, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_25 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_25.inc"
    weapons_bed_ginja_geometry_object_25_fields_0(&weapons_bed_ginja_geometry_object_25_model, NULL, &weapons_bed_ginja_geometry_object_24)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_26[16] = {
ASSET_weapons_bed_ginja_geometry_points_26
};

Uint32 weapons_bed_ginja_geometry_object_26_model_vertex_arrays_2_components[16] = {
ASSET_weapons_bed_ginja_geometry_object_26_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_25[16] = {
ASSET_weapons_bed_ginja_geometry_textures_25
};

GJS_ARRAY weapons_bed_ginja_geometry_object_26_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_26_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_26_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_26) },
    { weapons_bed_ginja_geometry_object_26_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_26_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_26_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_25) },
    { weapons_bed_ginja_geometry_object_26_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_53[10] = {
ASSET_weapons_bed_ginja_geometry_materials_53
};

Uint8 weapons_bed_ginja_geometry_meshes_28_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_28_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_28[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_28.inc"
    { weapons_bed_ginja_geometry_meshes_28_fields_0(weapons_bed_ginja_geometry_materials_53, weapons_bed_ginja_geometry_meshes_28_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_26_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_26_model.inc"
    weapons_bed_ginja_geometry_object_26_model_fields_0(weapons_bed_ginja_geometry_object_26_model_vertex_arrays, NULL, NULL, weapons_bed_ginja_geometry_meshes_28)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_26 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_26.inc"
    weapons_bed_ginja_geometry_object_26_fields_0(&weapons_bed_ginja_geometry_object_26_model, NULL, &weapons_bed_ginja_geometry_object_25)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_27[8] = {
ASSET_weapons_bed_ginja_geometry_points_27
};

Uint32 weapons_bed_ginja_geometry_object_27_model_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_ginja_geometry_object_27_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_26[8] = {
ASSET_weapons_bed_ginja_geometry_textures_26
};

GJS_ARRAY weapons_bed_ginja_geometry_object_27_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_27_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_27_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_27) },
    { weapons_bed_ginja_geometry_object_27_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_27_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_27_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_26) },
    { weapons_bed_ginja_geometry_object_27_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_54[10] = {
ASSET_weapons_bed_ginja_geometry_materials_54
};

Uint8 weapons_bed_ginja_geometry_meshes_29_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_29_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_29[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_29.inc"
    { weapons_bed_ginja_geometry_meshes_29_fields_0(weapons_bed_ginja_geometry_materials_54, weapons_bed_ginja_geometry_meshes_29_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_27_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_27_model.inc"
    weapons_bed_ginja_geometry_object_27_model_fields_0(weapons_bed_ginja_geometry_object_27_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_29, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_27 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_27.inc"
    weapons_bed_ginja_geometry_object_27_fields_0(&weapons_bed_ginja_geometry_object_27_model, NULL, &weapons_bed_ginja_geometry_object_26)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_28[20] = {
ASSET_weapons_bed_ginja_geometry_points_28
};

Uint32 weapons_bed_ginja_geometry_object_28_model_vertex_arrays_2_components[20] = {
ASSET_weapons_bed_ginja_geometry_object_28_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_27[28] = {
ASSET_weapons_bed_ginja_geometry_textures_27
};

GJS_ARRAY weapons_bed_ginja_geometry_object_28_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_28_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_28_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_28) },
    { weapons_bed_ginja_geometry_object_28_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_28_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_28_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_27) },
    { weapons_bed_ginja_geometry_object_28_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_55[10] = {
ASSET_weapons_bed_ginja_geometry_materials_55
};

Uint8 weapons_bed_ginja_geometry_meshes_30_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_30_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_30[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_30.inc"
    { weapons_bed_ginja_geometry_meshes_30_fields_0(weapons_bed_ginja_geometry_materials_55, weapons_bed_ginja_geometry_meshes_30_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_28_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_28_model.inc"
    weapons_bed_ginja_geometry_object_28_model_fields_0(weapons_bed_ginja_geometry_object_28_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_30, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_28 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_28.inc"
    weapons_bed_ginja_geometry_object_28_fields_0(&weapons_bed_ginja_geometry_object_28_model, NULL, &weapons_bed_ginja_geometry_object_27)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_29[92] = {
ASSET_weapons_bed_ginja_geometry_points_29
};

Uint32 weapons_bed_ginja_geometry_object_29_model_vertex_arrays_2_components[92] = {
ASSET_weapons_bed_ginja_geometry_object_29_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_28[131] = {
ASSET_weapons_bed_ginja_geometry_textures_28
};

GJS_ARRAY weapons_bed_ginja_geometry_object_29_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_29_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_29_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_29) },
    { weapons_bed_ginja_geometry_object_29_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_29_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_29_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_28) },
    { weapons_bed_ginja_geometry_object_29_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_56[10] = {
ASSET_weapons_bed_ginja_geometry_materials_56
};

Uint8 weapons_bed_ginja_geometry_meshes_31_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_31_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_31[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_31.inc"
    { weapons_bed_ginja_geometry_meshes_31_fields_0(weapons_bed_ginja_geometry_materials_56, weapons_bed_ginja_geometry_meshes_31_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_29_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_29_model.inc"
    weapons_bed_ginja_geometry_object_29_model_fields_0(weapons_bed_ginja_geometry_object_29_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_31, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_29 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_29.inc"
    weapons_bed_ginja_geometry_object_29_fields_0(&weapons_bed_ginja_geometry_object_29_model, NULL, &weapons_bed_ginja_geometry_object_28)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_30[17] = {
ASSET_weapons_bed_ginja_geometry_points_30
};

Uint32 weapons_bed_ginja_geometry_object_30_model_vertex_arrays_2_components[17] = {
ASSET_weapons_bed_ginja_geometry_object_30_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_29[22] = {
ASSET_weapons_bed_ginja_geometry_textures_29
};

GJS_ARRAY weapons_bed_ginja_geometry_object_30_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_30_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_30_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_30) },
    { weapons_bed_ginja_geometry_object_30_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_30_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_30_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_29) },
    { weapons_bed_ginja_geometry_object_30_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_57[10] = {
ASSET_weapons_bed_ginja_geometry_materials_57
};

Uint8 weapons_bed_ginja_geometry_meshes_32_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_32_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_32[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_32.inc"
    { weapons_bed_ginja_geometry_meshes_32_fields_0(weapons_bed_ginja_geometry_materials_57, weapons_bed_ginja_geometry_meshes_32_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_30_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_30_model.inc"
    weapons_bed_ginja_geometry_object_30_model_fields_0(weapons_bed_ginja_geometry_object_30_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_32, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_30 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_30.inc"
    weapons_bed_ginja_geometry_object_30_fields_0(&weapons_bed_ginja_geometry_object_30_model, NULL, &weapons_bed_ginja_geometry_object_29)
};

NJS_POINT3 weapons_bed_ginja_geometry_points_31[140] = {
ASSET_weapons_bed_ginja_geometry_points_31
};

Uint32 weapons_bed_ginja_geometry_object_31_model_vertex_arrays_2_components[140] = {
ASSET_weapons_bed_ginja_geometry_object_31_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_ginja_geometry_textures_30[240] = {
ASSET_weapons_bed_ginja_geometry_textures_30
};

GJS_ARRAY weapons_bed_ginja_geometry_object_31_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_31_model_vertex_arrays.inc"
    { weapons_bed_ginja_geometry_object_31_model_vertex_arrays_fields_0(weapons_bed_ginja_geometry_points_31) },
    { weapons_bed_ginja_geometry_object_31_model_vertex_arrays_fields_1(weapons_bed_ginja_geometry_object_31_model_vertex_arrays_2_components) },
    { weapons_bed_ginja_geometry_object_31_model_vertex_arrays_fields_2(weapons_bed_ginja_geometry_textures_30) },
    { weapons_bed_ginja_geometry_object_31_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_ginja_geometry_materials_58[10] = {
ASSET_weapons_bed_ginja_geometry_materials_58
};

Uint8 weapons_bed_ginja_geometry_meshes_33_1_display_list[896] __attribute__((aligned(32))) = {
ASSET_weapons_bed_ginja_geometry_meshes_33_1_display_list
};

GJS_MESHSET weapons_bed_ginja_geometry_meshes_33[1] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_meshes_33.inc"
    { weapons_bed_ginja_geometry_meshes_33_fields_0(weapons_bed_ginja_geometry_materials_58, weapons_bed_ginja_geometry_meshes_33_1_display_list) },
};

GJS_MODEL weapons_bed_ginja_geometry_object_31_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_31_model.inc"
    weapons_bed_ginja_geometry_object_31_model_fields_0(weapons_bed_ginja_geometry_object_31_model_vertex_arrays, NULL, weapons_bed_ginja_geometry_meshes_33, NULL)
};

GJS_OBJECT weapons_bed_ginja_geometry_object_31 = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_31.inc"
    weapons_bed_ginja_geometry_object_31_fields_0(&weapons_bed_ginja_geometry_object_31_model, &weapons_bed_ginja_geometry_object_30, NULL)
};

NJS_MATERIAL weapons_bed_ginja_geometry_materials[4] = {
ASSET_weapons_bed_ginja_geometry_materials
};

Sint16 weapons_bed_ginja_geometry_object_model_meshes_1_indices[52] = {
ASSET_weapons_bed_ginja_geometry_object_model_meshes_1_indices
};

Sint16 weapons_bed_ginja_geometry_object_model_meshes_2_indices[18] = {
ASSET_weapons_bed_ginja_geometry_object_model_meshes_2_indices
};

Sint16 weapons_bed_ginja_geometry_object_model_meshes_3_indices[68] = {
ASSET_weapons_bed_ginja_geometry_object_model_meshes_3_indices
};

Sint16 weapons_bed_ginja_geometry_object_model_meshes_4_indices[18] = {
ASSET_weapons_bed_ginja_geometry_object_model_meshes_4_indices
};

NJS_TEX weapons_bed_ginja_geometry_textures_31[42] = {
ASSET_weapons_bed_ginja_geometry_textures_31
};

NJS_TEX weapons_bed_ginja_geometry_textures_32[14] = {
ASSET_weapons_bed_ginja_geometry_textures_32
};

NJS_TEX weapons_bed_ginja_geometry_textures_33[53] = {
ASSET_weapons_bed_ginja_geometry_textures_33
};

NJS_TEX weapons_bed_ginja_geometry_textures_34[14] = {
ASSET_weapons_bed_ginja_geometry_textures_34
};

NJS_MESHSET_GC24 weapons_bed_ginja_geometry_object_model_meshes[4] = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_model_meshes.inc"
    { weapons_bed_ginja_geometry_object_model_meshes_fields_0(weapons_bed_ginja_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, weapons_bed_ginja_geometry_textures_31) },
    { weapons_bed_ginja_geometry_object_model_meshes_fields_1(weapons_bed_ginja_geometry_object_model_meshes_2_indices, NULL, NULL, NULL, weapons_bed_ginja_geometry_textures_32) },
    { weapons_bed_ginja_geometry_object_model_meshes_fields_2(weapons_bed_ginja_geometry_object_model_meshes_3_indices, NULL, NULL, NULL, weapons_bed_ginja_geometry_textures_33) },
    { weapons_bed_ginja_geometry_object_model_meshes_fields_3(weapons_bed_ginja_geometry_object_model_meshes_4_indices, NULL, NULL, NULL, weapons_bed_ginja_geometry_textures_34) },
};

NJS_POINT3 weapons_bed_ginja_geometry_points_32[75] = {
ASSET_weapons_bed_ginja_geometry_points_32
};

NJS_VECTOR weapons_bed_ginja_geometry_vectors[75] = {
ASSET_weapons_bed_ginja_geometry_vectors
};

NJS_MODEL weapons_bed_ginja_geometry_object_model = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object_model.inc"
    weapons_bed_ginja_geometry_object_model_fields_0(weapons_bed_ginja_geometry_points_32, weapons_bed_ginja_geometry_vectors, (NJS_MESHSET*)&weapons_bed_ginja_geometry_object_model_meshes, weapons_bed_ginja_geometry_materials)
};

NJS_OBJECT weapons_bed_ginja_geometry_object = {
#include "assets/stg12D/weapons_bed_ginja_geometry_object.inc"
    weapons_bed_ginja_geometry_object_fields_0(&weapons_bed_ginja_geometry_object_model, NULL, NULL)
};

#include "assets/stg12D/breakable_catalog.inc"

#define CONTACT_DEBRIS_TEXTURE void
#include "common/stage_contact_object.h"

size_assert(CCL_INFO, 48);
size_assert(NJS_TEXLIST, 8);
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_2;
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_3;
extern NJS_TEXLIST weapons_bed_ginja_geometry_texture_list_4;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_6;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_13;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_18;
extern GJS_OBJECT weapons_bed_ginja_geometry_object_31;
extern NJS_OBJECT weapons_bed_ginja_geometry_object;

NJS_TEXLIST *weapons_bed_breakable_catalog_texture_lists[5] = {
#include "assets/stg12D/weapons_bed_breakable_catalog_texture_lists.inc"
    weapons_bed_breakable_catalog_texture_lists_fields_0(&weapons_bed_ginja_geometry_texture_list_1, &weapons_bed_ginja_geometry_texture_list_2, &weapons_bed_ginja_geometry_texture_list_3, &weapons_bed_ginja_geometry_texture_list_4),
};

CCL_INFO weapons_bed_breakable_catalog_collision_shapes_1 = {
ASSET_weapons_bed_breakable_catalog_collision_shapes_1
};

CCL_INFO weapons_bed_breakable_catalog_collision_shapes_2 = {
ASSET_weapons_bed_breakable_catalog_collision_shapes_2
};

StageContactDescriptor weapons_bed_breakable_catalog_stage_contact_descriptor_records[3] = {
    { 0, 0.0f, &weapons_bed_ginja_geometry_texture_list_1, &weapons_bed_ginja_geometry_object_6, &weapons_bed_ginja_geometry_texture_list_1,
      &weapons_bed_ginja_geometry_object_6, &weapons_bed_breakable_catalog_collision_shapes_1, 1, NULL, NULL, NULL },
    { 1, 300.0f, &weapons_bed_ginja_geometry_texture_list_4, &weapons_bed_ginja_geometry_object_31, &weapons_bed_ginja_geometry_texture_list_3,
      &weapons_bed_ginja_geometry_object_18, &weapons_bed_breakable_catalog_collision_shapes_2, 1, &weapons_bed_ginja_geometry_object, NULL, NULL },
    { 0, 0.0f, &weapons_bed_ginja_geometry_texture_list_2, &weapons_bed_ginja_geometry_object_13, &weapons_bed_ginja_geometry_texture_list_2,
      &weapons_bed_ginja_geometry_object_13, &weapons_bed_breakable_catalog_collision_shapes_1, 1, NULL, NULL, NULL },
};

#include "assets/stg12D/prop_texture_resource.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_miu64_ig018_label_1[12] __attribute__((aligned(4))) = "miu64_ig018";
char weapons_bed_pr64_19_label_2[8] __attribute__((aligned(4))) = "pr64_19";

NJS_TEXNAME weapons_bed_prop_texture_resources_texture_list_1_names[2] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_texture_list_1_names.inc"
    { weapons_bed_prop_texture_resources_texture_list_1_names_fields_0(weapons_bed_miu64_ig018_label_1) },
    { weapons_bed_prop_texture_resources_texture_list_1_names_fields_1(weapons_bed_pr64_19_label_2) },
};

NJS_TEXLIST weapons_bed_prop_texture_resources_texture_list_1 = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_texture_list_1.inc"
    weapons_bed_prop_texture_resources_texture_list_1_fields_0(weapons_bed_prop_texture_resources_texture_list_1_names)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

NJS_POINT3 weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_1_components[4] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_1_components
};

Uint32 weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_3_components[4] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop/texture_resources_geometry_object_1_model_vertex_arrays.inc"
    texture_resources_geometry_object_1_model_vertex_arrays_fields_0(weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_1_components, weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_2_components, weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_prop_texture_resources_geometry_meshes_1_1_materials[10] = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_1_1_materials
};

Uint8 weapons_bed_prop_texture_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_prop_texture_resources_geometry_meshes_1[1] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_meshes_1.inc"
    { weapons_bed_prop_texture_resources_geometry_meshes_1_fields_0(weapons_bed_prop_texture_resources_geometry_meshes_1_1_materials, weapons_bed_prop_texture_resources_geometry_meshes_1_1_display_list) },
};

GJS_MODEL weapons_bed_prop_texture_resources_geometry_object_1_model = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_1_model.inc"
    weapons_bed_prop_texture_resources_geometry_object_1_model_fields_0(weapons_bed_prop_texture_resources_geometry_object_1_model_vertex_arrays, NULL, weapons_bed_prop_texture_resources_geometry_meshes_1, NULL)
};

GJS_OBJECT weapons_bed_prop_texture_resources_geometry_object_1 = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_1.inc"
    weapons_bed_prop_texture_resources_geometry_object_1_fields_0(&weapons_bed_prop_texture_resources_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_1_components[8] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_1_components
};

Uint32 weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_3_components[16] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop/texture_resources_geometry_object_2_model_vertex_arrays.inc"
    texture_resources_geometry_object_2_model_vertex_arrays_fields_0(weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_1_components, weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_2_components, weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_prop_texture_resources_geometry_meshes_2_1_materials[10] = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_2_1_materials
};

Uint8 weapons_bed_prop_texture_resources_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_2_1_display_list
};

GJS_MESHSET weapons_bed_prop_texture_resources_geometry_meshes_2[1] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_meshes_2.inc"
    { weapons_bed_prop_texture_resources_geometry_meshes_2_fields_0(weapons_bed_prop_texture_resources_geometry_meshes_2_1_materials, weapons_bed_prop_texture_resources_geometry_meshes_2_1_display_list) },
};

GJS_MODEL weapons_bed_prop_texture_resources_geometry_object_2_model = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_2_model.inc"
    weapons_bed_prop_texture_resources_geometry_object_2_model_fields_0(weapons_bed_prop_texture_resources_geometry_object_2_model_vertex_arrays, NULL, weapons_bed_prop_texture_resources_geometry_meshes_2, NULL)
};

GJS_OBJECT weapons_bed_prop_texture_resources_geometry_object_2 = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_2.inc"
    weapons_bed_prop_texture_resources_geometry_object_2_fields_0(&weapons_bed_prop_texture_resources_geometry_object_2_model, &weapons_bed_prop_texture_resources_geometry_object_1, NULL)
};

NJS_TEXNAME weapons_bed_prop_texture_resources_texture_list_2_names[2] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_texture_list_2_names.inc"
    { weapons_bed_prop_texture_resources_texture_list_2_names_fields_0(weapons_bed_miu64_ig018_label_1) },
    { weapons_bed_prop_texture_resources_texture_list_2_names_fields_1(weapons_bed_pr64_19_label_2) },
};

NJS_TEXLIST weapons_bed_prop_texture_resources_texture_list_2 = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_texture_list_2.inc"
    weapons_bed_prop_texture_resources_texture_list_2_fields_0(weapons_bed_prop_texture_resources_texture_list_2_names)
};

NJS_POINT3 weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_1_components[16] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_1_components
};

Uint32 weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_2_components[16] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_3_components[16] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop/texture_resources_geometry_object_3_model_vertex_arrays.inc"
    texture_resources_geometry_object_3_model_vertex_arrays_fields_0(weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_1_components, weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_2_components, weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_prop_texture_resources_geometry_meshes_3_1_materials[10] = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_3_1_materials
};

Uint8 weapons_bed_prop_texture_resources_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_3_1_display_list
};

GJS_MESHSET weapons_bed_prop_texture_resources_geometry_meshes_3[1] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_meshes_3.inc"
    { weapons_bed_prop_texture_resources_geometry_meshes_3_fields_0(weapons_bed_prop_texture_resources_geometry_meshes_3_1_materials, weapons_bed_prop_texture_resources_geometry_meshes_3_1_display_list) },
};

GJS_MODEL weapons_bed_prop_texture_resources_geometry_object_3_model = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_3_model.inc"
    weapons_bed_prop_texture_resources_geometry_object_3_model_fields_0(weapons_bed_prop_texture_resources_geometry_object_3_model_vertex_arrays, NULL, weapons_bed_prop_texture_resources_geometry_meshes_3, NULL)
};

GJS_OBJECT weapons_bed_prop_texture_resources_geometry_object_3 = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_3.inc"
    weapons_bed_prop_texture_resources_geometry_object_3_fields_0(&weapons_bed_prop_texture_resources_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_1_components[32] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_1_components
};

Uint32 weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_2_components[32] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_3_components[64] = {
ASSET_weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop/texture_resources_geometry_object_4_model_vertex_arrays.inc"
    texture_resources_geometry_object_4_model_vertex_arrays_fields_0(weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_1_components, weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_2_components, weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_prop_texture_resources_geometry_meshes_4_1_materials[10] = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_4_1_materials
};

Uint8 weapons_bed_prop_texture_resources_geometry_meshes_4_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_texture_resources_geometry_meshes_4_1_display_list
};

GJS_MESHSET weapons_bed_prop_texture_resources_geometry_meshes_4[1] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_meshes_4.inc"
    { weapons_bed_prop_texture_resources_geometry_meshes_4_fields_0(weapons_bed_prop_texture_resources_geometry_meshes_4_1_materials, weapons_bed_prop_texture_resources_geometry_meshes_4_1_display_list) },
};

GJS_MODEL weapons_bed_prop_texture_resources_geometry_object_4_model = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_4_model.inc"
    weapons_bed_prop_texture_resources_geometry_object_4_model_fields_0(weapons_bed_prop_texture_resources_geometry_object_4_model_vertex_arrays, NULL, weapons_bed_prop_texture_resources_geometry_meshes_4, NULL)
};

GJS_OBJECT weapons_bed_prop_texture_resources_geometry_object_4 = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_geometry_object_4.inc"
    weapons_bed_prop_texture_resources_geometry_object_4_fields_0(&weapons_bed_prop_texture_resources_geometry_object_4_model, &weapons_bed_prop_texture_resources_geometry_object_3, NULL)
};

NJS_TEXLIST *weapons_bed_prop_texture_resources_texture_lists[] = {
#include "assets/stg12D/weapons_bed_prop_texture_resources_texture_lists.inc"
    weapons_bed_prop_texture_resources_texture_lists_fields_0(&weapons_bed_prop_texture_resources_texture_list_1, &weapons_bed_prop_texture_resources_texture_list_2),
};
