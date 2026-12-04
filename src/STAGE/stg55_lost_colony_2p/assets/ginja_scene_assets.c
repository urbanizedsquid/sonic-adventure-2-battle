#include "assets/stg55D/ginja_scene_assets.inc"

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
extern char lost_colony_2p_ginja_et256_1_name[8];
extern char lost_colony_2p_ginja_et64_3_name[7];
extern char lost_colony_2p_ginja_miu128_cg008_name[13];
extern char lost_colony_2p_ginja_miu256_cg001_name[13];
extern char lost_colony_2p_ginja_vslost256_1_name[12];
extern char lost_colony_2p_ginja_vslost256_2_name[12];
extern char lost_colony_2p_ginja_vslost256_3_name[12];
extern char lost_colony_2p_ginja_vslost512_1_name[12];
extern char lost_colony_2p_ginja_vslost512_2_name[12];
extern char lost_colony_2p_ginja_et64_4_name[7];
extern NJS_TEXNAME lost_colony_2p_ginja_scene_texture_names[10];
extern NJS_TEXLIST lost_colony_2p_ginja_scene_texture_list;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_01[1];
extern Sint16 lost_colony_2p_ginja_scene_model_01_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_01_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_01[8];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_01;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_01;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_02[1];
extern Sint16 lost_colony_2p_ginja_scene_model_02_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_02_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_02[12];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_02;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_02;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_03[1];
extern Sint16 lost_colony_2p_ginja_scene_model_03_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_03_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_03[11];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_03;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_03;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_04[1];
extern Sint16 lost_colony_2p_ginja_scene_model_04_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_04_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_04[11];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_04;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_04;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_05[1];
extern Sint16 lost_colony_2p_ginja_scene_model_05_mesh_sets_polygon_indices[12];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_05_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_05[8];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_05;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_05;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_06[1];
extern Sint16 lost_colony_2p_ginja_scene_model_06_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_06_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_06[9];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_06;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_06;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_07[1];
extern Sint16 lost_colony_2p_ginja_scene_model_07_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_07_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_07[6];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_07;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_07;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_08[1];
extern Sint16 lost_colony_2p_ginja_scene_model_08_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_08_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_08[12];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_08;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_08;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_09[1];
extern Sint16 lost_colony_2p_ginja_scene_model_09_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_09_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_09[6];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_09;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_09;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_10[1];
extern Sint16 lost_colony_2p_ginja_scene_model_10_mesh_sets_polygon_indices[26];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_10_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_10[12];
extern NJS_MODEL lost_colony_2p_ginja_scene_model_10;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_10;
extern NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_11[1];
extern Sint16 lost_colony_2p_ginja_scene_11_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_11_model_mesh_sets[1];
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_11[6];
extern NJS_MODEL lost_colony_2p_ginja_scene_11_model;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_11;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_12[54];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_01[54];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_01[80];
extern GJS_ARRAY lost_colony_2p_ginja_scene_12_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_02[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_03[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_04[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_05[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_06[1];
extern Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list[64];
extern Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_03[64];
extern Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_04[96];
extern Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_05[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_12_opaque_mesh_sets[6];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_12;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_12;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_13[36];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_02[36];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_02[52];
extern GJS_ARRAY lost_colony_2p_ginja_scene_13_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_07[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_08[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_09[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_10[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_11[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_12[1];
extern Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list[32];
extern Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_01[32];
extern Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_03[64];
extern Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_04[64];
extern Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_05[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_13_opaque_mesh_sets[6];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_13;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_13;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_14[36];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_03[36];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_03[48];
extern GJS_ARRAY lost_colony_2p_ginja_scene_14_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_13[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_14[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_15[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_16[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_17[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_18[1];
extern Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list[32];
extern Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_03[64];
extern Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_04[64];
extern Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_05[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_14_opaque_mesh_sets[6];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_14;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_14;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_15[70];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_04[70];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_04[116];
extern GJS_ARRAY lost_colony_2p_ginja_scene_15_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_19[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_20[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_21[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_22[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_23[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_24[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_25[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_26[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_27[1];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list[32];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_01[32];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_02[32];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_03[32];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_04[64];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_05[96];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_06[128];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_07[64];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_08[64];
extern Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_09[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_15_opaque_mesh_sets[10];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_15;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_15;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_16[26];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_05[26];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_05[40];
extern GJS_ARRAY lost_colony_2p_ginja_scene_16_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_28[10];
extern Uint8 lost_colony_2p_ginja_scene_16_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET lost_colony_2p_ginja_scene_16_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_ginja_scene_16_model;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_16;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_17[73];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_06[73];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_06[124];
extern GJS_ARRAY lost_colony_2p_ginja_scene_17_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_29[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_30[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_31[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_32[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_33[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_34[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_35[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_36[1];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list[32];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_03[64];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_04[64];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_05[64];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_06[192];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_07[64];
extern Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_08[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_17_opaque_mesh_sets[9];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_17;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_17;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_18[70];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_07[70];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_07[116];
extern GJS_ARRAY lost_colony_2p_ginja_scene_18_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_37[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_38[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_39[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_40[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_41[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_42[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_43[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_44[1];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list[32];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_01[32];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_02[96];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_03[32];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_04[64];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_05[96];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_06[128];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_07[64];
extern Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_08[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_18_opaque_mesh_sets[9];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_18;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_18;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_19[51];
extern Uint32 lost_colony_2p_ginja_scene_unsigned_words[51];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_08[90];
extern GJS_ARRAY lost_colony_2p_ginja_scene_19_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_45[10];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_46[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_47[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_48[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_49[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_50[1];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_51[1];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list[32];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_01[64];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_02[64];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_03[64];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_04[128];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_05[64];
extern Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_06[64];
extern GJS_MESHSET lost_colony_2p_ginja_scene_19_opaque_mesh_sets[7];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_19;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_19;
extern NJS_POINT3 lost_colony_2p_ginja_scene_points_20[20];
extern NJS_VECTOR lost_colony_2p_ginja_scene_vectors_08[20];
extern NJS_TEX lost_colony_2p_ginja_scene_texcoords_09[20];
extern GJS_ARRAY lost_colony_2p_ginja_scene_20_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_52[10];
extern Uint8 lost_colony_2p_ginja_scene_20_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET lost_colony_2p_ginja_scene_20_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_ginja_scene_model_20;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_20;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_21;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_22;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_23;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_24;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_25;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_26;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_27;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_28;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_29;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_30;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_31;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_32;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_33;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_34;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_35;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_36;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_37;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_38;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_39;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_40;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_41;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_42;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_43;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_44;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_45;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_46;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_47;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_48;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_49;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_50;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_51;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_52;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_53;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_54;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_55;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_56;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_57;
extern NJS_OBJECT lost_colony_2p_ginja_scene_object_58;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_59;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_60;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_61;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_62;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_63;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_64;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_65;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_66;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_67;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_68;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_69;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_70;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_71;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_72;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_73;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_74;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_75;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_76;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_77;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_78;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_79;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_80;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_81;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_82;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_83;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_84;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_85;
extern GJS_OBJECT lost_colony_2p_ginja_scene_object_86;
extern OBJ_LANDENTRY lost_colony_2p_ginja_scene_land_entries[86];
extern OBJ_LANDTABLE lost_colony_2p_ginja_scene_land_table;
extern NJS_MKEY_F lost_colony_2p_ginja_scene_float_keys_01[16];
extern NJS_MKEY_F lost_colony_2p_ginja_scene_float_keys_02[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_01[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_02[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_03[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_04[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_05[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_06[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_07[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_08[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_09[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_10[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_11[12];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_12[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_13[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_14[16];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_15[2];
extern NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_16[16];
extern NJS_MDATA2 lost_colony_2p_ginja_scene_motion_tracks[33];
extern NJS_MOTION lost_colony_2p_ginja_scene_motion;

char lost_colony_2p_ginja_et256_1_name[8] __attribute__((aligned(4))) = "et256_1";

char lost_colony_2p_ginja_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char lost_colony_2p_ginja_miu128_cg008_name[13] __attribute__((aligned(4))) = "miu128_cg008";

char lost_colony_2p_ginja_miu256_cg001_name[13] __attribute__((aligned(4))) = "miu256_cg001";

char lost_colony_2p_ginja_vslost256_1_name[12] __attribute__((aligned(4))) = "vslost256_1";

char lost_colony_2p_ginja_vslost256_2_name[12] __attribute__((aligned(4))) = "vslost256_2";

char lost_colony_2p_ginja_vslost256_3_name[12] __attribute__((aligned(4))) = "vslost256_3";

char lost_colony_2p_ginja_vslost512_1_name[12] __attribute__((aligned(4))) = "vslost512_1";

char lost_colony_2p_ginja_vslost512_2_name[12] __attribute__((aligned(4))) = "vslost512_2";

char lost_colony_2p_ginja_et64_4_name[7] __attribute__((aligned(4))) = "et64_4";

NJS_TEXNAME lost_colony_2p_ginja_scene_texture_names[10] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_texture_names.inc"
    { lost_colony_2p_ginja_scene_texture_names_fields_0(lost_colony_2p_ginja_et256_1_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_1(lost_colony_2p_ginja_et64_3_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_2(lost_colony_2p_ginja_miu128_cg008_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_3(lost_colony_2p_ginja_miu256_cg001_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_4(lost_colony_2p_ginja_vslost256_1_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_5(lost_colony_2p_ginja_vslost256_2_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_6(lost_colony_2p_ginja_vslost256_3_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_7(lost_colony_2p_ginja_vslost512_1_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_8(lost_colony_2p_ginja_vslost512_2_name) },
    { lost_colony_2p_ginja_scene_texture_names_fields_9(lost_colony_2p_ginja_et64_4_name) },
};

NJS_TEXLIST lost_colony_2p_ginja_scene_texture_list = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_texture_list.inc"
    lost_colony_2p_ginja_scene_texture_list_fields_0(lost_colony_2p_ginja_scene_texture_names)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_01[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_01
};

Sint16 lost_colony_2p_ginja_scene_model_01_mesh_sets_polygon_indices[10] = {
ASSET_lost_colony_2p_ginja_scene_model_01_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_01_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_01_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_01_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_01_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_01[8] = {
ASSET_lost_colony_2p_ginja_scene_points_01
};

NJS_MODEL lost_colony_2p_ginja_scene_model_01 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_01.inc"
    lost_colony_2p_ginja_scene_model_01_fields_0(lost_colony_2p_ginja_scene_points_01, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_01_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_01)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_01 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_01.inc"
    lost_colony_2p_ginja_scene_object_01_fields_0(&lost_colony_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_02[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_02
};

Sint16 lost_colony_2p_ginja_scene_model_02_mesh_sets_polygon_indices[14] = {
ASSET_lost_colony_2p_ginja_scene_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_02_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_02_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_02_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_02[12] = {
ASSET_lost_colony_2p_ginja_scene_points_02
};

NJS_MODEL lost_colony_2p_ginja_scene_model_02 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_02.inc"
    lost_colony_2p_ginja_scene_model_02_fields_0(lost_colony_2p_ginja_scene_points_02, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_02_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_02)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_02 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_02.inc"
    lost_colony_2p_ginja_scene_object_02_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_03[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_03
};

Sint16 lost_colony_2p_ginja_scene_model_03_mesh_sets_polygon_indices[20] = {
ASSET_lost_colony_2p_ginja_scene_model_03_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_03_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_03_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_03_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_03_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_03[11] = {
ASSET_lost_colony_2p_ginja_scene_points_03
};

NJS_MODEL lost_colony_2p_ginja_scene_model_03 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_03.inc"
    lost_colony_2p_ginja_scene_model_03_fields_0(lost_colony_2p_ginja_scene_points_03, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_03_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_03)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_03 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_03.inc"
    lost_colony_2p_ginja_scene_object_03_fields_0(&lost_colony_2p_ginja_scene_model_03, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_04[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_04
};

Sint16 lost_colony_2p_ginja_scene_model_04_mesh_sets_polygon_indices[16] = {
ASSET_lost_colony_2p_ginja_scene_model_04_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_04_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_04_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_04_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_04_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_04[11] = {
ASSET_lost_colony_2p_ginja_scene_points_04
};

NJS_MODEL lost_colony_2p_ginja_scene_model_04 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_04.inc"
    lost_colony_2p_ginja_scene_model_04_fields_0(lost_colony_2p_ginja_scene_points_04, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_04_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_04)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_04 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_04.inc"
    lost_colony_2p_ginja_scene_object_04_fields_0(&lost_colony_2p_ginja_scene_model_04, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_05[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_05
};

Sint16 lost_colony_2p_ginja_scene_model_05_mesh_sets_polygon_indices[12] = {
ASSET_lost_colony_2p_ginja_scene_model_05_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_05_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_05_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_05_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_05_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_05[8] = {
ASSET_lost_colony_2p_ginja_scene_points_05
};

NJS_MODEL lost_colony_2p_ginja_scene_model_05 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_05.inc"
    lost_colony_2p_ginja_scene_model_05_fields_0(lost_colony_2p_ginja_scene_points_05, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_05_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_05)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_05 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_05.inc"
    lost_colony_2p_ginja_scene_object_05_fields_0(&lost_colony_2p_ginja_scene_model_05, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_06[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_06
};

Sint16 lost_colony_2p_ginja_scene_model_06_mesh_sets_polygon_indices[14] = {
ASSET_lost_colony_2p_ginja_scene_model_06_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_06_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_06_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_06_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_06_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_06[9] = {
ASSET_lost_colony_2p_ginja_scene_points_06
};

NJS_MODEL lost_colony_2p_ginja_scene_model_06 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_06.inc"
    lost_colony_2p_ginja_scene_model_06_fields_0(lost_colony_2p_ginja_scene_points_06, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_06_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_06)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_06 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_06.inc"
    lost_colony_2p_ginja_scene_object_06_fields_0(&lost_colony_2p_ginja_scene_model_06, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_07[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_07
};

Sint16 lost_colony_2p_ginja_scene_model_07_mesh_sets_polygon_indices[8] = {
ASSET_lost_colony_2p_ginja_scene_model_07_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_07_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_07_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_07_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_07_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_07[6] = {
ASSET_lost_colony_2p_ginja_scene_points_07
};

NJS_MODEL lost_colony_2p_ginja_scene_model_07 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_07.inc"
    lost_colony_2p_ginja_scene_model_07_fields_0(lost_colony_2p_ginja_scene_points_07, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_07_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_07)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_07 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_07.inc"
    lost_colony_2p_ginja_scene_object_07_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_08[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_08
};

Sint16 lost_colony_2p_ginja_scene_model_08_mesh_sets_polygon_indices[14] = {
ASSET_lost_colony_2p_ginja_scene_model_08_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_08_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_08_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_08_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_08_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_08[12] = {
ASSET_lost_colony_2p_ginja_scene_points_08
};

NJS_MODEL lost_colony_2p_ginja_scene_model_08 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_08.inc"
    lost_colony_2p_ginja_scene_model_08_fields_0(lost_colony_2p_ginja_scene_points_08, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_08_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_08)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_08 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_08.inc"
    lost_colony_2p_ginja_scene_object_08_fields_0(&lost_colony_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_09[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_09
};

Sint16 lost_colony_2p_ginja_scene_model_09_mesh_sets_polygon_indices[8] = {
ASSET_lost_colony_2p_ginja_scene_model_09_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_09_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_09_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_09_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_09_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_09[6] = {
ASSET_lost_colony_2p_ginja_scene_points_09
};

NJS_MODEL lost_colony_2p_ginja_scene_model_09 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_09.inc"
    lost_colony_2p_ginja_scene_model_09_fields_0(lost_colony_2p_ginja_scene_points_09, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_09_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_09)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_09 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_09.inc"
    lost_colony_2p_ginja_scene_object_09_fields_0(&lost_colony_2p_ginja_scene_model_09, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_10[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_10
};

Sint16 lost_colony_2p_ginja_scene_model_10_mesh_sets_polygon_indices[26] = {
ASSET_lost_colony_2p_ginja_scene_model_10_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_model_10_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_10_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_model_10_mesh_sets_fields_0(lost_colony_2p_ginja_scene_model_10_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_10[12] = {
ASSET_lost_colony_2p_ginja_scene_points_10
};

NJS_MODEL lost_colony_2p_ginja_scene_model_10 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_10.inc"
    lost_colony_2p_ginja_scene_model_10_fields_0(lost_colony_2p_ginja_scene_points_10, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_model_10_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_10)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_10 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_10.inc"
    lost_colony_2p_ginja_scene_object_10_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_MATERIAL lost_colony_2p_ginja_scene_ninja_materials_11[1] = {
ASSET_lost_colony_2p_ginja_scene_ninja_materials_11
};

Sint16 lost_colony_2p_ginja_scene_11_model_mesh_sets_polygon_indices[8] = {
ASSET_lost_colony_2p_ginja_scene_11_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 lost_colony_2p_ginja_scene_11_model_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_11_model_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_11_model_mesh_sets_fields_0(lost_colony_2p_ginja_scene_11_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_11[6] = {
ASSET_lost_colony_2p_ginja_scene_points_11
};

NJS_MODEL lost_colony_2p_ginja_scene_11_model = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_11_model.inc"
    lost_colony_2p_ginja_scene_11_model_fields_0(lost_colony_2p_ginja_scene_points_11, NULL, (NJS_MESHSET*)&lost_colony_2p_ginja_scene_11_model_mesh_sets, lost_colony_2p_ginja_scene_ninja_materials_11)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_11 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_11.inc"
    lost_colony_2p_ginja_scene_object_11_fields_0(&lost_colony_2p_ginja_scene_11_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_12[54] = {
ASSET_lost_colony_2p_ginja_scene_points_12
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_01[54] = {
ASSET_lost_colony_2p_ginja_scene_vectors_01
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_01[80] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_01
};

GJS_ARRAY lost_colony_2p_ginja_scene_12_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_12_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_12_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_12) },
    { lost_colony_2p_ginja_scene_12_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_01) },
    { lost_colony_2p_ginja_scene_12_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_01) },
    { lost_colony_2p_ginja_scene_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_02[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_03[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_03
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_04[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_05[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_06[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_06
};

Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_05
};

GJS_MESHSET lost_colony_2p_ginja_scene_12_opaque_mesh_sets[6] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_12_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_12_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_01, lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_12_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_02, lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_12_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_03, lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_12_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_04, lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_12_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_05, lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_12_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_06, lost_colony_2p_ginja_scene_12_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_12 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_12.inc"
    lost_colony_2p_ginja_scene_model_12_fields_0(lost_colony_2p_ginja_scene_12_vertex_arrays, NULL, lost_colony_2p_ginja_scene_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_12 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_12.inc"
    lost_colony_2p_ginja_scene_object_12_fields_0(&lost_colony_2p_ginja_scene_model_12, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_13[36] = {
ASSET_lost_colony_2p_ginja_scene_points_13
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_02[36] = {
ASSET_lost_colony_2p_ginja_scene_vectors_02
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_02[52] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_02
};

GJS_ARRAY lost_colony_2p_ginja_scene_13_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_13_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_13_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_13) },
    { lost_colony_2p_ginja_scene_13_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_02) },
    { lost_colony_2p_ginja_scene_13_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_02) },
    { lost_colony_2p_ginja_scene_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_07[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_07
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_08[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_08
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_09[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_09
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_10[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_10
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_11[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_11
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_12[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_12
};

Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_05
};

GJS_MESHSET lost_colony_2p_ginja_scene_13_opaque_mesh_sets[6] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_13_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_13_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_07, lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_13_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_08, lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_13_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_09, lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_13_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_10, lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_13_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_11, lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_13_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_12, lost_colony_2p_ginja_scene_13_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_13 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_13.inc"
    lost_colony_2p_ginja_scene_model_13_fields_0(lost_colony_2p_ginja_scene_13_vertex_arrays, NULL, lost_colony_2p_ginja_scene_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_13 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_13.inc"
    lost_colony_2p_ginja_scene_object_13_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_14[36] = {
ASSET_lost_colony_2p_ginja_scene_points_14
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_03[36] = {
ASSET_lost_colony_2p_ginja_scene_vectors_03
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_03[48] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_03
};

GJS_ARRAY lost_colony_2p_ginja_scene_14_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_14_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_14_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_14) },
    { lost_colony_2p_ginja_scene_14_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_03) },
    { lost_colony_2p_ginja_scene_14_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_03) },
    { lost_colony_2p_ginja_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_13[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_13
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_14[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_14
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_15[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_15
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_16[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_16
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_17[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_17
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_18[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_18
};

Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_05
};

GJS_MESHSET lost_colony_2p_ginja_scene_14_opaque_mesh_sets[6] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_14_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_14_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_13, lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_14_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_14, lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_14_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_15, lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_14_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_16, lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_14_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_17, lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_14_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_18, lost_colony_2p_ginja_scene_14_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_14 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_14.inc"
    lost_colony_2p_ginja_scene_model_14_fields_0(lost_colony_2p_ginja_scene_14_vertex_arrays, NULL, lost_colony_2p_ginja_scene_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_14 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_14.inc"
    lost_colony_2p_ginja_scene_object_14_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_15[70] = {
ASSET_lost_colony_2p_ginja_scene_points_15
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_04[70] = {
ASSET_lost_colony_2p_ginja_scene_vectors_04
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_04[116] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_04
};

GJS_ARRAY lost_colony_2p_ginja_scene_15_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_15_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_15_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_15) },
    { lost_colony_2p_ginja_scene_15_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_04) },
    { lost_colony_2p_ginja_scene_15_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_04) },
    { lost_colony_2p_ginja_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_19[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_19
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_20[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_20
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_21[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_21
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_22[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_22
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_23[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_23
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_24[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_24
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_25[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_25
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_26[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_26
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_27[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_27
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_05
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_06
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_07
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_08
};

Uint8 lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_09[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_09
};

GJS_MESHSET lost_colony_2p_ginja_scene_15_opaque_mesh_sets[10] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_15_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_19, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_20, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_21, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_22, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_23, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_24, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_05) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_6(lost_colony_2p_ginja_scene_ginja_materials_25, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_06) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_7(NULL, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_07) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_8(lost_colony_2p_ginja_scene_ginja_materials_26, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_08) },
    { lost_colony_2p_ginja_scene_15_opaque_mesh_sets_fields_9(lost_colony_2p_ginja_scene_ginja_materials_27, lost_colony_2p_ginja_scene_15_opaque_mesh_sets_display_list_09) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_15 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_15.inc"
    lost_colony_2p_ginja_scene_model_15_fields_0(lost_colony_2p_ginja_scene_15_vertex_arrays, NULL, lost_colony_2p_ginja_scene_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_15 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_15.inc"
    lost_colony_2p_ginja_scene_object_15_fields_0(&lost_colony_2p_ginja_scene_model_15, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_16[26] = {
ASSET_lost_colony_2p_ginja_scene_points_16
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_05[26] = {
ASSET_lost_colony_2p_ginja_scene_vectors_05
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_05[40] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_05
};

GJS_ARRAY lost_colony_2p_ginja_scene_16_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_16_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_16_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_16) },
    { lost_colony_2p_ginja_scene_16_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_05) },
    { lost_colony_2p_ginja_scene_16_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_05) },
    { lost_colony_2p_ginja_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_28[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_28
};

Uint8 lost_colony_2p_ginja_scene_16_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_16_opaque_mesh_sets_display_list
};

GJS_MESHSET lost_colony_2p_ginja_scene_16_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_16_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_16_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_28, lost_colony_2p_ginja_scene_16_opaque_mesh_sets_display_list) },
};

GJS_MODEL lost_colony_2p_ginja_scene_16_model = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_16_model.inc"
    lost_colony_2p_ginja_scene_16_model_fields_0(lost_colony_2p_ginja_scene_16_vertex_arrays, NULL, lost_colony_2p_ginja_scene_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_16 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_16.inc"
    lost_colony_2p_ginja_scene_object_16_fields_0(&lost_colony_2p_ginja_scene_16_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_17[73] = {
ASSET_lost_colony_2p_ginja_scene_points_17
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_06[73] = {
ASSET_lost_colony_2p_ginja_scene_vectors_06
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_06[124] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_06
};

GJS_ARRAY lost_colony_2p_ginja_scene_17_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_17_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_17_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_17) },
    { lost_colony_2p_ginja_scene_17_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_06) },
    { lost_colony_2p_ginja_scene_17_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_06) },
    { lost_colony_2p_ginja_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_29[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_29
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_30[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_30
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_31[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_31
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_32[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_32
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_33[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_33
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_34[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_34
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_35[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_35
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_36[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_36
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_05
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_06[192] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_06
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_07
};

Uint8 lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_08
};

GJS_MESHSET lost_colony_2p_ginja_scene_17_opaque_mesh_sets[9] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_17_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_29, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_30, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_31, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_32, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_33, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_34, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_05) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_6(lost_colony_2p_ginja_scene_ginja_materials_35, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_06) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_7(NULL, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_07) },
    { lost_colony_2p_ginja_scene_17_opaque_mesh_sets_fields_8(lost_colony_2p_ginja_scene_ginja_materials_36, lost_colony_2p_ginja_scene_17_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_17 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_17.inc"
    lost_colony_2p_ginja_scene_model_17_fields_0(lost_colony_2p_ginja_scene_17_vertex_arrays, NULL, lost_colony_2p_ginja_scene_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_17 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_17.inc"
    lost_colony_2p_ginja_scene_object_17_fields_0(&lost_colony_2p_ginja_scene_model_17, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_18[70] = {
ASSET_lost_colony_2p_ginja_scene_points_18
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_07[70] = {
ASSET_lost_colony_2p_ginja_scene_vectors_07
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_07[116] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_07
};

GJS_ARRAY lost_colony_2p_ginja_scene_18_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_18_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_18_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_18) },
    { lost_colony_2p_ginja_scene_18_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_07) },
    { lost_colony_2p_ginja_scene_18_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_07) },
    { lost_colony_2p_ginja_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_37[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_37
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_38[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_38
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_39[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_39
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_40[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_40
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_41[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_41
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_42[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_42
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_43[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_43
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_44[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_44
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_05
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_06
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_07
};

Uint8 lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_08
};

GJS_MESHSET lost_colony_2p_ginja_scene_18_opaque_mesh_sets[9] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_18_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_37, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_38, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_39, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_40, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_41, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_42, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_05) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_6(lost_colony_2p_ginja_scene_ginja_materials_43, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_06) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_7(NULL, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_07) },
    { lost_colony_2p_ginja_scene_18_opaque_mesh_sets_fields_8(lost_colony_2p_ginja_scene_ginja_materials_44, lost_colony_2p_ginja_scene_18_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_18 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_18.inc"
    lost_colony_2p_ginja_scene_model_18_fields_0(lost_colony_2p_ginja_scene_18_vertex_arrays, NULL, lost_colony_2p_ginja_scene_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_18 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_18.inc"
    lost_colony_2p_ginja_scene_object_18_fields_0(&lost_colony_2p_ginja_scene_model_18, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_19[51] = {
ASSET_lost_colony_2p_ginja_scene_points_19
};

Uint32 lost_colony_2p_ginja_scene_unsigned_words[51] = {
ASSET_lost_colony_2p_ginja_scene_unsigned_words
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_08[90] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_08
};

GJS_ARRAY lost_colony_2p_ginja_scene_19_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_19_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_19_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_19) },
    { lost_colony_2p_ginja_scene_19_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_unsigned_words) },
    { lost_colony_2p_ginja_scene_19_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_08) },
    { lost_colony_2p_ginja_scene_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_45[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_45
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_46[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_46
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_47[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_47
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_48[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_48
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_49[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_49
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_50[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_50
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_51[1] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_51
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_01
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_02
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_03
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_04
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_05
};

Uint8 lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_06
};

GJS_MESHSET lost_colony_2p_ginja_scene_19_opaque_mesh_sets[7] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_19_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_45, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list) },
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_1(lost_colony_2p_ginja_scene_ginja_materials_46, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_2(lost_colony_2p_ginja_scene_ginja_materials_47, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_02) },
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_3(lost_colony_2p_ginja_scene_ginja_materials_48, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_03) },
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_4(lost_colony_2p_ginja_scene_ginja_materials_49, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_04) },
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_5(lost_colony_2p_ginja_scene_ginja_materials_50, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_05) },
    { lost_colony_2p_ginja_scene_19_opaque_mesh_sets_fields_6(lost_colony_2p_ginja_scene_ginja_materials_51, lost_colony_2p_ginja_scene_19_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_19 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_19.inc"
    lost_colony_2p_ginja_scene_model_19_fields_0(lost_colony_2p_ginja_scene_19_vertex_arrays, NULL, lost_colony_2p_ginja_scene_19_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_19 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_19.inc"
    lost_colony_2p_ginja_scene_object_19_fields_0(&lost_colony_2p_ginja_scene_model_19, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_scene_points_20[20] = {
ASSET_lost_colony_2p_ginja_scene_points_20
};

NJS_VECTOR lost_colony_2p_ginja_scene_vectors_08[20] = {
ASSET_lost_colony_2p_ginja_scene_vectors_08
};

NJS_TEX lost_colony_2p_ginja_scene_texcoords_09[20] = {
ASSET_lost_colony_2p_ginja_scene_texcoords_09
};

GJS_ARRAY lost_colony_2p_ginja_scene_20_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_20_vertex_arrays.inc"
    { lost_colony_2p_ginja_scene_20_vertex_arrays_fields_0(lost_colony_2p_ginja_scene_points_20) },
    { lost_colony_2p_ginja_scene_20_vertex_arrays_fields_1(lost_colony_2p_ginja_scene_vectors_08) },
    { lost_colony_2p_ginja_scene_20_vertex_arrays_fields_2(lost_colony_2p_ginja_scene_texcoords_09) },
    { lost_colony_2p_ginja_scene_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_scene_ginja_materials_52[10] = {
ASSET_lost_colony_2p_ginja_scene_ginja_materials_52
};

Uint8 lost_colony_2p_ginja_scene_20_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_scene_20_opaque_mesh_sets_display_list
};

GJS_MESHSET lost_colony_2p_ginja_scene_20_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_20_opaque_mesh_sets.inc"
    { lost_colony_2p_ginja_scene_20_opaque_mesh_sets_fields_0(lost_colony_2p_ginja_scene_ginja_materials_52, lost_colony_2p_ginja_scene_20_opaque_mesh_sets_display_list) },
};

GJS_MODEL lost_colony_2p_ginja_scene_model_20 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_model_20.inc"
    lost_colony_2p_ginja_scene_model_20_fields_0(lost_colony_2p_ginja_scene_20_vertex_arrays, NULL, lost_colony_2p_ginja_scene_20_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_20 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_20.inc"
    lost_colony_2p_ginja_scene_object_20_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_21 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_21.inc"
    lost_colony_2p_ginja_scene_object_21_fields_0(&lost_colony_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_22 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_22.inc"
    lost_colony_2p_ginja_scene_object_22_fields_0(&lost_colony_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_23 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_23.inc"
    lost_colony_2p_ginja_scene_object_23_fields_0(&lost_colony_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_24 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_24.inc"
    lost_colony_2p_ginja_scene_object_24_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_25 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_25.inc"
    lost_colony_2p_ginja_scene_object_25_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_26 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_26.inc"
    lost_colony_2p_ginja_scene_object_26_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_27 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_27.inc"
    lost_colony_2p_ginja_scene_object_27_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_28 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_28.inc"
    lost_colony_2p_ginja_scene_object_28_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_29 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_29.inc"
    lost_colony_2p_ginja_scene_object_29_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_30 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_30.inc"
    lost_colony_2p_ginja_scene_object_30_fields_0(&lost_colony_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_31 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_31.inc"
    lost_colony_2p_ginja_scene_object_31_fields_0(&lost_colony_2p_ginja_scene_model_03, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_32 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_32.inc"
    lost_colony_2p_ginja_scene_object_32_fields_0(&lost_colony_2p_ginja_scene_model_04, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_33 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_33.inc"
    lost_colony_2p_ginja_scene_object_33_fields_0(&lost_colony_2p_ginja_scene_model_05, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_34 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_34.inc"
    lost_colony_2p_ginja_scene_object_34_fields_0(&lost_colony_2p_ginja_scene_model_06, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_35 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_35.inc"
    lost_colony_2p_ginja_scene_object_35_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_36 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_36.inc"
    lost_colony_2p_ginja_scene_object_36_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_37 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_37.inc"
    lost_colony_2p_ginja_scene_object_37_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_38 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_38.inc"
    lost_colony_2p_ginja_scene_object_38_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_39 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_39.inc"
    lost_colony_2p_ginja_scene_object_39_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_40 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_40.inc"
    lost_colony_2p_ginja_scene_object_40_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_41 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_41.inc"
    lost_colony_2p_ginja_scene_object_41_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_42 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_42.inc"
    lost_colony_2p_ginja_scene_object_42_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_43 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_43.inc"
    lost_colony_2p_ginja_scene_object_43_fields_0(&lost_colony_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_44 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_44.inc"
    lost_colony_2p_ginja_scene_object_44_fields_0(&lost_colony_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_45 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_45.inc"
    lost_colony_2p_ginja_scene_object_45_fields_0(&lost_colony_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_46 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_46.inc"
    lost_colony_2p_ginja_scene_object_46_fields_0(&lost_colony_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_47 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_47.inc"
    lost_colony_2p_ginja_scene_object_47_fields_0(&lost_colony_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_48 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_48.inc"
    lost_colony_2p_ginja_scene_object_48_fields_0(&lost_colony_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_49 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_49.inc"
    lost_colony_2p_ginja_scene_object_49_fields_0(&lost_colony_2p_ginja_scene_model_09, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_50 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_50.inc"
    lost_colony_2p_ginja_scene_object_50_fields_0(&lost_colony_2p_ginja_scene_model_09, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_51 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_51.inc"
    lost_colony_2p_ginja_scene_object_51_fields_0(&lost_colony_2p_ginja_scene_model_09, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_52 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_52.inc"
    lost_colony_2p_ginja_scene_object_52_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_53 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_53.inc"
    lost_colony_2p_ginja_scene_object_53_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_54 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_54.inc"
    lost_colony_2p_ginja_scene_object_54_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_55 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_55.inc"
    lost_colony_2p_ginja_scene_object_55_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_56 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_56.inc"
    lost_colony_2p_ginja_scene_object_56_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_57 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_57.inc"
    lost_colony_2p_ginja_scene_object_57_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_OBJECT lost_colony_2p_ginja_scene_object_58 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_58.inc"
    lost_colony_2p_ginja_scene_object_58_fields_0(&lost_colony_2p_ginja_scene_model_10, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_59 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_59.inc"
    lost_colony_2p_ginja_scene_object_59_fields_0(&lost_colony_2p_ginja_scene_model_12, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_60 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_60.inc"
    lost_colony_2p_ginja_scene_object_60_fields_0(&lost_colony_2p_ginja_scene_model_12, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_61 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_61.inc"
    lost_colony_2p_ginja_scene_object_61_fields_0(&lost_colony_2p_ginja_scene_model_12, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_62 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_62.inc"
    lost_colony_2p_ginja_scene_object_62_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_63 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_63.inc"
    lost_colony_2p_ginja_scene_object_63_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_64 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_64.inc"
    lost_colony_2p_ginja_scene_object_64_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_65 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_65.inc"
    lost_colony_2p_ginja_scene_object_65_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_66 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_66.inc"
    lost_colony_2p_ginja_scene_object_66_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_67 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_67.inc"
    lost_colony_2p_ginja_scene_object_67_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_68 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_68.inc"
    lost_colony_2p_ginja_scene_object_68_fields_0(&lost_colony_2p_ginja_scene_model_13, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_69 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_69.inc"
    lost_colony_2p_ginja_scene_object_69_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_70 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_70.inc"
    lost_colony_2p_ginja_scene_object_70_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_71 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_71.inc"
    lost_colony_2p_ginja_scene_object_71_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_72 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_72.inc"
    lost_colony_2p_ginja_scene_object_72_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_73 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_73.inc"
    lost_colony_2p_ginja_scene_object_73_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_74 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_74.inc"
    lost_colony_2p_ginja_scene_object_74_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_75 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_75.inc"
    lost_colony_2p_ginja_scene_object_75_fields_0(&lost_colony_2p_ginja_scene_model_14, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_76 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_76.inc"
    lost_colony_2p_ginja_scene_object_76_fields_0(&lost_colony_2p_ginja_scene_model_15, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_77 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_77.inc"
    lost_colony_2p_ginja_scene_object_77_fields_0(&lost_colony_2p_ginja_scene_model_17, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_78 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_78.inc"
    lost_colony_2p_ginja_scene_object_78_fields_0(&lost_colony_2p_ginja_scene_model_18, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_79 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_79.inc"
    lost_colony_2p_ginja_scene_object_79_fields_0(&lost_colony_2p_ginja_scene_model_19, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_80 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_80.inc"
    lost_colony_2p_ginja_scene_object_80_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_81 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_81.inc"
    lost_colony_2p_ginja_scene_object_81_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_82 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_82.inc"
    lost_colony_2p_ginja_scene_object_82_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_83 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_83.inc"
    lost_colony_2p_ginja_scene_object_83_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_84 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_84.inc"
    lost_colony_2p_ginja_scene_object_84_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_85 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_85.inc"
    lost_colony_2p_ginja_scene_object_85_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_scene_object_86 = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_object_86.inc"
    lost_colony_2p_ginja_scene_object_86_fields_0(&lost_colony_2p_ginja_scene_model_20, NULL, NULL)
};

OBJ_LANDENTRY lost_colony_2p_ginja_scene_land_entries[86] __attribute__((aligned(8))) = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_land_entries.inc"
    { lost_colony_2p_ginja_scene_land_entries_fields_0((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_86, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_1((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_85, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_2((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_84, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_3((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_83, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_4((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_82, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_5((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_81, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_6((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_80, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_7((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_20, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_8((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_79, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_9((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_19, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_10((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_78, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_11((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_18, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_12((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_77, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_13((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_17, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_14((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_16, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_15((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_76, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_16((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_15, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_17((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_75, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_18((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_74, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_19((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_73, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_20((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_72, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_21((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_71, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_22((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_70, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_23((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_69, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_24((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_14, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_25((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_68, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_26((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_67, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_27((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_66, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_28((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_65, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_29((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_64, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_30((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_63, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_31((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_62, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_32((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_13, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_33((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_61, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_34((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_60, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_35((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_59, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_36((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_12, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_37((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_01, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_38((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_21, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_39((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_22, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_40((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_23, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_41((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_02, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_42((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_24, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_43((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_25, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_44((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_26, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_45((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_27, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_46((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_28, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_47((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_29, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_48((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_30, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_49((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_03, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_50((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_31, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_51((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_04, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_52((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_32, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_53((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_05, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_54((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_33, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_55((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_06, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_56((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_34, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_57((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_07, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_58((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_35, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_59((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_36, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_60((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_37, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_61((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_38, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_62((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_39, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_63((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_40, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_64((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_41, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_65((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_42, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_66((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_43, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_67((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_08, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_68((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_44, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_69((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_45, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_70((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_46, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_71((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_47, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_72((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_48, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_73((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_09, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_74((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_49, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_75((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_50, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_76((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_51, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_77((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_10, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_78((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_52, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_79((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_53, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_80((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_54, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_81((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_55, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_82((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_56, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_83((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_57, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_84((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_58, NULL) },
    { lost_colony_2p_ginja_scene_land_entries_fields_85((ANY_OBJECT*)&lost_colony_2p_ginja_scene_object_11, NULL) },
};

OBJ_LANDTABLE lost_colony_2p_ginja_scene_land_table = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_land_table.inc"
    lost_colony_2p_ginja_scene_land_table_fields_0(lost_colony_2p_ginja_scene_land_entries, NULL, NULL, &lost_colony_2p_ginja_scene_texture_list)
};

NJS_MKEY_F lost_colony_2p_ginja_scene_float_keys_01[16] = {
ASSET_lost_colony_2p_ginja_scene_float_keys_01
};

NJS_MKEY_F lost_colony_2p_ginja_scene_float_keys_02[2] = {
ASSET_lost_colony_2p_ginja_scene_float_keys_02
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_01[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_01
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_02[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_02
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_03[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_03
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_04[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_04
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_05[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_05
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_06[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_06
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_07[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_07
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_08[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_08
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_09[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_09
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_10[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_10
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_11[12] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_11
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_12[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_12
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_13[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_13
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_14[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_14
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_15[2] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_15
};

NJS_MKEY_A lost_colony_2p_ginja_scene_angle_keys_16[16] = {
ASSET_lost_colony_2p_ginja_scene_angle_keys_16
};

NJS_MDATA2 lost_colony_2p_ginja_scene_motion_tracks[33] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_motion_tracks.inc"
    { lost_colony_2p_ginja_scene_motion_tracks_fields_0(lost_colony_2p_ginja_scene_float_keys_01, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_1(lost_colony_2p_ginja_scene_float_keys_02, lost_colony_2p_ginja_scene_angle_keys_01) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_2(NULL, lost_colony_2p_ginja_scene_angle_keys_02) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_3(NULL, lost_colony_2p_ginja_scene_angle_keys_03) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_4(NULL, lost_colony_2p_ginja_scene_angle_keys_04) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_5(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_6(NULL, lost_colony_2p_ginja_scene_angle_keys_05) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_7(NULL, lost_colony_2p_ginja_scene_angle_keys_06) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_8(NULL, lost_colony_2p_ginja_scene_angle_keys_07) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_9(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_10(NULL, lost_colony_2p_ginja_scene_angle_keys_08) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_11(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_12(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_13(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_14(NULL, lost_colony_2p_ginja_scene_angle_keys_09) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_15(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_16(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_17(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_18(NULL, lost_colony_2p_ginja_scene_angle_keys_10) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_19(NULL, lost_colony_2p_ginja_scene_angle_keys_11) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_20(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_21(NULL, lost_colony_2p_ginja_scene_angle_keys_12) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_22(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_23(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_24(NULL, lost_colony_2p_ginja_scene_angle_keys_13) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_25(NULL, lost_colony_2p_ginja_scene_angle_keys_14) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_26(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_27(NULL, lost_colony_2p_ginja_scene_angle_keys_15) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_28(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_29(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_30(NULL, lost_colony_2p_ginja_scene_angle_keys_16) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_31(NULL, NULL) },
    { lost_colony_2p_ginja_scene_motion_tracks_fields_32(NULL, NULL) },
};

NJS_MOTION lost_colony_2p_ginja_scene_motion = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_motion.inc"
    lost_colony_2p_ginja_scene_motion_fields_0(lost_colony_2p_ginja_scene_motion_tracks)
};

#include "samt/sonic/player_resource_records.h"

playermot lost_colony_2p_ginja_scene_playermot_values[2] = {
#include "assets/stg55D/lost_colony_2p_ginja_scene_playermot_values.inc"
    { lost_colony_2p_ginja_scene_playermot_values_fields_0(&lost_colony_2p_ginja_scene_motion) },
    { lost_colony_2p_ginja_scene_playermot_values_fields_1(NULL) },
};
