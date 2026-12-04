#include "assets/stg00D/scenery.inc"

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
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[360];
    Uint32 end;
} CnkNormalStream360;
typedef char CheckSize_CnkNormalStream360[(sizeof(CnkNormalStream360) == 8652) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[743];
    Uint32 end;
} CnkNormalStream743;
typedef char CheckSize_CnkNormalStream743[(sizeof(CnkNormalStream743) == 17844) ? 1 : -1];
extern char basic_test_tx02_label[5];
extern char basic_test_tx04_label[5];
extern NJS_CNK_MODEL basic_test_scenery_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_scenery_chunk_object_3;
extern NJS_TEXLIST basic_test_scenery_texture_list;
extern NJS_MATERIAL basic_test_scenery_materials_1[1];
extern NJS_VECTOR basic_test_scenery_vectors_1[360];
extern Sint16 basic_test_scenery_object_1_model_meshes_1_indices[606];
extern char basic_test_tx05_label[5];
extern char basic_test_tx06_label[5];
extern char basic_test_tx07_label[5];
extern NJS_MODEL basic_test_scenery_object_1_model;
extern NJS_OBJECT basic_test_scenery_object_1;
extern NJS_MATERIAL basic_test_scenery_materials_2[1];
extern Sint16 basic_test_scenery_object_2_model_meshes_1_indices[68];
extern NJS_MESHSET_GC24 basic_test_scenery_object_2_model_meshes[1];
extern NJS_POINT3 basic_test_scenery_points_2[28];
extern NJS_VECTOR basic_test_scenery_vectors_2[28];
extern NJS_MODEL basic_test_scenery_object_2_model;
extern NJS_OBJECT basic_test_scenery_object_2;
extern Sint16 basic_test_scenery_chunk_object_1_model_polygon_list[790];
extern char basic_test_tx08_label[5];
extern CnkNormalStream360 basic_test_scenery_vertex_list_1;
extern char basic_test_tx10_label[5];
extern char basic_test_tx15_label[5];
extern char basic_test_tx20_label[5];
extern char basic_test_tx25_label[5];
extern NJS_CNK_MODEL basic_test_scenery_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_scenery_chunk_object_1;
extern Sint16 basic_test_scenery_chunk_object_2_model_polygon_list[94];
extern CnkNormalStream28 basic_test_scenery_vertex_list_2;
extern NJS_CNK_MODEL basic_test_scenery_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_scenery_chunk_object_2;
extern char basic_test_tx30_label[5];
extern NJS_MATERIAL basic_test_scenery_materials_3[46];
extern Sint16 basic_test_scenery_object_3_model_meshes_1_indices[66];
extern Sint16 basic_test_scenery_object_3_model_meshes_2_indices[10];
extern Sint16 basic_test_scenery_object_3_model_meshes_3_indices[10];
extern Sint16 basic_test_scenery_object_3_model_meshes_4_indices[86];
extern Sint16 basic_test_scenery_object_3_model_meshes_5_indices[212];
extern Sint16 basic_test_scenery_object_3_model_meshes_6_indices[46];
extern Sint16 basic_test_scenery_object_3_model_meshes_7_indices[46];
extern Sint16 basic_test_scenery_object_3_model_meshes_8_indices[46];
extern Sint16 basic_test_scenery_object_3_model_meshes_9_indices[46];
extern char basic_test_tx35_label[5];
extern Sint16 basic_test_scenery_object_3_model_meshes_10_indices[12];
extern Sint16 basic_test_scenery_object_3_model_meshes_11_indices[300];
extern Sint16 basic_test_scenery_object_3_model_meshes_12_indices[64];
extern NJS_MESHSET_GC24 basic_test_scenery_object_1_model_meshes[1];
extern Sint16 basic_test_scenery_object_3_model_meshes_13_indices[150];
extern Sint16 basic_test_scenery_object_3_model_meshes_14_indices[40];
extern NJS_POINT3 basic_test_scenery_points_1[360];
extern Sint16 basic_test_scenery_object_3_model_meshes_15_indices[16];
extern Sint16 basic_test_scenery_object_3_model_meshes_16_indices[100];
extern Sint16 basic_test_scenery_object_3_model_meshes_17_indices[156];
extern Sint16 basic_test_scenery_object_3_model_meshes_18_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_19_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_20_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_21_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_22_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_23_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_24_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_25_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_26_indices[34];
extern Sint16 basic_test_scenery_object_3_model_meshes_27_indices[34];
extern Sint16 basic_test_scenery_object_3_model_meshes_28_indices[44];
extern Sint16 basic_test_scenery_object_3_model_meshes_29_indices[30];
extern char basic_test_tx40_label[5];
extern Sint16 basic_test_scenery_object_3_model_meshes_30_indices[10];
extern Sint16 basic_test_scenery_object_3_model_meshes_31_indices[14];
extern Sint16 basic_test_scenery_object_3_model_meshes_32_indices[26];
extern Sint16 basic_test_scenery_object_3_model_meshes_33_indices[26];
extern Sint16 basic_test_scenery_object_3_model_meshes_34_indices[22];
extern Sint16 basic_test_scenery_object_3_model_meshes_35_indices[22];
extern Sint16 basic_test_scenery_object_3_model_meshes_36_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_37_indices[70];
extern Sint16 basic_test_scenery_object_3_model_meshes_38_indices[6];
extern Sint16 basic_test_scenery_object_3_model_meshes_39_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_40_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_41_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_42_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_43_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_44_indices[20];
extern Sint16 basic_test_scenery_object_3_model_meshes_45_indices[64];
extern Sint16 basic_test_scenery_object_3_model_meshes_46_indices[38];
extern NJS_TEX basic_test_scenery_textures_1[36];
extern NJS_TEX basic_test_scenery_textures_2[36];
extern NJS_TEX basic_test_scenery_textures_3[36];
extern NJS_TEX basic_test_scenery_textures_4[36];
extern NJS_TEX basic_test_scenery_textures_5[4];
extern NJS_TEX basic_test_scenery_textures_6[4];
extern NJS_TEX basic_test_scenery_textures_7[4];
extern NJS_TEX basic_test_scenery_textures_8[4];
extern NJS_TEX basic_test_scenery_textures_9[4];
extern NJS_TEX basic_test_scenery_textures_10[4];
extern NJS_TEX basic_test_scenery_textures_11[4];
extern NJS_TEX basic_test_scenery_textures_12[4];
extern NJS_TEX basic_test_scenery_textures_13[8];
extern NJS_TEX basic_test_scenery_textures_14[12];
extern NJS_TEX basic_test_scenery_textures_15[20];
extern NJS_TEX basic_test_scenery_textures_16[20];
extern NJS_TEX basic_test_scenery_textures_17[18];
extern NJS_TEX basic_test_scenery_textures_18[18];
extern NJS_TEX basic_test_scenery_textures_19[16];
extern char basic_test_tx45_label[5];
extern NJS_TEX basic_test_scenery_textures_20[16];
extern NJS_TEX basic_test_scenery_textures_21[16];
extern NJS_TEX basic_test_scenery_textures_22[16];
extern NJS_TEX basic_test_scenery_textures_23[16];
extern NJS_TEX basic_test_scenery_textures_24[16];
extern NJS_TEX basic_test_scenery_textures_25[16];
extern NJS_TEX basic_test_scenery_textures_26[54];
extern NJS_MESHSET_GC24 basic_test_scenery_object_3_model_meshes[46];
extern NJS_POINT3 basic_test_scenery_points_3[743];
extern char basic_test_tx50_label[5];
extern char basic_test_tx03_label[5];
extern char basic_test_t_road256_3_label[12];
extern NJS_TEXNAME basic_test_scenery_texture_list_names[17];
extern NJS_VECTOR basic_test_scenery_vectors_3[743];
extern NJS_MODEL basic_test_scenery_object_3_model;
extern NJS_OBJECT basic_test_scenery_object_3;
extern Sint16 basic_test_scenery_chunk_object_3_model_polygon_list[3236];
extern CnkNormalStream743 basic_test_scenery_vertex_list_3;

