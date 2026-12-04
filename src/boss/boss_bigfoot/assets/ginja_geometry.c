#include "assets/boss_bigfootD/ginja_geometry.inc"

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
extern char Scity1281TextureName[11];
extern char Scity12811TextureName[12];
extern char Scity12817TextureName[12];
extern char Scity12818TextureName[12];
extern char Scity12822TextureName[12];
extern char Scity1283TextureName[11];
extern char Scity12843TextureName[12];
extern char Scity2561TextureName[11];
extern char Scity321TextureName[10];
extern char Scity3210TextureName[11];
extern char Scity3211TextureName[11];
extern char Scity3212TextureName[11];
extern char Scity3213TextureName[11];
extern char Scity3215TextureName[11];
extern char Scity322TextureName[10];
extern char Scity323TextureName[10];
extern char Scity326TextureName[10];
extern char Scity641TextureName[10];
extern char Scity6418TextureName[11];
extern char Scity6419TextureName[11];
extern char Scity6420TextureName[11];
extern char Scity6421TextureName[11];
extern char Scity6422TextureName[11];
extern char Scity6424TextureName[11];
extern char Scity6425TextureName[11];
extern char Scity6430TextureName[11];
extern char Scity6432TextureName[11];
extern char Scity6434TextureName[11];
extern char Scity6435TextureName[11];
extern char Scity644TextureName[10];
extern char Scity6447TextureName[11];
extern char Scity645TextureName[10];
extern char Scity6450TextureName[11];
extern char Shcity12821TextureName[13];
extern char Shcity12829TextureName[13];
extern char Shcity6411TextureName[12];
extern char Shcity6412TextureName[12];
extern char ShcitynbgTextureName[10];
extern char St1Nbg2TextureName[9];
extern char Tcity1281TextureName[11];
extern char Tcity12810TextureName[12];
extern char Tcity12811TextureName[12];
extern char Tcity12812TextureName[12];
extern char Tcity1282TextureName[11];
extern char Tcity1283TextureName[11];
extern char Tcity1284TextureName[11];
extern char Tcity1285TextureName[11];
extern char Tcity1286TextureName[11];
extern char Tcity1287TextureName[11];
extern char Tcity1288TextureName[11];
extern char Tcity1289TextureName[11];
extern char Tcity642TextureName[10];
extern char Shcitynbg2TextureName[11];
extern NJS_TEXNAME big_foot_ginja_geometry_texture_list_names[53];
extern NJS_TEXLIST big_foot_ginja_geometry_texture_list;
extern NJS_POINT3 big_foot_ginja_geometry_points_1[8];
extern Uint32 big_foot_ginja_geometry_model_1_vertex_arrays_2_components[8];
extern NJS_TEX big_foot_ginja_geometry_textures_1[8];
extern GJS_ARRAY big_foot_ginja_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_meshes_1_1_materials[10];
extern Uint8 big_foot_ginja_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_1[1];
extern GJS_MODEL big_foot_ginja_geometry_model_1;
extern GJS_OBJECT big_foot_ginja_geometry_ginja_objects_1;
extern NJS_POINT3 big_foot_ginja_geometry_points_2[48];
extern Uint32 big_foot_ginja_geometry_model_2_vertex_arrays_2_components[48];
extern NJS_TEX big_foot_ginja_geometry_textures_2[74];
extern GJS_ARRAY big_foot_ginja_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_3[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_4[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_5[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_6[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_7[1];
extern Uint8 big_foot_ginja_geometry_meshes_2_1_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_2_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_2_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_2_4_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_2_5_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_2_6_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_2[6];
extern GJS_MODEL big_foot_ginja_geometry_model_2;
extern GJS_OBJECT big_foot_ginja_geometry_ginja_objects_2;
extern NJS_POINT3 big_foot_ginja_geometry_points_3[12];
extern Uint32 big_foot_ginja_geometry_model_3_vertex_arrays_2_components[12];
extern NJS_TEX big_foot_ginja_geometry_textures_3[16];
extern GJS_ARRAY big_foot_ginja_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_8[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_9[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_10[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_11[1];
extern Uint8 big_foot_ginja_geometry_meshes_3_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_3_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_3_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_3_4_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_3[4];
extern GJS_MODEL big_foot_ginja_geometry_model_3;
extern GJS_OBJECT big_foot_ginja_geometry_object_3;
extern NJS_POINT3 big_foot_ginja_geometry_points_4[16];
extern Uint32 big_foot_ginja_geometry_model_4_vertex_arrays_2_components[16];
extern NJS_TEX big_foot_ginja_geometry_textures_4[16];
extern GJS_ARRAY big_foot_ginja_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_12[10];
extern Uint8 big_foot_ginja_geometry_meshes_4_1_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_4[1];
extern GJS_MODEL big_foot_ginja_geometry_model_4;
extern GJS_OBJECT big_foot_ginja_geometry_object_4;
extern NJS_POINT3 big_foot_ginja_geometry_points_5[4];
extern Uint32 big_foot_ginja_geometry_model_5_vertex_arrays_2_components[4];
extern NJS_TEX big_foot_ginja_geometry_textures_5[4];
extern GJS_ARRAY big_foot_ginja_geometry_model_5_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_13[10];
extern Uint8 big_foot_ginja_geometry_meshes_5_1_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_5[1];
extern GJS_MODEL big_foot_ginja_geometry_model_5;
extern GJS_OBJECT big_foot_ginja_geometry_object_5;
extern NJS_POINT3 big_foot_ginja_geometry_points_6[31];
extern Uint32 big_foot_ginja_geometry_model_6_vertex_arrays_2_components[31];
extern NJS_TEX big_foot_ginja_geometry_textures_6[44];
extern GJS_ARRAY big_foot_ginja_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_14[7];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_15[6];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_16[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_17[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_18[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_19[1];
extern Uint8 big_foot_ginja_geometry_meshes_6_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_6_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_6_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_6_4_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_6_5_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_6_6_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_6_7_display_list[96];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_6[7];
extern GJS_MODEL big_foot_ginja_geometry_model_6;
extern GJS_OBJECT big_foot_ginja_geometry_object_6;
extern NJS_POINT3 big_foot_ginja_geometry_points_7[27];
extern Uint32 big_foot_ginja_geometry_model_7_vertex_arrays_2_components[27];
extern NJS_TEX big_foot_ginja_geometry_textures_7[56];
extern GJS_ARRAY big_foot_ginja_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_20[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_21[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_22[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_23[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_24[1];
extern Uint8 big_foot_ginja_geometry_meshes_7_1_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_7_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_7_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_7_4_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_7_5_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_7[5];
extern GJS_MODEL big_foot_ginja_geometry_model_7;
extern GJS_OBJECT big_foot_ginja_geometry_object_7;
extern NJS_POINT3 big_foot_ginja_geometry_points_8[14];
extern Uint32 big_foot_ginja_geometry_model_8_vertex_arrays_2_components[14];
extern NJS_TEX big_foot_ginja_geometry_textures_8[22];
extern GJS_ARRAY big_foot_ginja_geometry_model_8_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_25[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_26[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_27[1];
extern Uint8 big_foot_ginja_geometry_meshes_8_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_8_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_8_3_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_8[3];
extern GJS_MODEL big_foot_ginja_geometry_model_8;
extern GJS_OBJECT big_foot_ginja_geometry_object_8;
extern NJS_POINT3 big_foot_ginja_geometry_points_9[14];
extern Uint32 big_foot_ginja_geometry_model_9_vertex_arrays_2_components[14];
extern NJS_TEX big_foot_ginja_geometry_textures_9[22];
extern GJS_ARRAY big_foot_ginja_geometry_model_9_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_28[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_29[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_30[1];
extern Uint8 big_foot_ginja_geometry_meshes_9_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_9_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_9_3_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_9[3];
extern GJS_MODEL big_foot_ginja_geometry_model_9;
extern GJS_OBJECT big_foot_ginja_geometry_object_9;
extern NJS_POINT3 big_foot_ginja_geometry_points_10[32];
extern Uint32 big_foot_ginja_geometry_object_10_model_vertex_arrays_2_components[32];
extern NJS_TEX big_foot_ginja_geometry_textures_10[34];
extern GJS_ARRAY big_foot_ginja_geometry_object_10_model_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_31[10];
extern Uint8 big_foot_ginja_geometry_meshes_10_1_display_list[128];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_10[1];
extern GJS_MODEL big_foot_ginja_geometry_object_10_model;
extern GJS_OBJECT big_foot_ginja_geometry_object_10;
extern NJS_POINT3 big_foot_ginja_geometry_points_11[4];
extern Uint32 big_foot_ginja_geometry_object_11_model_vertex_arrays_2_components[4];
extern NJS_TEX big_foot_ginja_geometry_textures_11[4];
extern GJS_ARRAY big_foot_ginja_geometry_object_11_model_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_32[10];
extern Uint8 big_foot_ginja_geometry_meshes_11_1_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_11[1];
extern GJS_MODEL big_foot_ginja_geometry_object_11_model;
extern GJS_OBJECT big_foot_ginja_geometry_object_11;
extern NJS_POINT3 big_foot_ginja_geometry_points_12[4];
extern Uint32 big_foot_ginja_geometry_model_12_vertex_arrays_2_components[4];
extern NJS_TEX big_foot_ginja_geometry_textures_12[4];
extern GJS_ARRAY big_foot_ginja_geometry_model_12_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_33[10];
extern Uint8 big_foot_ginja_geometry_meshes_12_1_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_12[1];
extern GJS_MODEL big_foot_ginja_geometry_model_12;
extern GJS_OBJECT big_foot_ginja_geometry_object_12;
extern NJS_POINT3 big_foot_ginja_geometry_points_13[7];
extern Uint32 big_foot_ginja_geometry_model_13_vertex_arrays_2_components[7];
extern NJS_TEX big_foot_ginja_geometry_textures_13[11];
extern GJS_ARRAY big_foot_ginja_geometry_model_13_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_34[10];
extern Uint8 big_foot_ginja_geometry_meshes_13_1_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_13[1];
extern GJS_MODEL big_foot_ginja_geometry_model_13;
extern GJS_OBJECT big_foot_ginja_geometry_object_13;
extern NJS_POINT3 big_foot_ginja_geometry_points_14[18];
extern Uint32 big_foot_ginja_geometry_model_14_vertex_arrays_2_components[18];
extern NJS_TEX big_foot_ginja_geometry_textures_14[24];
extern GJS_ARRAY big_foot_ginja_geometry_model_14_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_35[10];
extern Uint8 big_foot_ginja_geometry_meshes_14_1_display_list[96];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_14[1];
extern GJS_MODEL big_foot_ginja_geometry_model_14;
extern GJS_OBJECT big_foot_ginja_geometry_object_14;
extern NJS_POINT3 big_foot_ginja_geometry_points_15[20];
extern Uint32 big_foot_ginja_geometry_model_15_vertex_arrays_2_components[20];
extern NJS_TEX big_foot_ginja_geometry_textures_15[24];
extern GJS_ARRAY big_foot_ginja_geometry_model_15_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_36[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_37[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_38[1];
extern Uint8 big_foot_ginja_geometry_meshes_15_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_15_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_15_3_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_15[3];
extern GJS_MODEL big_foot_ginja_geometry_model_15;
extern GJS_OBJECT big_foot_ginja_geometry_object_15;
extern NJS_POINT3 big_foot_ginja_geometry_points_16[31];
extern Uint32 big_foot_ginja_geometry_model_16_vertex_arrays_2_components[31];
extern NJS_TEX big_foot_ginja_geometry_textures_16[56];
extern GJS_ARRAY big_foot_ginja_geometry_model_16_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_39[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_40[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_41[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_42[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_43[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_44[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_45[1];
extern Uint8 big_foot_ginja_geometry_meshes_16_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_16_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_16_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_16_4_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_16_5_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_16_6_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_16_7_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_16[7];
extern GJS_MODEL big_foot_ginja_geometry_model_16;
extern GJS_OBJECT big_foot_ginja_geometry_object_16;
extern NJS_POINT3 big_foot_ginja_geometry_points_17[45];
extern Uint32 big_foot_ginja_geometry_model_17_vertex_arrays_2_components[45];
extern NJS_TEX big_foot_ginja_geometry_textures_17[64];
extern GJS_ARRAY big_foot_ginja_geometry_model_17_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_46[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_47[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_48[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_49[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_50[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_51[1];
extern Uint8 big_foot_ginja_geometry_meshes_17_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_17_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_17_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_17_4_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_17_5_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_17_6_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_17[6];
extern GJS_MODEL big_foot_ginja_geometry_model_17;
extern GJS_OBJECT big_foot_ginja_geometry_object_17;
extern NJS_POINT3 big_foot_ginja_geometry_points_18[99];
extern Uint32 big_foot_ginja_geometry_model_18_vertex_arrays_2_components[99];
extern NJS_TEX big_foot_ginja_geometry_textures_18[154];
extern GJS_ARRAY big_foot_ginja_geometry_model_18_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_52[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_53[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_54[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_55[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_56[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_57[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_58[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_59[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_60[1];
extern Uint8 big_foot_ginja_geometry_meshes_18_1_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_18_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_18_3_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_18_4_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_18_5_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_18_6_display_list[192];
extern Uint8 big_foot_ginja_geometry_meshes_18_7_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_18_8_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_18_9_display_list[96];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_18[9];
extern GJS_MODEL big_foot_ginja_geometry_model_18;
extern GJS_OBJECT big_foot_ginja_geometry_object_18;
extern NJS_POINT3 big_foot_ginja_geometry_points_19[111];
extern Uint32 big_foot_ginja_geometry_model_19_vertex_arrays_2_components[111];
extern NJS_TEX big_foot_ginja_geometry_textures_19[143];
extern GJS_ARRAY big_foot_ginja_geometry_model_19_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_61[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_62[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_63[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_64[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_65[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_66[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_67[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_68[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_69[1];
extern Uint8 big_foot_ginja_geometry_meshes_19_1_display_list[160];
extern Uint8 big_foot_ginja_geometry_meshes_19_2_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_19_3_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_19_4_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_19_5_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_19_6_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_19_7_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_19_8_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_19_9_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_19_10_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_19[10];
extern GJS_MODEL big_foot_ginja_geometry_model_19;
extern GJS_OBJECT big_foot_ginja_geometry_object_19;
extern NJS_POINT3 big_foot_ginja_geometry_points_20[25];
extern Uint32 big_foot_ginja_geometry_model_20_vertex_arrays_2_components[25];
extern NJS_TEX big_foot_ginja_geometry_textures_20[42];
extern GJS_ARRAY big_foot_ginja_geometry_model_20_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_70[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_71[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_72[1];
extern Uint8 big_foot_ginja_geometry_meshes_20_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_20_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_20_3_display_list[128];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_20[3];
extern GJS_MODEL big_foot_ginja_geometry_model_20;
extern GJS_OBJECT big_foot_ginja_geometry_object_20;
extern NJS_POINT3 big_foot_ginja_geometry_points_21[34];
extern Uint32 big_foot_ginja_geometry_model_21_vertex_arrays_2_components[34];
extern NJS_TEX big_foot_ginja_geometry_textures_21[58];
extern GJS_ARRAY big_foot_ginja_geometry_model_21_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_73[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_74[1];
extern Uint8 big_foot_ginja_geometry_meshes_21_1_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_21_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_21_3_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_21[3];
extern GJS_MODEL big_foot_ginja_geometry_model_21;
extern GJS_OBJECT big_foot_ginja_geometry_object_21;
extern NJS_POINT3 big_foot_ginja_geometry_points_22[6];
extern Uint32 big_foot_ginja_geometry_model_22_vertex_arrays_2_components[6];
extern NJS_TEX big_foot_ginja_geometry_textures_22[8];
extern GJS_ARRAY big_foot_ginja_geometry_model_22_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_75[10];
extern Uint8 big_foot_ginja_geometry_meshes_22_1_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_22[1];
extern GJS_MODEL big_foot_ginja_geometry_model_22;
extern GJS_OBJECT big_foot_ginja_geometry_object_22;
extern NJS_POINT3 big_foot_ginja_geometry_points_23[308];
extern Uint32 big_foot_ginja_geometry_model_23_vertex_arrays_2_components[308];
extern NJS_TEX big_foot_ginja_geometry_textures_23[402];
extern GJS_ARRAY big_foot_ginja_geometry_model_23_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_76[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_77[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_78[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_79[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_80[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_81[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_82[2];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_83[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_84[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_85[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_86[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_87[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_88[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_89[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_90[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_91[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_92[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_93[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_94[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_95[1];
extern Uint8 big_foot_ginja_geometry_meshes_23_1_display_list[672];
extern Uint8 big_foot_ginja_geometry_meshes_23_2_display_list[384];
extern Uint8 big_foot_ginja_geometry_meshes_23_3_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_23_4_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_23_5_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_23_6_display_list[320];
extern Uint8 big_foot_ginja_geometry_meshes_23_7_display_list[320];
extern Uint8 big_foot_ginja_geometry_meshes_23_8_display_list[224];
extern Uint8 big_foot_ginja_geometry_meshes_23_9_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_23_10_display_list[160];
extern Uint8 big_foot_ginja_geometry_meshes_23_11_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_23_12_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_23_13_display_list[160];
extern Uint8 big_foot_ginja_geometry_meshes_23_14_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_23_15_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_23_16_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_23_17_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_23_18_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_23_19_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_23_20_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_23[20];
extern GJS_MODEL big_foot_ginja_geometry_model_23;
extern GJS_OBJECT big_foot_ginja_geometry_object_23;
extern NJS_POINT3 big_foot_ginja_geometry_points_24[28];
extern Uint32 big_foot_ginja_geometry_model_24_vertex_arrays_2_components[28];
extern NJS_TEX big_foot_ginja_geometry_textures_24[28];
extern GJS_ARRAY big_foot_ginja_geometry_model_24_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_96[10];
extern Uint8 big_foot_ginja_geometry_meshes_24_1_display_list[96];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_24[1];
extern GJS_MODEL big_foot_ginja_geometry_model_24;
extern GJS_OBJECT big_foot_ginja_geometry_object_24;
extern NJS_POINT3 big_foot_ginja_geometry_points_25[311];
extern Uint32 big_foot_ginja_geometry_model_25_vertex_arrays_2_components[311];
extern NJS_TEX big_foot_ginja_geometry_textures_25[360];
extern GJS_ARRAY big_foot_ginja_geometry_model_25_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_97[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_98[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_99[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_100[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_101[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_102[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_103[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_104[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_105[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_106[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_107[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_108[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_109[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_110[2];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_111[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_112[1];
extern Uint8 big_foot_ginja_geometry_meshes_25_1_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_25_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_25_3_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_25_4_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_25_5_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_25_6_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_25_7_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_25_8_display_list[544];
extern Uint8 big_foot_ginja_geometry_meshes_25_9_display_list[320];
extern Uint8 big_foot_ginja_geometry_meshes_25_10_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_25_11_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_25_12_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_25_13_display_list[128];
extern Uint8 big_foot_ginja_geometry_meshes_25_14_display_list[800];
extern Uint8 big_foot_ginja_geometry_meshes_25_15_display_list[96];
extern Uint8 big_foot_ginja_geometry_meshes_25_16_display_list[160];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_25[16];
extern GJS_MODEL big_foot_ginja_geometry_model_25;
extern GJS_OBJECT big_foot_ginja_geometry_object_25;
extern NJS_POINT3 big_foot_ginja_geometry_points_26[8];
extern Uint32 big_foot_ginja_geometry_model_26_vertex_arrays_2_components[8];
extern NJS_TEX big_foot_ginja_geometry_textures_26[8];
extern GJS_ARRAY big_foot_ginja_geometry_model_26_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_113[10];
extern Uint8 big_foot_ginja_geometry_meshes_26_1_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_26[1];
extern GJS_MODEL big_foot_ginja_geometry_model_26;
extern GJS_OBJECT big_foot_ginja_geometry_object_26;
extern NJS_POINT3 big_foot_ginja_geometry_points_27[16];
extern Uint32 big_foot_ginja_geometry_model_27_vertex_arrays_2_components[16];
extern NJS_TEX big_foot_ginja_geometry_textures_27[32];
extern GJS_ARRAY big_foot_ginja_geometry_model_27_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_114[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_115[1];
extern Uint8 big_foot_ginja_geometry_meshes_27_1_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_27_2_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_27_3_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_27[3];
extern GJS_MODEL big_foot_ginja_geometry_model_27;
extern GJS_OBJECT big_foot_ginja_geometry_object_27;
extern NJS_POINT3 big_foot_ginja_geometry_points_28[16];
extern Uint32 big_foot_ginja_geometry_model_28_vertex_arrays_2_components[16];
extern NJS_TEX big_foot_ginja_geometry_textures_28[28];
extern GJS_ARRAY big_foot_ginja_geometry_model_28_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_116[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_117[1];
extern Uint8 big_foot_ginja_geometry_meshes_28_1_display_list[64];
extern Uint8 big_foot_ginja_geometry_meshes_28_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_28_3_display_list[64];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_28[3];
extern GJS_MODEL big_foot_ginja_geometry_model_28;
extern GJS_OBJECT big_foot_ginja_geometry_object_28;
extern NJS_POINT3 big_foot_ginja_geometry_points_29[12];
extern Uint32 big_foot_ginja_geometry_object_29_model_vertex_arrays_2_components[12];
extern NJS_TEX big_foot_ginja_geometry_textures_29[16];
extern GJS_ARRAY big_foot_ginja_geometry_object_29_model_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_118[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_119[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_120[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_121[1];
extern Uint8 big_foot_ginja_geometry_meshes_29_1_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_29_2_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_29_3_display_list[32];
extern Uint8 big_foot_ginja_geometry_meshes_29_4_display_list[32];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_29[4];
extern GJS_MODEL big_foot_ginja_geometry_object_29_model;
extern GJS_OBJECT big_foot_ginja_geometry_object_29;
extern NJS_POINT3 big_foot_ginja_geometry_points_30[114];
extern Uint32 big_foot_ginja_geometry_object_30_model_vertex_arrays_2_components[114];
extern NJS_TEX big_foot_ginja_geometry_textures_30[286];
extern GJS_ARRAY big_foot_ginja_geometry_object_30_model_vertex_arrays[4];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_122[10];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_123[1];
extern GJS_MATERIAL big_foot_ginja_geometry_materials_124[2];
extern Uint8 big_foot_ginja_geometry_meshes_30_1_display_list[224];
extern Uint8 big_foot_ginja_geometry_meshes_30_2_display_list[640];
extern Uint8 big_foot_ginja_geometry_meshes_30_3_display_list[288];
extern GJS_MESHSET big_foot_ginja_geometry_meshes_30[3];
extern GJS_MODEL big_foot_ginja_geometry_object_30_model;
extern GJS_OBJECT big_foot_ginja_geometry_object_30;
extern NJS_MATERIAL big_foot_ginja_geometry_object_1_model_materials[1];
extern Sint16 big_foot_ginja_geometry_object_1_model_meshes_1_indices[118];
extern NJS_MESHSET_GC24 big_foot_ginja_geometry_object_1_model_meshes[1];
extern NJS_POINT3 big_foot_ginja_geometry_points_31[48];
extern NJS_MODEL big_foot_ginja_geometry_object_1_model;
extern NJS_OBJECT big_foot_ginja_geometry_objects_1;
extern NJS_MATERIAL big_foot_ginja_geometry_object_2_model_materials[1];
extern Sint16 big_foot_ginja_geometry_object_2_model_meshes_1_indices[54];
extern NJS_MESHSET_GC24 big_foot_ginja_geometry_object_2_model_meshes[1];
extern NJS_POINT3 big_foot_ginja_geometry_points_32[36];
extern NJS_MODEL big_foot_ginja_geometry_object_2_model;
extern NJS_OBJECT big_foot_ginja_geometry_objects_2;
extern GJS_OBJECT big_foot_ginja_geometry_object_31;
extern GJS_OBJECT big_foot_ginja_geometry_object_32;
extern GJS_OBJECT big_foot_ginja_geometry_object_33;
extern GJS_OBJECT big_foot_ginja_geometry_object_34;
extern GJS_OBJECT big_foot_ginja_geometry_object_35;
extern GJS_OBJECT big_foot_ginja_geometry_object_36;
extern GJS_OBJECT big_foot_ginja_geometry_object_37;
extern GJS_OBJECT big_foot_ginja_geometry_object_38;
extern GJS_OBJECT big_foot_ginja_geometry_object_39;
extern GJS_OBJECT big_foot_ginja_geometry_object_40;
extern GJS_OBJECT big_foot_ginja_geometry_object_41;
extern GJS_OBJECT big_foot_ginja_geometry_object_42;
extern GJS_OBJECT big_foot_ginja_geometry_object_43;
extern GJS_OBJECT big_foot_ginja_geometry_object_44;
extern GJS_OBJECT big_foot_ginja_geometry_object_45;
extern GJS_OBJECT big_foot_ginja_geometry_object_46;
extern GJS_OBJECT big_foot_ginja_geometry_object_47;
extern GJS_OBJECT big_foot_ginja_geometry_object_48;
extern GJS_OBJECT big_foot_ginja_geometry_object_49;
extern GJS_OBJECT big_foot_ginja_geometry_object_50;
extern GJS_OBJECT big_foot_ginja_geometry_object_51;
extern GJS_OBJECT big_foot_ginja_geometry_object_52;
extern GJS_OBJECT big_foot_ginja_geometry_object_53;
extern GJS_OBJECT big_foot_ginja_geometry_object_54;
extern GJS_OBJECT big_foot_ginja_geometry_object_55;
extern GJS_OBJECT big_foot_ginja_geometry_object_56;
extern GJS_OBJECT big_foot_ginja_geometry_object_57;
extern GJS_OBJECT big_foot_ginja_geometry_object_58;
extern GJS_OBJECT big_foot_ginja_geometry_object_59;
extern GJS_OBJECT big_foot_ginja_geometry_object_60;
extern GJS_OBJECT big_foot_ginja_geometry_object_61;
extern GJS_OBJECT big_foot_ginja_geometry_object_62;
extern GJS_OBJECT big_foot_ginja_geometry_object_63;
extern GJS_OBJECT big_foot_ginja_geometry_object_64;
extern GJS_OBJECT big_foot_ginja_geometry_object_65;

char Scity1281TextureName[11] __attribute__((aligned(4))) = "scity128_1";

char Scity12811TextureName[12] __attribute__((aligned(4))) = "scity128_11";

char Scity12817TextureName[12] __attribute__((aligned(4))) = "scity128_17";

char Scity12818TextureName[12] __attribute__((aligned(4))) = "scity128_18";

char Scity12822TextureName[12] __attribute__((aligned(4))) = "scity128_22";

char Scity1283TextureName[11] __attribute__((aligned(4))) = "scity128_3";

char Scity12843TextureName[12] __attribute__((aligned(4))) = "scity128_43";

char Scity2561TextureName[11] __attribute__((aligned(4))) = "scity256_1";

char Scity321TextureName[10] __attribute__((aligned(4))) = "scity32_1";

char Scity3210TextureName[11] __attribute__((aligned(4))) = "scity32_10";

char Scity3211TextureName[11] __attribute__((aligned(4))) = "scity32_11";

char Scity3212TextureName[11] __attribute__((aligned(4))) = "scity32_12";

char Scity3213TextureName[11] __attribute__((aligned(4))) = "scity32_13";

char Scity3215TextureName[11] __attribute__((aligned(4))) = "scity32_15";

char Scity322TextureName[10] __attribute__((aligned(4))) = "scity32_2";

char Scity323TextureName[10] __attribute__((aligned(4))) = "scity32_3";

char Scity326TextureName[10] __attribute__((aligned(4))) = "scity32_6";

char Scity641TextureName[10] __attribute__((aligned(4))) = "scity64_1";

char Scity6418TextureName[11] __attribute__((aligned(4))) = "scity64_18";

char Scity6419TextureName[11] __attribute__((aligned(4))) = "scity64_19";

char Scity6420TextureName[11] __attribute__((aligned(4))) = "scity64_20";

char Scity6421TextureName[11] __attribute__((aligned(4))) = "scity64_21";

char Scity6422TextureName[11] __attribute__((aligned(4))) = "scity64_22";

char Scity6424TextureName[11] __attribute__((aligned(4))) = "scity64_24";

char Scity6425TextureName[11] __attribute__((aligned(4))) = "scity64_25";

char Scity6430TextureName[11] __attribute__((aligned(4))) = "scity64_30";

char Scity6432TextureName[11] __attribute__((aligned(4))) = "scity64_32";

char Scity6434TextureName[11] __attribute__((aligned(4))) = "scity64_34";

char Scity6435TextureName[11] __attribute__((aligned(4))) = "scity64_35";

char Scity644TextureName[10] __attribute__((aligned(4))) = "scity64_4";

char Scity6447TextureName[11] __attribute__((aligned(4))) = "scity64_47";

char Scity645TextureName[10] __attribute__((aligned(4))) = "scity64_5";

char Scity6450TextureName[11] __attribute__((aligned(4))) = "scity64_50";

char Shcity12821TextureName[13] __attribute__((aligned(4))) = "shcity128_21";

char Shcity12829TextureName[13] __attribute__((aligned(4))) = "shcity128_29";

char Shcity6411TextureName[12] __attribute__((aligned(4))) = "shcity64_11";

char Shcity6412TextureName[12] __attribute__((aligned(4))) = "shcity64_12";

char ShcitynbgTextureName[10] __attribute__((aligned(4))) = "shcitynbg";

char St1Nbg2TextureName[9] __attribute__((aligned(4))) = "st1_nbg2";

char Tcity1281TextureName[11] __attribute__((aligned(4))) = "tcity128_1";

char Tcity12810TextureName[12] __attribute__((aligned(4))) = "tcity128_10";

char Tcity12811TextureName[12] __attribute__((aligned(4))) = "tcity128_11";

char Tcity12812TextureName[12] __attribute__((aligned(4))) = "tcity128_12";

char Tcity1282TextureName[11] __attribute__((aligned(4))) = "tcity128_2";

char Tcity1283TextureName[11] __attribute__((aligned(4))) = "tcity128_3";

char Tcity1284TextureName[11] __attribute__((aligned(4))) = "tcity128_4";

char Tcity1285TextureName[11] __attribute__((aligned(4))) = "tcity128_5";

char Tcity1286TextureName[11] __attribute__((aligned(4))) = "tcity128_6";

char Tcity1287TextureName[11] __attribute__((aligned(4))) = "tcity128_7";

char Tcity1288TextureName[11] __attribute__((aligned(4))) = "tcity128_8";

char Tcity1289TextureName[11] __attribute__((aligned(4))) = "tcity128_9";

char Tcity642TextureName[10] __attribute__((aligned(4))) = "tcity64_2";

char Shcitynbg2TextureName[11] __attribute__((aligned(4))) = "shcitynbg2";

NJS_TEXNAME big_foot_ginja_geometry_texture_list_names[53] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_texture_list_names.inc"
    { big_foot_ginja_geometry_texture_list_names_fields_0(Scity1281TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_1(Scity12811TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_2(Scity12817TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_3(Scity12818TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_4(Scity12822TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_5(Scity1283TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_6(Scity12843TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_7(Scity2561TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_8(Scity321TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_9(Scity3210TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_10(Scity3211TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_11(Scity3212TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_12(Scity3213TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_13(Scity3215TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_14(Scity322TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_15(Scity323TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_16(Scity326TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_17(Scity641TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_18(Scity6418TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_19(Scity6419TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_20(Scity6420TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_21(Scity6421TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_22(Scity6422TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_23(Scity6424TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_24(Scity6425TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_25(Scity6430TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_26(Scity6432TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_27(Scity6434TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_28(Scity6435TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_29(Scity644TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_30(Scity6447TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_31(Scity645TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_32(Scity6450TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_33(Shcity12821TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_34(Shcity12829TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_35(Shcity6411TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_36(Shcity6412TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_37(ShcitynbgTextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_38(St1Nbg2TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_39(Tcity1281TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_40(Tcity12810TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_41(Tcity12811TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_42(Tcity12812TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_43(Tcity1282TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_44(Tcity1283TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_45(Tcity1284TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_46(Tcity1285TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_47(Tcity1286TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_48(Tcity1287TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_49(Tcity1288TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_50(Tcity1289TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_51(Tcity642TextureName) },
    { big_foot_ginja_geometry_texture_list_names_fields_52(Shcitynbg2TextureName) },
};

NJS_TEXLIST big_foot_ginja_geometry_texture_list = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_texture_list.inc"
    big_foot_ginja_geometry_texture_list_fields_0(big_foot_ginja_geometry_texture_list_names)
};

NJS_POINT3 big_foot_ginja_geometry_points_1[8] = {
ASSET_big_foot_ginja_geometry_points_1
};

Uint32 big_foot_ginja_geometry_model_1_vertex_arrays_2_components[8] = {
ASSET_big_foot_ginja_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_1[8] = {
ASSET_big_foot_ginja_geometry_textures_1
};

GJS_ARRAY big_foot_ginja_geometry_model_1_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_1_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_1_vertex_arrays_fields_0(big_foot_ginja_geometry_points_1) },
    { big_foot_ginja_geometry_model_1_vertex_arrays_fields_1(big_foot_ginja_geometry_model_1_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_1_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_1) },
    { big_foot_ginja_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_meshes_1_1_materials[10] = {
ASSET_big_foot_ginja_geometry_meshes_1_1_materials
};

Uint8 big_foot_ginja_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_1_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_1[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_1.inc"
    { big_foot_ginja_geometry_meshes_1_fields_0(big_foot_ginja_geometry_meshes_1_1_materials, big_foot_ginja_geometry_meshes_1_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_1 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_1.inc"
    big_foot_ginja_geometry_model_1_fields_0(big_foot_ginja_geometry_model_1_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_1, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_ginja_objects_1 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_ginja_objects_1.inc"
    big_foot_ginja_geometry_ginja_objects_1_fields_0(&big_foot_ginja_geometry_model_1, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_2[48] = {
ASSET_big_foot_ginja_geometry_points_2
};

Uint32 big_foot_ginja_geometry_model_2_vertex_arrays_2_components[48] = {
ASSET_big_foot_ginja_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_2[74] = {
ASSET_big_foot_ginja_geometry_textures_2
};

GJS_ARRAY big_foot_ginja_geometry_model_2_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_2_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_2_vertex_arrays_fields_0(big_foot_ginja_geometry_points_2) },
    { big_foot_ginja_geometry_model_2_vertex_arrays_fields_1(big_foot_ginja_geometry_model_2_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_2_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_2) },
    { big_foot_ginja_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_meshes_2_1_materials[10] = {
ASSET_big_foot_ginja_geometry_meshes_2_1_materials
};

GJS_MATERIAL big_foot_ginja_geometry_materials_3[1] = {
ASSET_big_foot_ginja_geometry_materials_3
};

GJS_MATERIAL big_foot_ginja_geometry_materials_4[1] = {
ASSET_big_foot_ginja_geometry_materials_4
};

GJS_MATERIAL big_foot_ginja_geometry_materials_5[1] = {
ASSET_big_foot_ginja_geometry_materials_5
};

GJS_MATERIAL big_foot_ginja_geometry_materials_6[1] = {
ASSET_big_foot_ginja_geometry_materials_6
};

GJS_MATERIAL big_foot_ginja_geometry_materials_7[1] = {
ASSET_big_foot_ginja_geometry_materials_7
};

Uint8 big_foot_ginja_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_2_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_2_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_2_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_2_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_2_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_2_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_2_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_2_6_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_2[6] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_2.inc"
    { big_foot_ginja_geometry_meshes_2_fields_0(big_foot_ginja_geometry_meshes_2_1_materials, big_foot_ginja_geometry_meshes_2_1_display_list) },
    { big_foot_ginja_geometry_meshes_2_fields_1(big_foot_ginja_geometry_materials_3, big_foot_ginja_geometry_meshes_2_2_display_list) },
    { big_foot_ginja_geometry_meshes_2_fields_2(big_foot_ginja_geometry_materials_4, big_foot_ginja_geometry_meshes_2_3_display_list) },
    { big_foot_ginja_geometry_meshes_2_fields_3(big_foot_ginja_geometry_materials_5, big_foot_ginja_geometry_meshes_2_4_display_list) },
    { big_foot_ginja_geometry_meshes_2_fields_4(big_foot_ginja_geometry_materials_6, big_foot_ginja_geometry_meshes_2_5_display_list) },
    { big_foot_ginja_geometry_meshes_2_fields_5(big_foot_ginja_geometry_materials_7, big_foot_ginja_geometry_meshes_2_6_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_2 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_2.inc"
    big_foot_ginja_geometry_model_2_fields_0(big_foot_ginja_geometry_model_2_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_2, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_ginja_objects_2 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_ginja_objects_2.inc"
    big_foot_ginja_geometry_ginja_objects_2_fields_0(&big_foot_ginja_geometry_model_2, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_3[12] = {
ASSET_big_foot_ginja_geometry_points_3
};

Uint32 big_foot_ginja_geometry_model_3_vertex_arrays_2_components[12] = {
ASSET_big_foot_ginja_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_3[16] = {
ASSET_big_foot_ginja_geometry_textures_3
};

GJS_ARRAY big_foot_ginja_geometry_model_3_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_3_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_3_vertex_arrays_fields_0(big_foot_ginja_geometry_points_3) },
    { big_foot_ginja_geometry_model_3_vertex_arrays_fields_1(big_foot_ginja_geometry_model_3_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_3_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_3) },
    { big_foot_ginja_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_8[10] = {
ASSET_big_foot_ginja_geometry_materials_8
};

GJS_MATERIAL big_foot_ginja_geometry_materials_9[1] = {
ASSET_big_foot_ginja_geometry_materials_9
};

GJS_MATERIAL big_foot_ginja_geometry_materials_10[1] = {
ASSET_big_foot_ginja_geometry_materials_10
};

GJS_MATERIAL big_foot_ginja_geometry_materials_11[1] = {
ASSET_big_foot_ginja_geometry_materials_11
};

Uint8 big_foot_ginja_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_3_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_3_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_3_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_3_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_3_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_3_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_3_4_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_3[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_3.inc"
    { big_foot_ginja_geometry_meshes_3_fields_0(big_foot_ginja_geometry_materials_8, big_foot_ginja_geometry_meshes_3_1_display_list) },
    { big_foot_ginja_geometry_meshes_3_fields_1(big_foot_ginja_geometry_materials_9, big_foot_ginja_geometry_meshes_3_2_display_list) },
    { big_foot_ginja_geometry_meshes_3_fields_2(big_foot_ginja_geometry_materials_10, big_foot_ginja_geometry_meshes_3_3_display_list) },
    { big_foot_ginja_geometry_meshes_3_fields_3(big_foot_ginja_geometry_materials_11, big_foot_ginja_geometry_meshes_3_4_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_3 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_3.inc"
    big_foot_ginja_geometry_model_3_fields_0(big_foot_ginja_geometry_model_3_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_3, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_3 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_3.inc"
    big_foot_ginja_geometry_object_3_fields_0(&big_foot_ginja_geometry_model_3, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_4[16] = {
ASSET_big_foot_ginja_geometry_points_4
};

Uint32 big_foot_ginja_geometry_model_4_vertex_arrays_2_components[16] = {
ASSET_big_foot_ginja_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_4[16] = {
ASSET_big_foot_ginja_geometry_textures_4
};

GJS_ARRAY big_foot_ginja_geometry_model_4_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_4_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_4_vertex_arrays_fields_0(big_foot_ginja_geometry_points_4) },
    { big_foot_ginja_geometry_model_4_vertex_arrays_fields_1(big_foot_ginja_geometry_model_4_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_4_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_4) },
    { big_foot_ginja_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_12[10] = {
ASSET_big_foot_ginja_geometry_materials_12
};

Uint8 big_foot_ginja_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_4_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_4[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_4.inc"
    { big_foot_ginja_geometry_meshes_4_fields_0(big_foot_ginja_geometry_materials_12, big_foot_ginja_geometry_meshes_4_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_4 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_4.inc"
    big_foot_ginja_geometry_model_4_fields_0(big_foot_ginja_geometry_model_4_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_4, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_4 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_4.inc"
    big_foot_ginja_geometry_object_4_fields_0(&big_foot_ginja_geometry_model_4, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_5[4] = {
ASSET_big_foot_ginja_geometry_points_5
};

Uint32 big_foot_ginja_geometry_model_5_vertex_arrays_2_components[4] = {
ASSET_big_foot_ginja_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_5[4] = {
ASSET_big_foot_ginja_geometry_textures_5
};

GJS_ARRAY big_foot_ginja_geometry_model_5_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_5_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_5_vertex_arrays_fields_0(big_foot_ginja_geometry_points_5) },
    { big_foot_ginja_geometry_model_5_vertex_arrays_fields_1(big_foot_ginja_geometry_model_5_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_5_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_5) },
    { big_foot_ginja_geometry_model_5_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_13[10] = {
ASSET_big_foot_ginja_geometry_materials_13
};

Uint8 big_foot_ginja_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_5_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_5[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_5.inc"
    { big_foot_ginja_geometry_meshes_5_fields_0(big_foot_ginja_geometry_materials_13, big_foot_ginja_geometry_meshes_5_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_5 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_5.inc"
    big_foot_ginja_geometry_model_5_fields_0(big_foot_ginja_geometry_model_5_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_5, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_5 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_5.inc"
    big_foot_ginja_geometry_object_5_fields_0(&big_foot_ginja_geometry_model_5, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_6[31] = {
ASSET_big_foot_ginja_geometry_points_6
};

Uint32 big_foot_ginja_geometry_model_6_vertex_arrays_2_components[31] = {
ASSET_big_foot_ginja_geometry_model_6_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_6[44] = {
ASSET_big_foot_ginja_geometry_textures_6
};

GJS_ARRAY big_foot_ginja_geometry_model_6_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_6_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_6_vertex_arrays_fields_0(big_foot_ginja_geometry_points_6) },
    { big_foot_ginja_geometry_model_6_vertex_arrays_fields_1(big_foot_ginja_geometry_model_6_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_6_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_6) },
    { big_foot_ginja_geometry_model_6_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_14[7] = {
ASSET_big_foot_ginja_geometry_materials_14
};

GJS_MATERIAL big_foot_ginja_geometry_materials_15[6] = {
ASSET_big_foot_ginja_geometry_materials_15
};

GJS_MATERIAL big_foot_ginja_geometry_materials_16[1] = {
ASSET_big_foot_ginja_geometry_materials_16
};

GJS_MATERIAL big_foot_ginja_geometry_materials_17[1] = {
ASSET_big_foot_ginja_geometry_materials_17
};

GJS_MATERIAL big_foot_ginja_geometry_materials_18[1] = {
ASSET_big_foot_ginja_geometry_materials_18
};

GJS_MATERIAL big_foot_ginja_geometry_materials_19[1] = {
ASSET_big_foot_ginja_geometry_materials_19
};

Uint8 big_foot_ginja_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_6_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_6_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_6_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_6_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_6_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_6_display_list
};

Uint8 big_foot_ginja_geometry_meshes_6_7_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_6_7_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_6[7] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_6.inc"
    { big_foot_ginja_geometry_meshes_6_fields_0(big_foot_ginja_geometry_materials_14, big_foot_ginja_geometry_meshes_6_1_display_list) },
    { big_foot_ginja_geometry_meshes_6_fields_1(big_foot_ginja_geometry_materials_15, big_foot_ginja_geometry_meshes_6_2_display_list) },
    { big_foot_ginja_geometry_meshes_6_fields_2(big_foot_ginja_geometry_materials_16, big_foot_ginja_geometry_meshes_6_3_display_list) },
    { big_foot_ginja_geometry_meshes_6_fields_3(big_foot_ginja_geometry_materials_17, big_foot_ginja_geometry_meshes_6_4_display_list) },
    { big_foot_ginja_geometry_meshes_6_fields_4(NULL, big_foot_ginja_geometry_meshes_6_5_display_list) },
    { big_foot_ginja_geometry_meshes_6_fields_5(big_foot_ginja_geometry_materials_18, big_foot_ginja_geometry_meshes_6_6_display_list) },
    { big_foot_ginja_geometry_meshes_6_fields_6(big_foot_ginja_geometry_materials_19, big_foot_ginja_geometry_meshes_6_7_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_6 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_6.inc"
    big_foot_ginja_geometry_model_6_fields_0(big_foot_ginja_geometry_model_6_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_6, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_6 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_6.inc"
    big_foot_ginja_geometry_object_6_fields_0(&big_foot_ginja_geometry_model_6, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_7[27] = {
ASSET_big_foot_ginja_geometry_points_7
};

Uint32 big_foot_ginja_geometry_model_7_vertex_arrays_2_components[27] = {
ASSET_big_foot_ginja_geometry_model_7_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_7[56] = {
ASSET_big_foot_ginja_geometry_textures_7
};

GJS_ARRAY big_foot_ginja_geometry_model_7_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_7_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_7_vertex_arrays_fields_0(big_foot_ginja_geometry_points_7) },
    { big_foot_ginja_geometry_model_7_vertex_arrays_fields_1(big_foot_ginja_geometry_model_7_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_7_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_7) },
    { big_foot_ginja_geometry_model_7_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_20[10] = {
ASSET_big_foot_ginja_geometry_materials_20
};

GJS_MATERIAL big_foot_ginja_geometry_materials_21[1] = {
ASSET_big_foot_ginja_geometry_materials_21
};

GJS_MATERIAL big_foot_ginja_geometry_materials_22[1] = {
ASSET_big_foot_ginja_geometry_materials_22
};

GJS_MATERIAL big_foot_ginja_geometry_materials_23[1] = {
ASSET_big_foot_ginja_geometry_materials_23
};

GJS_MATERIAL big_foot_ginja_geometry_materials_24[1] = {
ASSET_big_foot_ginja_geometry_materials_24
};

Uint8 big_foot_ginja_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_7_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_7_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_7_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_7_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_7_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_7_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_7_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_7_5_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_7[5] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_7.inc"
    { big_foot_ginja_geometry_meshes_7_fields_0(big_foot_ginja_geometry_materials_20, big_foot_ginja_geometry_meshes_7_1_display_list) },
    { big_foot_ginja_geometry_meshes_7_fields_1(big_foot_ginja_geometry_materials_21, big_foot_ginja_geometry_meshes_7_2_display_list) },
    { big_foot_ginja_geometry_meshes_7_fields_2(big_foot_ginja_geometry_materials_22, big_foot_ginja_geometry_meshes_7_3_display_list) },
    { big_foot_ginja_geometry_meshes_7_fields_3(big_foot_ginja_geometry_materials_23, big_foot_ginja_geometry_meshes_7_4_display_list) },
    { big_foot_ginja_geometry_meshes_7_fields_4(big_foot_ginja_geometry_materials_24, big_foot_ginja_geometry_meshes_7_5_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_7 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_7.inc"
    big_foot_ginja_geometry_model_7_fields_0(big_foot_ginja_geometry_model_7_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_7, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_7 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_7.inc"
    big_foot_ginja_geometry_object_7_fields_0(&big_foot_ginja_geometry_model_7, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_8[14] = {
ASSET_big_foot_ginja_geometry_points_8
};

Uint32 big_foot_ginja_geometry_model_8_vertex_arrays_2_components[14] = {
ASSET_big_foot_ginja_geometry_model_8_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_8[22] = {
ASSET_big_foot_ginja_geometry_textures_8
};

GJS_ARRAY big_foot_ginja_geometry_model_8_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_8_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_8_vertex_arrays_fields_0(big_foot_ginja_geometry_points_8) },
    { big_foot_ginja_geometry_model_8_vertex_arrays_fields_1(big_foot_ginja_geometry_model_8_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_8_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_8) },
    { big_foot_ginja_geometry_model_8_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_25[10] = {
ASSET_big_foot_ginja_geometry_materials_25
};

GJS_MATERIAL big_foot_ginja_geometry_materials_26[1] = {
ASSET_big_foot_ginja_geometry_materials_26
};

GJS_MATERIAL big_foot_ginja_geometry_materials_27[1] = {
ASSET_big_foot_ginja_geometry_materials_27
};

Uint8 big_foot_ginja_geometry_meshes_8_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_8_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_8_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_8_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_8_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_8_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_8[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_8.inc"
    { big_foot_ginja_geometry_meshes_8_fields_0(big_foot_ginja_geometry_materials_25, big_foot_ginja_geometry_meshes_8_1_display_list) },
    { big_foot_ginja_geometry_meshes_8_fields_1(big_foot_ginja_geometry_materials_26, big_foot_ginja_geometry_meshes_8_2_display_list) },
    { big_foot_ginja_geometry_meshes_8_fields_2(big_foot_ginja_geometry_materials_27, big_foot_ginja_geometry_meshes_8_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_8 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_8.inc"
    big_foot_ginja_geometry_model_8_fields_0(big_foot_ginja_geometry_model_8_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_8, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_8 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_8.inc"
    big_foot_ginja_geometry_object_8_fields_0(&big_foot_ginja_geometry_model_8, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_9[14] = {
ASSET_big_foot_ginja_geometry_points_9
};

Uint32 big_foot_ginja_geometry_model_9_vertex_arrays_2_components[14] = {
ASSET_big_foot_ginja_geometry_model_9_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_9[22] = {
ASSET_big_foot_ginja_geometry_textures_9
};

GJS_ARRAY big_foot_ginja_geometry_model_9_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_9_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_9_vertex_arrays_fields_0(big_foot_ginja_geometry_points_9) },
    { big_foot_ginja_geometry_model_9_vertex_arrays_fields_1(big_foot_ginja_geometry_model_9_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_9_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_9) },
    { big_foot_ginja_geometry_model_9_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_28[10] = {
ASSET_big_foot_ginja_geometry_materials_28
};

GJS_MATERIAL big_foot_ginja_geometry_materials_29[1] = {
ASSET_big_foot_ginja_geometry_materials_29
};

GJS_MATERIAL big_foot_ginja_geometry_materials_30[1] = {
ASSET_big_foot_ginja_geometry_materials_30
};

Uint8 big_foot_ginja_geometry_meshes_9_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_9_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_9_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_9_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_9_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_9_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_9[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_9.inc"
    { big_foot_ginja_geometry_meshes_9_fields_0(big_foot_ginja_geometry_materials_28, big_foot_ginja_geometry_meshes_9_1_display_list) },
    { big_foot_ginja_geometry_meshes_9_fields_1(big_foot_ginja_geometry_materials_29, big_foot_ginja_geometry_meshes_9_2_display_list) },
    { big_foot_ginja_geometry_meshes_9_fields_2(big_foot_ginja_geometry_materials_30, big_foot_ginja_geometry_meshes_9_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_9 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_9.inc"
    big_foot_ginja_geometry_model_9_fields_0(big_foot_ginja_geometry_model_9_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_9, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_9 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_9.inc"
    big_foot_ginja_geometry_object_9_fields_0(&big_foot_ginja_geometry_model_9, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_10[32] = {
ASSET_big_foot_ginja_geometry_points_10
};

Uint32 big_foot_ginja_geometry_object_10_model_vertex_arrays_2_components[32] = {
ASSET_big_foot_ginja_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_10[34] = {
ASSET_big_foot_ginja_geometry_textures_10
};

GJS_ARRAY big_foot_ginja_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_10_model_vertex_arrays.inc"
    { big_foot_ginja_geometry_object_10_model_vertex_arrays_fields_0(big_foot_ginja_geometry_points_10) },
    { big_foot_ginja_geometry_object_10_model_vertex_arrays_fields_1(big_foot_ginja_geometry_object_10_model_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_object_10_model_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_10) },
    { big_foot_ginja_geometry_object_10_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_31[10] = {
ASSET_big_foot_ginja_geometry_materials_31
};

Uint8 big_foot_ginja_geometry_meshes_10_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_10_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_10[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_10.inc"
    { big_foot_ginja_geometry_meshes_10_fields_0(big_foot_ginja_geometry_materials_31, big_foot_ginja_geometry_meshes_10_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_object_10_model = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_10_model.inc"
    big_foot_ginja_geometry_object_10_model_fields_0(big_foot_ginja_geometry_object_10_model_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_10, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_10 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_10.inc"
    big_foot_ginja_geometry_object_10_fields_0(&big_foot_ginja_geometry_object_10_model, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_11[4] = {
ASSET_big_foot_ginja_geometry_points_11
};

Uint32 big_foot_ginja_geometry_object_11_model_vertex_arrays_2_components[4] = {
ASSET_big_foot_ginja_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_11[4] = {
ASSET_big_foot_ginja_geometry_textures_11
};

GJS_ARRAY big_foot_ginja_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_11_model_vertex_arrays.inc"
    { big_foot_ginja_geometry_object_11_model_vertex_arrays_fields_0(big_foot_ginja_geometry_points_11) },
    { big_foot_ginja_geometry_object_11_model_vertex_arrays_fields_1(big_foot_ginja_geometry_object_11_model_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_object_11_model_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_11) },
    { big_foot_ginja_geometry_object_11_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_32[10] = {
ASSET_big_foot_ginja_geometry_materials_32
};

Uint8 big_foot_ginja_geometry_meshes_11_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_11_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_11[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_11.inc"
    { big_foot_ginja_geometry_meshes_11_fields_0(big_foot_ginja_geometry_materials_32, big_foot_ginja_geometry_meshes_11_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_object_11_model = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_11_model.inc"
    big_foot_ginja_geometry_object_11_model_fields_0(big_foot_ginja_geometry_object_11_model_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_11, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_11 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_11.inc"
    big_foot_ginja_geometry_object_11_fields_0(&big_foot_ginja_geometry_object_11_model, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_12[4] = {
ASSET_big_foot_ginja_geometry_points_12
};

Uint32 big_foot_ginja_geometry_model_12_vertex_arrays_2_components[4] = {
ASSET_big_foot_ginja_geometry_model_12_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_12[4] = {
ASSET_big_foot_ginja_geometry_textures_12
};

GJS_ARRAY big_foot_ginja_geometry_model_12_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_12_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_12_vertex_arrays_fields_0(big_foot_ginja_geometry_points_12) },
    { big_foot_ginja_geometry_model_12_vertex_arrays_fields_1(big_foot_ginja_geometry_model_12_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_12_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_12) },
    { big_foot_ginja_geometry_model_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_33[10] = {
ASSET_big_foot_ginja_geometry_materials_33
};

Uint8 big_foot_ginja_geometry_meshes_12_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_12_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_12[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_12.inc"
    { big_foot_ginja_geometry_meshes_12_fields_0(big_foot_ginja_geometry_materials_33, big_foot_ginja_geometry_meshes_12_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_12 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_12.inc"
    big_foot_ginja_geometry_model_12_fields_0(big_foot_ginja_geometry_model_12_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_12, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_12 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_12.inc"
    big_foot_ginja_geometry_object_12_fields_0(&big_foot_ginja_geometry_model_12, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_13[7] = {
ASSET_big_foot_ginja_geometry_points_13
};

Uint32 big_foot_ginja_geometry_model_13_vertex_arrays_2_components[7] = {
ASSET_big_foot_ginja_geometry_model_13_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_13[11] = {
ASSET_big_foot_ginja_geometry_textures_13
};

GJS_ARRAY big_foot_ginja_geometry_model_13_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_13_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_13_vertex_arrays_fields_0(big_foot_ginja_geometry_points_13) },
    { big_foot_ginja_geometry_model_13_vertex_arrays_fields_1(big_foot_ginja_geometry_model_13_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_13_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_13) },
    { big_foot_ginja_geometry_model_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_34[10] = {
ASSET_big_foot_ginja_geometry_materials_34
};

Uint8 big_foot_ginja_geometry_meshes_13_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_13_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_13[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_13.inc"
    { big_foot_ginja_geometry_meshes_13_fields_0(big_foot_ginja_geometry_materials_34, big_foot_ginja_geometry_meshes_13_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_13 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_13.inc"
    big_foot_ginja_geometry_model_13_fields_0(big_foot_ginja_geometry_model_13_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_13, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_13 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_13.inc"
    big_foot_ginja_geometry_object_13_fields_0(&big_foot_ginja_geometry_model_13, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_14[18] = {
ASSET_big_foot_ginja_geometry_points_14
};

Uint32 big_foot_ginja_geometry_model_14_vertex_arrays_2_components[18] = {
ASSET_big_foot_ginja_geometry_model_14_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_14[24] = {
ASSET_big_foot_ginja_geometry_textures_14
};

GJS_ARRAY big_foot_ginja_geometry_model_14_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_14_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_14_vertex_arrays_fields_0(big_foot_ginja_geometry_points_14) },
    { big_foot_ginja_geometry_model_14_vertex_arrays_fields_1(big_foot_ginja_geometry_model_14_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_14_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_14) },
    { big_foot_ginja_geometry_model_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_35[10] = {
ASSET_big_foot_ginja_geometry_materials_35
};

Uint8 big_foot_ginja_geometry_meshes_14_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_14_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_14[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_14.inc"
    { big_foot_ginja_geometry_meshes_14_fields_0(big_foot_ginja_geometry_materials_35, big_foot_ginja_geometry_meshes_14_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_14 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_14.inc"
    big_foot_ginja_geometry_model_14_fields_0(big_foot_ginja_geometry_model_14_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_14, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_14 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_14.inc"
    big_foot_ginja_geometry_object_14_fields_0(&big_foot_ginja_geometry_model_14, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_15[20] = {
ASSET_big_foot_ginja_geometry_points_15
};

Uint32 big_foot_ginja_geometry_model_15_vertex_arrays_2_components[20] = {
ASSET_big_foot_ginja_geometry_model_15_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_15[24] = {
ASSET_big_foot_ginja_geometry_textures_15
};

GJS_ARRAY big_foot_ginja_geometry_model_15_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_15_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_15_vertex_arrays_fields_0(big_foot_ginja_geometry_points_15) },
    { big_foot_ginja_geometry_model_15_vertex_arrays_fields_1(big_foot_ginja_geometry_model_15_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_15_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_15) },
    { big_foot_ginja_geometry_model_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_36[10] = {
ASSET_big_foot_ginja_geometry_materials_36
};

GJS_MATERIAL big_foot_ginja_geometry_materials_37[1] = {
ASSET_big_foot_ginja_geometry_materials_37
};

GJS_MATERIAL big_foot_ginja_geometry_materials_38[1] = {
ASSET_big_foot_ginja_geometry_materials_38
};

Uint8 big_foot_ginja_geometry_meshes_15_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_15_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_15_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_15_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_15_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_15_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_15[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_15.inc"
    { big_foot_ginja_geometry_meshes_15_fields_0(big_foot_ginja_geometry_materials_36, big_foot_ginja_geometry_meshes_15_1_display_list) },
    { big_foot_ginja_geometry_meshes_15_fields_1(big_foot_ginja_geometry_materials_37, big_foot_ginja_geometry_meshes_15_2_display_list) },
    { big_foot_ginja_geometry_meshes_15_fields_2(big_foot_ginja_geometry_materials_38, big_foot_ginja_geometry_meshes_15_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_15 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_15.inc"
    big_foot_ginja_geometry_model_15_fields_0(big_foot_ginja_geometry_model_15_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_15, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_15 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_15.inc"
    big_foot_ginja_geometry_object_15_fields_0(&big_foot_ginja_geometry_model_15, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_16[31] = {
ASSET_big_foot_ginja_geometry_points_16
};

Uint32 big_foot_ginja_geometry_model_16_vertex_arrays_2_components[31] = {
ASSET_big_foot_ginja_geometry_model_16_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_16[56] = {
ASSET_big_foot_ginja_geometry_textures_16
};

GJS_ARRAY big_foot_ginja_geometry_model_16_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_16_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_16_vertex_arrays_fields_0(big_foot_ginja_geometry_points_16) },
    { big_foot_ginja_geometry_model_16_vertex_arrays_fields_1(big_foot_ginja_geometry_model_16_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_16_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_16) },
    { big_foot_ginja_geometry_model_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_39[10] = {
ASSET_big_foot_ginja_geometry_materials_39
};

GJS_MATERIAL big_foot_ginja_geometry_materials_40[1] = {
ASSET_big_foot_ginja_geometry_materials_40
};

GJS_MATERIAL big_foot_ginja_geometry_materials_41[1] = {
ASSET_big_foot_ginja_geometry_materials_41
};

GJS_MATERIAL big_foot_ginja_geometry_materials_42[1] = {
ASSET_big_foot_ginja_geometry_materials_42
};

GJS_MATERIAL big_foot_ginja_geometry_materials_43[1] = {
ASSET_big_foot_ginja_geometry_materials_43
};

GJS_MATERIAL big_foot_ginja_geometry_materials_44[1] = {
ASSET_big_foot_ginja_geometry_materials_44
};

GJS_MATERIAL big_foot_ginja_geometry_materials_45[1] = {
ASSET_big_foot_ginja_geometry_materials_45
};

Uint8 big_foot_ginja_geometry_meshes_16_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_16_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_16_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_16_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_16_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_16_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_6_display_list
};

Uint8 big_foot_ginja_geometry_meshes_16_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_16_7_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_16[7] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_16.inc"
    { big_foot_ginja_geometry_meshes_16_fields_0(big_foot_ginja_geometry_materials_39, big_foot_ginja_geometry_meshes_16_1_display_list) },
    { big_foot_ginja_geometry_meshes_16_fields_1(big_foot_ginja_geometry_materials_40, big_foot_ginja_geometry_meshes_16_2_display_list) },
    { big_foot_ginja_geometry_meshes_16_fields_2(big_foot_ginja_geometry_materials_41, big_foot_ginja_geometry_meshes_16_3_display_list) },
    { big_foot_ginja_geometry_meshes_16_fields_3(big_foot_ginja_geometry_materials_42, big_foot_ginja_geometry_meshes_16_4_display_list) },
    { big_foot_ginja_geometry_meshes_16_fields_4(big_foot_ginja_geometry_materials_43, big_foot_ginja_geometry_meshes_16_5_display_list) },
    { big_foot_ginja_geometry_meshes_16_fields_5(big_foot_ginja_geometry_materials_44, big_foot_ginja_geometry_meshes_16_6_display_list) },
    { big_foot_ginja_geometry_meshes_16_fields_6(big_foot_ginja_geometry_materials_45, big_foot_ginja_geometry_meshes_16_7_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_16 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_16.inc"
    big_foot_ginja_geometry_model_16_fields_0(big_foot_ginja_geometry_model_16_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_16, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_16 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_16.inc"
    big_foot_ginja_geometry_object_16_fields_0(&big_foot_ginja_geometry_model_16, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_17[45] = {
ASSET_big_foot_ginja_geometry_points_17
};

Uint32 big_foot_ginja_geometry_model_17_vertex_arrays_2_components[45] = {
ASSET_big_foot_ginja_geometry_model_17_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_17[64] = {
ASSET_big_foot_ginja_geometry_textures_17
};

GJS_ARRAY big_foot_ginja_geometry_model_17_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_17_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_17_vertex_arrays_fields_0(big_foot_ginja_geometry_points_17) },
    { big_foot_ginja_geometry_model_17_vertex_arrays_fields_1(big_foot_ginja_geometry_model_17_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_17_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_17) },
    { big_foot_ginja_geometry_model_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_46[10] = {
ASSET_big_foot_ginja_geometry_materials_46
};

GJS_MATERIAL big_foot_ginja_geometry_materials_47[1] = {
ASSET_big_foot_ginja_geometry_materials_47
};

GJS_MATERIAL big_foot_ginja_geometry_materials_48[1] = {
ASSET_big_foot_ginja_geometry_materials_48
};

GJS_MATERIAL big_foot_ginja_geometry_materials_49[1] = {
ASSET_big_foot_ginja_geometry_materials_49
};

GJS_MATERIAL big_foot_ginja_geometry_materials_50[1] = {
ASSET_big_foot_ginja_geometry_materials_50
};

GJS_MATERIAL big_foot_ginja_geometry_materials_51[1] = {
ASSET_big_foot_ginja_geometry_materials_51
};

Uint8 big_foot_ginja_geometry_meshes_17_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_17_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_17_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_17_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_17_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_17_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_17_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_17_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_17_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_17_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_17_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_17_6_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_17[6] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_17.inc"
    { big_foot_ginja_geometry_meshes_17_fields_0(big_foot_ginja_geometry_materials_46, big_foot_ginja_geometry_meshes_17_1_display_list) },
    { big_foot_ginja_geometry_meshes_17_fields_1(big_foot_ginja_geometry_materials_47, big_foot_ginja_geometry_meshes_17_2_display_list) },
    { big_foot_ginja_geometry_meshes_17_fields_2(big_foot_ginja_geometry_materials_48, big_foot_ginja_geometry_meshes_17_3_display_list) },
    { big_foot_ginja_geometry_meshes_17_fields_3(big_foot_ginja_geometry_materials_49, big_foot_ginja_geometry_meshes_17_4_display_list) },
    { big_foot_ginja_geometry_meshes_17_fields_4(big_foot_ginja_geometry_materials_50, big_foot_ginja_geometry_meshes_17_5_display_list) },
    { big_foot_ginja_geometry_meshes_17_fields_5(big_foot_ginja_geometry_materials_51, big_foot_ginja_geometry_meshes_17_6_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_17 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_17.inc"
    big_foot_ginja_geometry_model_17_fields_0(big_foot_ginja_geometry_model_17_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_17, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_17 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_17.inc"
    big_foot_ginja_geometry_object_17_fields_0(&big_foot_ginja_geometry_model_17, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_18[99] = {
ASSET_big_foot_ginja_geometry_points_18
};

Uint32 big_foot_ginja_geometry_model_18_vertex_arrays_2_components[99] = {
ASSET_big_foot_ginja_geometry_model_18_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_18[154] = {
ASSET_big_foot_ginja_geometry_textures_18
};

GJS_ARRAY big_foot_ginja_geometry_model_18_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_18_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_18_vertex_arrays_fields_0(big_foot_ginja_geometry_points_18) },
    { big_foot_ginja_geometry_model_18_vertex_arrays_fields_1(big_foot_ginja_geometry_model_18_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_18_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_18) },
    { big_foot_ginja_geometry_model_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_52[10] = {
ASSET_big_foot_ginja_geometry_materials_52
};

GJS_MATERIAL big_foot_ginja_geometry_materials_53[1] = {
ASSET_big_foot_ginja_geometry_materials_53
};

GJS_MATERIAL big_foot_ginja_geometry_materials_54[1] = {
ASSET_big_foot_ginja_geometry_materials_54
};

GJS_MATERIAL big_foot_ginja_geometry_materials_55[1] = {
ASSET_big_foot_ginja_geometry_materials_55
};

GJS_MATERIAL big_foot_ginja_geometry_materials_56[1] = {
ASSET_big_foot_ginja_geometry_materials_56
};

GJS_MATERIAL big_foot_ginja_geometry_materials_57[1] = {
ASSET_big_foot_ginja_geometry_materials_57
};

GJS_MATERIAL big_foot_ginja_geometry_materials_58[1] = {
ASSET_big_foot_ginja_geometry_materials_58
};

GJS_MATERIAL big_foot_ginja_geometry_materials_59[1] = {
ASSET_big_foot_ginja_geometry_materials_59
};

GJS_MATERIAL big_foot_ginja_geometry_materials_60[1] = {
ASSET_big_foot_ginja_geometry_materials_60
};

Uint8 big_foot_ginja_geometry_meshes_18_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_6_display_list[192] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_6_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_7_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_8_display_list
};

Uint8 big_foot_ginja_geometry_meshes_18_9_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_18_9_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_18[9] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_18.inc"
    { big_foot_ginja_geometry_meshes_18_fields_0(big_foot_ginja_geometry_materials_52, big_foot_ginja_geometry_meshes_18_1_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_1(big_foot_ginja_geometry_materials_53, big_foot_ginja_geometry_meshes_18_2_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_2(big_foot_ginja_geometry_materials_54, big_foot_ginja_geometry_meshes_18_3_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_3(big_foot_ginja_geometry_materials_55, big_foot_ginja_geometry_meshes_18_4_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_4(big_foot_ginja_geometry_materials_56, big_foot_ginja_geometry_meshes_18_5_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_5(big_foot_ginja_geometry_materials_57, big_foot_ginja_geometry_meshes_18_6_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_6(big_foot_ginja_geometry_materials_58, big_foot_ginja_geometry_meshes_18_7_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_7(big_foot_ginja_geometry_materials_59, big_foot_ginja_geometry_meshes_18_8_display_list) },
    { big_foot_ginja_geometry_meshes_18_fields_8(big_foot_ginja_geometry_materials_60, big_foot_ginja_geometry_meshes_18_9_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_18 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_18.inc"
    big_foot_ginja_geometry_model_18_fields_0(big_foot_ginja_geometry_model_18_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_18, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_18 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_18.inc"
    big_foot_ginja_geometry_object_18_fields_0(&big_foot_ginja_geometry_model_18, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_19[111] = {
ASSET_big_foot_ginja_geometry_points_19
};

Uint32 big_foot_ginja_geometry_model_19_vertex_arrays_2_components[111] = {
ASSET_big_foot_ginja_geometry_model_19_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_19[143] = {
ASSET_big_foot_ginja_geometry_textures_19
};

GJS_ARRAY big_foot_ginja_geometry_model_19_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_19_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_19_vertex_arrays_fields_0(big_foot_ginja_geometry_points_19) },
    { big_foot_ginja_geometry_model_19_vertex_arrays_fields_1(big_foot_ginja_geometry_model_19_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_19_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_19) },
    { big_foot_ginja_geometry_model_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_61[10] = {
ASSET_big_foot_ginja_geometry_materials_61
};

GJS_MATERIAL big_foot_ginja_geometry_materials_62[1] = {
ASSET_big_foot_ginja_geometry_materials_62
};

GJS_MATERIAL big_foot_ginja_geometry_materials_63[1] = {
ASSET_big_foot_ginja_geometry_materials_63
};

GJS_MATERIAL big_foot_ginja_geometry_materials_64[1] = {
ASSET_big_foot_ginja_geometry_materials_64
};

GJS_MATERIAL big_foot_ginja_geometry_materials_65[1] = {
ASSET_big_foot_ginja_geometry_materials_65
};

GJS_MATERIAL big_foot_ginja_geometry_materials_66[1] = {
ASSET_big_foot_ginja_geometry_materials_66
};

GJS_MATERIAL big_foot_ginja_geometry_materials_67[1] = {
ASSET_big_foot_ginja_geometry_materials_67
};

GJS_MATERIAL big_foot_ginja_geometry_materials_68[1] = {
ASSET_big_foot_ginja_geometry_materials_68
};

GJS_MATERIAL big_foot_ginja_geometry_materials_69[1] = {
ASSET_big_foot_ginja_geometry_materials_69
};

Uint8 big_foot_ginja_geometry_meshes_19_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_6_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_7_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_7_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_8_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_9_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_9_display_list
};

Uint8 big_foot_ginja_geometry_meshes_19_10_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_19_10_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_19[10] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_19.inc"
    { big_foot_ginja_geometry_meshes_19_fields_0(big_foot_ginja_geometry_materials_61, big_foot_ginja_geometry_meshes_19_1_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_1(big_foot_ginja_geometry_materials_62, big_foot_ginja_geometry_meshes_19_2_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_2(big_foot_ginja_geometry_materials_63, big_foot_ginja_geometry_meshes_19_3_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_3(big_foot_ginja_geometry_materials_64, big_foot_ginja_geometry_meshes_19_4_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_4(big_foot_ginja_geometry_materials_65, big_foot_ginja_geometry_meshes_19_5_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_5(big_foot_ginja_geometry_materials_66, big_foot_ginja_geometry_meshes_19_6_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_6(NULL, big_foot_ginja_geometry_meshes_19_7_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_7(big_foot_ginja_geometry_materials_67, big_foot_ginja_geometry_meshes_19_8_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_8(big_foot_ginja_geometry_materials_68, big_foot_ginja_geometry_meshes_19_9_display_list) },
    { big_foot_ginja_geometry_meshes_19_fields_9(big_foot_ginja_geometry_materials_69, big_foot_ginja_geometry_meshes_19_10_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_19 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_19.inc"
    big_foot_ginja_geometry_model_19_fields_0(big_foot_ginja_geometry_model_19_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_19, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_19 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_19.inc"
    big_foot_ginja_geometry_object_19_fields_0(&big_foot_ginja_geometry_model_19, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_20[25] = {
ASSET_big_foot_ginja_geometry_points_20
};

Uint32 big_foot_ginja_geometry_model_20_vertex_arrays_2_components[25] = {
ASSET_big_foot_ginja_geometry_model_20_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_20[42] = {
ASSET_big_foot_ginja_geometry_textures_20
};

GJS_ARRAY big_foot_ginja_geometry_model_20_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_20_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_20_vertex_arrays_fields_0(big_foot_ginja_geometry_points_20) },
    { big_foot_ginja_geometry_model_20_vertex_arrays_fields_1(big_foot_ginja_geometry_model_20_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_20_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_20) },
    { big_foot_ginja_geometry_model_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_70[10] = {
ASSET_big_foot_ginja_geometry_materials_70
};

GJS_MATERIAL big_foot_ginja_geometry_materials_71[1] = {
ASSET_big_foot_ginja_geometry_materials_71
};

GJS_MATERIAL big_foot_ginja_geometry_materials_72[1] = {
ASSET_big_foot_ginja_geometry_materials_72
};

Uint8 big_foot_ginja_geometry_meshes_20_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_20_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_20_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_20_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_20_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_20_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_20[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_20.inc"
    { big_foot_ginja_geometry_meshes_20_fields_0(big_foot_ginja_geometry_materials_70, big_foot_ginja_geometry_meshes_20_1_display_list) },
    { big_foot_ginja_geometry_meshes_20_fields_1(big_foot_ginja_geometry_materials_71, big_foot_ginja_geometry_meshes_20_2_display_list) },
    { big_foot_ginja_geometry_meshes_20_fields_2(big_foot_ginja_geometry_materials_72, big_foot_ginja_geometry_meshes_20_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_20 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_20.inc"
    big_foot_ginja_geometry_model_20_fields_0(big_foot_ginja_geometry_model_20_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_20, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_20 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_20.inc"
    big_foot_ginja_geometry_object_20_fields_0(&big_foot_ginja_geometry_model_20, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_21[34] = {
ASSET_big_foot_ginja_geometry_points_21
};

Uint32 big_foot_ginja_geometry_model_21_vertex_arrays_2_components[34] = {
ASSET_big_foot_ginja_geometry_model_21_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_21[58] = {
ASSET_big_foot_ginja_geometry_textures_21
};

GJS_ARRAY big_foot_ginja_geometry_model_21_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_21_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_21_vertex_arrays_fields_0(big_foot_ginja_geometry_points_21) },
    { big_foot_ginja_geometry_model_21_vertex_arrays_fields_1(big_foot_ginja_geometry_model_21_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_21_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_21) },
    { big_foot_ginja_geometry_model_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_73[10] = {
ASSET_big_foot_ginja_geometry_materials_73
};

GJS_MATERIAL big_foot_ginja_geometry_materials_74[1] = {
ASSET_big_foot_ginja_geometry_materials_74
};

Uint8 big_foot_ginja_geometry_meshes_21_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_21_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_21_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_21_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_21_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_21_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_21[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_21.inc"
    { big_foot_ginja_geometry_meshes_21_fields_0(big_foot_ginja_geometry_materials_73, big_foot_ginja_geometry_meshes_21_1_display_list) },
    { big_foot_ginja_geometry_meshes_21_fields_1(big_foot_ginja_geometry_materials_74, big_foot_ginja_geometry_meshes_21_2_display_list) },
    { big_foot_ginja_geometry_meshes_21_fields_2(NULL, big_foot_ginja_geometry_meshes_21_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_21 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_21.inc"
    big_foot_ginja_geometry_model_21_fields_0(big_foot_ginja_geometry_model_21_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_21, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_21 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_21.inc"
    big_foot_ginja_geometry_object_21_fields_0(&big_foot_ginja_geometry_model_21, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_22[6] = {
ASSET_big_foot_ginja_geometry_points_22
};

Uint32 big_foot_ginja_geometry_model_22_vertex_arrays_2_components[6] = {
ASSET_big_foot_ginja_geometry_model_22_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_22[8] = {
ASSET_big_foot_ginja_geometry_textures_22
};

GJS_ARRAY big_foot_ginja_geometry_model_22_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_22_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_22_vertex_arrays_fields_0(big_foot_ginja_geometry_points_22) },
    { big_foot_ginja_geometry_model_22_vertex_arrays_fields_1(big_foot_ginja_geometry_model_22_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_22_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_22) },
    { big_foot_ginja_geometry_model_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_75[10] = {
ASSET_big_foot_ginja_geometry_materials_75
};

Uint8 big_foot_ginja_geometry_meshes_22_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_22_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_22[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_22.inc"
    { big_foot_ginja_geometry_meshes_22_fields_0(big_foot_ginja_geometry_materials_75, big_foot_ginja_geometry_meshes_22_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_22 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_22.inc"
    big_foot_ginja_geometry_model_22_fields_0(big_foot_ginja_geometry_model_22_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_22, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_22 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_22.inc"
    big_foot_ginja_geometry_object_22_fields_0(&big_foot_ginja_geometry_model_22, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_23[308] = {
ASSET_big_foot_ginja_geometry_points_23
};

Uint32 big_foot_ginja_geometry_model_23_vertex_arrays_2_components[308] = {
ASSET_big_foot_ginja_geometry_model_23_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_23[402] = {
ASSET_big_foot_ginja_geometry_textures_23
};

GJS_ARRAY big_foot_ginja_geometry_model_23_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_23_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_23_vertex_arrays_fields_0(big_foot_ginja_geometry_points_23) },
    { big_foot_ginja_geometry_model_23_vertex_arrays_fields_1(big_foot_ginja_geometry_model_23_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_23_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_23) },
    { big_foot_ginja_geometry_model_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_76[10] = {
ASSET_big_foot_ginja_geometry_materials_76
};

GJS_MATERIAL big_foot_ginja_geometry_materials_77[1] = {
ASSET_big_foot_ginja_geometry_materials_77
};

GJS_MATERIAL big_foot_ginja_geometry_materials_78[1] = {
ASSET_big_foot_ginja_geometry_materials_78
};

GJS_MATERIAL big_foot_ginja_geometry_materials_79[1] = {
ASSET_big_foot_ginja_geometry_materials_79
};

GJS_MATERIAL big_foot_ginja_geometry_materials_80[1] = {
ASSET_big_foot_ginja_geometry_materials_80
};

GJS_MATERIAL big_foot_ginja_geometry_materials_81[1] = {
ASSET_big_foot_ginja_geometry_materials_81
};

GJS_MATERIAL big_foot_ginja_geometry_materials_82[2] = {
ASSET_big_foot_ginja_geometry_materials_82
};

GJS_MATERIAL big_foot_ginja_geometry_materials_83[1] = {
ASSET_big_foot_ginja_geometry_materials_83
};

GJS_MATERIAL big_foot_ginja_geometry_materials_84[1] = {
ASSET_big_foot_ginja_geometry_materials_84
};

GJS_MATERIAL big_foot_ginja_geometry_materials_85[1] = {
ASSET_big_foot_ginja_geometry_materials_85
};

GJS_MATERIAL big_foot_ginja_geometry_materials_86[1] = {
ASSET_big_foot_ginja_geometry_materials_86
};

GJS_MATERIAL big_foot_ginja_geometry_materials_87[1] = {
ASSET_big_foot_ginja_geometry_materials_87
};

GJS_MATERIAL big_foot_ginja_geometry_materials_88[1] = {
ASSET_big_foot_ginja_geometry_materials_88
};

GJS_MATERIAL big_foot_ginja_geometry_materials_89[1] = {
ASSET_big_foot_ginja_geometry_materials_89
};

GJS_MATERIAL big_foot_ginja_geometry_materials_90[1] = {
ASSET_big_foot_ginja_geometry_materials_90
};

GJS_MATERIAL big_foot_ginja_geometry_materials_91[1] = {
ASSET_big_foot_ginja_geometry_materials_91
};

GJS_MATERIAL big_foot_ginja_geometry_materials_92[1] = {
ASSET_big_foot_ginja_geometry_materials_92
};

GJS_MATERIAL big_foot_ginja_geometry_materials_93[1] = {
ASSET_big_foot_ginja_geometry_materials_93
};

GJS_MATERIAL big_foot_ginja_geometry_materials_94[1] = {
ASSET_big_foot_ginja_geometry_materials_94
};

GJS_MATERIAL big_foot_ginja_geometry_materials_95[1] = {
ASSET_big_foot_ginja_geometry_materials_95
};

Uint8 big_foot_ginja_geometry_meshes_23_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_6_display_list[320] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_6_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_7_display_list[320] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_7_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_8_display_list[224] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_8_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_9_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_9_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_10_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_10_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_11_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_11_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_12_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_12_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_13_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_13_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_14_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_14_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_15_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_15_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_16_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_16_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_17_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_17_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_18_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_18_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_19_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_19_display_list
};

Uint8 big_foot_ginja_geometry_meshes_23_20_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_23_20_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_23[20] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_23.inc"
    { big_foot_ginja_geometry_meshes_23_fields_0(big_foot_ginja_geometry_materials_76, big_foot_ginja_geometry_meshes_23_1_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_1(big_foot_ginja_geometry_materials_77, big_foot_ginja_geometry_meshes_23_2_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_2(big_foot_ginja_geometry_materials_78, big_foot_ginja_geometry_meshes_23_3_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_3(big_foot_ginja_geometry_materials_79, big_foot_ginja_geometry_meshes_23_4_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_4(big_foot_ginja_geometry_materials_80, big_foot_ginja_geometry_meshes_23_5_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_5(big_foot_ginja_geometry_materials_81, big_foot_ginja_geometry_meshes_23_6_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_6(big_foot_ginja_geometry_materials_82, big_foot_ginja_geometry_meshes_23_7_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_7(big_foot_ginja_geometry_materials_83, big_foot_ginja_geometry_meshes_23_8_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_8(big_foot_ginja_geometry_materials_84, big_foot_ginja_geometry_meshes_23_9_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_9(big_foot_ginja_geometry_materials_85, big_foot_ginja_geometry_meshes_23_10_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_10(big_foot_ginja_geometry_materials_86, big_foot_ginja_geometry_meshes_23_11_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_11(big_foot_ginja_geometry_materials_87, big_foot_ginja_geometry_meshes_23_12_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_12(big_foot_ginja_geometry_materials_88, big_foot_ginja_geometry_meshes_23_13_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_13(big_foot_ginja_geometry_materials_89, big_foot_ginja_geometry_meshes_23_14_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_14(big_foot_ginja_geometry_materials_90, big_foot_ginja_geometry_meshes_23_15_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_15(big_foot_ginja_geometry_materials_91, big_foot_ginja_geometry_meshes_23_16_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_16(big_foot_ginja_geometry_materials_92, big_foot_ginja_geometry_meshes_23_17_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_17(big_foot_ginja_geometry_materials_93, big_foot_ginja_geometry_meshes_23_18_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_18(big_foot_ginja_geometry_materials_94, big_foot_ginja_geometry_meshes_23_19_display_list) },
    { big_foot_ginja_geometry_meshes_23_fields_19(big_foot_ginja_geometry_materials_95, big_foot_ginja_geometry_meshes_23_20_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_23 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_23.inc"
    big_foot_ginja_geometry_model_23_fields_0(big_foot_ginja_geometry_model_23_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_23, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_23 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_23.inc"
    big_foot_ginja_geometry_object_23_fields_0(&big_foot_ginja_geometry_model_23, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_24[28] = {
ASSET_big_foot_ginja_geometry_points_24
};

Uint32 big_foot_ginja_geometry_model_24_vertex_arrays_2_components[28] = {
ASSET_big_foot_ginja_geometry_model_24_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_24[28] = {
ASSET_big_foot_ginja_geometry_textures_24
};

GJS_ARRAY big_foot_ginja_geometry_model_24_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_24_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_24_vertex_arrays_fields_0(big_foot_ginja_geometry_points_24) },
    { big_foot_ginja_geometry_model_24_vertex_arrays_fields_1(big_foot_ginja_geometry_model_24_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_24_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_24) },
    { big_foot_ginja_geometry_model_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_96[10] = {
ASSET_big_foot_ginja_geometry_materials_96
};

Uint8 big_foot_ginja_geometry_meshes_24_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_24_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_24[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_24.inc"
    { big_foot_ginja_geometry_meshes_24_fields_0(big_foot_ginja_geometry_materials_96, big_foot_ginja_geometry_meshes_24_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_24 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_24.inc"
    big_foot_ginja_geometry_model_24_fields_0(big_foot_ginja_geometry_model_24_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_24, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_24 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_24.inc"
    big_foot_ginja_geometry_object_24_fields_0(&big_foot_ginja_geometry_model_24, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_25[311] = {
ASSET_big_foot_ginja_geometry_points_25
};

Uint32 big_foot_ginja_geometry_model_25_vertex_arrays_2_components[311] = {
ASSET_big_foot_ginja_geometry_model_25_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_25[360] = {
ASSET_big_foot_ginja_geometry_textures_25
};

GJS_ARRAY big_foot_ginja_geometry_model_25_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_25_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_25_vertex_arrays_fields_0(big_foot_ginja_geometry_points_25) },
    { big_foot_ginja_geometry_model_25_vertex_arrays_fields_1(big_foot_ginja_geometry_model_25_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_25_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_25) },
    { big_foot_ginja_geometry_model_25_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_97[10] = {
ASSET_big_foot_ginja_geometry_materials_97
};

GJS_MATERIAL big_foot_ginja_geometry_materials_98[1] = {
ASSET_big_foot_ginja_geometry_materials_98
};

GJS_MATERIAL big_foot_ginja_geometry_materials_99[1] = {
ASSET_big_foot_ginja_geometry_materials_99
};

GJS_MATERIAL big_foot_ginja_geometry_materials_100[1] = {
ASSET_big_foot_ginja_geometry_materials_100
};

GJS_MATERIAL big_foot_ginja_geometry_materials_101[1] = {
ASSET_big_foot_ginja_geometry_materials_101
};

GJS_MATERIAL big_foot_ginja_geometry_materials_102[1] = {
ASSET_big_foot_ginja_geometry_materials_102
};

GJS_MATERIAL big_foot_ginja_geometry_materials_103[1] = {
ASSET_big_foot_ginja_geometry_materials_103
};

GJS_MATERIAL big_foot_ginja_geometry_materials_104[1] = {
ASSET_big_foot_ginja_geometry_materials_104
};

GJS_MATERIAL big_foot_ginja_geometry_materials_105[1] = {
ASSET_big_foot_ginja_geometry_materials_105
};

GJS_MATERIAL big_foot_ginja_geometry_materials_106[1] = {
ASSET_big_foot_ginja_geometry_materials_106
};

GJS_MATERIAL big_foot_ginja_geometry_materials_107[1] = {
ASSET_big_foot_ginja_geometry_materials_107
};

GJS_MATERIAL big_foot_ginja_geometry_materials_108[1] = {
ASSET_big_foot_ginja_geometry_materials_108
};

GJS_MATERIAL big_foot_ginja_geometry_materials_109[1] = {
ASSET_big_foot_ginja_geometry_materials_109
};

GJS_MATERIAL big_foot_ginja_geometry_materials_110[2] = {
ASSET_big_foot_ginja_geometry_materials_110
};

GJS_MATERIAL big_foot_ginja_geometry_materials_111[1] = {
ASSET_big_foot_ginja_geometry_materials_111
};

GJS_MATERIAL big_foot_ginja_geometry_materials_112[1] = {
ASSET_big_foot_ginja_geometry_materials_112
};

Uint8 big_foot_ginja_geometry_meshes_25_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_4_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_5_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_6_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_7_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_8_display_list[544] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_8_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_9_display_list[320] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_9_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_10_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_10_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_11_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_11_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_12_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_12_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_13_display_list[128] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_13_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_14_display_list[800] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_14_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_15_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_15_display_list
};

Uint8 big_foot_ginja_geometry_meshes_25_16_display_list[160] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_25_16_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_25[16] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_25.inc"
    { big_foot_ginja_geometry_meshes_25_fields_0(big_foot_ginja_geometry_materials_97, big_foot_ginja_geometry_meshes_25_1_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_1(big_foot_ginja_geometry_materials_98, big_foot_ginja_geometry_meshes_25_2_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_2(big_foot_ginja_geometry_materials_99, big_foot_ginja_geometry_meshes_25_3_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_3(big_foot_ginja_geometry_materials_100, big_foot_ginja_geometry_meshes_25_4_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_4(big_foot_ginja_geometry_materials_101, big_foot_ginja_geometry_meshes_25_5_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_5(big_foot_ginja_geometry_materials_102, big_foot_ginja_geometry_meshes_25_6_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_6(big_foot_ginja_geometry_materials_103, big_foot_ginja_geometry_meshes_25_7_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_7(big_foot_ginja_geometry_materials_104, big_foot_ginja_geometry_meshes_25_8_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_8(big_foot_ginja_geometry_materials_105, big_foot_ginja_geometry_meshes_25_9_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_9(big_foot_ginja_geometry_materials_106, big_foot_ginja_geometry_meshes_25_10_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_10(big_foot_ginja_geometry_materials_107, big_foot_ginja_geometry_meshes_25_11_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_11(big_foot_ginja_geometry_materials_108, big_foot_ginja_geometry_meshes_25_12_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_12(big_foot_ginja_geometry_materials_109, big_foot_ginja_geometry_meshes_25_13_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_13(big_foot_ginja_geometry_materials_110, big_foot_ginja_geometry_meshes_25_14_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_14(big_foot_ginja_geometry_materials_111, big_foot_ginja_geometry_meshes_25_15_display_list) },
    { big_foot_ginja_geometry_meshes_25_fields_15(big_foot_ginja_geometry_materials_112, big_foot_ginja_geometry_meshes_25_16_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_25 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_25.inc"
    big_foot_ginja_geometry_model_25_fields_0(big_foot_ginja_geometry_model_25_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_25, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_25 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_25.inc"
    big_foot_ginja_geometry_object_25_fields_0(&big_foot_ginja_geometry_model_25, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_26[8] = {
ASSET_big_foot_ginja_geometry_points_26
};

Uint32 big_foot_ginja_geometry_model_26_vertex_arrays_2_components[8] = {
ASSET_big_foot_ginja_geometry_model_26_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_26[8] = {
ASSET_big_foot_ginja_geometry_textures_26
};

GJS_ARRAY big_foot_ginja_geometry_model_26_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_26_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_26_vertex_arrays_fields_0(big_foot_ginja_geometry_points_26) },
    { big_foot_ginja_geometry_model_26_vertex_arrays_fields_1(big_foot_ginja_geometry_model_26_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_26_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_26) },
    { big_foot_ginja_geometry_model_26_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_113[10] = {
ASSET_big_foot_ginja_geometry_materials_113
};

Uint8 big_foot_ginja_geometry_meshes_26_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_26_1_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_26[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_26.inc"
    { big_foot_ginja_geometry_meshes_26_fields_0(big_foot_ginja_geometry_materials_113, big_foot_ginja_geometry_meshes_26_1_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_26 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_26.inc"
    big_foot_ginja_geometry_model_26_fields_0(big_foot_ginja_geometry_model_26_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_26, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_26 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_26.inc"
    big_foot_ginja_geometry_object_26_fields_0(&big_foot_ginja_geometry_model_26, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_27[16] = {
ASSET_big_foot_ginja_geometry_points_27
};

Uint32 big_foot_ginja_geometry_model_27_vertex_arrays_2_components[16] = {
ASSET_big_foot_ginja_geometry_model_27_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_27[32] = {
ASSET_big_foot_ginja_geometry_textures_27
};

GJS_ARRAY big_foot_ginja_geometry_model_27_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_27_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_27_vertex_arrays_fields_0(big_foot_ginja_geometry_points_27) },
    { big_foot_ginja_geometry_model_27_vertex_arrays_fields_1(big_foot_ginja_geometry_model_27_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_27_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_27) },
    { big_foot_ginja_geometry_model_27_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_114[10] = {
ASSET_big_foot_ginja_geometry_materials_114
};

GJS_MATERIAL big_foot_ginja_geometry_materials_115[1] = {
ASSET_big_foot_ginja_geometry_materials_115
};

Uint8 big_foot_ginja_geometry_meshes_27_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_27_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_27_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_27_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_27_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_27_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_27[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_27.inc"
    { big_foot_ginja_geometry_meshes_27_fields_0(big_foot_ginja_geometry_materials_114, big_foot_ginja_geometry_meshes_27_1_display_list) },
    { big_foot_ginja_geometry_meshes_27_fields_1(big_foot_ginja_geometry_materials_115, big_foot_ginja_geometry_meshes_27_2_display_list) },
    { big_foot_ginja_geometry_meshes_27_fields_2(NULL, big_foot_ginja_geometry_meshes_27_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_27 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_27.inc"
    big_foot_ginja_geometry_model_27_fields_0(big_foot_ginja_geometry_model_27_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_27, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_27 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_27.inc"
    big_foot_ginja_geometry_object_27_fields_0(&big_foot_ginja_geometry_model_27, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_28[16] = {
ASSET_big_foot_ginja_geometry_points_28
};

Uint32 big_foot_ginja_geometry_model_28_vertex_arrays_2_components[16] = {
ASSET_big_foot_ginja_geometry_model_28_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_28[28] = {
ASSET_big_foot_ginja_geometry_textures_28
};

GJS_ARRAY big_foot_ginja_geometry_model_28_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_28_vertex_arrays.inc"
    { big_foot_ginja_geometry_model_28_vertex_arrays_fields_0(big_foot_ginja_geometry_points_28) },
    { big_foot_ginja_geometry_model_28_vertex_arrays_fields_1(big_foot_ginja_geometry_model_28_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_model_28_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_28) },
    { big_foot_ginja_geometry_model_28_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_116[10] = {
ASSET_big_foot_ginja_geometry_materials_116
};

GJS_MATERIAL big_foot_ginja_geometry_materials_117[1] = {
ASSET_big_foot_ginja_geometry_materials_117
};

Uint8 big_foot_ginja_geometry_meshes_28_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_28_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_28_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_28_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_28_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_28_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_28[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_28.inc"
    { big_foot_ginja_geometry_meshes_28_fields_0(big_foot_ginja_geometry_materials_116, big_foot_ginja_geometry_meshes_28_1_display_list) },
    { big_foot_ginja_geometry_meshes_28_fields_1(big_foot_ginja_geometry_materials_117, big_foot_ginja_geometry_meshes_28_2_display_list) },
    { big_foot_ginja_geometry_meshes_28_fields_2(NULL, big_foot_ginja_geometry_meshes_28_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_model_28 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_model_28.inc"
    big_foot_ginja_geometry_model_28_fields_0(big_foot_ginja_geometry_model_28_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_28, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_28 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_28.inc"
    big_foot_ginja_geometry_object_28_fields_0(&big_foot_ginja_geometry_model_28, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_29[12] = {
ASSET_big_foot_ginja_geometry_points_29
};

Uint32 big_foot_ginja_geometry_object_29_model_vertex_arrays_2_components[12] = {
ASSET_big_foot_ginja_geometry_object_29_model_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_29[16] = {
ASSET_big_foot_ginja_geometry_textures_29
};

GJS_ARRAY big_foot_ginja_geometry_object_29_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_29_model_vertex_arrays.inc"
    { big_foot_ginja_geometry_object_29_model_vertex_arrays_fields_0(big_foot_ginja_geometry_points_29) },
    { big_foot_ginja_geometry_object_29_model_vertex_arrays_fields_1(big_foot_ginja_geometry_object_29_model_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_object_29_model_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_29) },
    { big_foot_ginja_geometry_object_29_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_118[10] = {
ASSET_big_foot_ginja_geometry_materials_118
};

GJS_MATERIAL big_foot_ginja_geometry_materials_119[1] = {
ASSET_big_foot_ginja_geometry_materials_119
};

GJS_MATERIAL big_foot_ginja_geometry_materials_120[1] = {
ASSET_big_foot_ginja_geometry_materials_120
};

GJS_MATERIAL big_foot_ginja_geometry_materials_121[1] = {
ASSET_big_foot_ginja_geometry_materials_121
};

Uint8 big_foot_ginja_geometry_meshes_29_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_29_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_29_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_29_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_29_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_29_3_display_list
};

Uint8 big_foot_ginja_geometry_meshes_29_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_29_4_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_29[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_29.inc"
    { big_foot_ginja_geometry_meshes_29_fields_0(big_foot_ginja_geometry_materials_118, big_foot_ginja_geometry_meshes_29_1_display_list) },
    { big_foot_ginja_geometry_meshes_29_fields_1(big_foot_ginja_geometry_materials_119, big_foot_ginja_geometry_meshes_29_2_display_list) },
    { big_foot_ginja_geometry_meshes_29_fields_2(big_foot_ginja_geometry_materials_120, big_foot_ginja_geometry_meshes_29_3_display_list) },
    { big_foot_ginja_geometry_meshes_29_fields_3(big_foot_ginja_geometry_materials_121, big_foot_ginja_geometry_meshes_29_4_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_object_29_model = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_29_model.inc"
    big_foot_ginja_geometry_object_29_model_fields_0(big_foot_ginja_geometry_object_29_model_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_29, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_29 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_29.inc"
    big_foot_ginja_geometry_object_29_fields_0(&big_foot_ginja_geometry_object_29_model, NULL, NULL)
};

NJS_POINT3 big_foot_ginja_geometry_points_30[114] = {
ASSET_big_foot_ginja_geometry_points_30
};

Uint32 big_foot_ginja_geometry_object_30_model_vertex_arrays_2_components[114] = {
ASSET_big_foot_ginja_geometry_object_30_model_vertex_arrays_2_components
};

NJS_TEX big_foot_ginja_geometry_textures_30[286] = {
ASSET_big_foot_ginja_geometry_textures_30
};

GJS_ARRAY big_foot_ginja_geometry_object_30_model_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_30_model_vertex_arrays.inc"
    { big_foot_ginja_geometry_object_30_model_vertex_arrays_fields_0(big_foot_ginja_geometry_points_30) },
    { big_foot_ginja_geometry_object_30_model_vertex_arrays_fields_1(big_foot_ginja_geometry_object_30_model_vertex_arrays_2_components) },
    { big_foot_ginja_geometry_object_30_model_vertex_arrays_fields_2(big_foot_ginja_geometry_textures_30) },
    { big_foot_ginja_geometry_object_30_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_ginja_geometry_materials_122[10] = {
ASSET_big_foot_ginja_geometry_materials_122
};

GJS_MATERIAL big_foot_ginja_geometry_materials_123[1] = {
ASSET_big_foot_ginja_geometry_materials_123
};

GJS_MATERIAL big_foot_ginja_geometry_materials_124[2] = {
ASSET_big_foot_ginja_geometry_materials_124
};

Uint8 big_foot_ginja_geometry_meshes_30_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_30_1_display_list
};

Uint8 big_foot_ginja_geometry_meshes_30_2_display_list[640] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_30_2_display_list
};

Uint8 big_foot_ginja_geometry_meshes_30_3_display_list[288] __attribute__((aligned(32))) = {
ASSET_big_foot_ginja_geometry_meshes_30_3_display_list
};

GJS_MESHSET big_foot_ginja_geometry_meshes_30[3] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_meshes_30.inc"
    { big_foot_ginja_geometry_meshes_30_fields_0(big_foot_ginja_geometry_materials_122, big_foot_ginja_geometry_meshes_30_1_display_list) },
    { big_foot_ginja_geometry_meshes_30_fields_1(big_foot_ginja_geometry_materials_123, big_foot_ginja_geometry_meshes_30_2_display_list) },
    { big_foot_ginja_geometry_meshes_30_fields_2(big_foot_ginja_geometry_materials_124, big_foot_ginja_geometry_meshes_30_3_display_list) },
};

GJS_MODEL big_foot_ginja_geometry_object_30_model = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_30_model.inc"
    big_foot_ginja_geometry_object_30_model_fields_0(big_foot_ginja_geometry_object_30_model_vertex_arrays, NULL, big_foot_ginja_geometry_meshes_30, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_30 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_30.inc"
    big_foot_ginja_geometry_object_30_fields_0(&big_foot_ginja_geometry_object_30_model, NULL, NULL)
};

NJS_MATERIAL big_foot_ginja_geometry_object_1_model_materials[1] = {
ASSET_big_foot_ginja_geometry_object_1_model_materials
};

Sint16 big_foot_ginja_geometry_object_1_model_meshes_1_indices[118] = {
ASSET_big_foot_ginja_geometry_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 big_foot_ginja_geometry_object_1_model_meshes[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_1_model_meshes.inc"
    { big_foot_ginja_geometry_object_1_model_meshes_fields_0(big_foot_ginja_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 big_foot_ginja_geometry_points_31[48] = {
ASSET_big_foot_ginja_geometry_points_31
};

NJS_MODEL big_foot_ginja_geometry_object_1_model = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_1_model.inc"
    big_foot_ginja_geometry_object_1_model_fields_0(big_foot_ginja_geometry_points_31, NULL, (NJS_MESHSET*)&big_foot_ginja_geometry_object_1_model_meshes, big_foot_ginja_geometry_object_1_model_materials)
};

NJS_OBJECT big_foot_ginja_geometry_objects_1 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_objects_1.inc"
    big_foot_ginja_geometry_objects_1_fields_0(&big_foot_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_MATERIAL big_foot_ginja_geometry_object_2_model_materials[1] = {
ASSET_big_foot_ginja_geometry_object_2_model_materials
};

Sint16 big_foot_ginja_geometry_object_2_model_meshes_1_indices[54] = {
ASSET_big_foot_ginja_geometry_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 big_foot_ginja_geometry_object_2_model_meshes[1] = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_2_model_meshes.inc"
    { big_foot_ginja_geometry_object_2_model_meshes_fields_0(big_foot_ginja_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 big_foot_ginja_geometry_points_32[36] = {
ASSET_big_foot_ginja_geometry_points_32
};

NJS_MODEL big_foot_ginja_geometry_object_2_model = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_2_model.inc"
    big_foot_ginja_geometry_object_2_model_fields_0(big_foot_ginja_geometry_points_32, NULL, (NJS_MESHSET*)&big_foot_ginja_geometry_object_2_model_meshes, big_foot_ginja_geometry_object_2_model_materials)
};

NJS_OBJECT big_foot_ginja_geometry_objects_2 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_objects_2.inc"
    big_foot_ginja_geometry_objects_2_fields_0(&big_foot_ginja_geometry_object_2_model, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_31 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_31.inc"
    big_foot_ginja_geometry_object_31_fields_0(&big_foot_ginja_geometry_model_1, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_32 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_32.inc"
    big_foot_ginja_geometry_object_32_fields_0(&big_foot_ginja_geometry_model_2, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_33 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_33.inc"
    big_foot_ginja_geometry_object_33_fields_0(&big_foot_ginja_geometry_model_1, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_34 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_34.inc"
    big_foot_ginja_geometry_object_34_fields_0(&big_foot_ginja_geometry_model_1, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_35 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_35.inc"
    big_foot_ginja_geometry_object_35_fields_0(&big_foot_ginja_geometry_model_3, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_36 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_36.inc"
    big_foot_ginja_geometry_object_36_fields_0(&big_foot_ginja_geometry_model_3, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_37 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_37.inc"
    big_foot_ginja_geometry_object_37_fields_0(&big_foot_ginja_geometry_model_4, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_38 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_38.inc"
    big_foot_ginja_geometry_object_38_fields_0(&big_foot_ginja_geometry_model_5, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_39 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_39.inc"
    big_foot_ginja_geometry_object_39_fields_0(&big_foot_ginja_geometry_model_5, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_40 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_40.inc"
    big_foot_ginja_geometry_object_40_fields_0(&big_foot_ginja_geometry_model_5, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_41 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_41.inc"
    big_foot_ginja_geometry_object_41_fields_0(&big_foot_ginja_geometry_model_6, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_42 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_42.inc"
    big_foot_ginja_geometry_object_42_fields_0(&big_foot_ginja_geometry_model_7, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_43 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_43.inc"
    big_foot_ginja_geometry_object_43_fields_0(&big_foot_ginja_geometry_model_8, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_44 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_44.inc"
    big_foot_ginja_geometry_object_44_fields_0(&big_foot_ginja_geometry_model_9, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_45 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_45.inc"
    big_foot_ginja_geometry_object_45_fields_0(&big_foot_ginja_geometry_model_12, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_46 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_46.inc"
    big_foot_ginja_geometry_object_46_fields_0(&big_foot_ginja_geometry_model_13, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_47 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_47.inc"
    big_foot_ginja_geometry_object_47_fields_0(&big_foot_ginja_geometry_model_14, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_48 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_48.inc"
    big_foot_ginja_geometry_object_48_fields_0(&big_foot_ginja_geometry_model_15, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_49 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_49.inc"
    big_foot_ginja_geometry_object_49_fields_0(&big_foot_ginja_geometry_model_16, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_50 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_50.inc"
    big_foot_ginja_geometry_object_50_fields_0(&big_foot_ginja_geometry_model_17, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_51 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_51.inc"
    big_foot_ginja_geometry_object_51_fields_0(&big_foot_ginja_geometry_model_18, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_52 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_52.inc"
    big_foot_ginja_geometry_object_52_fields_0(&big_foot_ginja_geometry_model_19, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_53 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_53.inc"
    big_foot_ginja_geometry_object_53_fields_0(&big_foot_ginja_geometry_model_20, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_54 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_54.inc"
    big_foot_ginja_geometry_object_54_fields_0(&big_foot_ginja_geometry_model_21, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_55 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_55.inc"
    big_foot_ginja_geometry_object_55_fields_0(&big_foot_ginja_geometry_model_22, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_56 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_56.inc"
    big_foot_ginja_geometry_object_56_fields_0(&big_foot_ginja_geometry_model_23, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_57 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_57.inc"
    big_foot_ginja_geometry_object_57_fields_0(&big_foot_ginja_geometry_model_23, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_58 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_58.inc"
    big_foot_ginja_geometry_object_58_fields_0(&big_foot_ginja_geometry_model_23, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_59 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_59.inc"
    big_foot_ginja_geometry_object_59_fields_0(&big_foot_ginja_geometry_model_24, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_60 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_60.inc"
    big_foot_ginja_geometry_object_60_fields_0(&big_foot_ginja_geometry_model_25, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_61 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_61.inc"
    big_foot_ginja_geometry_object_61_fields_0(&big_foot_ginja_geometry_model_25, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_62 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_62.inc"
    big_foot_ginja_geometry_object_62_fields_0(&big_foot_ginja_geometry_model_25, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_63 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_63.inc"
    big_foot_ginja_geometry_object_63_fields_0(&big_foot_ginja_geometry_model_26, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_64 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_64.inc"
    big_foot_ginja_geometry_object_64_fields_0(&big_foot_ginja_geometry_model_27, NULL, NULL)
};

GJS_OBJECT big_foot_ginja_geometry_object_65 = {
#include "assets/boss_bigfootD/big_foot_ginja_geometry_object_65.inc"
    big_foot_ginja_geometry_object_65_fields_0(&big_foot_ginja_geometry_model_28, NULL, NULL)
};
