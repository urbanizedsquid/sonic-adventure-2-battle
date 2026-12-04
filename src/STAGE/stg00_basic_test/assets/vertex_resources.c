#include "assets/stg00D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream10 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

typedef struct CnkNormalStream10 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct CnkNormalStream13 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct CnkNormalStream60 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;
size_assert(CnkNormalStream60, 1452);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

typedef struct CnkNormalStream96 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[96];
    Uint32 end;
} CnkNormalStream96;
size_assert(CnkNormalStream96, 2316);

extern char basic_test_gora1_label_1[6];
extern char basic_test_saru_all_text_1[9];
extern char basic_test_saru_body_text_2[10];
extern char basic_test_e1000_texture_name[6];
extern char basic_test_e1000bb_label[8];
extern char basic_test_e1000eye_label[9];
extern char basic_test_e1000gun_label[9];
extern NJS_TEXNAME basic_test_vertex_resources_texture_list_names[7];
extern NJS_TEXLIST basic_test_vertex_resources_texture_list;
extern Sint16 basic_test_vertex_resources_chunk_object_1_model_polygons[192];
extern CnkNormalStream16 basic_test_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_1;
extern Sint16 basic_test_vertex_resources_chunk_object_2_model_polygons[38];
extern CnkNormalStream4 basic_test_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_2;
extern Sint16 basic_test_vertex_resources_chunk_object_3_model_polygons[184];
extern CnkNormalStream13 basic_test_vertex_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_3;
extern Sint16 basic_test_vertex_resources_chunk_object_4_model_polygons[104];
extern CnkNormalStream10 basic_test_vertex_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_4;
extern Sint16 basic_test_vertex_resources_chunk_object_5_model_polygons[48];
extern CnkNormalStream6 basic_test_vertex_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_5;
extern Sint16 basic_test_vertex_resources_chunk_object_6_model_polygons[192];
extern CnkNormalStream16 basic_test_vertex_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_6;
extern Sint16 basic_test_vertex_resources_chunk_object_7_model_polygons[38];
extern CnkNormalStream4 basic_test_vertex_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_7;
extern Sint16 basic_test_vertex_resources_chunk_object_8_model_polygons[184];
extern CnkNormalStream13 basic_test_vertex_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_8;
extern Sint16 basic_test_vertex_resources_chunk_object_9_model_polygons[104];
extern CnkNormalStream10 basic_test_vertex_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_9;
extern Sint16 basic_test_vertex_resources_chunk_object_10_model_polygons[48];
extern CnkNormalStream6 basic_test_vertex_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_10;
extern Sint16 basic_test_vertex_resources_chunk_object_11_model_polygons[58];
extern CnkNormalStream8 basic_test_vertex_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_11;
extern Sint16 basic_test_vertex_resources_chunk_object_12_model_polygons[128];
extern CnkNormalStream10 basic_test_vertex_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_12;
extern Sint16 basic_test_vertex_resources_chunk_object_13_model_polygons[430];
extern CnkNormalStream60 basic_test_vertex_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_13;
extern Sint16 basic_test_vertex_resources_chunk_object_14_model_polygons[936];
extern CnkNormalStream96 basic_test_vertex_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_14;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_1[2];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_2[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_1[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_2[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_3[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_4[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_5[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_6[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_7[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_8[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_9[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_10[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_11[2];
extern NJS_MDATA2 basic_test_vertex_resources_motion_1_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_1;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_3[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_12[7];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_4[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_13[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_14[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_15[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_16[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_17[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_18[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_19[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_20[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_21[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_22[7];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_23[5];
extern NJS_MDATA2 basic_test_vertex_resources_motion_2_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_2;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_5[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_24[2];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_6[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_25[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_26[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_27[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_28[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_29[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_30[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_31[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_32[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_33[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_34[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_35[2];
extern NJS_MDATA2 basic_test_vertex_resources_motion_3_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_3;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_7[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_36[2];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_37[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_38[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_39[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_40[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_47[2];
extern NJS_MDATA2 basic_test_vertex_resources_motion_4_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_4;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_9[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_48[3];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_10[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_49[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_50[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_51[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_52[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_53[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_54[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_55[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_56[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_57[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_58[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_59[3];
extern NJS_MDATA2 basic_test_vertex_resources_motion_5_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_5;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_11[3];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_12[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_60[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_61[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_62[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_63[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_64[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_65[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_66[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_67[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_68[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_69[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_70[3];
extern NJS_MDATA2 basic_test_vertex_resources_motion_6_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_6;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_13[3];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_14[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_71[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_72[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_73[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_74[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_75[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_76[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_77[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_78[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_79[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_80[3];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_81[3];
extern NJS_MDATA2 basic_test_vertex_resources_motion_7_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_7;
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_15[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_82[6];
extern NJS_MKEY_F basic_test_vertex_resources_float_keys_16[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_83[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_84[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_85[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_86[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_87[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_88[5];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_89[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_90[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_91[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_92[6];
extern NJS_MKEY_A basic_test_vertex_resources_angle_keys_93[6];
extern NJS_MDATA2 basic_test_vertex_resources_motion_8_tracks[14];
extern NJS_MOTION basic_test_vertex_resources_motion_8;
extern Sint16 basic_test_vertex_resources_chunk_object_15_model_polygons[44];
extern CnkDiffuseStream10 basic_test_vertex_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_15;

char basic_test_gora1_label_1[6] __attribute__((aligned(4))) = "gora1";

char basic_test_saru_all_text_1[9] __attribute__((aligned(4))) = "saru_all";

char basic_test_saru_body_text_2[10] __attribute__((aligned(4))) = "saru_body";

char basic_test_e1000_texture_name[6] __attribute__((aligned(4))) = "e1000";

char basic_test_e1000bb_label[8] __attribute__((aligned(4))) = "e1000bb";

char basic_test_e1000eye_label[9] __attribute__((aligned(4))) = "e1000eye";

char basic_test_e1000gun_label[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME basic_test_vertex_resources_texture_list_names[7] = {
#include "assets/stg00D/basic_test_vertex_resources_texture_list_names.inc"
    { basic_test_vertex_resources_texture_list_names_fields_0(basic_test_gora1_label_1) },
    { basic_test_vertex_resources_texture_list_names_fields_1(basic_test_saru_all_text_1) },
    { basic_test_vertex_resources_texture_list_names_fields_2(basic_test_saru_body_text_2) },
    { basic_test_vertex_resources_texture_list_names_fields_3(basic_test_e1000_texture_name) },
    { basic_test_vertex_resources_texture_list_names_fields_4(basic_test_e1000bb_label) },
    { basic_test_vertex_resources_texture_list_names_fields_5(basic_test_e1000eye_label) },
    { basic_test_vertex_resources_texture_list_names_fields_6(basic_test_e1000gun_label) },
};

NJS_TEXLIST basic_test_vertex_resources_texture_list = {
#include "assets/stg00D/basic_test_vertex_resources_texture_list.inc"
    basic_test_vertex_resources_texture_list_fields_0(basic_test_vertex_resources_texture_list_names)
};

Sint16 basic_test_vertex_resources_chunk_object_1_model_polygons[192] = {
ASSET_basic_test_vertex_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 basic_test_vertex_resources_chunk_object_1_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_1_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_1_model.inc"
    basic_test_vertex_resources_chunk_object_1_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_1_model_vertices, basic_test_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_1 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_1.inc"
    basic_test_vertex_resources_chunk_object_1_fields_0(&basic_test_vertex_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_2_model_polygons[38] = {
ASSET_basic_test_vertex_resources_chunk_object_2_model_polygons
};

CnkNormalStream4 basic_test_vertex_resources_chunk_object_2_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_2_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_2_model.inc"
    basic_test_vertex_resources_chunk_object_2_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_2_model_vertices, basic_test_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_2 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_2.inc"
    basic_test_vertex_resources_chunk_object_2_fields_0(&basic_test_vertex_resources_chunk_object_2_model, &basic_test_vertex_resources_chunk_object_1, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_3_model_polygons[184] = {
ASSET_basic_test_vertex_resources_chunk_object_3_model_polygons
};

CnkNormalStream13 basic_test_vertex_resources_chunk_object_3_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_3_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_3_model.inc"
    basic_test_vertex_resources_chunk_object_3_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_3_model_vertices, basic_test_vertex_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_3 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_3.inc"
    basic_test_vertex_resources_chunk_object_3_fields_0(&basic_test_vertex_resources_chunk_object_3_model, NULL, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_4_model_polygons[104] = {
ASSET_basic_test_vertex_resources_chunk_object_4_model_polygons
};

CnkNormalStream10 basic_test_vertex_resources_chunk_object_4_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_4_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_4_model.inc"
    basic_test_vertex_resources_chunk_object_4_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_4_model_vertices, basic_test_vertex_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_4 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_4.inc"
    basic_test_vertex_resources_chunk_object_4_fields_0(&basic_test_vertex_resources_chunk_object_4_model, &basic_test_vertex_resources_chunk_object_3, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_5_model_polygons[48] = {
ASSET_basic_test_vertex_resources_chunk_object_5_model_polygons
};

CnkNormalStream6 basic_test_vertex_resources_chunk_object_5_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_5_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_5_model.inc"
    basic_test_vertex_resources_chunk_object_5_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_5_model_vertices, basic_test_vertex_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_5 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_5.inc"
    basic_test_vertex_resources_chunk_object_5_fields_0(&basic_test_vertex_resources_chunk_object_5_model, &basic_test_vertex_resources_chunk_object_4, &basic_test_vertex_resources_chunk_object_2)
};

Sint16 basic_test_vertex_resources_chunk_object_6_model_polygons[192] = {
ASSET_basic_test_vertex_resources_chunk_object_6_model_polygons
};

CnkNormalStream16 basic_test_vertex_resources_chunk_object_6_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_6_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_6_model.inc"
    basic_test_vertex_resources_chunk_object_6_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_6_model_vertices, basic_test_vertex_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_6 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_6.inc"
    basic_test_vertex_resources_chunk_object_6_fields_0(&basic_test_vertex_resources_chunk_object_6_model, NULL, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_7_model_polygons[38] = {
ASSET_basic_test_vertex_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 basic_test_vertex_resources_chunk_object_7_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_7_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_7_model.inc"
    basic_test_vertex_resources_chunk_object_7_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_7_model_vertices, basic_test_vertex_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_7 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_7.inc"
    basic_test_vertex_resources_chunk_object_7_fields_0(&basic_test_vertex_resources_chunk_object_7_model, &basic_test_vertex_resources_chunk_object_6, &basic_test_vertex_resources_chunk_object_5)
};

Sint16 basic_test_vertex_resources_chunk_object_8_model_polygons[184] = {
ASSET_basic_test_vertex_resources_chunk_object_8_model_polygons
};

CnkNormalStream13 basic_test_vertex_resources_chunk_object_8_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_8_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_8_model.inc"
    basic_test_vertex_resources_chunk_object_8_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_8_model_vertices, basic_test_vertex_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_8 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_8.inc"
    basic_test_vertex_resources_chunk_object_8_fields_0(&basic_test_vertex_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_9_model_polygons[104] = {
ASSET_basic_test_vertex_resources_chunk_object_9_model_polygons
};

CnkNormalStream10 basic_test_vertex_resources_chunk_object_9_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_9_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_9_model.inc"
    basic_test_vertex_resources_chunk_object_9_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_9_model_vertices, basic_test_vertex_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_9 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_9.inc"
    basic_test_vertex_resources_chunk_object_9_fields_0(&basic_test_vertex_resources_chunk_object_9_model, &basic_test_vertex_resources_chunk_object_8, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_10_model_polygons[48] = {
ASSET_basic_test_vertex_resources_chunk_object_10_model_polygons
};

CnkNormalStream6 basic_test_vertex_resources_chunk_object_10_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_10_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_10_model.inc"
    basic_test_vertex_resources_chunk_object_10_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_10_model_vertices, basic_test_vertex_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_10 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_10.inc"
    basic_test_vertex_resources_chunk_object_10_fields_0(&basic_test_vertex_resources_chunk_object_10_model, &basic_test_vertex_resources_chunk_object_9, &basic_test_vertex_resources_chunk_object_7)
};

Sint16 basic_test_vertex_resources_chunk_object_11_model_polygons[58] = {
ASSET_basic_test_vertex_resources_chunk_object_11_model_polygons
};

CnkNormalStream8 basic_test_vertex_resources_chunk_object_11_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_11_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_11_model.inc"
    basic_test_vertex_resources_chunk_object_11_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_11_model_vertices, basic_test_vertex_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_11 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_11.inc"
    basic_test_vertex_resources_chunk_object_11_fields_0(&basic_test_vertex_resources_chunk_object_11_model, NULL, &basic_test_vertex_resources_chunk_object_10)
};

Sint16 basic_test_vertex_resources_chunk_object_12_model_polygons[128] = {
ASSET_basic_test_vertex_resources_chunk_object_12_model_polygons
};

CnkNormalStream10 basic_test_vertex_resources_chunk_object_12_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_12_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_12_model.inc"
    basic_test_vertex_resources_chunk_object_12_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_12_model_vertices, basic_test_vertex_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_12 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_12.inc"
    basic_test_vertex_resources_chunk_object_12_fields_0(&basic_test_vertex_resources_chunk_object_12_model, NULL, NULL)
};

Sint16 basic_test_vertex_resources_chunk_object_13_model_polygons[430] = {
ASSET_basic_test_vertex_resources_chunk_object_13_model_polygons
};

CnkNormalStream60 basic_test_vertex_resources_chunk_object_13_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_13_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_13_model.inc"
    basic_test_vertex_resources_chunk_object_13_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_13_model_vertices, basic_test_vertex_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_13 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_13.inc"
    basic_test_vertex_resources_chunk_object_13_fields_0(&basic_test_vertex_resources_chunk_object_13_model, &basic_test_vertex_resources_chunk_object_12, &basic_test_vertex_resources_chunk_object_11)
};

Sint16 basic_test_vertex_resources_chunk_object_14_model_polygons[936] = {
ASSET_basic_test_vertex_resources_chunk_object_14_model_polygons
};

CnkNormalStream96 basic_test_vertex_resources_chunk_object_14_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_14_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_14_model.inc"
    basic_test_vertex_resources_chunk_object_14_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_14_model_vertices, basic_test_vertex_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_14 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_14.inc"
    basic_test_vertex_resources_chunk_object_14_fields_0(&basic_test_vertex_resources_chunk_object_14_model, &basic_test_vertex_resources_chunk_object_13, NULL)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_1[2] = {
ASSET_basic_test_vertex_resources_float_keys_1
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_2[2] = {
ASSET_basic_test_vertex_resources_float_keys_2
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_1[2] = {
ASSET_basic_test_vertex_resources_angle_keys_1
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_2[2] = {
ASSET_basic_test_vertex_resources_angle_keys_2
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_3[2] = {
ASSET_basic_test_vertex_resources_angle_keys_3
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_4[2] = {
ASSET_basic_test_vertex_resources_angle_keys_4
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_5[2] = {
ASSET_basic_test_vertex_resources_angle_keys_5
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_6[2] = {
ASSET_basic_test_vertex_resources_angle_keys_6
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_7[2] = {
ASSET_basic_test_vertex_resources_angle_keys_7
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_8[2] = {
ASSET_basic_test_vertex_resources_angle_keys_8
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_9[2] = {
ASSET_basic_test_vertex_resources_angle_keys_9
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_10[2] = {
ASSET_basic_test_vertex_resources_angle_keys_10
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_11[2] = {
ASSET_basic_test_vertex_resources_angle_keys_11
};

NJS_MDATA2 basic_test_vertex_resources_motion_1_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_1_tracks.inc"
    { basic_test_vertex_resources_motion_1_tracks_fields_0(basic_test_vertex_resources_float_keys_1, NULL) },
    { basic_test_vertex_resources_motion_1_tracks_fields_1(basic_test_vertex_resources_float_keys_2, NULL) },
    { basic_test_vertex_resources_motion_1_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_1) },
    { basic_test_vertex_resources_motion_1_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_1_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_2) },
    { basic_test_vertex_resources_motion_1_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_3) },
    { basic_test_vertex_resources_motion_1_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_4) },
    { basic_test_vertex_resources_motion_1_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_5) },
    { basic_test_vertex_resources_motion_1_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_6) },
    { basic_test_vertex_resources_motion_1_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_7) },
    { basic_test_vertex_resources_motion_1_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_8) },
    { basic_test_vertex_resources_motion_1_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_9) },
    { basic_test_vertex_resources_motion_1_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_10) },
    { basic_test_vertex_resources_motion_1_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_11) },
};

NJS_MOTION basic_test_vertex_resources_motion_1 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_1.inc"
    basic_test_vertex_resources_motion_1_fields_0(basic_test_vertex_resources_motion_1_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_3[7] = {
ASSET_basic_test_vertex_resources_float_keys_3
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_12[7] = {
ASSET_basic_test_vertex_resources_angle_keys_12
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_4[7] = {
ASSET_basic_test_vertex_resources_float_keys_4
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_13[7] = {
ASSET_basic_test_vertex_resources_angle_keys_13
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_14[7] = {
ASSET_basic_test_vertex_resources_angle_keys_14
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_15[7] = {
ASSET_basic_test_vertex_resources_angle_keys_15
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_16[7] = {
ASSET_basic_test_vertex_resources_angle_keys_16
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_17[7] = {
ASSET_basic_test_vertex_resources_angle_keys_17
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_18[7] = {
ASSET_basic_test_vertex_resources_angle_keys_18
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_19[7] = {
ASSET_basic_test_vertex_resources_angle_keys_19
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_20[7] = {
ASSET_basic_test_vertex_resources_angle_keys_20
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_21[7] = {
ASSET_basic_test_vertex_resources_angle_keys_21
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_22[7] = {
ASSET_basic_test_vertex_resources_angle_keys_22
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_23[5] = {
ASSET_basic_test_vertex_resources_angle_keys_23
};

NJS_MDATA2 basic_test_vertex_resources_motion_2_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_2_tracks.inc"
    { basic_test_vertex_resources_motion_2_tracks_fields_0(basic_test_vertex_resources_float_keys_3, basic_test_vertex_resources_angle_keys_12) },
    { basic_test_vertex_resources_motion_2_tracks_fields_1(basic_test_vertex_resources_float_keys_4, NULL) },
    { basic_test_vertex_resources_motion_2_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_13) },
    { basic_test_vertex_resources_motion_2_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_2_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_14) },
    { basic_test_vertex_resources_motion_2_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_15) },
    { basic_test_vertex_resources_motion_2_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_16) },
    { basic_test_vertex_resources_motion_2_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_17) },
    { basic_test_vertex_resources_motion_2_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_18) },
    { basic_test_vertex_resources_motion_2_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_19) },
    { basic_test_vertex_resources_motion_2_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_20) },
    { basic_test_vertex_resources_motion_2_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_21) },
    { basic_test_vertex_resources_motion_2_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_22) },
    { basic_test_vertex_resources_motion_2_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_23) },
};

NJS_MOTION basic_test_vertex_resources_motion_2 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_2.inc"
    basic_test_vertex_resources_motion_2_fields_0(basic_test_vertex_resources_motion_2_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_5[2] = {
ASSET_basic_test_vertex_resources_float_keys_5
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_24[2] = {
ASSET_basic_test_vertex_resources_angle_keys_24
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_6[2] = {
ASSET_basic_test_vertex_resources_float_keys_6
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_25[2] = {
ASSET_basic_test_vertex_resources_angle_keys_25
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_26[2] = {
ASSET_basic_test_vertex_resources_angle_keys_26
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_27[2] = {
ASSET_basic_test_vertex_resources_angle_keys_27
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_28[2] = {
ASSET_basic_test_vertex_resources_angle_keys_28
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_29[2] = {
ASSET_basic_test_vertex_resources_angle_keys_29
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_30[2] = {
ASSET_basic_test_vertex_resources_angle_keys_30
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_31[2] = {
ASSET_basic_test_vertex_resources_angle_keys_31
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_32[2] = {
ASSET_basic_test_vertex_resources_angle_keys_32
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_33[2] = {
ASSET_basic_test_vertex_resources_angle_keys_33
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_34[2] = {
ASSET_basic_test_vertex_resources_angle_keys_34
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_35[2] = {
ASSET_basic_test_vertex_resources_angle_keys_35
};

NJS_MDATA2 basic_test_vertex_resources_motion_3_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_3_tracks.inc"
    { basic_test_vertex_resources_motion_3_tracks_fields_0(basic_test_vertex_resources_float_keys_5, basic_test_vertex_resources_angle_keys_24) },
    { basic_test_vertex_resources_motion_3_tracks_fields_1(basic_test_vertex_resources_float_keys_6, NULL) },
    { basic_test_vertex_resources_motion_3_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_25) },
    { basic_test_vertex_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_3_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_26) },
    { basic_test_vertex_resources_motion_3_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_27) },
    { basic_test_vertex_resources_motion_3_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_28) },
    { basic_test_vertex_resources_motion_3_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_29) },
    { basic_test_vertex_resources_motion_3_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_30) },
    { basic_test_vertex_resources_motion_3_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_31) },
    { basic_test_vertex_resources_motion_3_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_32) },
    { basic_test_vertex_resources_motion_3_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_33) },
    { basic_test_vertex_resources_motion_3_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_34) },
    { basic_test_vertex_resources_motion_3_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_35) },
};

NJS_MOTION basic_test_vertex_resources_motion_3 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_3.inc"
    basic_test_vertex_resources_motion_3_fields_0(basic_test_vertex_resources_motion_3_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_7[2] = {
ASSET_basic_test_vertex_resources_float_keys_7
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_36[2] = {
ASSET_basic_test_vertex_resources_angle_keys_36
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_8[2] = {
ASSET_basic_test_vertex_resources_float_keys_8
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_37[2] = {
ASSET_basic_test_vertex_resources_angle_keys_37
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_38[2] = {
ASSET_basic_test_vertex_resources_angle_keys_38
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_39[2] = {
ASSET_basic_test_vertex_resources_angle_keys_39
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_40[2] = {
ASSET_basic_test_vertex_resources_angle_keys_40
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_41[2] = {
ASSET_basic_test_vertex_resources_angle_keys_41
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_42[2] = {
ASSET_basic_test_vertex_resources_angle_keys_42
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_43[2] = {
ASSET_basic_test_vertex_resources_angle_keys_43
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_44[2] = {
ASSET_basic_test_vertex_resources_angle_keys_44
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_45[2] = {
ASSET_basic_test_vertex_resources_angle_keys_45
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_46[2] = {
ASSET_basic_test_vertex_resources_angle_keys_46
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_47[2] = {
ASSET_basic_test_vertex_resources_angle_keys_47
};

NJS_MDATA2 basic_test_vertex_resources_motion_4_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_4_tracks.inc"
    { basic_test_vertex_resources_motion_4_tracks_fields_0(basic_test_vertex_resources_float_keys_7, basic_test_vertex_resources_angle_keys_36) },
    { basic_test_vertex_resources_motion_4_tracks_fields_1(basic_test_vertex_resources_float_keys_8, NULL) },
    { basic_test_vertex_resources_motion_4_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_37) },
    { basic_test_vertex_resources_motion_4_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_4_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_38) },
    { basic_test_vertex_resources_motion_4_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_39) },
    { basic_test_vertex_resources_motion_4_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_40) },
    { basic_test_vertex_resources_motion_4_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_41) },
    { basic_test_vertex_resources_motion_4_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_42) },
    { basic_test_vertex_resources_motion_4_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_43) },
    { basic_test_vertex_resources_motion_4_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_44) },
    { basic_test_vertex_resources_motion_4_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_45) },
    { basic_test_vertex_resources_motion_4_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_46) },
    { basic_test_vertex_resources_motion_4_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_47) },
};

NJS_MOTION basic_test_vertex_resources_motion_4 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_4.inc"
    basic_test_vertex_resources_motion_4_fields_0(basic_test_vertex_resources_motion_4_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_9[3] = {
ASSET_basic_test_vertex_resources_float_keys_9
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_48[3] = {
ASSET_basic_test_vertex_resources_angle_keys_48
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_10[3] = {
ASSET_basic_test_vertex_resources_float_keys_10
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_49[3] = {
ASSET_basic_test_vertex_resources_angle_keys_49
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_50[3] = {
ASSET_basic_test_vertex_resources_angle_keys_50
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_51[3] = {
ASSET_basic_test_vertex_resources_angle_keys_51
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_52[3] = {
ASSET_basic_test_vertex_resources_angle_keys_52
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_53[3] = {
ASSET_basic_test_vertex_resources_angle_keys_53
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_54[3] = {
ASSET_basic_test_vertex_resources_angle_keys_54
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_55[3] = {
ASSET_basic_test_vertex_resources_angle_keys_55
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_56[3] = {
ASSET_basic_test_vertex_resources_angle_keys_56
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_57[3] = {
ASSET_basic_test_vertex_resources_angle_keys_57
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_58[3] = {
ASSET_basic_test_vertex_resources_angle_keys_58
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_59[3] = {
ASSET_basic_test_vertex_resources_angle_keys_59
};

NJS_MDATA2 basic_test_vertex_resources_motion_5_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_5_tracks.inc"
    { basic_test_vertex_resources_motion_5_tracks_fields_0(basic_test_vertex_resources_float_keys_9, basic_test_vertex_resources_angle_keys_48) },
    { basic_test_vertex_resources_motion_5_tracks_fields_1(basic_test_vertex_resources_float_keys_10, NULL) },
    { basic_test_vertex_resources_motion_5_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_49) },
    { basic_test_vertex_resources_motion_5_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_5_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_50) },
    { basic_test_vertex_resources_motion_5_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_51) },
    { basic_test_vertex_resources_motion_5_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_52) },
    { basic_test_vertex_resources_motion_5_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_53) },
    { basic_test_vertex_resources_motion_5_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_54) },
    { basic_test_vertex_resources_motion_5_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_55) },
    { basic_test_vertex_resources_motion_5_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_56) },
    { basic_test_vertex_resources_motion_5_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_57) },
    { basic_test_vertex_resources_motion_5_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_58) },
    { basic_test_vertex_resources_motion_5_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_59) },
};

NJS_MOTION basic_test_vertex_resources_motion_5 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_5.inc"
    basic_test_vertex_resources_motion_5_fields_0(basic_test_vertex_resources_motion_5_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_11[3] = {
ASSET_basic_test_vertex_resources_float_keys_11
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_12[3] = {
ASSET_basic_test_vertex_resources_float_keys_12
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_60[3] = {
ASSET_basic_test_vertex_resources_angle_keys_60
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_61[3] = {
ASSET_basic_test_vertex_resources_angle_keys_61
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_62[3] = {
ASSET_basic_test_vertex_resources_angle_keys_62
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_63[3] = {
ASSET_basic_test_vertex_resources_angle_keys_63
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_64[3] = {
ASSET_basic_test_vertex_resources_angle_keys_64
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_65[3] = {
ASSET_basic_test_vertex_resources_angle_keys_65
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_66[3] = {
ASSET_basic_test_vertex_resources_angle_keys_66
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_67[3] = {
ASSET_basic_test_vertex_resources_angle_keys_67
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_68[3] = {
ASSET_basic_test_vertex_resources_angle_keys_68
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_69[3] = {
ASSET_basic_test_vertex_resources_angle_keys_69
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_70[3] = {
ASSET_basic_test_vertex_resources_angle_keys_70
};

NJS_MDATA2 basic_test_vertex_resources_motion_6_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_6_tracks.inc"
    { basic_test_vertex_resources_motion_6_tracks_fields_0(basic_test_vertex_resources_float_keys_11, NULL) },
    { basic_test_vertex_resources_motion_6_tracks_fields_1(basic_test_vertex_resources_float_keys_12, NULL) },
    { basic_test_vertex_resources_motion_6_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_60) },
    { basic_test_vertex_resources_motion_6_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_6_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_61) },
    { basic_test_vertex_resources_motion_6_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_62) },
    { basic_test_vertex_resources_motion_6_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_63) },
    { basic_test_vertex_resources_motion_6_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_64) },
    { basic_test_vertex_resources_motion_6_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_65) },
    { basic_test_vertex_resources_motion_6_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_66) },
    { basic_test_vertex_resources_motion_6_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_67) },
    { basic_test_vertex_resources_motion_6_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_68) },
    { basic_test_vertex_resources_motion_6_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_69) },
    { basic_test_vertex_resources_motion_6_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_70) },
};

NJS_MOTION basic_test_vertex_resources_motion_6 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_6.inc"
    basic_test_vertex_resources_motion_6_fields_0(basic_test_vertex_resources_motion_6_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_13[3] = {
ASSET_basic_test_vertex_resources_float_keys_13
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_14[3] = {
ASSET_basic_test_vertex_resources_float_keys_14
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_71[3] = {
ASSET_basic_test_vertex_resources_angle_keys_71
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_72[3] = {
ASSET_basic_test_vertex_resources_angle_keys_72
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_73[3] = {
ASSET_basic_test_vertex_resources_angle_keys_73
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_74[3] = {
ASSET_basic_test_vertex_resources_angle_keys_74
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_75[3] = {
ASSET_basic_test_vertex_resources_angle_keys_75
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_76[3] = {
ASSET_basic_test_vertex_resources_angle_keys_76
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_77[3] = {
ASSET_basic_test_vertex_resources_angle_keys_77
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_78[3] = {
ASSET_basic_test_vertex_resources_angle_keys_78
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_79[3] = {
ASSET_basic_test_vertex_resources_angle_keys_79
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_80[3] = {
ASSET_basic_test_vertex_resources_angle_keys_80
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_81[3] = {
ASSET_basic_test_vertex_resources_angle_keys_81
};

NJS_MDATA2 basic_test_vertex_resources_motion_7_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_7_tracks.inc"
    { basic_test_vertex_resources_motion_7_tracks_fields_0(basic_test_vertex_resources_float_keys_13, NULL) },
    { basic_test_vertex_resources_motion_7_tracks_fields_1(basic_test_vertex_resources_float_keys_14, NULL) },
    { basic_test_vertex_resources_motion_7_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_71) },
    { basic_test_vertex_resources_motion_7_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_7_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_72) },
    { basic_test_vertex_resources_motion_7_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_73) },
    { basic_test_vertex_resources_motion_7_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_74) },
    { basic_test_vertex_resources_motion_7_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_75) },
    { basic_test_vertex_resources_motion_7_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_76) },
    { basic_test_vertex_resources_motion_7_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_77) },
    { basic_test_vertex_resources_motion_7_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_78) },
    { basic_test_vertex_resources_motion_7_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_79) },
    { basic_test_vertex_resources_motion_7_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_80) },
    { basic_test_vertex_resources_motion_7_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_81) },
};

NJS_MOTION basic_test_vertex_resources_motion_7 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_7.inc"
    basic_test_vertex_resources_motion_7_fields_0(basic_test_vertex_resources_motion_7_tracks)
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_15[6] = {
ASSET_basic_test_vertex_resources_float_keys_15
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_82[6] = {
ASSET_basic_test_vertex_resources_angle_keys_82
};

NJS_MKEY_F basic_test_vertex_resources_float_keys_16[6] = {
ASSET_basic_test_vertex_resources_float_keys_16
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_83[6] = {
ASSET_basic_test_vertex_resources_angle_keys_83
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_84[6] = {
ASSET_basic_test_vertex_resources_angle_keys_84
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_85[6] = {
ASSET_basic_test_vertex_resources_angle_keys_85
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_86[6] = {
ASSET_basic_test_vertex_resources_angle_keys_86
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_87[6] = {
ASSET_basic_test_vertex_resources_angle_keys_87
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_88[5] = {
ASSET_basic_test_vertex_resources_angle_keys_88
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_89[6] = {
ASSET_basic_test_vertex_resources_angle_keys_89
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_90[6] = {
ASSET_basic_test_vertex_resources_angle_keys_90
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_91[6] = {
ASSET_basic_test_vertex_resources_angle_keys_91
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_92[6] = {
ASSET_basic_test_vertex_resources_angle_keys_92
};

NJS_MKEY_A basic_test_vertex_resources_angle_keys_93[6] = {
ASSET_basic_test_vertex_resources_angle_keys_93
};

NJS_MDATA2 basic_test_vertex_resources_motion_8_tracks[14] = {
#include "assets/stg00D/basic_test_vertex_resources_motion_8_tracks.inc"
    { basic_test_vertex_resources_motion_8_tracks_fields_0(basic_test_vertex_resources_float_keys_15, basic_test_vertex_resources_angle_keys_82) },
    { basic_test_vertex_resources_motion_8_tracks_fields_1(basic_test_vertex_resources_float_keys_16, NULL) },
    { basic_test_vertex_resources_motion_8_tracks_fields_2(NULL, basic_test_vertex_resources_angle_keys_83) },
    { basic_test_vertex_resources_motion_8_tracks_fields_3(NULL, NULL) },
    { basic_test_vertex_resources_motion_8_tracks_fields_4(NULL, basic_test_vertex_resources_angle_keys_84) },
    { basic_test_vertex_resources_motion_8_tracks_fields_5(NULL, basic_test_vertex_resources_angle_keys_85) },
    { basic_test_vertex_resources_motion_8_tracks_fields_6(NULL, basic_test_vertex_resources_angle_keys_86) },
    { basic_test_vertex_resources_motion_8_tracks_fields_7(NULL, basic_test_vertex_resources_angle_keys_87) },
    { basic_test_vertex_resources_motion_8_tracks_fields_8(NULL, basic_test_vertex_resources_angle_keys_88) },
    { basic_test_vertex_resources_motion_8_tracks_fields_9(NULL, basic_test_vertex_resources_angle_keys_89) },
    { basic_test_vertex_resources_motion_8_tracks_fields_10(NULL, basic_test_vertex_resources_angle_keys_90) },
    { basic_test_vertex_resources_motion_8_tracks_fields_11(NULL, basic_test_vertex_resources_angle_keys_91) },
    { basic_test_vertex_resources_motion_8_tracks_fields_12(NULL, basic_test_vertex_resources_angle_keys_92) },
    { basic_test_vertex_resources_motion_8_tracks_fields_13(NULL, basic_test_vertex_resources_angle_keys_93) },
};

NJS_MOTION basic_test_vertex_resources_motion_8 = {
#include "assets/stg00D/basic_test_vertex_resources_motion_8.inc"
    basic_test_vertex_resources_motion_8_fields_0(basic_test_vertex_resources_motion_8_tracks)
};

Sint16 basic_test_vertex_resources_chunk_object_15_model_polygons[44] = {
ASSET_basic_test_vertex_resources_chunk_object_15_model_polygons
};

CnkDiffuseStream10 basic_test_vertex_resources_chunk_object_15_model_vertices = {
ASSET_basic_test_vertex_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL basic_test_vertex_resources_chunk_object_15_model = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_15_model.inc"
    basic_test_vertex_resources_chunk_object_15_model_fields_0((Sint32*)&basic_test_vertex_resources_chunk_object_15_model_vertices, basic_test_vertex_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT basic_test_vertex_resources_chunk_object_15 = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_object_15.inc"
    basic_test_vertex_resources_chunk_object_15_fields_0(&basic_test_vertex_resources_chunk_object_15_model, NULL, NULL)
};


#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO basic_test_vertex_resources_collision_shapes[1] = {
ASSET_basic_test_vertex_resources_collision_shapes
};

#include <common/animated_enemy.h>

NJS_CNK_MODEL *basic_test_vertex_resources_chunk_model_table[14] = {
#include "assets/stg00D/basic_test_vertex_resources_chunk_model_table.inc"
    basic_test_vertex_resources_chunk_model_table_fields_0(&basic_test_vertex_resources_chunk_object_1_model, &basic_test_vertex_resources_chunk_object_2_model, &basic_test_vertex_resources_chunk_object_3_model, &basic_test_vertex_resources_chunk_object_4_model, &basic_test_vertex_resources_chunk_object_5_model, &basic_test_vertex_resources_chunk_object_6_model, &basic_test_vertex_resources_chunk_object_7_model, &basic_test_vertex_resources_chunk_object_8_model, &basic_test_vertex_resources_chunk_object_9_model, &basic_test_vertex_resources_chunk_object_10_model, &basic_test_vertex_resources_chunk_object_12_model, &basic_test_vertex_resources_chunk_object_13_model, &basic_test_vertex_resources_chunk_object_14_model),
};
EnemyMotionEntry basic_test_vertex_resources_enemy_motion_entry_records[8] = {
#include "assets/stg00D/basic_test_vertex_resources_enemy_motion_entry_records.inc"
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_0(&basic_test_vertex_resources_motion_1) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_1(&basic_test_vertex_resources_motion_6) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_2(&basic_test_vertex_resources_motion_8) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_3(&basic_test_vertex_resources_motion_2) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_4(&basic_test_vertex_resources_motion_7) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_5(&basic_test_vertex_resources_motion_3) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_6(&basic_test_vertex_resources_motion_4) },
    { basic_test_vertex_resources_enemy_motion_entry_records_fields_7(&basic_test_vertex_resources_motion_5) },
};