char basic_test_tx02_label[5] __attribute__((aligned(4))) = "tx02";

char basic_test_tx03_label[5] __attribute__((aligned(4))) = "tx03";

char basic_test_tx04_label[5] __attribute__((aligned(4))) = "tx04";

char basic_test_tx05_label[5] __attribute__((aligned(4))) = "tx05";

char basic_test_tx06_label[5] __attribute__((aligned(4))) = "tx06";

char basic_test_tx07_label[5] __attribute__((aligned(4))) = "tx07";

char basic_test_tx08_label[5] __attribute__((aligned(4))) = "tx08";

char basic_test_tx10_label[5] __attribute__((aligned(4))) = "tx10";

char basic_test_tx15_label[5] __attribute__((aligned(4))) = "tx15";

char basic_test_tx20_label[5] __attribute__((aligned(4))) = "tx20";

char basic_test_tx25_label[5] __attribute__((aligned(4))) = "tx25";

char basic_test_tx30_label[5] __attribute__((aligned(4))) = "tx30";

char basic_test_tx35_label[5] __attribute__((aligned(4))) = "tx35";

char basic_test_tx40_label[5] __attribute__((aligned(4))) = "tx40";

char basic_test_tx45_label[5] __attribute__((aligned(4))) = "tx45";

char basic_test_tx50_label[5] __attribute__((aligned(4))) = "tx50";

