#include "assets/boss_bigbogyD/scenery.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char KdObHasira1TextureName[14];
extern char KdObHasira2TextureName[14];
extern char KdObHasira3TextureName[14];
extern char KdObHasira4TextureName[14];
extern char KdObHasira51TextureName[15];
extern char KdObHasira6TextureName[14];
extern char KdObKabe1TextureName[12];
extern char KdObKabe2TextureName[12];
extern char KdObKabe3TextureName[12];
extern char KdObKabe4TextureName[12];
extern char KdObKabe5TextureName[12];
extern char KdObSekizo1TextureName[14];
extern char KdObSekizo2TextureName[14];
extern char KdObHasira52TextureName[15];
extern NJS_TEXNAME king_boom_boo_scenery_texture_list_names[14];
extern NJS_TEXLIST king_boom_boo_scenery_texture_list;
extern NJS_MATERIAL king_boom_boo_scenery_materials_1[1];
extern Sint16 king_boom_boo_scenery_object_1_model_meshes_1_indices[106];
extern NJS_MESHSET_GC24 king_boom_boo_scenery_object_1_model_meshes[1];
extern NJS_POINT3 king_boom_boo_scenery_points_1[64];
extern NJS_MODEL king_boom_boo_scenery_object_1_model;
extern NJS_OBJECT king_boom_boo_scenery_object_1;
extern NJS_MATERIAL king_boom_boo_scenery_materials_2[1];
extern Sint16 king_boom_boo_scenery_object_2_model_meshes_1_indices[70];
extern NJS_MESHSET_GC24 king_boom_boo_scenery_object_2_model_meshes[1];
extern NJS_POINT3 king_boom_boo_scenery_points_2[48];
extern NJS_MODEL king_boom_boo_scenery_object_2_model;
extern NJS_OBJECT king_boom_boo_scenery_object_2;
extern NJS_MATERIAL king_boom_boo_scenery_materials_3[1];
extern Sint16 king_boom_boo_scenery_object_3_model_meshes_1_indices[242];
extern NJS_MESHSET_GC24 king_boom_boo_scenery_object_3_model_meshes[1];
extern NJS_POINT3 king_boom_boo_scenery_points_3[96];
extern NJS_MODEL king_boom_boo_scenery_object_3_model;
extern NJS_OBJECT king_boom_boo_scenery_object_3;
extern NJS_POINT3 king_boom_boo_scenery_points_4[64];
extern Uint32 king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_2_components[64];
extern NJS_TEX king_boom_boo_scenery_textures_1[68];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_1[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_2[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_1_1_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_1_2_display_list[128];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_1[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_1_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_1;
extern NJS_POINT3 king_boom_boo_scenery_points_5[120];
extern Uint32 king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_2_components[120];
extern NJS_TEX king_boom_boo_scenery_textures_2[200];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_3[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_4[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_5[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_6[1];
extern Uint8 king_boom_boo_scenery_geometry_meshes_2_1_display_list[224];
extern Uint8 king_boom_boo_scenery_geometry_meshes_2_2_display_list[224];
extern Uint8 king_boom_boo_scenery_geometry_meshes_2_3_display_list[256];
extern Uint8 king_boom_boo_scenery_geometry_meshes_2_4_display_list[96];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_2[4];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_2_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_2;
extern NJS_POINT3 king_boom_boo_scenery_points_6[268];
extern Uint32 king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_2_components[268];
extern NJS_TEX king_boom_boo_scenery_textures_3[366];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_7[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_8[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_9[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_10[3];
extern Uint8 king_boom_boo_scenery_geometry_meshes_3_1_display_list[640];
extern Uint8 king_boom_boo_scenery_geometry_meshes_3_2_display_list[544];
extern Uint8 king_boom_boo_scenery_geometry_meshes_3_3_display_list[352];
extern Uint8 king_boom_boo_scenery_geometry_meshes_3_4_display_list[768];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_3[4];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_3_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_3;
extern NJS_POINT3 king_boom_boo_scenery_points_7[142];
extern Uint32 king_boom_boo_scenery_geometry_model_4_vertex_arrays_2_components[142];
extern NJS_TEX king_boom_boo_scenery_textures_4[308];
extern GJS_ARRAY king_boom_boo_scenery_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_11[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_12[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_13[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_4_1_display_list[544];
extern Uint8 king_boom_boo_scenery_geometry_meshes_4_2_display_list[384];
extern Uint8 king_boom_boo_scenery_geometry_meshes_4_3_display_list[288];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_4[3];
extern GJS_MODEL king_boom_boo_scenery_geometry_model_4;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_4;
extern NJS_POINT3 king_boom_boo_scenery_points_8[80];
extern Uint32 king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_2_components[80];
extern NJS_TEX king_boom_boo_scenery_textures_5[100];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_14[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_15[1];
extern Uint8 king_boom_boo_scenery_geometry_meshes_5_1_display_list[160];
extern Uint8 king_boom_boo_scenery_geometry_meshes_5_2_display_list[256];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_5[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_5_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_5;
extern NJS_POINT3 king_boom_boo_scenery_points_9[164];
extern Uint32 king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_2_components[164];
extern NJS_TEX king_boom_boo_scenery_textures_6[286];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_16[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_17[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_6_1_display_list[416];
extern Uint8 king_boom_boo_scenery_geometry_meshes_6_2_display_list[992];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_6[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_6_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_6;
extern NJS_POINT3 king_boom_boo_scenery_points_10[160];
extern Uint32 king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_2_components[160];
extern NJS_TEX king_boom_boo_scenery_textures_7[272];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_18[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_19[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_20[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_21[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_22[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_7_1_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_7_2_display_list[384];
extern Uint8 king_boom_boo_scenery_geometry_meshes_7_3_display_list[256];
extern Uint8 king_boom_boo_scenery_geometry_meshes_7_4_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_7_5_display_list[224];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_7[5];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_7_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_7;
extern NJS_POINT3 king_boom_boo_scenery_points_11[48];
extern Uint32 king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_2_components[48];
extern NJS_TEX king_boom_boo_scenery_textures_8[74];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_8_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_23[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_24[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_8_1_display_list[192];
extern Uint8 king_boom_boo_scenery_geometry_meshes_8_2_display_list[96];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_8[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_8_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_8;
extern NJS_POINT3 king_boom_boo_scenery_points_12[64];
extern Uint32 king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_2_components[64];
extern NJS_TEX king_boom_boo_scenery_textures_9[68];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_9_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_25[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_26[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_9_1_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_9_2_display_list[128];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_9[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_9_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_9;
extern NJS_POINT3 king_boom_boo_scenery_points_13[88];
extern Uint32 king_boom_boo_scenery_geometry_object_10_model_vertex_arrays_2_components[88];
extern NJS_TEX king_boom_boo_scenery_textures_10[200];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_10_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_27[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_28[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_29[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_30[1];
extern Uint8 king_boom_boo_scenery_geometry_meshes_10_1_display_list[224];
extern Uint8 king_boom_boo_scenery_geometry_meshes_10_2_display_list[224];
extern Uint8 king_boom_boo_scenery_geometry_meshes_10_3_display_list[256];
extern Uint8 king_boom_boo_scenery_geometry_meshes_10_4_display_list[96];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_10[4];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_10_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_10;
extern NJS_POINT3 king_boom_boo_scenery_points_14[267];
extern Uint32 king_boom_boo_scenery_geometry_object_11_model_vertex_arrays_2_components[267];
extern NJS_TEX king_boom_boo_scenery_textures_11[366];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_11_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_31[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_32[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_33[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_34[3];
extern Uint8 king_boom_boo_scenery_geometry_meshes_11_1_display_list[640];
extern Uint8 king_boom_boo_scenery_geometry_meshes_11_2_display_list[544];
extern Uint8 king_boom_boo_scenery_geometry_meshes_11_3_display_list[352];
extern Uint8 king_boom_boo_scenery_geometry_meshes_11_4_display_list[768];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_11[4];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_11_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_11;
extern NJS_POINT3 king_boom_boo_scenery_points_15[143];
extern Uint32 king_boom_boo_scenery_geometry_model_12_vertex_arrays_2_components[143];
extern NJS_TEX king_boom_boo_scenery_textures_12[308];
extern GJS_ARRAY king_boom_boo_scenery_geometry_model_12_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_35[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_36[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_37[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_12_1_display_list[544];
extern Uint8 king_boom_boo_scenery_geometry_meshes_12_2_display_list[352];
extern Uint8 king_boom_boo_scenery_geometry_meshes_12_3_display_list[288];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_12[3];
extern GJS_MODEL king_boom_boo_scenery_geometry_model_12;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_12;
extern NJS_POINT3 king_boom_boo_scenery_points_16[80];
extern Uint32 king_boom_boo_scenery_geometry_object_13_model_vertex_arrays_2_components[80];
extern NJS_TEX king_boom_boo_scenery_textures_13[100];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_13_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_38[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_39[1];
extern Uint8 king_boom_boo_scenery_geometry_meshes_13_1_display_list[160];
extern Uint8 king_boom_boo_scenery_geometry_meshes_13_2_display_list[256];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_13[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_13_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_13;
extern NJS_POINT3 king_boom_boo_scenery_points_17[147];
extern Uint32 king_boom_boo_scenery_geometry_object_14_model_vertex_arrays_2_components[147];
extern NJS_TEX king_boom_boo_scenery_textures_14[286];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_14_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_40[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_41[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_14_1_display_list[416];
extern Uint8 king_boom_boo_scenery_geometry_meshes_14_2_display_list[992];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_14[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_14_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_14;
extern NJS_POINT3 king_boom_boo_scenery_points_18[160];
extern Uint32 king_boom_boo_scenery_geometry_object_15_model_vertex_arrays_2_components[160];
extern NJS_TEX king_boom_boo_scenery_textures_15[272];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_15_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_42[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_43[2];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_44[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_45[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_46[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_15_1_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_15_2_display_list[384];
extern Uint8 king_boom_boo_scenery_geometry_meshes_15_3_display_list[256];
extern Uint8 king_boom_boo_scenery_geometry_meshes_15_4_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_15_5_display_list[224];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_15[5];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_15_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_15;
extern NJS_POINT3 king_boom_boo_scenery_points_19[48];
extern Uint32 king_boom_boo_scenery_geometry_object_16_model_vertex_arrays_2_components[48];
extern NJS_TEX king_boom_boo_scenery_textures_16[74];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_16_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_47[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_48[2];
extern Uint8 king_boom_boo_scenery_geometry_meshes_16_1_display_list[192];
extern Uint8 king_boom_boo_scenery_geometry_meshes_16_2_display_list[96];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_16[2];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_16_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_16;
extern NJS_POINT3 king_boom_boo_scenery_points_20[104];
extern Uint32 king_boom_boo_scenery_geometry_object_17_model_vertex_arrays_2_components[104];
extern NJS_TEX king_boom_boo_scenery_textures_17[114];
extern GJS_ARRAY king_boom_boo_scenery_geometry_object_17_model_vertex_arrays[4];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_49[10];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_50[1];
extern GJS_MATERIAL king_boom_boo_scenery_geometry_materials_51[1];
extern Uint8 king_boom_boo_scenery_geometry_meshes_17_1_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_17_2_display_list[128];
extern Uint8 king_boom_boo_scenery_geometry_meshes_17_3_display_list[160];
extern GJS_MESHSET king_boom_boo_scenery_geometry_meshes_17[3];
extern GJS_MODEL king_boom_boo_scenery_geometry_object_17_model;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_17;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_18;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_19;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_20;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_21;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_22;
extern GJS_OBJECT king_boom_boo_scenery_geometry_object_23;

char KdObHasira1TextureName[14] __attribute__((aligned(4))) = "kd_ob_hasira1";

char KdObHasira2TextureName[14] __attribute__((aligned(4))) = "kd_ob_hasira2";

char KdObHasira3TextureName[14] __attribute__((aligned(4))) = "kd_ob_hasira3";

char KdObHasira4TextureName[14] __attribute__((aligned(4))) = "kd_ob_hasira4";

char KdObHasira51TextureName[15] __attribute__((aligned(4))) = "kd_ob_hasira51";

char KdObHasira6TextureName[14] __attribute__((aligned(4))) = "kd_ob_hasira6";

char KdObKabe1TextureName[12] __attribute__((aligned(4))) = "kd_ob_kabe1";

char KdObKabe2TextureName[12] __attribute__((aligned(4))) = "kd_ob_kabe2";

char KdObKabe3TextureName[12] __attribute__((aligned(4))) = "kd_ob_kabe3";

char KdObKabe4TextureName[12] __attribute__((aligned(4))) = "kd_ob_kabe4";

char KdObKabe5TextureName[12] __attribute__((aligned(4))) = "kd_ob_kabe5";

char KdObSekizo1TextureName[14] __attribute__((aligned(4))) = "kd_ob_sekizo1";

char KdObSekizo2TextureName[14] __attribute__((aligned(4))) = "kd_ob_sekizo2";

char KdObHasira52TextureName[15] __attribute__((aligned(4))) = "kd_ob_hasira52";

NJS_TEXNAME king_boom_boo_scenery_texture_list_names[14] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_texture_list_names.inc"
    { king_boom_boo_scenery_texture_list_names_fields_0(KdObHasira1TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_1(KdObHasira2TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_2(KdObHasira3TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_3(KdObHasira4TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_4(KdObHasira51TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_5(KdObHasira6TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_6(KdObKabe1TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_7(KdObKabe2TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_8(KdObKabe3TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_9(KdObKabe4TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_10(KdObKabe5TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_11(KdObSekizo1TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_12(KdObSekizo2TextureName) },
    { king_boom_boo_scenery_texture_list_names_fields_13(KdObHasira52TextureName) },
};

NJS_TEXLIST king_boom_boo_scenery_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_texture_list.inc"
    king_boom_boo_scenery_texture_list_fields_0(king_boom_boo_scenery_texture_list_names)
};

NJS_MATERIAL king_boom_boo_scenery_materials_1[1] = {
ASSET_king_boom_boo_scenery_materials_1
};

Sint16 king_boom_boo_scenery_object_1_model_meshes_1_indices[106] = {
ASSET_king_boom_boo_scenery_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 king_boom_boo_scenery_object_1_model_meshes[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_1_model_meshes.inc"
    { king_boom_boo_scenery_object_1_model_meshes_fields_0(king_boom_boo_scenery_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 king_boom_boo_scenery_points_1[64] = {
ASSET_king_boom_boo_scenery_points_1
};

NJS_MODEL king_boom_boo_scenery_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_1_model.inc"
    king_boom_boo_scenery_object_1_model_fields_0(king_boom_boo_scenery_points_1, NULL, (NJS_MESHSET*)&king_boom_boo_scenery_object_1_model_meshes, king_boom_boo_scenery_materials_1)
};

NJS_OBJECT king_boom_boo_scenery_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_1.inc"
    king_boom_boo_scenery_object_1_fields_0(&king_boom_boo_scenery_object_1_model, NULL, NULL)
};

NJS_MATERIAL king_boom_boo_scenery_materials_2[1] = {
ASSET_king_boom_boo_scenery_materials_2
};

Sint16 king_boom_boo_scenery_object_2_model_meshes_1_indices[70] = {
ASSET_king_boom_boo_scenery_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 king_boom_boo_scenery_object_2_model_meshes[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_2_model_meshes.inc"
    { king_boom_boo_scenery_object_2_model_meshes_fields_0(king_boom_boo_scenery_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 king_boom_boo_scenery_points_2[48] = {
ASSET_king_boom_boo_scenery_points_2
};

NJS_MODEL king_boom_boo_scenery_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_2_model.inc"
    king_boom_boo_scenery_object_2_model_fields_0(king_boom_boo_scenery_points_2, NULL, (NJS_MESHSET*)&king_boom_boo_scenery_object_2_model_meshes, king_boom_boo_scenery_materials_2)
};

NJS_OBJECT king_boom_boo_scenery_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_2.inc"
    king_boom_boo_scenery_object_2_fields_0(&king_boom_boo_scenery_object_2_model, NULL, NULL)
};

NJS_MATERIAL king_boom_boo_scenery_materials_3[1] = {
ASSET_king_boom_boo_scenery_materials_3
};

Sint16 king_boom_boo_scenery_object_3_model_meshes_1_indices[242] = {
ASSET_king_boom_boo_scenery_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 king_boom_boo_scenery_object_3_model_meshes[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_3_model_meshes.inc"
    { king_boom_boo_scenery_object_3_model_meshes_fields_0(king_boom_boo_scenery_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 king_boom_boo_scenery_points_3[96] = {
ASSET_king_boom_boo_scenery_points_3
};

NJS_MODEL king_boom_boo_scenery_object_3_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_3_model.inc"
    king_boom_boo_scenery_object_3_model_fields_0(king_boom_boo_scenery_points_3, NULL, (NJS_MESHSET*)&king_boom_boo_scenery_object_3_model_meshes, king_boom_boo_scenery_materials_3)
};

NJS_OBJECT king_boom_boo_scenery_object_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_object_3.inc"
    king_boom_boo_scenery_object_3_fields_0(&king_boom_boo_scenery_object_3_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_4[64] = {
ASSET_king_boom_boo_scenery_points_4
};

Uint32 king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_2_components[64] = {
ASSET_king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_1[68] = {
ASSET_king_boom_boo_scenery_textures_1
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_1_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_4) },
    { king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_1) },
    { king_boom_boo_scenery_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_1[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_1
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_2[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 king_boom_boo_scenery_geometry_meshes_1_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_1_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_1_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_1_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_1[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_1.inc"
    { king_boom_boo_scenery_geometry_meshes_1_fields_0(king_boom_boo_scenery_geometry_materials_1, king_boom_boo_scenery_geometry_meshes_1_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_1_fields_1(king_boom_boo_scenery_geometry_materials_2, king_boom_boo_scenery_geometry_meshes_1_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_1_model.inc"
    king_boom_boo_scenery_geometry_object_1_model_fields_0(king_boom_boo_scenery_geometry_object_1_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_1, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_1.inc"
    king_boom_boo_scenery_geometry_object_1_fields_0(&king_boom_boo_scenery_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_5[120] = {
ASSET_king_boom_boo_scenery_points_5
};

Uint32 king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_2_components[120] = {
ASSET_king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_2[200] = {
ASSET_king_boom_boo_scenery_textures_2
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_2_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_5) },
    { king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_2) },
    { king_boom_boo_scenery_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_3[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_3
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_4[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_4
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_5[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_5
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_6[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_6
};

Uint8 king_boom_boo_scenery_geometry_meshes_2_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_2_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_2_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_2_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_2_3_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_2_4_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_2[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_2.inc"
    { king_boom_boo_scenery_geometry_meshes_2_fields_0(king_boom_boo_scenery_geometry_materials_3, king_boom_boo_scenery_geometry_meshes_2_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_2_fields_1(king_boom_boo_scenery_geometry_materials_4, king_boom_boo_scenery_geometry_meshes_2_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_2_fields_2(king_boom_boo_scenery_geometry_materials_5, king_boom_boo_scenery_geometry_meshes_2_3_display_list) },
    { king_boom_boo_scenery_geometry_meshes_2_fields_3(king_boom_boo_scenery_geometry_materials_6, king_boom_boo_scenery_geometry_meshes_2_4_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_2_model.inc"
    king_boom_boo_scenery_geometry_object_2_model_fields_0(king_boom_boo_scenery_geometry_object_2_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_2, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_2.inc"
    king_boom_boo_scenery_geometry_object_2_fields_0(&king_boom_boo_scenery_geometry_object_2_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_6[268] = {
ASSET_king_boom_boo_scenery_points_6
};

Uint32 king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_2_components[268] = {
ASSET_king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_3[366] = {
ASSET_king_boom_boo_scenery_textures_3
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_3_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_6) },
    { king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_3) },
    { king_boom_boo_scenery_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_7[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_7
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_8[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_8
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_9[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_9
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_10[3] = {
ASSET_king_boom_boo_scenery_geometry_materials_10
};

#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
Uint8 king_boom_boo_scenery_geometry_meshes_3_1_display_list[640] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_3_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_3_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_3_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_3_3_display_list[352] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_3_3_display_list
};

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 king_boom_boo_scenery_geometry_meshes_3_4_display_list[768] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_3_4_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_3[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_3.inc"
    { king_boom_boo_scenery_geometry_meshes_3_fields_0(king_boom_boo_scenery_geometry_materials_7, king_boom_boo_scenery_geometry_meshes_3_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_3_fields_1(king_boom_boo_scenery_geometry_materials_8, king_boom_boo_scenery_geometry_meshes_3_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_3_fields_2(king_boom_boo_scenery_geometry_materials_9, king_boom_boo_scenery_geometry_meshes_3_3_display_list) },
    { king_boom_boo_scenery_geometry_meshes_3_fields_3(king_boom_boo_scenery_geometry_materials_10, king_boom_boo_scenery_geometry_meshes_3_4_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_3_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_3_model.inc"
    king_boom_boo_scenery_geometry_object_3_model_fields_0(king_boom_boo_scenery_geometry_object_3_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_3, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_3.inc"
    king_boom_boo_scenery_geometry_object_3_fields_0(&king_boom_boo_scenery_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_7[142] = {
ASSET_king_boom_boo_scenery_points_7
};

Uint32 king_boom_boo_scenery_geometry_model_4_vertex_arrays_2_components[142] = {
ASSET_king_boom_boo_scenery_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_4[308] = {
ASSET_king_boom_boo_scenery_textures_4
};

GJS_ARRAY king_boom_boo_scenery_geometry_model_4_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_model_4_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_model_4_vertex_arrays_fields_0(king_boom_boo_scenery_points_7) },
    { king_boom_boo_scenery_geometry_model_4_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_model_4_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_model_4_vertex_arrays_fields_2(king_boom_boo_scenery_textures_4) },
    { king_boom_boo_scenery_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_11[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_11
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_12[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_12
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_13[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_13
};

Uint8 king_boom_boo_scenery_geometry_meshes_4_1_display_list[544] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_4_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_4_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_4_2_display_list
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 king_boom_boo_scenery_geometry_meshes_4_3_display_list[288] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_4_3_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_4[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_4.inc"
    { king_boom_boo_scenery_geometry_meshes_4_fields_0(king_boom_boo_scenery_geometry_materials_11, king_boom_boo_scenery_geometry_meshes_4_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_4_fields_1(king_boom_boo_scenery_geometry_materials_12, king_boom_boo_scenery_geometry_meshes_4_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_4_fields_2(king_boom_boo_scenery_geometry_materials_13, king_boom_boo_scenery_geometry_meshes_4_3_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_model_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_model_4.inc"
    king_boom_boo_scenery_geometry_model_4_fields_0(king_boom_boo_scenery_geometry_model_4_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_4, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_4.inc"
    king_boom_boo_scenery_geometry_object_4_fields_0(&king_boom_boo_scenery_geometry_model_4, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_8[80] = {
ASSET_king_boom_boo_scenery_points_8
};

Uint32 king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_2_components[80] = {
ASSET_king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_5[100] = {
ASSET_king_boom_boo_scenery_textures_5
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_5_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_8) },
    { king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_5) },
    { king_boom_boo_scenery_geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_14[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_14
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_15[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_15
};

Uint8 king_boom_boo_scenery_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_5_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_5_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_5_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_5[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_5.inc"
    { king_boom_boo_scenery_geometry_meshes_5_fields_0(king_boom_boo_scenery_geometry_materials_14, king_boom_boo_scenery_geometry_meshes_5_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_5_fields_1(king_boom_boo_scenery_geometry_materials_15, king_boom_boo_scenery_geometry_meshes_5_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_5_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_5_model.inc"
    king_boom_boo_scenery_geometry_object_5_model_fields_0(king_boom_boo_scenery_geometry_object_5_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_5, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_5 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_5.inc"
    king_boom_boo_scenery_geometry_object_5_fields_0(&king_boom_boo_scenery_geometry_object_5_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_9[164] = {
ASSET_king_boom_boo_scenery_points_9
};

Uint32 king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_2_components[164] = {
ASSET_king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_6[286] = {
ASSET_king_boom_boo_scenery_textures_6
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_6_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_9) },
    { king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_6) },
    { king_boom_boo_scenery_geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_16[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_16
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_17[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_17
};

Uint8 king_boom_boo_scenery_geometry_meshes_6_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_6_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_6_2_display_list[992] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_6_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_6[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_6.inc"
    { king_boom_boo_scenery_geometry_meshes_6_fields_0(king_boom_boo_scenery_geometry_materials_16, king_boom_boo_scenery_geometry_meshes_6_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_6_fields_1(king_boom_boo_scenery_geometry_materials_17, king_boom_boo_scenery_geometry_meshes_6_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_6_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_6_model.inc"
    king_boom_boo_scenery_geometry_object_6_model_fields_0(king_boom_boo_scenery_geometry_object_6_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_6, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_6 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_6.inc"
    king_boom_boo_scenery_geometry_object_6_fields_0(&king_boom_boo_scenery_geometry_object_6_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_10[160] = {
ASSET_king_boom_boo_scenery_points_10
};

Uint32 king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_2_components[160] = {
ASSET_king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_7[272] = {
ASSET_king_boom_boo_scenery_textures_7
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_7_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_10) },
    { king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_7) },
    { king_boom_boo_scenery_geometry_object_7_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_18[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_18
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_19[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_19
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_20[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_20
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_21[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_21
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_22[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_22
};

Uint8 king_boom_boo_scenery_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_7_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_7_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_7_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_7_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_7_3_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_7_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_7_4_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_7_5_display_list[224] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_7_5_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_7[5] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_7.inc"
    { king_boom_boo_scenery_geometry_meshes_7_fields_0(king_boom_boo_scenery_geometry_materials_18, king_boom_boo_scenery_geometry_meshes_7_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_7_fields_1(king_boom_boo_scenery_geometry_materials_19, king_boom_boo_scenery_geometry_meshes_7_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_7_fields_2(king_boom_boo_scenery_geometry_materials_20, king_boom_boo_scenery_geometry_meshes_7_3_display_list) },
    { king_boom_boo_scenery_geometry_meshes_7_fields_3(king_boom_boo_scenery_geometry_materials_21, king_boom_boo_scenery_geometry_meshes_7_4_display_list) },
    { king_boom_boo_scenery_geometry_meshes_7_fields_4(king_boom_boo_scenery_geometry_materials_22, king_boom_boo_scenery_geometry_meshes_7_5_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_7_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_7_model.inc"
    king_boom_boo_scenery_geometry_object_7_model_fields_0(king_boom_boo_scenery_geometry_object_7_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_7, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_7 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_7.inc"
    king_boom_boo_scenery_geometry_object_7_fields_0(&king_boom_boo_scenery_geometry_object_7_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_11[48] = {
ASSET_king_boom_boo_scenery_points_11
};

Uint32 king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_2_components[48] = {
ASSET_king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_8[74] = {
ASSET_king_boom_boo_scenery_textures_8
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_8_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_11) },
    { king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_8) },
    { king_boom_boo_scenery_geometry_object_8_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_23[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_23
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_24[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_24
};

Uint8 king_boom_boo_scenery_geometry_meshes_8_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_8_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_8_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_8_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_8[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_8.inc"
    { king_boom_boo_scenery_geometry_meshes_8_fields_0(king_boom_boo_scenery_geometry_materials_23, king_boom_boo_scenery_geometry_meshes_8_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_8_fields_1(king_boom_boo_scenery_geometry_materials_24, king_boom_boo_scenery_geometry_meshes_8_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_8_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_8_model.inc"
    king_boom_boo_scenery_geometry_object_8_model_fields_0(king_boom_boo_scenery_geometry_object_8_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_8, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_8 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_8.inc"
    king_boom_boo_scenery_geometry_object_8_fields_0(&king_boom_boo_scenery_geometry_object_8_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_12[64] = {
ASSET_king_boom_boo_scenery_points_12
};

Uint32 king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_2_components[64] = {
ASSET_king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_9[68] = {
ASSET_king_boom_boo_scenery_textures_9
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_9_model_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_12) },
    { king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_fields_2(king_boom_boo_scenery_textures_9) },
    { king_boom_boo_scenery_geometry_object_9_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_25[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_25
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_26[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_26
};

Uint8 king_boom_boo_scenery_geometry_meshes_9_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_9_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_9_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_9_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_9[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_9.inc"
    { king_boom_boo_scenery_geometry_meshes_9_fields_0(king_boom_boo_scenery_geometry_materials_25, king_boom_boo_scenery_geometry_meshes_9_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_9_fields_1(king_boom_boo_scenery_geometry_materials_26, king_boom_boo_scenery_geometry_meshes_9_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_9_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_9_model.inc"
    king_boom_boo_scenery_geometry_object_9_model_fields_0(king_boom_boo_scenery_geometry_object_9_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_9, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_9 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_9.inc"
    king_boom_boo_scenery_geometry_object_9_fields_0(&king_boom_boo_scenery_geometry_object_9_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_13[88] = {
ASSET_king_boom_boo_scenery_points_13
};

Uint32 king_boom_boo_scenery_geometry_object_10_model_vertex_arrays_2_components[88] = {
ASSET_king_boom_boo_scenery_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_10[200] = {
ASSET_king_boom_boo_scenery_textures_10
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_10_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_10_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_13, king_boom_boo_scenery_geometry_object_10_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_10),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_27[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_27
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_28[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_28
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_29[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_29
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_30[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_30
};

Uint8 king_boom_boo_scenery_geometry_meshes_10_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_10_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_10_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_10_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_10_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_10_3_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_10_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_10_4_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_10[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_10.inc"
    { king_boom_boo_scenery_geometry_meshes_10_fields_0(king_boom_boo_scenery_geometry_materials_27, king_boom_boo_scenery_geometry_meshes_10_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_10_fields_1(king_boom_boo_scenery_geometry_materials_28, king_boom_boo_scenery_geometry_meshes_10_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_10_fields_2(king_boom_boo_scenery_geometry_materials_29, king_boom_boo_scenery_geometry_meshes_10_3_display_list) },
    { king_boom_boo_scenery_geometry_meshes_10_fields_3(king_boom_boo_scenery_geometry_materials_30, king_boom_boo_scenery_geometry_meshes_10_4_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_10_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_10_model.inc"
    king_boom_boo_scenery_geometry_object_10_model_fields_0(king_boom_boo_scenery_geometry_object_10_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_10, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_10 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_10.inc"
    king_boom_boo_scenery_geometry_object_10_fields_0(&king_boom_boo_scenery_geometry_object_10_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_14[267] = {
ASSET_king_boom_boo_scenery_points_14
};

Uint32 king_boom_boo_scenery_geometry_object_11_model_vertex_arrays_2_components[267] = {
ASSET_king_boom_boo_scenery_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_11[366] = {
ASSET_king_boom_boo_scenery_textures_11
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_11_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_11_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_14, king_boom_boo_scenery_geometry_object_11_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_11),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_31[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_31
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_32[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_32
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_33[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_33
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_34[3] = {
ASSET_king_boom_boo_scenery_geometry_materials_34
};

Uint8 king_boom_boo_scenery_geometry_meshes_11_1_display_list[640] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_11_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_11_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_11_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_11_3_display_list[352] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_11_3_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_11_4_display_list[768] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_11_4_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_11[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_11.inc"
    { king_boom_boo_scenery_geometry_meshes_11_fields_0(king_boom_boo_scenery_geometry_materials_31, king_boom_boo_scenery_geometry_meshes_11_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_11_fields_1(king_boom_boo_scenery_geometry_materials_32, king_boom_boo_scenery_geometry_meshes_11_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_11_fields_2(king_boom_boo_scenery_geometry_materials_33, king_boom_boo_scenery_geometry_meshes_11_3_display_list) },
    { king_boom_boo_scenery_geometry_meshes_11_fields_3(king_boom_boo_scenery_geometry_materials_34, king_boom_boo_scenery_geometry_meshes_11_4_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_11_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_11_model.inc"
    king_boom_boo_scenery_geometry_object_11_model_fields_0(king_boom_boo_scenery_geometry_object_11_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_11, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_11 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_11.inc"
    king_boom_boo_scenery_geometry_object_11_fields_0(&king_boom_boo_scenery_geometry_object_11_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_15[143] = {
ASSET_king_boom_boo_scenery_points_15
};

Uint32 king_boom_boo_scenery_geometry_model_12_vertex_arrays_2_components[143] = {
ASSET_king_boom_boo_scenery_geometry_model_12_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_12[308] = {
ASSET_king_boom_boo_scenery_textures_12
};

GJS_ARRAY king_boom_boo_scenery_geometry_model_12_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_model_12_vertex_arrays.inc"
    { king_boom_boo_scenery_geometry_model_12_vertex_arrays_fields_0(king_boom_boo_scenery_points_15) },
    { king_boom_boo_scenery_geometry_model_12_vertex_arrays_fields_1(king_boom_boo_scenery_geometry_model_12_vertex_arrays_2_components) },
    { king_boom_boo_scenery_geometry_model_12_vertex_arrays_fields_2(king_boom_boo_scenery_textures_12) },
    { king_boom_boo_scenery_geometry_model_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_35[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_35
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_36[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_36
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_37[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_37
};

Uint8 king_boom_boo_scenery_geometry_meshes_12_1_display_list[544] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_12_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_12_2_display_list[352] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_12_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_12_3_display_list[288] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_12_3_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_12[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_12.inc"
    { king_boom_boo_scenery_geometry_meshes_12_fields_0(king_boom_boo_scenery_geometry_materials_35, king_boom_boo_scenery_geometry_meshes_12_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_12_fields_1(king_boom_boo_scenery_geometry_materials_36, king_boom_boo_scenery_geometry_meshes_12_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_12_fields_2(king_boom_boo_scenery_geometry_materials_37, king_boom_boo_scenery_geometry_meshes_12_3_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_model_12 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_model_12.inc"
    king_boom_boo_scenery_geometry_model_12_fields_0(king_boom_boo_scenery_geometry_model_12_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_12, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_12 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_12.inc"
    king_boom_boo_scenery_geometry_object_12_fields_0(&king_boom_boo_scenery_geometry_model_12, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_16[80] = {
ASSET_king_boom_boo_scenery_points_16
};

Uint32 king_boom_boo_scenery_geometry_object_13_model_vertex_arrays_2_components[80] = {
ASSET_king_boom_boo_scenery_geometry_object_13_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_13[100] = {
ASSET_king_boom_boo_scenery_textures_13
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_13_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_13_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_13_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_16, king_boom_boo_scenery_geometry_object_13_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_13),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_38[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_38
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_39[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_39
};

Uint8 king_boom_boo_scenery_geometry_meshes_13_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_13_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_13_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_13_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_13[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_13.inc"
    { king_boom_boo_scenery_geometry_meshes_13_fields_0(king_boom_boo_scenery_geometry_materials_38, king_boom_boo_scenery_geometry_meshes_13_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_13_fields_1(king_boom_boo_scenery_geometry_materials_39, king_boom_boo_scenery_geometry_meshes_13_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_13_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_13_model.inc"
    king_boom_boo_scenery_geometry_object_13_model_fields_0(king_boom_boo_scenery_geometry_object_13_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_13, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_13 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_13.inc"
    king_boom_boo_scenery_geometry_object_13_fields_0(&king_boom_boo_scenery_geometry_object_13_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_17[147] = {
ASSET_king_boom_boo_scenery_points_17
};

Uint32 king_boom_boo_scenery_geometry_object_14_model_vertex_arrays_2_components[147] = {
ASSET_king_boom_boo_scenery_geometry_object_14_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_14[286] = {
ASSET_king_boom_boo_scenery_textures_14
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_14_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_14_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_14_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_17, king_boom_boo_scenery_geometry_object_14_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_14),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_40[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_40
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_41[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_41
};

Uint8 king_boom_boo_scenery_geometry_meshes_14_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_14_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_14_2_display_list[992] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_14_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_14[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_14.inc"
    { king_boom_boo_scenery_geometry_meshes_14_fields_0(king_boom_boo_scenery_geometry_materials_40, king_boom_boo_scenery_geometry_meshes_14_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_14_fields_1(king_boom_boo_scenery_geometry_materials_41, king_boom_boo_scenery_geometry_meshes_14_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_14_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_14_model.inc"
    king_boom_boo_scenery_geometry_object_14_model_fields_0(king_boom_boo_scenery_geometry_object_14_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_14, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_14 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_14.inc"
    king_boom_boo_scenery_geometry_object_14_fields_0(&king_boom_boo_scenery_geometry_object_14_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_18[160] = {
ASSET_king_boom_boo_scenery_points_18
};

Uint32 king_boom_boo_scenery_geometry_object_15_model_vertex_arrays_2_components[160] = {
ASSET_king_boom_boo_scenery_geometry_object_15_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_15[272] = {
ASSET_king_boom_boo_scenery_textures_15
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_15_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_15_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_15_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_18, king_boom_boo_scenery_geometry_object_15_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_15),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_42[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_42
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_43[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_43
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_44[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_44
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_45[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_45
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_46[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_46
};

Uint8 king_boom_boo_scenery_geometry_meshes_15_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_15_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_15_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_15_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_15_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_15_3_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_15_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_15_4_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_15_5_display_list[224] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_15_5_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_15[5] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_15.inc"
    { king_boom_boo_scenery_geometry_meshes_15_fields_0(king_boom_boo_scenery_geometry_materials_42, king_boom_boo_scenery_geometry_meshes_15_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_15_fields_1(king_boom_boo_scenery_geometry_materials_43, king_boom_boo_scenery_geometry_meshes_15_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_15_fields_2(king_boom_boo_scenery_geometry_materials_44, king_boom_boo_scenery_geometry_meshes_15_3_display_list) },
    { king_boom_boo_scenery_geometry_meshes_15_fields_3(king_boom_boo_scenery_geometry_materials_45, king_boom_boo_scenery_geometry_meshes_15_4_display_list) },
    { king_boom_boo_scenery_geometry_meshes_15_fields_4(king_boom_boo_scenery_geometry_materials_46, king_boom_boo_scenery_geometry_meshes_15_5_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_15_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_15_model.inc"
    king_boom_boo_scenery_geometry_object_15_model_fields_0(king_boom_boo_scenery_geometry_object_15_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_15, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_15 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_15.inc"
    king_boom_boo_scenery_geometry_object_15_fields_0(&king_boom_boo_scenery_geometry_object_15_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_19[48] = {
ASSET_king_boom_boo_scenery_points_19
};

Uint32 king_boom_boo_scenery_geometry_object_16_model_vertex_arrays_2_components[48] = {
ASSET_king_boom_boo_scenery_geometry_object_16_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_16[74] = {
ASSET_king_boom_boo_scenery_textures_16
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_16_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_16_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_16_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_19, king_boom_boo_scenery_geometry_object_16_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_16),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_47[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_47
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_48[2] = {
ASSET_king_boom_boo_scenery_geometry_materials_48
};

Uint8 king_boom_boo_scenery_geometry_meshes_16_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_16_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_16_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_16_2_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_16[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_16.inc"
    { king_boom_boo_scenery_geometry_meshes_16_fields_0(king_boom_boo_scenery_geometry_materials_47, king_boom_boo_scenery_geometry_meshes_16_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_16_fields_1(king_boom_boo_scenery_geometry_materials_48, king_boom_boo_scenery_geometry_meshes_16_2_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_16_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_16_model.inc"
    king_boom_boo_scenery_geometry_object_16_model_fields_0(king_boom_boo_scenery_geometry_object_16_model_vertex_arrays, NULL, king_boom_boo_scenery_geometry_meshes_16, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_16 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_16.inc"
    king_boom_boo_scenery_geometry_object_16_fields_0(&king_boom_boo_scenery_geometry_object_16_model, NULL, NULL)
};

NJS_POINT3 king_boom_boo_scenery_points_20[104] = {
ASSET_king_boom_boo_scenery_points_20
};

Uint32 king_boom_boo_scenery_geometry_object_17_model_vertex_arrays_2_components[104] = {
ASSET_king_boom_boo_scenery_geometry_object_17_model_vertex_arrays_2_components
};

NJS_TEX king_boom_boo_scenery_textures_17[114] = {
ASSET_king_boom_boo_scenery_textures_17
};

GJS_ARRAY king_boom_boo_scenery_geometry_object_17_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scenery_geometry_object_17_model_vertex_arrays.inc"
    boom_boo_scenery_geometry_object_17_model_vertex_arrays_fields_0(king_boom_boo_scenery_points_20, king_boom_boo_scenery_geometry_object_17_model_vertex_arrays_2_components, king_boom_boo_scenery_textures_17),
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_49[10] = {
ASSET_king_boom_boo_scenery_geometry_materials_49
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_50[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_50
};

GJS_MATERIAL king_boom_boo_scenery_geometry_materials_51[1] = {
ASSET_king_boom_boo_scenery_geometry_materials_51
};

Uint8 king_boom_boo_scenery_geometry_meshes_17_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_17_1_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_17_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_17_2_display_list
};

Uint8 king_boom_boo_scenery_geometry_meshes_17_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scenery_geometry_meshes_17_3_display_list
};

GJS_MESHSET king_boom_boo_scenery_geometry_meshes_17[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_meshes_17.inc"
    { king_boom_boo_scenery_geometry_meshes_17_fields_0(king_boom_boo_scenery_geometry_materials_49, king_boom_boo_scenery_geometry_meshes_17_1_display_list) },
    { king_boom_boo_scenery_geometry_meshes_17_fields_1(king_boom_boo_scenery_geometry_materials_50, king_boom_boo_scenery_geometry_meshes_17_2_display_list) },
    { king_boom_boo_scenery_geometry_meshes_17_fields_2(king_boom_boo_scenery_geometry_materials_51, king_boom_boo_scenery_geometry_meshes_17_3_display_list) },
};

GJS_MODEL king_boom_boo_scenery_geometry_object_17_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_17_model.inc"
    king_boom_boo_scenery_geometry_object_17_model_fields_0(king_boom_boo_scenery_geometry_object_17_model_vertex_arrays, NULL, NULL, king_boom_boo_scenery_geometry_meshes_17)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_17 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_17.inc"
    king_boom_boo_scenery_geometry_object_17_fields_0(&king_boom_boo_scenery_geometry_object_17_model, NULL, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_18 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_18.inc"
    king_boom_boo_scenery_geometry_object_18_fields_0(&king_boom_boo_scenery_geometry_model_4, NULL, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_19 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_19.inc"
    king_boom_boo_scenery_geometry_object_19_fields_0(&king_boom_boo_scenery_geometry_model_4, NULL, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_20 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_20.inc"
    king_boom_boo_scenery_geometry_object_20_fields_0(&king_boom_boo_scenery_geometry_model_4, NULL, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_21 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_21.inc"
    king_boom_boo_scenery_geometry_object_21_fields_0(&king_boom_boo_scenery_geometry_model_12, NULL, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_22 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_22.inc"
    king_boom_boo_scenery_geometry_object_22_fields_0(&king_boom_boo_scenery_geometry_model_12, NULL, NULL)
};

GJS_OBJECT king_boom_boo_scenery_geometry_object_23 = {
#include "assets/boss_bigbogyD/king_boom_boo_scenery_geometry_object_23.inc"
    king_boom_boo_scenery_geometry_object_23_fields_0(&king_boom_boo_scenery_geometry_model_12, NULL, NULL)
};
