#include "assets/boss_last1D/ginja_scene_assets.inc"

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
extern char KdLsLastkusa1TextureName[16];
extern char KdLsUnit603TextureName[14];
extern char KdLsUnit604TextureName[14];
extern char KdLsUnit701TextureName[14];
extern char KdLsUnit702TextureName[14];
extern char KdLsUnit704TextureName[14];
extern char KdLsUnit705TextureName[14];
extern char KdLsUnit706TextureName[14];
extern char KdLsUnit708TextureName[14];
extern char KdLsUnit709TextureName[14];
extern char KdLsUnit710TextureName[14];
extern char KdLsUnit711TextureName[14];
extern char KdLsUnit712TextureName[14];
extern char KdLsUnit713TextureName[14];
extern char KdLsUnit715TextureName[14];
extern char KdLsUnit716TextureName[14];
extern char KdLsUnit703TextureName[14];
extern NJS_TEXNAME boss_last1_ginja_scene_texture_names[17];
extern NJS_TEXLIST boss_last1_ginja_scene_texture_list;
extern NJS_POINT3 boss_last1_ginja_scene_points_01[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_01[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_01[66];
extern GJS_ARRAY boss_last1_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_01[10];
extern Uint8 boss_last1_ginja_scene_01_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_01_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_01_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_01;
extern NJS_POINT3 boss_last1_ginja_scene_points_02[112];
extern Uint32 boss_last1_ginja_scene_unsigned_words_02[112];
extern NJS_TEX boss_last1_ginja_scene_texcoords_02[180];
extern GJS_ARRAY boss_last1_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_02[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_03[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_04[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_05[1];
extern Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list[128];
extern Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_01[192];
extern Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_02[320];
extern Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET boss_last1_ginja_scene_02_opaque_mesh_sets[4];
extern GJS_MODEL boss_last1_ginja_scene_02_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_02;
extern NJS_POINT3 boss_last1_ginja_scene_points_03[50];
extern Uint32 boss_last1_ginja_scene_unsigned_words_03[50];
extern NJS_TEX boss_last1_ginja_scene_texcoords_03[66];
extern GJS_ARRAY boss_last1_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_06[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_07[1];
extern Uint8 boss_last1_ginja_scene_03_opaque_mesh_sets_display_list[224];
extern Uint8 boss_last1_ginja_scene_03_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET boss_last1_ginja_scene_03_opaque_mesh_sets[2];
extern GJS_MODEL boss_last1_ginja_scene_03_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_03;
extern NJS_POINT3 boss_last1_ginja_scene_points_04[64];
extern Uint32 boss_last1_ginja_scene_unsigned_words_04[64];
extern NJS_TEX boss_last1_ginja_scene_texcoords_04[96];
extern GJS_ARRAY boss_last1_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_08[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_09[1];
extern Uint8 boss_last1_ginja_scene_04_opaque_mesh_sets_display_list[288];
extern Uint8 boss_last1_ginja_scene_04_opaque_mesh_sets_display_list_01[128];
extern GJS_MESHSET boss_last1_ginja_scene_04_opaque_mesh_sets[2];
extern GJS_MODEL boss_last1_ginja_scene_04_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_04;
extern NJS_POINT3 boss_last1_ginja_scene_points_05[70];
extern Uint32 boss_last1_ginja_scene_unsigned_words_05[70];
extern NJS_TEX boss_last1_ginja_scene_texcoords_05[90];
extern GJS_ARRAY boss_last1_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_10[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_11[2];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_12[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_13[1];
extern Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list[64];
extern Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_01[224];
extern Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_02[96];
extern Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET boss_last1_ginja_scene_05_opaque_mesh_sets[4];
extern GJS_MODEL boss_last1_ginja_scene_05_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_05;
extern NJS_POINT3 boss_last1_ginja_scene_points_06[33];
extern Uint32 boss_last1_ginja_scene_unsigned_words_06[33];
extern NJS_TEX boss_last1_ginja_scene_texcoords_06[40];
extern GJS_ARRAY boss_last1_ginja_scene_06_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_14[10];
extern Uint8 boss_last1_ginja_scene_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET boss_last1_ginja_scene_06_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_06_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_06;
extern NJS_POINT3 boss_last1_ginja_scene_points_07[63];
extern Uint32 boss_last1_ginja_scene_unsigned_words_07[63];
extern NJS_TEX boss_last1_ginja_scene_texcoords_07[112];
extern GJS_ARRAY boss_last1_ginja_scene_07_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_15[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_16[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_17[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_18[1];
extern Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list[64];
extern Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_01[160];
extern Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_02[64];
extern Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_03[160];
extern GJS_MESHSET boss_last1_ginja_scene_07_opaque_mesh_sets[4];
extern GJS_MODEL boss_last1_ginja_scene_07_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_07;
extern NJS_POINT3 boss_last1_ginja_scene_points_08[59];
extern Uint32 boss_last1_ginja_scene_unsigned_words_08[59];
extern NJS_TEX boss_last1_ginja_scene_texcoords_08[87];
extern GJS_ARRAY boss_last1_ginja_scene_08_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_19[10];
extern Uint8 boss_last1_ginja_scene_08_opaque_mesh_sets_display_list[352];
extern GJS_MESHSET boss_last1_ginja_scene_08_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_08_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_08;
extern NJS_POINT3 boss_last1_ginja_scene_points_09[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_09[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_09[66];
extern GJS_ARRAY boss_last1_ginja_scene_09_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_20[10];
extern Uint8 boss_last1_ginja_scene_09_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_09_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_09_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_09;
extern NJS_POINT3 boss_last1_ginja_scene_points_10[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_10[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_10[66];
extern GJS_ARRAY boss_last1_ginja_scene_10_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_21[10];
extern Uint8 boss_last1_ginja_scene_10_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_10_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_10_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_10;
extern NJS_POINT3 boss_last1_ginja_scene_points_11[201];
extern Uint32 boss_last1_ginja_scene_unsigned_words_11[201];
extern NJS_TEX boss_last1_ginja_scene_texcoords_11[306];
extern GJS_ARRAY boss_last1_ginja_scene_11_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_22[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_23[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_24[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_25[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_26[1];
extern Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list[224];
extern Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_01[224];
extern Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_02[352];
extern Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_03[128];
extern Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_04[256];
extern GJS_MESHSET boss_last1_ginja_scene_11_opaque_mesh_sets[5];
extern GJS_MODEL boss_last1_ginja_scene_11_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_11;
extern NJS_POINT3 boss_last1_ginja_scene_points_12[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_12[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_12[66];
extern GJS_ARRAY boss_last1_ginja_scene_12_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_27[10];
extern Uint8 boss_last1_ginja_scene_12_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_12_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_12_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_12;
extern NJS_POINT3 boss_last1_ginja_scene_points_13[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_13[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_13[66];
extern GJS_ARRAY boss_last1_ginja_scene_13_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_28[10];
extern Uint8 boss_last1_ginja_scene_13_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_13_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_13_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_13;
extern NJS_POINT3 boss_last1_ginja_scene_points_14[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_14[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_14[66];
extern GJS_ARRAY boss_last1_ginja_scene_14_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_29[10];
extern Uint8 boss_last1_ginja_scene_14_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_14_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_14_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_14;
extern NJS_POINT3 boss_last1_ginja_scene_points_15[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_15[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_15[66];
extern GJS_ARRAY boss_last1_ginja_scene_15_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_30[10];
extern Uint8 boss_last1_ginja_scene_15_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_15_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_15_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_15;
extern NJS_POINT3 boss_last1_ginja_scene_points_16[51];
extern Uint32 boss_last1_ginja_scene_unsigned_words_16[51];
extern NJS_TEX boss_last1_ginja_scene_texcoords_16[81];
extern GJS_ARRAY boss_last1_ginja_scene_16_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_31[10];
extern Uint8 boss_last1_ginja_scene_16_opaque_mesh_sets_display_list[288];
extern GJS_MESHSET boss_last1_ginja_scene_16_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_16_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_16;
extern NJS_POINT3 boss_last1_ginja_scene_points_17[55];
extern Uint32 boss_last1_ginja_scene_unsigned_words_17[55];
extern NJS_TEX boss_last1_ginja_scene_texcoords_17[88];
extern GJS_ARRAY boss_last1_ginja_scene_17_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_32[10];
extern Uint8 boss_last1_ginja_scene_17_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET boss_last1_ginja_scene_17_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_17_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_17;
extern NJS_POINT3 boss_last1_ginja_scene_points_18[55];
extern Uint32 boss_last1_ginja_scene_unsigned_words_18[55];
extern NJS_TEX boss_last1_ginja_scene_texcoords_18[88];
extern GJS_ARRAY boss_last1_ginja_scene_18_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_33[10];
extern Uint8 boss_last1_ginja_scene_18_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET boss_last1_ginja_scene_18_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_18_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_18;
extern NJS_POINT3 boss_last1_ginja_scene_points_19[55];
extern Uint32 boss_last1_ginja_scene_unsigned_words_19[55];
extern NJS_TEX boss_last1_ginja_scene_texcoords_19[88];
extern GJS_ARRAY boss_last1_ginja_scene_19_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_34[10];
extern Uint8 boss_last1_ginja_scene_19_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET boss_last1_ginja_scene_19_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_19_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_19;
extern NJS_POINT3 boss_last1_ginja_scene_points_20[55];
extern Uint32 boss_last1_ginja_scene_unsigned_words_20[55];
extern NJS_TEX boss_last1_ginja_scene_texcoords_20[88];
extern GJS_ARRAY boss_last1_ginja_scene_20_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_35[10];
extern Uint8 boss_last1_ginja_scene_20_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET boss_last1_ginja_scene_20_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_20_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_20;
extern NJS_POINT3 boss_last1_ginja_scene_points_21[55];
extern Uint32 boss_last1_ginja_scene_unsigned_words_21[55];
extern NJS_TEX boss_last1_ginja_scene_texcoords_21[88];
extern GJS_ARRAY boss_last1_ginja_scene_21_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_36[10];
extern Uint8 boss_last1_ginja_scene_21_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET boss_last1_ginja_scene_21_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_21_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_21;
extern NJS_POINT3 boss_last1_ginja_scene_points_22[55];
extern Uint32 boss_last1_ginja_scene_unsigned_words_22[55];
extern NJS_TEX boss_last1_ginja_scene_texcoords_22[88];
extern GJS_ARRAY boss_last1_ginja_scene_22_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_37[10];
extern Uint8 boss_last1_ginja_scene_22_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET boss_last1_ginja_scene_22_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_22_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_22;
extern NJS_POINT3 boss_last1_ginja_scene_points_23[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_23[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_23[66];
extern GJS_ARRAY boss_last1_ginja_scene_23_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_38[10];
extern Uint8 boss_last1_ginja_scene_23_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_23_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_23_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_23;
extern NJS_POINT3 boss_last1_ginja_scene_points_24[44];
extern Uint32 boss_last1_ginja_scene_unsigned_words_24[44];
extern NJS_TEX boss_last1_ginja_scene_texcoords_24[66];
extern GJS_ARRAY boss_last1_ginja_scene_24_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_39[10];
extern Uint8 boss_last1_ginja_scene_24_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET boss_last1_ginja_scene_24_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_24_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_24;
extern NJS_POINT3 boss_last1_ginja_scene_points_25[34];
extern Uint32 boss_last1_ginja_scene_unsigned_words_25[34];
extern NJS_TEX boss_last1_ginja_scene_texcoords_25[40];
extern GJS_ARRAY boss_last1_ginja_scene_25_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_40[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_41[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_42[2];
extern Uint8 boss_last1_ginja_scene_25_opaque_mesh_sets_display_list[96];
extern Uint8 boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_01[96];
extern Uint8 boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_02[64];
extern GJS_MESHSET boss_last1_ginja_scene_25_opaque_mesh_sets[3];
extern GJS_MODEL boss_last1_ginja_scene_25_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_25;
extern NJS_POINT3 boss_last1_ginja_scene_points_26[151];
extern Uint32 boss_last1_ginja_scene_unsigned_words_26[151];
extern NJS_TEX boss_last1_ginja_scene_texcoords_26[368];
extern GJS_ARRAY boss_last1_ginja_scene_26_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_43[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_44[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_45[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_46[1];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_47[1];
extern Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list[256];
extern Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_01[288];
extern Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_02[288];
extern Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_03[512];
extern Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_04[160];
extern GJS_MESHSET boss_last1_ginja_scene_26_opaque_mesh_sets[5];
extern GJS_MODEL boss_last1_ginja_scene_26_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_26;
extern NJS_POINT3 boss_last1_ginja_scene_points_27[118];
extern Uint32 boss_last1_ginja_scene_unsigned_words_27[118];
extern NJS_TEX boss_last1_ginja_scene_texcoords_27[153];
extern GJS_ARRAY boss_last1_ginja_scene_27_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_48[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_49[1];
extern Uint8 boss_last1_ginja_scene_27_opaque_mesh_sets_display_list[320];
extern Uint8 boss_last1_ginja_scene_27_opaque_mesh_sets_display_list_01[320];
extern GJS_MESHSET boss_last1_ginja_scene_27_opaque_mesh_sets[2];
extern GJS_MODEL boss_last1_ginja_scene_27_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_27;
extern NJS_POINT3 boss_last1_ginja_scene_points_28[17];
extern Uint32 boss_last1_ginja_scene_unsigned_words_28[17];
extern NJS_TEX boss_last1_ginja_scene_texcoords_28[33];
extern GJS_ARRAY boss_last1_ginja_scene_28_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_50[10];
extern Uint8 boss_last1_ginja_scene_28_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET boss_last1_ginja_scene_28_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_28_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_28;
extern NJS_POINT3 boss_last1_ginja_scene_points_29[126];
extern Uint32 boss_last1_ginja_scene_unsigned_words_29[126];
extern NJS_TEX boss_last1_ginja_scene_texcoords_29[208];
extern GJS_ARRAY boss_last1_ginja_scene_29_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_51[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_52[1];
extern Uint8 boss_last1_ginja_scene_29_opaque_mesh_sets_display_list[384];
extern Uint8 boss_last1_ginja_scene_29_opaque_mesh_sets_display_list_01[384];
extern GJS_MESHSET boss_last1_ginja_scene_29_opaque_mesh_sets[2];
extern GJS_MODEL boss_last1_ginja_scene_29_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_29;
extern NJS_POINT3 boss_last1_ginja_scene_points_30[120];
extern Uint32 boss_last1_ginja_scene_unsigned_words_30[120];
extern NJS_TEX boss_last1_ginja_scene_texcoords_30[232];
extern GJS_ARRAY boss_last1_ginja_scene_30_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_53[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_54[1];
extern Uint8 boss_last1_ginja_scene_30_opaque_mesh_sets_display_list[224];
extern Uint8 boss_last1_ginja_scene_30_opaque_mesh_sets_display_list_01[672];
extern GJS_MESHSET boss_last1_ginja_scene_30_opaque_mesh_sets[2];
extern GJS_MODEL boss_last1_ginja_scene_30_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_30;
extern NJS_POINT3 boss_last1_ginja_scene_points_31[16];
extern Uint32 boss_last1_ginja_scene_unsigned_words_31[16];
extern NJS_TEX boss_last1_ginja_scene_texcoords_31[16];
extern GJS_ARRAY boss_last1_ginja_scene_31_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_55[10];
extern Uint8 boss_last1_ginja_scene_31_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET boss_last1_ginja_scene_31_opaque_mesh_sets[1];
extern GJS_MODEL boss_last1_ginja_scene_31_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_31;
extern NJS_POINT3 boss_last1_ginja_scene_points_32[68];
extern Uint32 boss_last1_ginja_scene_unsigned_words_32[68];
extern NJS_TEX boss_last1_ginja_scene_texcoords_32[96];
extern GJS_ARRAY boss_last1_ginja_scene_32_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_56[10];
extern GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_57[1];
extern Uint8 boss_last1_ginja_scene_32_opaque_mesh_sets_display_list[288];
extern Uint8 boss_last1_ginja_scene_32_opaque_mesh_sets_display_list_01[128];
extern GJS_MESHSET boss_last1_ginja_scene_32_opaque_mesh_sets[2];
extern GJS_MODEL boss_last1_ginja_scene_32_model;
extern GJS_OBJECT boss_last1_ginja_scene_object_32;
extern NJS_MATERIAL boss_last1_ginja_scene_ninja_materials_01[1];
extern Sint16 boss_last1_ginja_scene_33_model_mesh_sets_polygon_indices[230];
extern NJS_MESHSET_GC24 boss_last1_ginja_scene_33_model_mesh_sets[1];
extern NJS_POINT3 boss_last1_ginja_scene_points_33[98];
extern NJS_MODEL boss_last1_ginja_scene_33_model;
extern NJS_OBJECT boss_last1_ginja_scene_object_33;
extern NJS_MATERIAL boss_last1_ginja_scene_ninja_materials_02[1];
extern Sint16 boss_last1_ginja_scene_34_model_mesh_sets_polygon_indices[46];
extern NJS_MESHSET_GC24 boss_last1_ginja_scene_34_model_mesh_sets[1];
extern NJS_POINT3 boss_last1_ginja_scene_points_34[27];
extern NJS_MODEL boss_last1_ginja_scene_34_model;
extern NJS_OBJECT boss_last1_ginja_scene_object_34;
extern OBJ_LANDENTRY boss_last1_ginja_scene_land_entries[34];
extern char boss_last1_ginja_bosstx_last1_name[13];
extern OBJ_LANDTABLE boss_last1_ginja_scene_land_table;
extern NJS_MKEY_F boss_last1_ginja_scene_float_keys[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_01[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_02[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_03[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_04[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_05[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_06[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_07[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_08[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_09[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_10[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_11[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_12[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_13[2];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_14[2];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_15[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_16[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_17[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_18[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_19[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_20[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_21[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_22[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_23[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_24[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_25[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_26[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_27[32];
extern NJS_MKEY_A boss_last1_ginja_scene_angle_keys_28[32];
extern NJS_MDATA2 boss_last1_ginja_scene_motion_tracks[62];
extern NJS_MOTION boss_last1_ginja_scene_motion;

char KdLsLastkusa1TextureName[16] __attribute__((aligned(4))) = "kd_ls_lastkusa1";

char KdLsUnit603TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit603";

char KdLsUnit604TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit604";

char KdLsUnit701TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit701";

char KdLsUnit702TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit702";

char KdLsUnit704TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit704";

char KdLsUnit705TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit705";

char KdLsUnit706TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit706";

char KdLsUnit708TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit708";

char KdLsUnit709TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit709";

char KdLsUnit710TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit710";

char KdLsUnit711TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit711";

char KdLsUnit712TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit712";

char KdLsUnit713TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit713";

char KdLsUnit715TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit715";

char KdLsUnit716TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit716";

char KdLsUnit703TextureName[14] __attribute__((aligned(4))) = "kd_ls_unit703";

NJS_TEXNAME boss_last1_ginja_scene_texture_names[17] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_texture_names.inc"
    { boss_last1_ginja_scene_texture_names_fields_0(KdLsLastkusa1TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_1(KdLsUnit603TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_2(KdLsUnit604TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_3(KdLsUnit701TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_4(KdLsUnit702TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_5(KdLsUnit704TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_6(KdLsUnit705TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_7(KdLsUnit706TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_8(KdLsUnit708TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_9(KdLsUnit709TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_10(KdLsUnit710TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_11(KdLsUnit711TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_12(KdLsUnit712TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_13(KdLsUnit713TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_14(KdLsUnit715TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_15(KdLsUnit716TextureName) },
    { boss_last1_ginja_scene_texture_names_fields_16(KdLsUnit703TextureName) },
};

NJS_TEXLIST boss_last1_ginja_scene_texture_list = {
#include "assets/boss_last1D/boss_last1_ginja_scene_texture_list.inc"
    boss_last1_ginja_scene_texture_list_fields_0(boss_last1_ginja_scene_texture_names)
};

NJS_POINT3 boss_last1_ginja_scene_points_01[44] = {
ASSET_boss_last1_ginja_scene_points_01
};

Uint32 boss_last1_ginja_scene_unsigned_words_01[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_01
};

NJS_TEX boss_last1_ginja_scene_texcoords_01[66] = {
ASSET_boss_last1_ginja_scene_texcoords_01
};

GJS_ARRAY boss_last1_ginja_scene_01_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_01_vertex_arrays.inc"
    { boss_last1_ginja_scene_01_vertex_arrays_fields_0(boss_last1_ginja_scene_points_01) },
    { boss_last1_ginja_scene_01_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_01) },
    { boss_last1_ginja_scene_01_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_01) },
    { boss_last1_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_01[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_01
};

Uint8 boss_last1_ginja_scene_01_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_01_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_01_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_01_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_01_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_01, boss_last1_ginja_scene_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_01_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_01_model.inc"
    boss_last1_ginja_scene_01_model_fields_0(boss_last1_ginja_scene_01_vertex_arrays, NULL, boss_last1_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_01 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_01.inc"
    boss_last1_ginja_scene_object_01_fields_0(&boss_last1_ginja_scene_01_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_02[112] = {
ASSET_boss_last1_ginja_scene_points_02
};

Uint32 boss_last1_ginja_scene_unsigned_words_02[112] = {
ASSET_boss_last1_ginja_scene_unsigned_words_02
};

NJS_TEX boss_last1_ginja_scene_texcoords_02[180] = {
ASSET_boss_last1_ginja_scene_texcoords_02
};

GJS_ARRAY boss_last1_ginja_scene_02_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_02_vertex_arrays.inc"
    { boss_last1_ginja_scene_02_vertex_arrays_fields_0(boss_last1_ginja_scene_points_02) },
    { boss_last1_ginja_scene_02_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_02) },
    { boss_last1_ginja_scene_02_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_02) },
    { boss_last1_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_02[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_02
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_03[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_03
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_04[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_04
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_05[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_05
};

Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_02[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_02
};

Uint8 boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET boss_last1_ginja_scene_02_opaque_mesh_sets[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_02_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_02_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_02, boss_last1_ginja_scene_02_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_02_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_03, boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_01) },
    { boss_last1_ginja_scene_02_opaque_mesh_sets_fields_2(boss_last1_ginja_scene_ginja_materials_04, boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_02) },
    { boss_last1_ginja_scene_02_opaque_mesh_sets_fields_3(boss_last1_ginja_scene_ginja_materials_05, boss_last1_ginja_scene_02_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL boss_last1_ginja_scene_02_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_02_model.inc"
    boss_last1_ginja_scene_02_model_fields_0(boss_last1_ginja_scene_02_vertex_arrays, NULL, boss_last1_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_02 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_02.inc"
    boss_last1_ginja_scene_object_02_fields_0(&boss_last1_ginja_scene_02_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_03[50] = {
ASSET_boss_last1_ginja_scene_points_03
};

Uint32 boss_last1_ginja_scene_unsigned_words_03[50] = {
ASSET_boss_last1_ginja_scene_unsigned_words_03
};

NJS_TEX boss_last1_ginja_scene_texcoords_03[66] = {
ASSET_boss_last1_ginja_scene_texcoords_03
};

GJS_ARRAY boss_last1_ginja_scene_03_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_03_vertex_arrays.inc"
    { boss_last1_ginja_scene_03_vertex_arrays_fields_0(boss_last1_ginja_scene_points_03) },
    { boss_last1_ginja_scene_03_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_03) },
    { boss_last1_ginja_scene_03_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_03) },
    { boss_last1_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_06[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_06
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_07[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_07
};

Uint8 boss_last1_ginja_scene_03_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_ginja_scene_03_opaque_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_03_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_03_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_06, boss_last1_ginja_scene_03_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_03_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_07, boss_last1_ginja_scene_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL boss_last1_ginja_scene_03_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_03_model.inc"
    boss_last1_ginja_scene_03_model_fields_0(boss_last1_ginja_scene_03_vertex_arrays, NULL, boss_last1_ginja_scene_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_03 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_03.inc"
    boss_last1_ginja_scene_object_03_fields_0(&boss_last1_ginja_scene_03_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_04[64] = {
ASSET_boss_last1_ginja_scene_points_04
};

Uint32 boss_last1_ginja_scene_unsigned_words_04[64] = {
ASSET_boss_last1_ginja_scene_unsigned_words_04
};

NJS_TEX boss_last1_ginja_scene_texcoords_04[96] = {
ASSET_boss_last1_ginja_scene_texcoords_04
};

GJS_ARRAY boss_last1_ginja_scene_04_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_04_vertex_arrays.inc"
    { boss_last1_ginja_scene_04_vertex_arrays_fields_0(boss_last1_ginja_scene_points_04) },
    { boss_last1_ginja_scene_04_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_04) },
    { boss_last1_ginja_scene_04_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_04) },
    { boss_last1_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_08[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_08
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_09[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_09
};

Uint8 boss_last1_ginja_scene_04_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_04_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_ginja_scene_04_opaque_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_04_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_04_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_08, boss_last1_ginja_scene_04_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_04_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_09, boss_last1_ginja_scene_04_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL boss_last1_ginja_scene_04_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_04_model.inc"
    boss_last1_ginja_scene_04_model_fields_0(boss_last1_ginja_scene_04_vertex_arrays, NULL, boss_last1_ginja_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_04 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_04.inc"
    boss_last1_ginja_scene_object_04_fields_0(&boss_last1_ginja_scene_04_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_05[70] = {
ASSET_boss_last1_ginja_scene_points_05
};

Uint32 boss_last1_ginja_scene_unsigned_words_05[70] = {
ASSET_boss_last1_ginja_scene_unsigned_words_05
};

NJS_TEX boss_last1_ginja_scene_texcoords_05[90] = {
ASSET_boss_last1_ginja_scene_texcoords_05
};

GJS_ARRAY boss_last1_ginja_scene_05_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_05_vertex_arrays.inc"
    { boss_last1_ginja_scene_05_vertex_arrays_fields_0(boss_last1_ginja_scene_points_05) },
    { boss_last1_ginja_scene_05_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_05) },
    { boss_last1_ginja_scene_05_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_05) },
    { boss_last1_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_10[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_10
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_11[2] = {
ASSET_boss_last1_ginja_scene_ginja_materials_11
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_12[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_12
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_13[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_13
};

Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_05_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_02
};

Uint8 boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_03
};

GJS_MESHSET boss_last1_ginja_scene_05_opaque_mesh_sets[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_05_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_05_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_10, boss_last1_ginja_scene_05_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_05_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_11, boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_01) },
    { boss_last1_ginja_scene_05_opaque_mesh_sets_fields_2(boss_last1_ginja_scene_ginja_materials_12, boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_02) },
    { boss_last1_ginja_scene_05_opaque_mesh_sets_fields_3(boss_last1_ginja_scene_ginja_materials_13, boss_last1_ginja_scene_05_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL boss_last1_ginja_scene_05_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_05_model.inc"
    boss_last1_ginja_scene_05_model_fields_0(boss_last1_ginja_scene_05_vertex_arrays, NULL, boss_last1_ginja_scene_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_05 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_05.inc"
    boss_last1_ginja_scene_object_05_fields_0(&boss_last1_ginja_scene_05_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_06[33] = {
ASSET_boss_last1_ginja_scene_points_06
};

Uint32 boss_last1_ginja_scene_unsigned_words_06[33] = {
ASSET_boss_last1_ginja_scene_unsigned_words_06
};

NJS_TEX boss_last1_ginja_scene_texcoords_06[40] = {
ASSET_boss_last1_ginja_scene_texcoords_06
};

GJS_ARRAY boss_last1_ginja_scene_06_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_06_vertex_arrays.inc"
    { boss_last1_ginja_scene_06_vertex_arrays_fields_0(boss_last1_ginja_scene_points_06) },
    { boss_last1_ginja_scene_06_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_06) },
    { boss_last1_ginja_scene_06_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_06) },
    { boss_last1_ginja_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_14[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_14
};

Uint8 boss_last1_ginja_scene_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_06_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_06_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_06_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_06_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_14, boss_last1_ginja_scene_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_06_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_06_model.inc"
    boss_last1_ginja_scene_06_model_fields_0(boss_last1_ginja_scene_06_vertex_arrays, NULL, boss_last1_ginja_scene_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_06 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_06.inc"
    boss_last1_ginja_scene_object_06_fields_0(&boss_last1_ginja_scene_06_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_07[63] = {
ASSET_boss_last1_ginja_scene_points_07
};

Uint32 boss_last1_ginja_scene_unsigned_words_07[63] = {
ASSET_boss_last1_ginja_scene_unsigned_words_07
};

NJS_TEX boss_last1_ginja_scene_texcoords_07[112] = {
ASSET_boss_last1_ginja_scene_texcoords_07
};

GJS_ARRAY boss_last1_ginja_scene_07_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_07_vertex_arrays.inc"
    { boss_last1_ginja_scene_07_vertex_arrays_fields_0(boss_last1_ginja_scene_points_07) },
    { boss_last1_ginja_scene_07_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_07) },
    { boss_last1_ginja_scene_07_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_07) },
    { boss_last1_ginja_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_15[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_15
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_16[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_16
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_17[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_17
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_18[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_18
};

Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_07_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_02
};

Uint8 boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_03
};

GJS_MESHSET boss_last1_ginja_scene_07_opaque_mesh_sets[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_07_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_07_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_15, boss_last1_ginja_scene_07_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_07_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_16, boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_01) },
    { boss_last1_ginja_scene_07_opaque_mesh_sets_fields_2(boss_last1_ginja_scene_ginja_materials_17, boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_02) },
    { boss_last1_ginja_scene_07_opaque_mesh_sets_fields_3(boss_last1_ginja_scene_ginja_materials_18, boss_last1_ginja_scene_07_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL boss_last1_ginja_scene_07_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_07_model.inc"
    boss_last1_ginja_scene_07_model_fields_0(boss_last1_ginja_scene_07_vertex_arrays, NULL, boss_last1_ginja_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_07 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_07.inc"
    boss_last1_ginja_scene_object_07_fields_0(&boss_last1_ginja_scene_07_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_08[59] = {
ASSET_boss_last1_ginja_scene_points_08
};

Uint32 boss_last1_ginja_scene_unsigned_words_08[59] = {
ASSET_boss_last1_ginja_scene_unsigned_words_08
};

NJS_TEX boss_last1_ginja_scene_texcoords_08[87] = {
ASSET_boss_last1_ginja_scene_texcoords_08
};

GJS_ARRAY boss_last1_ginja_scene_08_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_08_vertex_arrays.inc"
    { boss_last1_ginja_scene_08_vertex_arrays_fields_0(boss_last1_ginja_scene_points_08) },
    { boss_last1_ginja_scene_08_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_08) },
    { boss_last1_ginja_scene_08_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_08) },
    { boss_last1_ginja_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_19[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_19
};

Uint8 boss_last1_ginja_scene_08_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_08_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_08_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_08_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_08_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_19, boss_last1_ginja_scene_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_08_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_08_model.inc"
    boss_last1_ginja_scene_08_model_fields_0(boss_last1_ginja_scene_08_vertex_arrays, NULL, boss_last1_ginja_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_08 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_08.inc"
    boss_last1_ginja_scene_object_08_fields_0(&boss_last1_ginja_scene_08_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_09[44] = {
ASSET_boss_last1_ginja_scene_points_09
};

Uint32 boss_last1_ginja_scene_unsigned_words_09[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_09
};

NJS_TEX boss_last1_ginja_scene_texcoords_09[66] = {
ASSET_boss_last1_ginja_scene_texcoords_09
};

GJS_ARRAY boss_last1_ginja_scene_09_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_09_vertex_arrays.inc"
    { boss_last1_ginja_scene_09_vertex_arrays_fields_0(boss_last1_ginja_scene_points_09) },
    { boss_last1_ginja_scene_09_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_09) },
    { boss_last1_ginja_scene_09_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_09) },
    { boss_last1_ginja_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_20[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_20
};

Uint8 boss_last1_ginja_scene_09_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_09_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_09_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_09_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_09_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_20, boss_last1_ginja_scene_09_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_09_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_09_model.inc"
    boss_last1_ginja_scene_09_model_fields_0(boss_last1_ginja_scene_09_vertex_arrays, NULL, boss_last1_ginja_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_09 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_09.inc"
    boss_last1_ginja_scene_object_09_fields_0(&boss_last1_ginja_scene_09_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_10[44] = {
ASSET_boss_last1_ginja_scene_points_10
};

Uint32 boss_last1_ginja_scene_unsigned_words_10[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_10
};

NJS_TEX boss_last1_ginja_scene_texcoords_10[66] = {
ASSET_boss_last1_ginja_scene_texcoords_10
};

GJS_ARRAY boss_last1_ginja_scene_10_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_10_vertex_arrays.inc"
    { boss_last1_ginja_scene_10_vertex_arrays_fields_0(boss_last1_ginja_scene_points_10) },
    { boss_last1_ginja_scene_10_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_10) },
    { boss_last1_ginja_scene_10_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_10) },
    { boss_last1_ginja_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_21[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_21
};

Uint8 boss_last1_ginja_scene_10_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_10_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_10_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_10_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_10_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_21, boss_last1_ginja_scene_10_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_10_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_10_model.inc"
    boss_last1_ginja_scene_10_model_fields_0(boss_last1_ginja_scene_10_vertex_arrays, NULL, boss_last1_ginja_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_10 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_10.inc"
    boss_last1_ginja_scene_object_10_fields_0(&boss_last1_ginja_scene_10_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_11[201] = {
ASSET_boss_last1_ginja_scene_points_11
};

Uint32 boss_last1_ginja_scene_unsigned_words_11[201] = {
ASSET_boss_last1_ginja_scene_unsigned_words_11
};

NJS_TEX boss_last1_ginja_scene_texcoords_11[306] = {
ASSET_boss_last1_ginja_scene_texcoords_11
};

GJS_ARRAY boss_last1_ginja_scene_11_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_11_vertex_arrays.inc"
    { boss_last1_ginja_scene_11_vertex_arrays_fields_0(boss_last1_ginja_scene_points_11) },
    { boss_last1_ginja_scene_11_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_11) },
    { boss_last1_ginja_scene_11_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_11) },
    { boss_last1_ginja_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_22[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_22
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_23[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_23
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_24[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_24
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_25[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_25
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_26[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_26
};

Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_11_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_02[352] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_02
};

Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_03
};

Uint8 boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_04[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_04
};

GJS_MESHSET boss_last1_ginja_scene_11_opaque_mesh_sets[5] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_11_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_11_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_22, boss_last1_ginja_scene_11_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_11_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_23, boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_01) },
    { boss_last1_ginja_scene_11_opaque_mesh_sets_fields_2(boss_last1_ginja_scene_ginja_materials_24, boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_02) },
    { boss_last1_ginja_scene_11_opaque_mesh_sets_fields_3(boss_last1_ginja_scene_ginja_materials_25, boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_03) },
    { boss_last1_ginja_scene_11_opaque_mesh_sets_fields_4(boss_last1_ginja_scene_ginja_materials_26, boss_last1_ginja_scene_11_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL boss_last1_ginja_scene_11_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_11_model.inc"
    boss_last1_ginja_scene_11_model_fields_0(boss_last1_ginja_scene_11_vertex_arrays, NULL, boss_last1_ginja_scene_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_11 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_11.inc"
    boss_last1_ginja_scene_object_11_fields_0(&boss_last1_ginja_scene_11_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_12[44] = {
ASSET_boss_last1_ginja_scene_points_12
};

Uint32 boss_last1_ginja_scene_unsigned_words_12[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_12
};

NJS_TEX boss_last1_ginja_scene_texcoords_12[66] = {
ASSET_boss_last1_ginja_scene_texcoords_12
};

GJS_ARRAY boss_last1_ginja_scene_12_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_12_vertex_arrays.inc"
    { boss_last1_ginja_scene_12_vertex_arrays_fields_0(boss_last1_ginja_scene_points_12) },
    { boss_last1_ginja_scene_12_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_12) },
    { boss_last1_ginja_scene_12_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_12) },
    { boss_last1_ginja_scene_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_27[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_27
};

Uint8 boss_last1_ginja_scene_12_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_12_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_12_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_12_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_12_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_27, boss_last1_ginja_scene_12_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_12_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_12_model.inc"
    boss_last1_ginja_scene_12_model_fields_0(boss_last1_ginja_scene_12_vertex_arrays, NULL, boss_last1_ginja_scene_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_12 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_12.inc"
    boss_last1_ginja_scene_object_12_fields_0(&boss_last1_ginja_scene_12_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_13[44] = {
ASSET_boss_last1_ginja_scene_points_13
};

Uint32 boss_last1_ginja_scene_unsigned_words_13[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_13
};

NJS_TEX boss_last1_ginja_scene_texcoords_13[66] = {
ASSET_boss_last1_ginja_scene_texcoords_13
};

GJS_ARRAY boss_last1_ginja_scene_13_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_13_vertex_arrays.inc"
    { boss_last1_ginja_scene_13_vertex_arrays_fields_0(boss_last1_ginja_scene_points_13) },
    { boss_last1_ginja_scene_13_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_13) },
    { boss_last1_ginja_scene_13_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_13) },
    { boss_last1_ginja_scene_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_28[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_28
};

Uint8 boss_last1_ginja_scene_13_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_13_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_13_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_13_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_13_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_28, boss_last1_ginja_scene_13_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_13_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_13_model.inc"
    boss_last1_ginja_scene_13_model_fields_0(boss_last1_ginja_scene_13_vertex_arrays, NULL, boss_last1_ginja_scene_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_13 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_13.inc"
    boss_last1_ginja_scene_object_13_fields_0(&boss_last1_ginja_scene_13_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_14[44] = {
ASSET_boss_last1_ginja_scene_points_14
};

Uint32 boss_last1_ginja_scene_unsigned_words_14[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_14
};

NJS_TEX boss_last1_ginja_scene_texcoords_14[66] = {
ASSET_boss_last1_ginja_scene_texcoords_14
};

GJS_ARRAY boss_last1_ginja_scene_14_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_14_vertex_arrays.inc"
    { boss_last1_ginja_scene_14_vertex_arrays_fields_0(boss_last1_ginja_scene_points_14) },
    { boss_last1_ginja_scene_14_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_14) },
    { boss_last1_ginja_scene_14_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_14) },
    { boss_last1_ginja_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_29[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_29
};

Uint8 boss_last1_ginja_scene_14_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_14_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_14_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_14_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_14_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_29, boss_last1_ginja_scene_14_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_14_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_14_model.inc"
    boss_last1_ginja_scene_14_model_fields_0(boss_last1_ginja_scene_14_vertex_arrays, NULL, boss_last1_ginja_scene_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_14 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_14.inc"
    boss_last1_ginja_scene_object_14_fields_0(&boss_last1_ginja_scene_14_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_15[44] = {
ASSET_boss_last1_ginja_scene_points_15
};

Uint32 boss_last1_ginja_scene_unsigned_words_15[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_15
};

NJS_TEX boss_last1_ginja_scene_texcoords_15[66] = {
ASSET_boss_last1_ginja_scene_texcoords_15
};

GJS_ARRAY boss_last1_ginja_scene_15_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_15_vertex_arrays.inc"
    { boss_last1_ginja_scene_15_vertex_arrays_fields_0(boss_last1_ginja_scene_points_15) },
    { boss_last1_ginja_scene_15_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_15) },
    { boss_last1_ginja_scene_15_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_15) },
    { boss_last1_ginja_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_30[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_30
};

Uint8 boss_last1_ginja_scene_15_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_15_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_15_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_15_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_15_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_30, boss_last1_ginja_scene_15_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_15_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_15_model.inc"
    boss_last1_ginja_scene_15_model_fields_0(boss_last1_ginja_scene_15_vertex_arrays, NULL, boss_last1_ginja_scene_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_15 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_15.inc"
    boss_last1_ginja_scene_object_15_fields_0(&boss_last1_ginja_scene_15_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_16[51] = {
ASSET_boss_last1_ginja_scene_points_16
};

Uint32 boss_last1_ginja_scene_unsigned_words_16[51] = {
ASSET_boss_last1_ginja_scene_unsigned_words_16
};

NJS_TEX boss_last1_ginja_scene_texcoords_16[81] = {
ASSET_boss_last1_ginja_scene_texcoords_16
};

GJS_ARRAY boss_last1_ginja_scene_16_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_16_vertex_arrays.inc"
    { boss_last1_ginja_scene_16_vertex_arrays_fields_0(boss_last1_ginja_scene_points_16) },
    { boss_last1_ginja_scene_16_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_16) },
    { boss_last1_ginja_scene_16_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_16) },
    { boss_last1_ginja_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_31[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_31
};

Uint8 boss_last1_ginja_scene_16_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_16_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_16_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_16_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_16_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_31, boss_last1_ginja_scene_16_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_16_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_16_model.inc"
    boss_last1_ginja_scene_16_model_fields_0(boss_last1_ginja_scene_16_vertex_arrays, NULL, boss_last1_ginja_scene_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_16 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_16.inc"
    boss_last1_ginja_scene_object_16_fields_0(&boss_last1_ginja_scene_16_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_17[55] = {
ASSET_boss_last1_ginja_scene_points_17
};

Uint32 boss_last1_ginja_scene_unsigned_words_17[55] = {
ASSET_boss_last1_ginja_scene_unsigned_words_17
};

NJS_TEX boss_last1_ginja_scene_texcoords_17[88] = {
ASSET_boss_last1_ginja_scene_texcoords_17
};

GJS_ARRAY boss_last1_ginja_scene_17_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_17_vertex_arrays.inc"
    { boss_last1_ginja_scene_17_vertex_arrays_fields_0(boss_last1_ginja_scene_points_17) },
    { boss_last1_ginja_scene_17_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_17) },
    { boss_last1_ginja_scene_17_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_17) },
    { boss_last1_ginja_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_32[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_32
};

Uint8 boss_last1_ginja_scene_17_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_17_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_17_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_17_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_17_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_32, boss_last1_ginja_scene_17_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_17_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_17_model.inc"
    boss_last1_ginja_scene_17_model_fields_0(boss_last1_ginja_scene_17_vertex_arrays, NULL, boss_last1_ginja_scene_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_17 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_17.inc"
    boss_last1_ginja_scene_object_17_fields_0(&boss_last1_ginja_scene_17_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_18[55] = {
ASSET_boss_last1_ginja_scene_points_18
};

Uint32 boss_last1_ginja_scene_unsigned_words_18[55] = {
ASSET_boss_last1_ginja_scene_unsigned_words_18
};

NJS_TEX boss_last1_ginja_scene_texcoords_18[88] = {
ASSET_boss_last1_ginja_scene_texcoords_18
};

GJS_ARRAY boss_last1_ginja_scene_18_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_18_vertex_arrays.inc"
    { boss_last1_ginja_scene_18_vertex_arrays_fields_0(boss_last1_ginja_scene_points_18) },
    { boss_last1_ginja_scene_18_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_18) },
    { boss_last1_ginja_scene_18_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_18) },
    { boss_last1_ginja_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_33[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_33
};

Uint8 boss_last1_ginja_scene_18_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_18_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_18_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_18_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_18_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_33, boss_last1_ginja_scene_18_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_18_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_18_model.inc"
    boss_last1_ginja_scene_18_model_fields_0(boss_last1_ginja_scene_18_vertex_arrays, NULL, boss_last1_ginja_scene_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_18 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_18.inc"
    boss_last1_ginja_scene_object_18_fields_0(&boss_last1_ginja_scene_18_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_19[55] = {
ASSET_boss_last1_ginja_scene_points_19
};

Uint32 boss_last1_ginja_scene_unsigned_words_19[55] = {
ASSET_boss_last1_ginja_scene_unsigned_words_19
};

NJS_TEX boss_last1_ginja_scene_texcoords_19[88] = {
ASSET_boss_last1_ginja_scene_texcoords_19
};

GJS_ARRAY boss_last1_ginja_scene_19_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_19_vertex_arrays.inc"
    { boss_last1_ginja_scene_19_vertex_arrays_fields_0(boss_last1_ginja_scene_points_19) },
    { boss_last1_ginja_scene_19_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_19) },
    { boss_last1_ginja_scene_19_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_19) },
    { boss_last1_ginja_scene_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_34[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_34
};

Uint8 boss_last1_ginja_scene_19_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_19_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_19_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_19_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_19_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_34, boss_last1_ginja_scene_19_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_19_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_19_model.inc"
    boss_last1_ginja_scene_19_model_fields_0(boss_last1_ginja_scene_19_vertex_arrays, NULL, boss_last1_ginja_scene_19_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_19 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_19.inc"
    boss_last1_ginja_scene_object_19_fields_0(&boss_last1_ginja_scene_19_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_20[55] = {
ASSET_boss_last1_ginja_scene_points_20
};

Uint32 boss_last1_ginja_scene_unsigned_words_20[55] = {
ASSET_boss_last1_ginja_scene_unsigned_words_20
};

NJS_TEX boss_last1_ginja_scene_texcoords_20[88] = {
ASSET_boss_last1_ginja_scene_texcoords_20
};

GJS_ARRAY boss_last1_ginja_scene_20_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_20_vertex_arrays.inc"
    { boss_last1_ginja_scene_20_vertex_arrays_fields_0(boss_last1_ginja_scene_points_20) },
    { boss_last1_ginja_scene_20_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_20) },
    { boss_last1_ginja_scene_20_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_20) },
    { boss_last1_ginja_scene_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_35[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_35
};

Uint8 boss_last1_ginja_scene_20_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_20_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_20_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_20_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_20_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_35, boss_last1_ginja_scene_20_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_20_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_20_model.inc"
    boss_last1_ginja_scene_20_model_fields_0(boss_last1_ginja_scene_20_vertex_arrays, NULL, boss_last1_ginja_scene_20_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_20 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_20.inc"
    boss_last1_ginja_scene_object_20_fields_0(&boss_last1_ginja_scene_20_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_21[55] = {
ASSET_boss_last1_ginja_scene_points_21
};

Uint32 boss_last1_ginja_scene_unsigned_words_21[55] = {
ASSET_boss_last1_ginja_scene_unsigned_words_21
};

NJS_TEX boss_last1_ginja_scene_texcoords_21[88] = {
ASSET_boss_last1_ginja_scene_texcoords_21
};

GJS_ARRAY boss_last1_ginja_scene_21_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_21_vertex_arrays.inc"
    { boss_last1_ginja_scene_21_vertex_arrays_fields_0(boss_last1_ginja_scene_points_21) },
    { boss_last1_ginja_scene_21_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_21) },
    { boss_last1_ginja_scene_21_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_21) },
    { boss_last1_ginja_scene_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_36[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_36
};

Uint8 boss_last1_ginja_scene_21_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_21_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_21_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_21_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_21_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_36, boss_last1_ginja_scene_21_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_21_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_21_model.inc"
    boss_last1_ginja_scene_21_model_fields_0(boss_last1_ginja_scene_21_vertex_arrays, NULL, boss_last1_ginja_scene_21_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_21 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_21.inc"
    boss_last1_ginja_scene_object_21_fields_0(&boss_last1_ginja_scene_21_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_22[55] = {
ASSET_boss_last1_ginja_scene_points_22
};

Uint32 boss_last1_ginja_scene_unsigned_words_22[55] = {
ASSET_boss_last1_ginja_scene_unsigned_words_22
};

NJS_TEX boss_last1_ginja_scene_texcoords_22[88] = {
ASSET_boss_last1_ginja_scene_texcoords_22
};

GJS_ARRAY boss_last1_ginja_scene_22_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_22_vertex_arrays.inc"
    { boss_last1_ginja_scene_22_vertex_arrays_fields_0(boss_last1_ginja_scene_points_22) },
    { boss_last1_ginja_scene_22_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_22) },
    { boss_last1_ginja_scene_22_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_22) },
    { boss_last1_ginja_scene_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_37[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_37
};

Uint8 boss_last1_ginja_scene_22_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_22_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_22_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_22_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_22_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_37, boss_last1_ginja_scene_22_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_22_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_22_model.inc"
    boss_last1_ginja_scene_22_model_fields_0(boss_last1_ginja_scene_22_vertex_arrays, NULL, boss_last1_ginja_scene_22_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_22 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_22.inc"
    boss_last1_ginja_scene_object_22_fields_0(&boss_last1_ginja_scene_22_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_23[44] = {
ASSET_boss_last1_ginja_scene_points_23
};

Uint32 boss_last1_ginja_scene_unsigned_words_23[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_23
};

NJS_TEX boss_last1_ginja_scene_texcoords_23[66] = {
ASSET_boss_last1_ginja_scene_texcoords_23
};

GJS_ARRAY boss_last1_ginja_scene_23_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_23_vertex_arrays.inc"
    { boss_last1_ginja_scene_23_vertex_arrays_fields_0(boss_last1_ginja_scene_points_23) },
    { boss_last1_ginja_scene_23_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_23) },
    { boss_last1_ginja_scene_23_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_23) },
    { boss_last1_ginja_scene_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_38[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_38
};

Uint8 boss_last1_ginja_scene_23_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_23_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_23_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_23_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_23_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_38, boss_last1_ginja_scene_23_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_23_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_23_model.inc"
    boss_last1_ginja_scene_23_model_fields_0(boss_last1_ginja_scene_23_vertex_arrays, NULL, boss_last1_ginja_scene_23_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_23 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_23.inc"
    boss_last1_ginja_scene_object_23_fields_0(&boss_last1_ginja_scene_23_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_24[44] = {
ASSET_boss_last1_ginja_scene_points_24
};

Uint32 boss_last1_ginja_scene_unsigned_words_24[44] = {
ASSET_boss_last1_ginja_scene_unsigned_words_24
};

NJS_TEX boss_last1_ginja_scene_texcoords_24[66] = {
ASSET_boss_last1_ginja_scene_texcoords_24
};

GJS_ARRAY boss_last1_ginja_scene_24_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_24_vertex_arrays.inc"
    { boss_last1_ginja_scene_24_vertex_arrays_fields_0(boss_last1_ginja_scene_points_24) },
    { boss_last1_ginja_scene_24_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_24) },
    { boss_last1_ginja_scene_24_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_24) },
    { boss_last1_ginja_scene_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_39[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_39
};

Uint8 boss_last1_ginja_scene_24_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_24_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_24_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_24_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_24_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_39, boss_last1_ginja_scene_24_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_24_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_24_model.inc"
    boss_last1_ginja_scene_24_model_fields_0(boss_last1_ginja_scene_24_vertex_arrays, NULL, boss_last1_ginja_scene_24_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_24 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_24.inc"
    boss_last1_ginja_scene_object_24_fields_0(&boss_last1_ginja_scene_24_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_25[34] = {
ASSET_boss_last1_ginja_scene_points_25
};

Uint32 boss_last1_ginja_scene_unsigned_words_25[34] = {
ASSET_boss_last1_ginja_scene_unsigned_words_25
};

NJS_TEX boss_last1_ginja_scene_texcoords_25[40] = {
ASSET_boss_last1_ginja_scene_texcoords_25
};

GJS_ARRAY boss_last1_ginja_scene_25_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_25_vertex_arrays.inc"
    { boss_last1_ginja_scene_25_vertex_arrays_fields_0(boss_last1_ginja_scene_points_25) },
    { boss_last1_ginja_scene_25_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_25) },
    { boss_last1_ginja_scene_25_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_25) },
    { boss_last1_ginja_scene_25_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_40[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_40
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_41[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_41
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_42[2] = {
ASSET_boss_last1_ginja_scene_ginja_materials_42
};

Uint8 boss_last1_ginja_scene_25_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_25_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_02
};

GJS_MESHSET boss_last1_ginja_scene_25_opaque_mesh_sets[3] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_25_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_25_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_40, boss_last1_ginja_scene_25_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_25_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_41, boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_01) },
    { boss_last1_ginja_scene_25_opaque_mesh_sets_fields_2(boss_last1_ginja_scene_ginja_materials_42, boss_last1_ginja_scene_25_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL boss_last1_ginja_scene_25_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_25_model.inc"
    boss_last1_ginja_scene_25_model_fields_0(boss_last1_ginja_scene_25_vertex_arrays, NULL, boss_last1_ginja_scene_25_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_25 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_25.inc"
    boss_last1_ginja_scene_object_25_fields_0(&boss_last1_ginja_scene_25_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_26[151] = {
ASSET_boss_last1_ginja_scene_points_26
};

Uint32 boss_last1_ginja_scene_unsigned_words_26[151] = {
ASSET_boss_last1_ginja_scene_unsigned_words_26
};

NJS_TEX boss_last1_ginja_scene_texcoords_26[368] = {
ASSET_boss_last1_ginja_scene_texcoords_26
};

GJS_ARRAY boss_last1_ginja_scene_26_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_26_vertex_arrays.inc"
    { boss_last1_ginja_scene_26_vertex_arrays_fields_0(boss_last1_ginja_scene_points_26) },
    { boss_last1_ginja_scene_26_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_26) },
    { boss_last1_ginja_scene_26_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_26) },
    { boss_last1_ginja_scene_26_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_43[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_43
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_44[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_44
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_45[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_45
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_46[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_46
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_47[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_47
};

Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_26_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_01[288] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_01
};

Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_02[288] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_02
};

Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_03[512] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_03
};

Uint8 boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_04
};

GJS_MESHSET boss_last1_ginja_scene_26_opaque_mesh_sets[5] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_26_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_26_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_43, boss_last1_ginja_scene_26_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_26_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_44, boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_01) },
    { boss_last1_ginja_scene_26_opaque_mesh_sets_fields_2(boss_last1_ginja_scene_ginja_materials_45, boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_02) },
    { boss_last1_ginja_scene_26_opaque_mesh_sets_fields_3(boss_last1_ginja_scene_ginja_materials_46, boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_03) },
    { boss_last1_ginja_scene_26_opaque_mesh_sets_fields_4(boss_last1_ginja_scene_ginja_materials_47, boss_last1_ginja_scene_26_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL boss_last1_ginja_scene_26_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_26_model.inc"
    boss_last1_ginja_scene_26_model_fields_0(boss_last1_ginja_scene_26_vertex_arrays, NULL, boss_last1_ginja_scene_26_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_26 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_26.inc"
    boss_last1_ginja_scene_object_26_fields_0(&boss_last1_ginja_scene_26_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_27[118] = {
ASSET_boss_last1_ginja_scene_points_27
};

Uint32 boss_last1_ginja_scene_unsigned_words_27[118] = {
ASSET_boss_last1_ginja_scene_unsigned_words_27
};

NJS_TEX boss_last1_ginja_scene_texcoords_27[153] = {
ASSET_boss_last1_ginja_scene_texcoords_27
};

GJS_ARRAY boss_last1_ginja_scene_27_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_27_vertex_arrays.inc"
    { boss_last1_ginja_scene_27_vertex_arrays_fields_0(boss_last1_ginja_scene_points_27) },
    { boss_last1_ginja_scene_27_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_27) },
    { boss_last1_ginja_scene_27_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_27) },
    { boss_last1_ginja_scene_27_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_48[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_48
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_49[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_49
};

Uint8 boss_last1_ginja_scene_27_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_27_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_27_opaque_mesh_sets_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_27_opaque_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_ginja_scene_27_opaque_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_27_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_27_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_48, boss_last1_ginja_scene_27_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_27_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_49, boss_last1_ginja_scene_27_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL boss_last1_ginja_scene_27_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_27_model.inc"
    boss_last1_ginja_scene_27_model_fields_0(boss_last1_ginja_scene_27_vertex_arrays, NULL, boss_last1_ginja_scene_27_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_27 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_27.inc"
    boss_last1_ginja_scene_object_27_fields_0(&boss_last1_ginja_scene_27_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_28[17] = {
ASSET_boss_last1_ginja_scene_points_28
};

Uint32 boss_last1_ginja_scene_unsigned_words_28[17] = {
ASSET_boss_last1_ginja_scene_unsigned_words_28
};

NJS_TEX boss_last1_ginja_scene_texcoords_28[33] = {
ASSET_boss_last1_ginja_scene_texcoords_28
};

GJS_ARRAY boss_last1_ginja_scene_28_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_28_vertex_arrays.inc"
    { boss_last1_ginja_scene_28_vertex_arrays_fields_0(boss_last1_ginja_scene_points_28) },
    { boss_last1_ginja_scene_28_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_28) },
    { boss_last1_ginja_scene_28_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_28) },
    { boss_last1_ginja_scene_28_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_50[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_50
};

Uint8 boss_last1_ginja_scene_28_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_28_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_28_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_28_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_28_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_50, boss_last1_ginja_scene_28_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_28_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_28_model.inc"
    boss_last1_ginja_scene_28_model_fields_0(boss_last1_ginja_scene_28_vertex_arrays, NULL, boss_last1_ginja_scene_28_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_28 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_28.inc"
    boss_last1_ginja_scene_object_28_fields_0(&boss_last1_ginja_scene_28_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_29[126] = {
ASSET_boss_last1_ginja_scene_points_29
};

Uint32 boss_last1_ginja_scene_unsigned_words_29[126] = {
ASSET_boss_last1_ginja_scene_unsigned_words_29
};

NJS_TEX boss_last1_ginja_scene_texcoords_29[208] = {
ASSET_boss_last1_ginja_scene_texcoords_29
};

GJS_ARRAY boss_last1_ginja_scene_29_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_29_vertex_arrays.inc"
    { boss_last1_ginja_scene_29_vertex_arrays_fields_0(boss_last1_ginja_scene_points_29) },
    { boss_last1_ginja_scene_29_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_29) },
    { boss_last1_ginja_scene_29_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_29) },
    { boss_last1_ginja_scene_29_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_51[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_51
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_52[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_52
};

Uint8 boss_last1_ginja_scene_29_opaque_mesh_sets_display_list[384] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_29_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_29_opaque_mesh_sets_display_list_01[384] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_29_opaque_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_ginja_scene_29_opaque_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_29_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_29_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_51, boss_last1_ginja_scene_29_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_29_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_52, boss_last1_ginja_scene_29_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL boss_last1_ginja_scene_29_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_29_model.inc"
    boss_last1_ginja_scene_29_model_fields_0(boss_last1_ginja_scene_29_vertex_arrays, NULL, boss_last1_ginja_scene_29_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_29 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_29.inc"
    boss_last1_ginja_scene_object_29_fields_0(&boss_last1_ginja_scene_29_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_30[120] = {
ASSET_boss_last1_ginja_scene_points_30
};

Uint32 boss_last1_ginja_scene_unsigned_words_30[120] = {
ASSET_boss_last1_ginja_scene_unsigned_words_30
};

NJS_TEX boss_last1_ginja_scene_texcoords_30[232] = {
ASSET_boss_last1_ginja_scene_texcoords_30
};

GJS_ARRAY boss_last1_ginja_scene_30_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_30_vertex_arrays.inc"
    { boss_last1_ginja_scene_30_vertex_arrays_fields_0(boss_last1_ginja_scene_points_30) },
    { boss_last1_ginja_scene_30_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_30) },
    { boss_last1_ginja_scene_30_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_30) },
    { boss_last1_ginja_scene_30_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_53[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_53
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_54[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_54
};

Uint8 boss_last1_ginja_scene_30_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_30_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_30_opaque_mesh_sets_display_list_01[672] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_30_opaque_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_ginja_scene_30_opaque_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_30_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_30_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_53, boss_last1_ginja_scene_30_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_30_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_54, boss_last1_ginja_scene_30_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL boss_last1_ginja_scene_30_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_30_model.inc"
    boss_last1_ginja_scene_30_model_fields_0(boss_last1_ginja_scene_30_vertex_arrays, NULL, boss_last1_ginja_scene_30_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_30 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_30.inc"
    boss_last1_ginja_scene_object_30_fields_0(&boss_last1_ginja_scene_30_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_31[16] = {
ASSET_boss_last1_ginja_scene_points_31
};

Uint32 boss_last1_ginja_scene_unsigned_words_31[16] = {
ASSET_boss_last1_ginja_scene_unsigned_words_31
};

NJS_TEX boss_last1_ginja_scene_texcoords_31[16] = {
ASSET_boss_last1_ginja_scene_texcoords_31
};

GJS_ARRAY boss_last1_ginja_scene_31_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_31_vertex_arrays.inc"
    { boss_last1_ginja_scene_31_vertex_arrays_fields_0(boss_last1_ginja_scene_points_31) },
    { boss_last1_ginja_scene_31_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_31) },
    { boss_last1_ginja_scene_31_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_31) },
    { boss_last1_ginja_scene_31_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_55[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_55
};

Uint8 boss_last1_ginja_scene_31_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_31_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last1_ginja_scene_31_opaque_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_31_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_31_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_55, boss_last1_ginja_scene_31_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last1_ginja_scene_31_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_31_model.inc"
    boss_last1_ginja_scene_31_model_fields_0(boss_last1_ginja_scene_31_vertex_arrays, NULL, boss_last1_ginja_scene_31_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_31 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_31.inc"
    boss_last1_ginja_scene_object_31_fields_0(&boss_last1_ginja_scene_31_model, NULL, NULL)
};

NJS_POINT3 boss_last1_ginja_scene_points_32[68] = {
ASSET_boss_last1_ginja_scene_points_32
};

Uint32 boss_last1_ginja_scene_unsigned_words_32[68] = {
ASSET_boss_last1_ginja_scene_unsigned_words_32
};

NJS_TEX boss_last1_ginja_scene_texcoords_32[96] = {
ASSET_boss_last1_ginja_scene_texcoords_32
};

GJS_ARRAY boss_last1_ginja_scene_32_vertex_arrays[4] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_32_vertex_arrays.inc"
    { boss_last1_ginja_scene_32_vertex_arrays_fields_0(boss_last1_ginja_scene_points_32) },
    { boss_last1_ginja_scene_32_vertex_arrays_fields_1(boss_last1_ginja_scene_unsigned_words_32) },
    { boss_last1_ginja_scene_32_vertex_arrays_fields_2(boss_last1_ginja_scene_texcoords_32) },
    { boss_last1_ginja_scene_32_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_56[10] = {
ASSET_boss_last1_ginja_scene_ginja_materials_56
};

GJS_MATERIAL boss_last1_ginja_scene_ginja_materials_57[1] = {
ASSET_boss_last1_ginja_scene_ginja_materials_57
};

Uint8 boss_last1_ginja_scene_32_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_32_opaque_mesh_sets_display_list
};

Uint8 boss_last1_ginja_scene_32_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_boss_last1_ginja_scene_32_opaque_mesh_sets_display_list_01
};

GJS_MESHSET boss_last1_ginja_scene_32_opaque_mesh_sets[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_32_opaque_mesh_sets.inc"
    { boss_last1_ginja_scene_32_opaque_mesh_sets_fields_0(boss_last1_ginja_scene_ginja_materials_56, boss_last1_ginja_scene_32_opaque_mesh_sets_display_list) },
    { boss_last1_ginja_scene_32_opaque_mesh_sets_fields_1(boss_last1_ginja_scene_ginja_materials_57, boss_last1_ginja_scene_32_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL boss_last1_ginja_scene_32_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_32_model.inc"
    boss_last1_ginja_scene_32_model_fields_0(boss_last1_ginja_scene_32_vertex_arrays, NULL, boss_last1_ginja_scene_32_opaque_mesh_sets, NULL)
};

GJS_OBJECT boss_last1_ginja_scene_object_32 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_32.inc"
    boss_last1_ginja_scene_object_32_fields_0(&boss_last1_ginja_scene_32_model, NULL, NULL)
};

NJS_MATERIAL boss_last1_ginja_scene_ninja_materials_01[1] = {
ASSET_boss_last1_ginja_scene_ninja_materials_01
};

Sint16 boss_last1_ginja_scene_33_model_mesh_sets_polygon_indices[230] = {
ASSET_boss_last1_ginja_scene_33_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 boss_last1_ginja_scene_33_model_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_33_model_mesh_sets.inc"
    { boss_last1_ginja_scene_33_model_mesh_sets_fields_0(boss_last1_ginja_scene_33_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 boss_last1_ginja_scene_points_33[98] = {
ASSET_boss_last1_ginja_scene_points_33
};

NJS_MODEL boss_last1_ginja_scene_33_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_33_model.inc"
    boss_last1_ginja_scene_33_model_fields_0(boss_last1_ginja_scene_points_33, NULL, (NJS_MESHSET*)&boss_last1_ginja_scene_33_model_mesh_sets, boss_last1_ginja_scene_ninja_materials_01)
};

NJS_OBJECT boss_last1_ginja_scene_object_33 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_33.inc"
    boss_last1_ginja_scene_object_33_fields_0(&boss_last1_ginja_scene_33_model, NULL, NULL)
};

NJS_MATERIAL boss_last1_ginja_scene_ninja_materials_02[1] = {
ASSET_boss_last1_ginja_scene_ninja_materials_02
};

Sint16 boss_last1_ginja_scene_34_model_mesh_sets_polygon_indices[46] = {
ASSET_boss_last1_ginja_scene_34_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 boss_last1_ginja_scene_34_model_mesh_sets[1] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_34_model_mesh_sets.inc"
    { boss_last1_ginja_scene_34_model_mesh_sets_fields_0(boss_last1_ginja_scene_34_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 boss_last1_ginja_scene_points_34[27] = {
ASSET_boss_last1_ginja_scene_points_34
};

NJS_MODEL boss_last1_ginja_scene_34_model = {
#include "assets/boss_last1D/boss_last1_ginja_scene_34_model.inc"
    boss_last1_ginja_scene_34_model_fields_0(boss_last1_ginja_scene_points_34, NULL, (NJS_MESHSET*)&boss_last1_ginja_scene_34_model_mesh_sets, boss_last1_ginja_scene_ninja_materials_02)
};

NJS_OBJECT boss_last1_ginja_scene_object_34 = {
#include "assets/boss_last1D/boss_last1_ginja_scene_object_34.inc"
    boss_last1_ginja_scene_object_34_fields_0(&boss_last1_ginja_scene_34_model, NULL, NULL)
};

OBJ_LANDENTRY boss_last1_ginja_scene_land_entries[34] __attribute__((aligned(8))) = {
#include "assets/boss_last1D/boss_last1_ginja_scene_land_entries.inc"
    { boss_last1_ginja_scene_land_entries_fields_0((ANY_OBJECT*)&boss_last1_ginja_scene_object_32, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_1((ANY_OBJECT*)&boss_last1_ginja_scene_object_31, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_2((ANY_OBJECT*)&boss_last1_ginja_scene_object_30, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_3((ANY_OBJECT*)&boss_last1_ginja_scene_object_29, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_4((ANY_OBJECT*)&boss_last1_ginja_scene_object_28, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_5((ANY_OBJECT*)&boss_last1_ginja_scene_object_27, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_6((ANY_OBJECT*)&boss_last1_ginja_scene_object_26, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_7((ANY_OBJECT*)&boss_last1_ginja_scene_object_25, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_8((ANY_OBJECT*)&boss_last1_ginja_scene_object_24, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_9((ANY_OBJECT*)&boss_last1_ginja_scene_object_23, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_10((ANY_OBJECT*)&boss_last1_ginja_scene_object_22, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_11((ANY_OBJECT*)&boss_last1_ginja_scene_object_21, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_12((ANY_OBJECT*)&boss_last1_ginja_scene_object_20, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_13((ANY_OBJECT*)&boss_last1_ginja_scene_object_19, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_14((ANY_OBJECT*)&boss_last1_ginja_scene_object_18, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_15((ANY_OBJECT*)&boss_last1_ginja_scene_object_17, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_16((ANY_OBJECT*)&boss_last1_ginja_scene_object_16, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_17((ANY_OBJECT*)&boss_last1_ginja_scene_object_15, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_18((ANY_OBJECT*)&boss_last1_ginja_scene_object_14, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_19((ANY_OBJECT*)&boss_last1_ginja_scene_object_13, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_20((ANY_OBJECT*)&boss_last1_ginja_scene_object_12, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_21((ANY_OBJECT*)&boss_last1_ginja_scene_object_11, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_22((ANY_OBJECT*)&boss_last1_ginja_scene_object_10, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_23((ANY_OBJECT*)&boss_last1_ginja_scene_object_09, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_24((ANY_OBJECT*)&boss_last1_ginja_scene_object_08, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_25((ANY_OBJECT*)&boss_last1_ginja_scene_object_07, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_26((ANY_OBJECT*)&boss_last1_ginja_scene_object_06, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_27((ANY_OBJECT*)&boss_last1_ginja_scene_object_05, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_28((ANY_OBJECT*)&boss_last1_ginja_scene_object_04, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_29((ANY_OBJECT*)&boss_last1_ginja_scene_object_03, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_30((ANY_OBJECT*)&boss_last1_ginja_scene_object_02, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_31((ANY_OBJECT*)&boss_last1_ginja_scene_object_01, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_32((ANY_OBJECT*)&boss_last1_ginja_scene_object_33, NULL) },
    { boss_last1_ginja_scene_land_entries_fields_33((ANY_OBJECT*)&boss_last1_ginja_scene_object_34, NULL) },
};

char boss_last1_ginja_bosstx_last1_name[13] __attribute__((aligned(4))) = "bosstx_last1";

OBJ_LANDTABLE boss_last1_ginja_scene_land_table = {
#include "assets/boss_last1D/boss_last1_ginja_scene_land_table.inc"
    boss_last1_ginja_scene_land_table_fields_0(boss_last1_ginja_scene_land_entries, NULL, boss_last1_ginja_bosstx_last1_name, &boss_last1_ginja_scene_texture_list)
};

NJS_MKEY_F boss_last1_ginja_scene_float_keys[32] = {
ASSET_boss_last1_ginja_scene_float_keys
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_01[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_01
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_02[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_02
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_03[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_03
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_04[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_04
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_05[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_05
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_06[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_06
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_07[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_07
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_08[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_08
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_09[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_09
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_10[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_10
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_11[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_11
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_12[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_12
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_13[2] = {
ASSET_boss_last1_ginja_scene_angle_keys_13
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_14[2] = {
ASSET_boss_last1_ginja_scene_angle_keys_14
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_15[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_15
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_16[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_16
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_17[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_17
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_18[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_18
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_19[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_19
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_20[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_20
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_21[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_21
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_22[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_22
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_23[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_23
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_24[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_24
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_25[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_25
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_26[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_26
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_27[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_27
};

NJS_MKEY_A boss_last1_ginja_scene_angle_keys_28[32] = {
ASSET_boss_last1_ginja_scene_angle_keys_28
};

NJS_MDATA2 boss_last1_ginja_scene_motion_tracks[62] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_motion_tracks.inc"
    { boss_last1_ginja_scene_motion_tracks_fields_0(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_2(boss_last1_ginja_scene_float_keys, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_3(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_4(NULL, boss_last1_ginja_scene_angle_keys_01) },
    { boss_last1_ginja_scene_motion_tracks_fields_5(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_6(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_7(NULL, boss_last1_ginja_scene_angle_keys_02) },
    { boss_last1_ginja_scene_motion_tracks_fields_8(NULL, boss_last1_ginja_scene_angle_keys_03) },
    { boss_last1_ginja_scene_motion_tracks_fields_9(NULL, boss_last1_ginja_scene_angle_keys_04) },
    { boss_last1_ginja_scene_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_12(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_13(NULL, boss_last1_ginja_scene_angle_keys_05) },
    { boss_last1_ginja_scene_motion_tracks_fields_14(NULL, boss_last1_ginja_scene_angle_keys_06) },
    { boss_last1_ginja_scene_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_16(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_17(NULL, boss_last1_ginja_scene_angle_keys_07) },
    { boss_last1_ginja_scene_motion_tracks_fields_18(NULL, boss_last1_ginja_scene_angle_keys_08) },
    { boss_last1_ginja_scene_motion_tracks_fields_19(NULL, boss_last1_ginja_scene_angle_keys_09) },
    { boss_last1_ginja_scene_motion_tracks_fields_20(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_21(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_22(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_23(NULL, boss_last1_ginja_scene_angle_keys_10) },
    { boss_last1_ginja_scene_motion_tracks_fields_24(NULL, boss_last1_ginja_scene_angle_keys_11) },
    { boss_last1_ginja_scene_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_27(NULL, boss_last1_ginja_scene_angle_keys_12) },
    { boss_last1_ginja_scene_motion_tracks_fields_28(NULL, boss_last1_ginja_scene_angle_keys_13) },
    { boss_last1_ginja_scene_motion_tracks_fields_29(NULL, boss_last1_ginja_scene_angle_keys_14) },
    { boss_last1_ginja_scene_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_31(NULL, boss_last1_ginja_scene_angle_keys_15) },
    { boss_last1_ginja_scene_motion_tracks_fields_32(NULL, boss_last1_ginja_scene_angle_keys_16) },
    { boss_last1_ginja_scene_motion_tracks_fields_33(NULL, boss_last1_ginja_scene_angle_keys_17) },
    { boss_last1_ginja_scene_motion_tracks_fields_34(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_37(NULL, boss_last1_ginja_scene_angle_keys_18) },
    { boss_last1_ginja_scene_motion_tracks_fields_38(NULL, boss_last1_ginja_scene_angle_keys_19) },
    { boss_last1_ginja_scene_motion_tracks_fields_39(NULL, boss_last1_ginja_scene_angle_keys_20) },
    { boss_last1_ginja_scene_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_41(NULL, boss_last1_ginja_scene_angle_keys_21) },
    { boss_last1_ginja_scene_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_43(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_44(NULL, boss_last1_ginja_scene_angle_keys_22) },
    { boss_last1_ginja_scene_motion_tracks_fields_45(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_46(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_47(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_48(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_49(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_50(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_51(NULL, boss_last1_ginja_scene_angle_keys_23) },
    { boss_last1_ginja_scene_motion_tracks_fields_52(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_53(NULL, boss_last1_ginja_scene_angle_keys_24) },
    { boss_last1_ginja_scene_motion_tracks_fields_54(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_55(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_56(NULL, boss_last1_ginja_scene_angle_keys_25) },
    { boss_last1_ginja_scene_motion_tracks_fields_57(NULL, boss_last1_ginja_scene_angle_keys_26) },
    { boss_last1_ginja_scene_motion_tracks_fields_58(NULL, boss_last1_ginja_scene_angle_keys_27) },
    { boss_last1_ginja_scene_motion_tracks_fields_59(NULL, NULL) },
    { boss_last1_ginja_scene_motion_tracks_fields_60(NULL, boss_last1_ginja_scene_angle_keys_28) },
    { boss_last1_ginja_scene_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION boss_last1_ginja_scene_motion = {
#include "assets/boss_last1D/boss_last1_ginja_scene_motion.inc"
    boss_last1_ginja_scene_motion_fields_0(boss_last1_ginja_scene_motion_tracks)
};

#include <samt/sonic/player_resource_records.h>

playermot boss_last1_ginja_scene_playermot_values[2] = {
#include "assets/boss_last1D/boss_last1_ginja_scene_playermot_values.inc"
    { boss_last1_ginja_scene_playermot_values_fields_0(&boss_last1_ginja_scene_motion) },
    { boss_last1_ginja_scene_playermot_values_fields_1(NULL) },
};