char basic_test_t_road256_3_label[12] __attribute__((aligned(4))) = "t_road256_3";

NJS_TEXNAME basic_test_scenery_texture_list_names[17] = {
#include "assets/stg00D/basic_test_scenery_texture_list_names.inc"
    { basic_test_scenery_texture_list_names_fields_0(basic_test_tx02_label) },
    { basic_test_scenery_texture_list_names_fields_1(basic_test_tx03_label) },
    { basic_test_scenery_texture_list_names_fields_2(basic_test_tx04_label) },
    { basic_test_scenery_texture_list_names_fields_3(basic_test_tx05_label) },
    { basic_test_scenery_texture_list_names_fields_4(basic_test_tx06_label) },
    { basic_test_scenery_texture_list_names_fields_5(basic_test_tx07_label) },
    { basic_test_scenery_texture_list_names_fields_6(basic_test_tx08_label) },
    { basic_test_scenery_texture_list_names_fields_7(basic_test_tx10_label) },
    { basic_test_scenery_texture_list_names_fields_8(basic_test_tx15_label) },
    { basic_test_scenery_texture_list_names_fields_9(basic_test_tx20_label) },
    { basic_test_scenery_texture_list_names_fields_10(basic_test_tx25_label) },
    { basic_test_scenery_texture_list_names_fields_11(basic_test_tx30_label) },
    { basic_test_scenery_texture_list_names_fields_12(basic_test_tx35_label) },
    { basic_test_scenery_texture_list_names_fields_13(basic_test_tx40_label) },
    { basic_test_scenery_texture_list_names_fields_14(basic_test_tx45_label) },
    { basic_test_scenery_texture_list_names_fields_15(basic_test_tx50_label) },
    { basic_test_scenery_texture_list_names_fields_16(basic_test_t_road256_3_label) },
};

NJS_TEXLIST basic_test_scenery_texture_list = {
#include "assets/stg00D/basic_test_scenery_texture_list.inc"
    basic_test_scenery_texture_list_fields_0(basic_test_scenery_texture_list_names)
};

NJS_MATERIAL basic_test_scenery_materials_1[1] = {
ASSET_basic_test_scenery_materials_1
};

Sint16 basic_test_scenery_object_1_model_meshes_1_indices[606] = {
ASSET_basic_test_scenery_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 basic_test_scenery_object_1_model_meshes[1] = {
#include "assets/stg00D/basic_test_scenery_object_1_model_meshes.inc"
    { basic_test_scenery_object_1_model_meshes_fields_0(basic_test_scenery_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 basic_test_scenery_points_1[360] = {
ASSET_basic_test_scenery_points_1
};

NJS_VECTOR basic_test_scenery_vectors_1[360] = {
ASSET_basic_test_scenery_vectors_1
};

NJS_MODEL basic_test_scenery_object_1_model = {
#include "assets/stg00D/basic_test_scenery_object_1_model.inc"
    basic_test_scenery_object_1_model_fields_0(basic_test_scenery_points_1, basic_test_scenery_vectors_1, (NJS_MESHSET*)&basic_test_scenery_object_1_model_meshes, basic_test_scenery_materials_1)
};

NJS_OBJECT basic_test_scenery_object_1 = {
#include "assets/stg00D/basic_test_scenery_object_1.inc"
    basic_test_scenery_object_1_fields_0(&basic_test_scenery_object_1_model, NULL, NULL)
};

NJS_MATERIAL basic_test_scenery_materials_2[1] = {
ASSET_basic_test_scenery_materials_2
};

Sint16 basic_test_scenery_object_2_model_meshes_1_indices[68] = {
ASSET_basic_test_scenery_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 basic_test_scenery_object_2_model_meshes[1] = {
#include "assets/stg00D/basic_test_scenery_object_2_model_meshes.inc"
    { basic_test_scenery_object_2_model_meshes_fields_0(basic_test_scenery_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 basic_test_scenery_points_2[28] = {
ASSET_basic_test_scenery_points_2
};

NJS_VECTOR basic_test_scenery_vectors_2[28] = {
ASSET_basic_test_scenery_vectors_2
};

NJS_MODEL basic_test_scenery_object_2_model = {
#include "assets/stg00D/basic_test_scenery_object_2_model.inc"
    basic_test_scenery_object_2_model_fields_0(basic_test_scenery_points_2, basic_test_scenery_vectors_2, (NJS_MESHSET*)&basic_test_scenery_object_2_model_meshes, basic_test_scenery_materials_2)
};

NJS_OBJECT basic_test_scenery_object_2 = {
#include "assets/stg00D/basic_test_scenery_object_2.inc"
    basic_test_scenery_object_2_fields_0(&basic_test_scenery_object_2_model, NULL, NULL)
};

Sint16 basic_test_scenery_chunk_object_1_model_polygon_list[790] = {
ASSET_basic_test_scenery_chunk_object_1_model_polygon_list
};

CnkNormalStream360 basic_test_scenery_vertex_list_1 = {
ASSET_basic_test_scenery_vertex_list_1
};

NJS_CNK_MODEL basic_test_scenery_chunk_object_1_model = {
#include "assets/stg00D/basic_test_scenery_chunk_object_1_model.inc"
    basic_test_scenery_chunk_object_1_model_fields_0((Sint32*)&basic_test_scenery_vertex_list_1, basic_test_scenery_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_scenery_chunk_object_1 = {
#include "assets/stg00D/basic_test_scenery_chunk_object_1.inc"
    basic_test_scenery_chunk_object_1_fields_0(&basic_test_scenery_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_scenery_chunk_object_2_model_polygon_list[94] = {
ASSET_basic_test_scenery_chunk_object_2_model_polygon_list
};

CnkNormalStream28 basic_test_scenery_vertex_list_2 = {
ASSET_basic_test_scenery_vertex_list_2
};

NJS_CNK_MODEL basic_test_scenery_chunk_object_2_model = {
#include "assets/stg00D/basic_test_scenery_chunk_object_2_model.inc"
    basic_test_scenery_chunk_object_2_model_fields_0((Sint32*)&basic_test_scenery_vertex_list_2, basic_test_scenery_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_scenery_chunk_object_2 = {
#include "assets/stg00D/basic_test_scenery_chunk_object_2.inc"
    basic_test_scenery_chunk_object_2_fields_0(&basic_test_scenery_chunk_object_2_model, NULL, NULL)
};

NJS_MATERIAL basic_test_scenery_materials_3[46] = {
ASSET_basic_test_scenery_materials_3
};

Sint16 basic_test_scenery_object_3_model_meshes_1_indices[66] = {
ASSET_basic_test_scenery_object_3_model_meshes_1_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_2_indices[10] = {
ASSET_basic_test_scenery_object_3_model_meshes_2_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_3_indices[10] = {
ASSET_basic_test_scenery_object_3_model_meshes_3_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_4_indices[86] = {
ASSET_basic_test_scenery_object_3_model_meshes_4_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_5_indices[212] = {
ASSET_basic_test_scenery_object_3_model_meshes_5_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_6_indices[46] = {
ASSET_basic_test_scenery_object_3_model_meshes_6_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_7_indices[46] = {
ASSET_basic_test_scenery_object_3_model_meshes_7_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_8_indices[46] = {
ASSET_basic_test_scenery_object_3_model_meshes_8_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_9_indices[46] = {
ASSET_basic_test_scenery_object_3_model_meshes_9_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_10_indices[12] = {
ASSET_basic_test_scenery_object_3_model_meshes_10_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_11_indices[300] = {
ASSET_basic_test_scenery_object_3_model_meshes_11_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_12_indices[64] = {
ASSET_basic_test_scenery_object_3_model_meshes_12_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_13_indices[150] = {
ASSET_basic_test_scenery_object_3_model_meshes_13_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_14_indices[40] = {
ASSET_basic_test_scenery_object_3_model_meshes_14_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_15_indices[16] = {
ASSET_basic_test_scenery_object_3_model_meshes_15_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_16_indices[100] = {
ASSET_basic_test_scenery_object_3_model_meshes_16_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_17_indices[156] = {
ASSET_basic_test_scenery_object_3_model_meshes_17_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_18_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_18_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_19_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_19_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_20_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_20_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_21_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_21_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_22_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_22_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_23_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_23_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_24_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_24_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_25_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_25_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_26_indices[34] = {
ASSET_basic_test_scenery_object_3_model_meshes_26_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_27_indices[34] = {
ASSET_basic_test_scenery_object_3_model_meshes_27_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_28_indices[44] = {
ASSET_basic_test_scenery_object_3_model_meshes_28_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_29_indices[30] = {
ASSET_basic_test_scenery_object_3_model_meshes_29_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_30_indices[10] = {
ASSET_basic_test_scenery_object_3_model_meshes_30_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_31_indices[14] = {
ASSET_basic_test_scenery_object_3_model_meshes_31_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_32_indices[26] = {
ASSET_basic_test_scenery_object_3_model_meshes_32_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_33_indices[26] = {
ASSET_basic_test_scenery_object_3_model_meshes_33_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_34_indices[22] = {
ASSET_basic_test_scenery_object_3_model_meshes_34_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_35_indices[22] = {
ASSET_basic_test_scenery_object_3_model_meshes_35_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_36_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_36_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_37_indices[70] = {
ASSET_basic_test_scenery_object_3_model_meshes_37_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_38_indices[6] = {
ASSET_basic_test_scenery_object_3_model_meshes_38_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_39_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_39_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_40_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_40_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_41_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_41_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_42_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_42_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_43_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_43_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_44_indices[20] = {
ASSET_basic_test_scenery_object_3_model_meshes_44_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_45_indices[64] = {
ASSET_basic_test_scenery_object_3_model_meshes_45_indices
};

Sint16 basic_test_scenery_object_3_model_meshes_46_indices[38] = {
ASSET_basic_test_scenery_object_3_model_meshes_46_indices
};

NJS_TEX basic_test_scenery_textures_1[36] = {
ASSET_basic_test_scenery_textures_1
};

NJS_TEX basic_test_scenery_textures_2[36] = {
ASSET_basic_test_scenery_textures_2
};

NJS_TEX basic_test_scenery_textures_3[36] = {
ASSET_basic_test_scenery_textures_3
};

NJS_TEX basic_test_scenery_textures_4[36] = {
ASSET_basic_test_scenery_textures_4
};

NJS_TEX basic_test_scenery_textures_5[4] = {
ASSET_basic_test_scenery_textures_5
};

NJS_TEX basic_test_scenery_textures_6[4] = {
ASSET_basic_test_scenery_textures_6
};

NJS_TEX basic_test_scenery_textures_7[4] = {
ASSET_basic_test_scenery_textures_7
};

NJS_TEX basic_test_scenery_textures_8[4] = {
ASSET_basic_test_scenery_textures_8
};

NJS_TEX basic_test_scenery_textures_9[4] = {
ASSET_basic_test_scenery_textures_9
};

NJS_TEX basic_test_scenery_textures_10[4] = {
ASSET_basic_test_scenery_textures_10
};

NJS_TEX basic_test_scenery_textures_11[4] = {
ASSET_basic_test_scenery_textures_11
};

NJS_TEX basic_test_scenery_textures_12[4] = {
ASSET_basic_test_scenery_textures_12
};

NJS_TEX basic_test_scenery_textures_13[8] = {
ASSET_basic_test_scenery_textures_13
};

NJS_TEX basic_test_scenery_textures_14[12] = {
ASSET_basic_test_scenery_textures_14
};

NJS_TEX basic_test_scenery_textures_15[20] = {
ASSET_basic_test_scenery_textures_15
};

NJS_TEX basic_test_scenery_textures_16[20] = {
ASSET_basic_test_scenery_textures_16
};

NJS_TEX basic_test_scenery_textures_17[18] = {
ASSET_basic_test_scenery_textures_17
};

NJS_TEX basic_test_scenery_textures_18[18] = {
ASSET_basic_test_scenery_textures_18
};

NJS_TEX basic_test_scenery_textures_19[16] = {
ASSET_basic_test_scenery_textures_19
};

NJS_TEX basic_test_scenery_textures_20[16] = {
ASSET_basic_test_scenery_textures_20
};

NJS_TEX basic_test_scenery_textures_21[16] = {
ASSET_basic_test_scenery_textures_21
};

NJS_TEX basic_test_scenery_textures_22[16] = {
ASSET_basic_test_scenery_textures_22
};

NJS_TEX basic_test_scenery_textures_23[16] = {
ASSET_basic_test_scenery_textures_23
};

NJS_TEX basic_test_scenery_textures_24[16] = {
ASSET_basic_test_scenery_textures_24
};

NJS_TEX basic_test_scenery_textures_25[16] = {
ASSET_basic_test_scenery_textures_25
};

NJS_TEX basic_test_scenery_textures_26[54] = {
ASSET_basic_test_scenery_textures_26
};

NJS_MESHSET_GC24 basic_test_scenery_object_3_model_meshes[46] = {
#include "assets/stg00D/basic_test_scenery_object_3_model_meshes.inc"
    { basic_test_scenery_object_3_model_meshes_fields_0(basic_test_scenery_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_1(basic_test_scenery_object_3_model_meshes_2_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_2(basic_test_scenery_object_3_model_meshes_3_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_3(basic_test_scenery_object_3_model_meshes_4_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_4(basic_test_scenery_object_3_model_meshes_5_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_5(basic_test_scenery_object_3_model_meshes_6_indices, NULL, NULL, NULL, basic_test_scenery_textures_1) },
    { basic_test_scenery_object_3_model_meshes_fields_6(basic_test_scenery_object_3_model_meshes_7_indices, NULL, NULL, NULL, basic_test_scenery_textures_2) },
    { basic_test_scenery_object_3_model_meshes_fields_7(basic_test_scenery_object_3_model_meshes_8_indices, NULL, NULL, NULL, basic_test_scenery_textures_3) },
    { basic_test_scenery_object_3_model_meshes_fields_8(basic_test_scenery_object_3_model_meshes_9_indices, NULL, NULL, NULL, basic_test_scenery_textures_4) },
    { basic_test_scenery_object_3_model_meshes_fields_9(basic_test_scenery_object_3_model_meshes_10_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_10(basic_test_scenery_object_3_model_meshes_11_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_11(basic_test_scenery_object_3_model_meshes_12_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_12(basic_test_scenery_object_3_model_meshes_13_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_13(basic_test_scenery_object_3_model_meshes_14_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_14(basic_test_scenery_object_3_model_meshes_15_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_15(basic_test_scenery_object_3_model_meshes_16_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_16(basic_test_scenery_object_3_model_meshes_17_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_17(basic_test_scenery_object_3_model_meshes_18_indices, NULL, NULL, NULL, basic_test_scenery_textures_5) },
    { basic_test_scenery_object_3_model_meshes_fields_18(basic_test_scenery_object_3_model_meshes_19_indices, NULL, NULL, NULL, basic_test_scenery_textures_6) },
    { basic_test_scenery_object_3_model_meshes_fields_19(basic_test_scenery_object_3_model_meshes_20_indices, NULL, NULL, NULL, basic_test_scenery_textures_7) },
    { basic_test_scenery_object_3_model_meshes_fields_20(basic_test_scenery_object_3_model_meshes_21_indices, NULL, NULL, NULL, basic_test_scenery_textures_8) },
    { basic_test_scenery_object_3_model_meshes_fields_21(basic_test_scenery_object_3_model_meshes_22_indices, NULL, NULL, NULL, basic_test_scenery_textures_9) },
    { basic_test_scenery_object_3_model_meshes_fields_22(basic_test_scenery_object_3_model_meshes_23_indices, NULL, NULL, NULL, basic_test_scenery_textures_10) },
    { basic_test_scenery_object_3_model_meshes_fields_23(basic_test_scenery_object_3_model_meshes_24_indices, NULL, NULL, NULL, basic_test_scenery_textures_11) },
    { basic_test_scenery_object_3_model_meshes_fields_24(basic_test_scenery_object_3_model_meshes_25_indices, NULL, NULL, NULL, basic_test_scenery_textures_12) },
    { basic_test_scenery_object_3_model_meshes_fields_25(basic_test_scenery_object_3_model_meshes_26_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_26(basic_test_scenery_object_3_model_meshes_27_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_27(basic_test_scenery_object_3_model_meshes_28_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_28(basic_test_scenery_object_3_model_meshes_29_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_29(basic_test_scenery_object_3_model_meshes_30_indices, NULL, NULL, NULL, basic_test_scenery_textures_13) },
    { basic_test_scenery_object_3_model_meshes_fields_30(basic_test_scenery_object_3_model_meshes_31_indices, NULL, NULL, NULL, basic_test_scenery_textures_14) },
    { basic_test_scenery_object_3_model_meshes_fields_31(basic_test_scenery_object_3_model_meshes_32_indices, NULL, NULL, NULL, basic_test_scenery_textures_15) },
    { basic_test_scenery_object_3_model_meshes_fields_32(basic_test_scenery_object_3_model_meshes_33_indices, NULL, NULL, NULL, basic_test_scenery_textures_16) },
    { basic_test_scenery_object_3_model_meshes_fields_33(basic_test_scenery_object_3_model_meshes_34_indices, NULL, NULL, NULL, basic_test_scenery_textures_17) },
    { basic_test_scenery_object_3_model_meshes_fields_34(basic_test_scenery_object_3_model_meshes_35_indices, NULL, NULL, NULL, basic_test_scenery_textures_18) },
    { basic_test_scenery_object_3_model_meshes_fields_35(basic_test_scenery_object_3_model_meshes_36_indices, NULL, NULL, NULL, basic_test_scenery_textures_19) },
    { basic_test_scenery_object_3_model_meshes_fields_36(basic_test_scenery_object_3_model_meshes_37_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_37(basic_test_scenery_object_3_model_meshes_38_indices, NULL, NULL, NULL, NULL) },
    { basic_test_scenery_object_3_model_meshes_fields_38(basic_test_scenery_object_3_model_meshes_39_indices, NULL, NULL, NULL, basic_test_scenery_textures_20) },
    { basic_test_scenery_object_3_model_meshes_fields_39(basic_test_scenery_object_3_model_meshes_40_indices, NULL, NULL, NULL, basic_test_scenery_textures_21) },
    { basic_test_scenery_object_3_model_meshes_fields_40(basic_test_scenery_object_3_model_meshes_41_indices, NULL, NULL, NULL, basic_test_scenery_textures_22) },
    { basic_test_scenery_object_3_model_meshes_fields_41(basic_test_scenery_object_3_model_meshes_42_indices, NULL, NULL, NULL, basic_test_scenery_textures_23) },
    { basic_test_scenery_object_3_model_meshes_fields_42(basic_test_scenery_object_3_model_meshes_43_indices, NULL, NULL, NULL, basic_test_scenery_textures_24) },
    { basic_test_scenery_object_3_model_meshes_fields_43(basic_test_scenery_object_3_model_meshes_44_indices, NULL, NULL, NULL, basic_test_scenery_textures_25) },
    { basic_test_scenery_object_3_model_meshes_fields_44(basic_test_scenery_object_3_model_meshes_45_indices, NULL, NULL, NULL, basic_test_scenery_textures_26) },
    { basic_test_scenery_object_3_model_meshes_fields_45(basic_test_scenery_object_3_model_meshes_46_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 basic_test_scenery_points_3[743] = {
ASSET_basic_test_scenery_points_3
};

NJS_VECTOR basic_test_scenery_vectors_3[743] = {
ASSET_basic_test_scenery_vectors_3
};

NJS_MODEL basic_test_scenery_object_3_model = {
#include "assets/stg00D/basic_test_scenery_object_3_model.inc"
    basic_test_scenery_object_3_model_fields_0(basic_test_scenery_points_3, basic_test_scenery_vectors_3, (NJS_MESHSET*)&basic_test_scenery_object_3_model_meshes, basic_test_scenery_materials_3)
};

NJS_OBJECT basic_test_scenery_object_3 = {
#include "assets/stg00D/basic_test_scenery_object_3.inc"
    basic_test_scenery_object_3_fields_0(&basic_test_scenery_object_3_model, NULL, NULL)
};

Sint16 basic_test_scenery_chunk_object_3_model_polygon_list[3236] = {
ASSET_basic_test_scenery_chunk_object_3_model_polygon_list
};

CnkNormalStream743 basic_test_scenery_vertex_list_3 = {
ASSET_basic_test_scenery_vertex_list_3
};

NJS_CNK_MODEL basic_test_scenery_chunk_object_3_model = {
#include "assets/stg00D/basic_test_scenery_chunk_object_3_model.inc"
    basic_test_scenery_chunk_object_3_model_fields_0((Sint32*)&basic_test_scenery_vertex_list_3, basic_test_scenery_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_scenery_chunk_object_3 = {
#include "assets/stg00D/basic_test_scenery_chunk_object_3.inc"
    basic_test_scenery_chunk_object_3_fields_0(&basic_test_scenery_chunk_object_3_model, NULL, NULL)
};
