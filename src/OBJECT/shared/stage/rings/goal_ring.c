
#include "assets/stg00D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream137 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern char basic_test_man_gcyl_executor_text[16];
extern char basic_test_sikake_14_32_label[13];
extern char basic_test_sikake_05_64_label[13];
extern NJS_TEXNAME basic_test_ninja_resources_texture_list_1_names[2];
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_1;
extern Sint16 basic_test_ninja_resources_polygons_1[360];
extern CnkNormalStream137 basic_test_ninja_resources_vertices_1;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_1;
extern char basic_test_sikake_10_128_label[14];
extern NJS_TEXNAME basic_test_ninja_resources_texture_list_2_names[1];
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_2;
extern Sint16 basic_test_ninja_resources_polygons_2[40];
extern CnkNormalStream8 basic_test_ninja_resources_vertices_2;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_2;
extern NJS_TEXNAME basic_test_ninja_resources_texture_list_3_names[1];
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_3;
extern Sint16 basic_test_ninja_resources_polygons_3[40];
extern CnkNormalStream8 basic_test_ninja_resources_vertices_3;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_3;
extern char basic_test_sikake_43_32_label[13];
extern char basic_test_sikake_44_32_label[13];
extern char basic_test_sikake_45_64_label[13];
extern char basic_test_sikake_49_64_label[13];
extern NJS_TEXNAME basic_test_ninja_resources_texture_list_4_names[4];
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_4;
extern Sint16 basic_test_ninja_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 basic_test_ninja_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_1;
extern Sint16 basic_test_ninja_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 basic_test_ninja_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_2;
extern Sint16 basic_test_ninja_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 basic_test_ninja_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_3;
extern Sint16 basic_test_ninja_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 basic_test_ninja_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_4;
extern Sint16 basic_test_ninja_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 basic_test_ninja_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_5;
extern Sint16 basic_test_ninja_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 basic_test_ninja_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_6;
extern Sint16 basic_test_ninja_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 basic_test_ninja_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_7;
extern Sint16 basic_test_ninja_resources_chunk_object_8_model_polygons[344];
extern CnkNormalStream39 basic_test_ninja_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_8;
extern Sint16 basic_test_ninja_resources_chunk_object_9_model_polygons[186];
extern CnkNormalStream23 basic_test_ninja_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_9;
extern NJS_MKEY_F basic_test_ninja_resources_float_keys_1[2];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_1[2];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_2[10];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_3[10];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_4[10];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_5[10];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_6[10];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_7[2];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_8[2];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_9[10];
extern NJS_MDATA2 basic_test_ninja_resources_motion_1_tracks[9];
extern NJS_MOTION basic_test_ninja_resources_motion_1;
extern char basic_test_sikake_48_64_label[13];
extern NJS_TEXNAME basic_test_ninja_resources_texture_list_5_names[4];
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_5;
extern Sint16 basic_test_ninja_resources_chunk_object_10_model_polygons[132];
extern CnkNormalStream16 basic_test_ninja_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_10;
extern Sint16 basic_test_ninja_resources_chunk_object_11_model_polygons[128];
extern CnkNormalStream14 basic_test_ninja_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_11;
extern Sint16 basic_test_ninja_resources_chunk_object_12_model_polygons[134];
extern CnkNormalStream14 basic_test_ninja_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_12;
extern Sint16 basic_test_ninja_resources_chunk_object_13_model_polygons[96];
extern CnkNormalStream11 basic_test_ninja_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_13;
extern Sint16 basic_test_ninja_resources_chunk_object_14_model_polygons[132];
extern CnkNormalStream16 basic_test_ninja_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_14;
extern Sint16 basic_test_ninja_resources_chunk_object_15_model_polygons[26];
extern CnkNormalStream4 basic_test_ninja_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_15;
extern Sint16 basic_test_ninja_resources_chunk_object_16_model_polygons[26];
extern CnkNormalStream4 basic_test_ninja_resources_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_16_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_16;
extern Sint16 basic_test_ninja_resources_chunk_object_17_model_polygons[344];
extern CnkNormalStream39 basic_test_ninja_resources_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_17_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_17;
extern Sint16 basic_test_ninja_resources_chunk_object_18_model_polygons[186];
extern CnkNormalStream23 basic_test_ninja_resources_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_18_model;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_18;
extern NJS_MKEY_F basic_test_ninja_resources_float_keys_2[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_10[2];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_11[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_12[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_13[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_14[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_15[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_16[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_17[20];
extern NJS_MKEY_A basic_test_ninja_resources_angle_keys_18[20];
extern NJS_MDATA2 basic_test_ninja_resources_motion_2_tracks[9];
extern NJS_MOTION basic_test_ninja_resources_motion_2;

char basic_test_man_gcyl_executor_text[16] __attribute__((aligned(4))) = "ManGCylExecutor";

char basic_test_sikake_14_32_label[13] __attribute__((aligned(4))) = "sikake_14_32";

char basic_test_sikake_05_64_label[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME basic_test_ninja_resources_texture_list_1_names[2] = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_1_names.inc"
    { basic_test_ninja_resources_texture_list_1_names_fields_0(basic_test_sikake_14_32_label) },
    { basic_test_ninja_resources_texture_list_1_names_fields_1(basic_test_sikake_05_64_label) },
};

NJS_TEXLIST basic_test_ninja_resources_texture_list_1 = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_1.inc"
    basic_test_ninja_resources_texture_list_1_fields_0(basic_test_ninja_resources_texture_list_1_names)
};

Sint16 basic_test_ninja_resources_polygons_1[360] = {
ASSET_basic_test_ninja_resources_polygons_1
};

CnkNormalStream137 basic_test_ninja_resources_vertices_1 = {
ASSET_basic_test_ninja_resources_vertices_1
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_1 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_model_1.inc"
    basic_test_ninja_resources_chunk_model_1_fields_0((Sint32*)&basic_test_ninja_resources_vertices_1, basic_test_ninja_resources_polygons_1)
};

char basic_test_sikake_10_128_label[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME basic_test_ninja_resources_texture_list_2_names[1] = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_2_names.inc"
    { basic_test_ninja_resources_texture_list_2_names_fields_0(basic_test_sikake_10_128_label) },
};

NJS_TEXLIST basic_test_ninja_resources_texture_list_2 = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_2.inc"
    basic_test_ninja_resources_texture_list_2_fields_0(basic_test_ninja_resources_texture_list_2_names)
};

Sint16 basic_test_ninja_resources_polygons_2[40] = {
ASSET_basic_test_ninja_resources_polygons_2
};

CnkNormalStream8 basic_test_ninja_resources_vertices_2 = {
ASSET_basic_test_ninja_resources_vertices_2
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_2 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_model_2.inc"
    basic_test_ninja_resources_chunk_model_2_fields_0((Sint32*)&basic_test_ninja_resources_vertices_2, basic_test_ninja_resources_polygons_2)
};

NJS_TEXNAME basic_test_ninja_resources_texture_list_3_names[1] = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_3_names.inc"
    { basic_test_ninja_resources_texture_list_3_names_fields_0(basic_test_sikake_10_128_label) },
};

NJS_TEXLIST basic_test_ninja_resources_texture_list_3 = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_3.inc"
    basic_test_ninja_resources_texture_list_3_fields_0(basic_test_ninja_resources_texture_list_3_names)
};

Sint16 basic_test_ninja_resources_polygons_3[40] = {
ASSET_basic_test_ninja_resources_polygons_3
};

CnkNormalStream8 basic_test_ninja_resources_vertices_3 = {
ASSET_basic_test_ninja_resources_vertices_3
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_3 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_model_3.inc"
    basic_test_ninja_resources_chunk_model_3_fields_0((Sint32*)&basic_test_ninja_resources_vertices_3, basic_test_ninja_resources_polygons_3)
};

char basic_test_sikake_43_32_label[13] __attribute__((aligned(4))) = "sikake_43_32";

char basic_test_sikake_44_32_label[13] __attribute__((aligned(4))) = "sikake_44_32";

char basic_test_sikake_45_64_label[13] __attribute__((aligned(4))) = "sikake_45_64";

char basic_test_sikake_49_64_label[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME basic_test_ninja_resources_texture_list_4_names[4] = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_4_names.inc"
    { basic_test_ninja_resources_texture_list_4_names_fields_0(basic_test_sikake_43_32_label) },
    { basic_test_ninja_resources_texture_list_4_names_fields_1(basic_test_sikake_44_32_label) },
    { basic_test_ninja_resources_texture_list_4_names_fields_2(basic_test_sikake_45_64_label) },
    { basic_test_ninja_resources_texture_list_4_names_fields_3(basic_test_sikake_49_64_label) },
};

NJS_TEXLIST basic_test_ninja_resources_texture_list_4 = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_4.inc"
    basic_test_ninja_resources_texture_list_4_fields_0(basic_test_ninja_resources_texture_list_4_names)
};

Sint16 basic_test_ninja_resources_chunk_object_1_model_polygons[132] = {
ASSET_basic_test_ninja_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 basic_test_ninja_resources_chunk_object_1_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_1_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_1_model.inc"
    basic_test_ninja_resources_chunk_object_1_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_1_model_vertices, basic_test_ninja_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_1 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_1.inc"
    basic_test_ninja_resources_chunk_object_1_fields_0(&basic_test_ninja_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_ninja_resources_chunk_object_2_model_polygons[128] = {
ASSET_basic_test_ninja_resources_chunk_object_2_model_polygons
};

CnkNormalStream14 basic_test_ninja_resources_chunk_object_2_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_2_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_2_model.inc"
    basic_test_ninja_resources_chunk_object_2_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_2_model_vertices, basic_test_ninja_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_2 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_2.inc"
    basic_test_ninja_resources_chunk_object_2_fields_0(&basic_test_ninja_resources_chunk_object_2_model, NULL, &basic_test_ninja_resources_chunk_object_1)
};

Sint16 basic_test_ninja_resources_chunk_object_3_model_polygons[134] = {
ASSET_basic_test_ninja_resources_chunk_object_3_model_polygons
};

CnkNormalStream14 basic_test_ninja_resources_chunk_object_3_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_3_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_3_model.inc"
    basic_test_ninja_resources_chunk_object_3_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_3_model_vertices, basic_test_ninja_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_3 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_3.inc"
    basic_test_ninja_resources_chunk_object_3_fields_0(&basic_test_ninja_resources_chunk_object_3_model, NULL, &basic_test_ninja_resources_chunk_object_2)
};

Sint16 basic_test_ninja_resources_chunk_object_4_model_polygons[96] = {
ASSET_basic_test_ninja_resources_chunk_object_4_model_polygons
};

CnkNormalStream11 basic_test_ninja_resources_chunk_object_4_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_4_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_4_model.inc"
    basic_test_ninja_resources_chunk_object_4_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_4_model_vertices, basic_test_ninja_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_4 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_4.inc"
    basic_test_ninja_resources_chunk_object_4_fields_0(&basic_test_ninja_resources_chunk_object_4_model, NULL, &basic_test_ninja_resources_chunk_object_3)
};

Sint16 basic_test_ninja_resources_chunk_object_5_model_polygons[132] = {
ASSET_basic_test_ninja_resources_chunk_object_5_model_polygons
};

CnkNormalStream16 basic_test_ninja_resources_chunk_object_5_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_5_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_5_model.inc"
    basic_test_ninja_resources_chunk_object_5_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_5_model_vertices, basic_test_ninja_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_5 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_5.inc"
    basic_test_ninja_resources_chunk_object_5_fields_0(&basic_test_ninja_resources_chunk_object_5_model, NULL, &basic_test_ninja_resources_chunk_object_4)
};

Sint16 basic_test_ninja_resources_chunk_object_6_model_polygons[26] = {
ASSET_basic_test_ninja_resources_chunk_object_6_model_polygons
};

CnkNormalStream4 basic_test_ninja_resources_chunk_object_6_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_6_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_6_model.inc"
    basic_test_ninja_resources_chunk_object_6_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_6_model_vertices, basic_test_ninja_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_6 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_6.inc"
    basic_test_ninja_resources_chunk_object_6_fields_0(&basic_test_ninja_resources_chunk_object_6_model, NULL, &basic_test_ninja_resources_chunk_object_5)
};

Sint16 basic_test_ninja_resources_chunk_object_7_model_polygons[26] = {
ASSET_basic_test_ninja_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 basic_test_ninja_resources_chunk_object_7_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_7_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_7_model.inc"
    basic_test_ninja_resources_chunk_object_7_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_7_model_vertices, basic_test_ninja_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_7 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_7.inc"
    basic_test_ninja_resources_chunk_object_7_fields_0(&basic_test_ninja_resources_chunk_object_7_model, NULL, &basic_test_ninja_resources_chunk_object_6)
};

Sint16 basic_test_ninja_resources_chunk_object_8_model_polygons[344] = {
ASSET_basic_test_ninja_resources_chunk_object_8_model_polygons
};

CnkNormalStream39 basic_test_ninja_resources_chunk_object_8_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_8_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_8_model.inc"
    basic_test_ninja_resources_chunk_object_8_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_8_model_vertices, basic_test_ninja_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_8 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_8.inc"
    basic_test_ninja_resources_chunk_object_8_fields_0(&basic_test_ninja_resources_chunk_object_8_model, NULL, &basic_test_ninja_resources_chunk_object_7)
};

Sint16 basic_test_ninja_resources_chunk_object_9_model_polygons[186] = {
ASSET_basic_test_ninja_resources_chunk_object_9_model_polygons
};

CnkNormalStream23 basic_test_ninja_resources_chunk_object_9_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_9_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_9_model.inc"
    basic_test_ninja_resources_chunk_object_9_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_9_model_vertices, basic_test_ninja_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_9 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_9.inc"
    basic_test_ninja_resources_chunk_object_9_fields_0(&basic_test_ninja_resources_chunk_object_9_model, &basic_test_ninja_resources_chunk_object_8, NULL)
};

NJS_MKEY_F basic_test_ninja_resources_float_keys_1[2] = {
ASSET_basic_test_ninja_resources_float_keys_1
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_1[2] = {
ASSET_basic_test_ninja_resources_angle_keys_1
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_2[10] = {
ASSET_basic_test_ninja_resources_angle_keys_2
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_3[10] = {
ASSET_basic_test_ninja_resources_angle_keys_3
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_4[10] = {
ASSET_basic_test_ninja_resources_angle_keys_4
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_5[10] = {
ASSET_basic_test_ninja_resources_angle_keys_5
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_6[10] = {
ASSET_basic_test_ninja_resources_angle_keys_6
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_7[2] = {
ASSET_basic_test_ninja_resources_angle_keys_7
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_8[2] = {
ASSET_basic_test_ninja_resources_angle_keys_8
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_9[10] = {
ASSET_basic_test_ninja_resources_angle_keys_9
};

NJS_MDATA2 basic_test_ninja_resources_motion_1_tracks[9] = {
#include "assets/stg00D/basic_test_ninja_resources_motion_1_tracks.inc"
    { basic_test_ninja_resources_motion_1_tracks_fields_0(basic_test_ninja_resources_float_keys_1, basic_test_ninja_resources_angle_keys_1) },
    { basic_test_ninja_resources_motion_1_tracks_fields_1(NULL, basic_test_ninja_resources_angle_keys_2) },
    { basic_test_ninja_resources_motion_1_tracks_fields_2(NULL, basic_test_ninja_resources_angle_keys_3) },
    { basic_test_ninja_resources_motion_1_tracks_fields_3(NULL, basic_test_ninja_resources_angle_keys_4) },
    { basic_test_ninja_resources_motion_1_tracks_fields_4(NULL, basic_test_ninja_resources_angle_keys_5) },
    { basic_test_ninja_resources_motion_1_tracks_fields_5(NULL, basic_test_ninja_resources_angle_keys_6) },
    { basic_test_ninja_resources_motion_1_tracks_fields_6(NULL, basic_test_ninja_resources_angle_keys_7) },
    { basic_test_ninja_resources_motion_1_tracks_fields_7(NULL, basic_test_ninja_resources_angle_keys_8) },
    { basic_test_ninja_resources_motion_1_tracks_fields_8(NULL, basic_test_ninja_resources_angle_keys_9) },
};

NJS_MOTION basic_test_ninja_resources_motion_1 = {
#include "assets/stg00D/basic_test_ninja_resources_motion_1.inc"
    basic_test_ninja_resources_motion_1_fields_0(basic_test_ninja_resources_motion_1_tracks)
};

char basic_test_sikake_48_64_label[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME basic_test_ninja_resources_texture_list_5_names[4] = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_5_names.inc"
    { basic_test_ninja_resources_texture_list_5_names_fields_0(basic_test_sikake_43_32_label) },
    { basic_test_ninja_resources_texture_list_5_names_fields_1(basic_test_sikake_44_32_label) },
    { basic_test_ninja_resources_texture_list_5_names_fields_2(basic_test_sikake_45_64_label) },
    { basic_test_ninja_resources_texture_list_5_names_fields_3(basic_test_sikake_48_64_label) },
};

NJS_TEXLIST basic_test_ninja_resources_texture_list_5 = {
#include "assets/stg00D/basic_test_ninja_resources_texture_list_5.inc"
    basic_test_ninja_resources_texture_list_5_fields_0(basic_test_ninja_resources_texture_list_5_names)
};

Sint16 basic_test_ninja_resources_chunk_object_10_model_polygons[132] = {
ASSET_basic_test_ninja_resources_chunk_object_10_model_polygons
};

CnkNormalStream16 basic_test_ninja_resources_chunk_object_10_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_10_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_10_model.inc"
    basic_test_ninja_resources_chunk_object_10_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_10_model_vertices, basic_test_ninja_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_10 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_10.inc"
    basic_test_ninja_resources_chunk_object_10_fields_0(&basic_test_ninja_resources_chunk_object_10_model, NULL, NULL)
};

Sint16 basic_test_ninja_resources_chunk_object_11_model_polygons[128] = {
ASSET_basic_test_ninja_resources_chunk_object_11_model_polygons
};

CnkNormalStream14 basic_test_ninja_resources_chunk_object_11_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_11_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_11_model.inc"
    basic_test_ninja_resources_chunk_object_11_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_11_model_vertices, basic_test_ninja_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_11 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_11.inc"
    basic_test_ninja_resources_chunk_object_11_fields_0(&basic_test_ninja_resources_chunk_object_11_model, NULL, &basic_test_ninja_resources_chunk_object_10)
};

Sint16 basic_test_ninja_resources_chunk_object_12_model_polygons[134] = {
ASSET_basic_test_ninja_resources_chunk_object_12_model_polygons
};

CnkNormalStream14 basic_test_ninja_resources_chunk_object_12_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_12_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_12_model.inc"
    basic_test_ninja_resources_chunk_object_12_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_12_model_vertices, basic_test_ninja_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_12 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_12.inc"
    basic_test_ninja_resources_chunk_object_12_fields_0(&basic_test_ninja_resources_chunk_object_12_model, NULL, &basic_test_ninja_resources_chunk_object_11)
};

Sint16 basic_test_ninja_resources_chunk_object_13_model_polygons[96] = {
ASSET_basic_test_ninja_resources_chunk_object_13_model_polygons
};

CnkNormalStream11 basic_test_ninja_resources_chunk_object_13_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_13_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_13_model.inc"
    basic_test_ninja_resources_chunk_object_13_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_13_model_vertices, basic_test_ninja_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_13 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_13.inc"
    basic_test_ninja_resources_chunk_object_13_fields_0(&basic_test_ninja_resources_chunk_object_13_model, NULL, &basic_test_ninja_resources_chunk_object_12)
};

Sint16 basic_test_ninja_resources_chunk_object_14_model_polygons[132] = {
ASSET_basic_test_ninja_resources_chunk_object_14_model_polygons
};

CnkNormalStream16 basic_test_ninja_resources_chunk_object_14_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_14_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_14_model.inc"
    basic_test_ninja_resources_chunk_object_14_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_14_model_vertices, basic_test_ninja_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_14 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_14.inc"
    basic_test_ninja_resources_chunk_object_14_fields_0(&basic_test_ninja_resources_chunk_object_14_model, NULL, &basic_test_ninja_resources_chunk_object_13)
};

Sint16 basic_test_ninja_resources_chunk_object_15_model_polygons[26] = {
ASSET_basic_test_ninja_resources_chunk_object_15_model_polygons
};

CnkNormalStream4 basic_test_ninja_resources_chunk_object_15_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_15_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_15_model.inc"
    basic_test_ninja_resources_chunk_object_15_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_15_model_vertices, basic_test_ninja_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_15 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_15.inc"
    basic_test_ninja_resources_chunk_object_15_fields_0(&basic_test_ninja_resources_chunk_object_15_model, NULL, &basic_test_ninja_resources_chunk_object_14)
};

Sint16 basic_test_ninja_resources_chunk_object_16_model_polygons[26] = {
ASSET_basic_test_ninja_resources_chunk_object_16_model_polygons
};

CnkNormalStream4 basic_test_ninja_resources_chunk_object_16_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_16_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_16_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_16_model.inc"
    basic_test_ninja_resources_chunk_object_16_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_16_model_vertices, basic_test_ninja_resources_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_16 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_16.inc"
    basic_test_ninja_resources_chunk_object_16_fields_0(&basic_test_ninja_resources_chunk_object_16_model, NULL, &basic_test_ninja_resources_chunk_object_15)
};

Sint16 basic_test_ninja_resources_chunk_object_17_model_polygons[344] = {
ASSET_basic_test_ninja_resources_chunk_object_17_model_polygons
};

CnkNormalStream39 basic_test_ninja_resources_chunk_object_17_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_17_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_17_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_17_model.inc"
    basic_test_ninja_resources_chunk_object_17_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_17_model_vertices, basic_test_ninja_resources_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_17 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_17.inc"
    basic_test_ninja_resources_chunk_object_17_fields_0(&basic_test_ninja_resources_chunk_object_17_model, NULL, &basic_test_ninja_resources_chunk_object_16)
};

Sint16 basic_test_ninja_resources_chunk_object_18_model_polygons[186] = {
ASSET_basic_test_ninja_resources_chunk_object_18_model_polygons
};

CnkNormalStream23 basic_test_ninja_resources_chunk_object_18_model_vertices = {
ASSET_basic_test_ninja_resources_chunk_object_18_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_resources_chunk_object_18_model = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_18_model.inc"
    basic_test_ninja_resources_chunk_object_18_model_fields_0((Sint32*)&basic_test_ninja_resources_chunk_object_18_model_vertices, basic_test_ninja_resources_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_18 = {
#include "assets/stg00D/basic_test_ninja_resources_chunk_object_18.inc"
    basic_test_ninja_resources_chunk_object_18_fields_0(&basic_test_ninja_resources_chunk_object_18_model, &basic_test_ninja_resources_chunk_object_17, NULL)
};

NJS_MKEY_F basic_test_ninja_resources_float_keys_2[20] = {
ASSET_basic_test_ninja_resources_float_keys_2
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_10[2] = {
ASSET_basic_test_ninja_resources_angle_keys_10
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_11[20] = {
ASSET_basic_test_ninja_resources_angle_keys_11
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_12[20] = {
ASSET_basic_test_ninja_resources_angle_keys_12
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_13[20] = {
ASSET_basic_test_ninja_resources_angle_keys_13
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_14[20] = {
ASSET_basic_test_ninja_resources_angle_keys_14
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_15[20] = {
ASSET_basic_test_ninja_resources_angle_keys_15
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_16[20] = {
ASSET_basic_test_ninja_resources_angle_keys_16
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_17[20] = {
ASSET_basic_test_ninja_resources_angle_keys_17
};

NJS_MKEY_A basic_test_ninja_resources_angle_keys_18[20] = {
ASSET_basic_test_ninja_resources_angle_keys_18
};

NJS_MDATA2 basic_test_ninja_resources_motion_2_tracks[9] = {
#include "assets/stg00D/basic_test_ninja_resources_motion_2_tracks.inc"
    { basic_test_ninja_resources_motion_2_tracks_fields_0(basic_test_ninja_resources_float_keys_2, basic_test_ninja_resources_angle_keys_10) },
    { basic_test_ninja_resources_motion_2_tracks_fields_1(NULL, basic_test_ninja_resources_angle_keys_11) },
    { basic_test_ninja_resources_motion_2_tracks_fields_2(NULL, basic_test_ninja_resources_angle_keys_12) },
    { basic_test_ninja_resources_motion_2_tracks_fields_3(NULL, basic_test_ninja_resources_angle_keys_13) },
    { basic_test_ninja_resources_motion_2_tracks_fields_4(NULL, basic_test_ninja_resources_angle_keys_14) },
    { basic_test_ninja_resources_motion_2_tracks_fields_5(NULL, basic_test_ninja_resources_angle_keys_15) },
    { basic_test_ninja_resources_motion_2_tracks_fields_6(NULL, basic_test_ninja_resources_angle_keys_16) },
    { basic_test_ninja_resources_motion_2_tracks_fields_7(NULL, basic_test_ninja_resources_angle_keys_17) },
    { basic_test_ninja_resources_motion_2_tracks_fields_8(NULL, basic_test_ninja_resources_angle_keys_18) },
};

NJS_MOTION basic_test_ninja_resources_motion_2 = {
#include "assets/stg00D/basic_test_ninja_resources_motion_2.inc"
    basic_test_ninja_resources_motion_2_fields_0(basic_test_ninja_resources_motion_2_tracks)
};


extern NJS_TEXLIST basic_test_ninja_resources_texture_list_1;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_2;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_3;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_4;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_5;
extern NJS_TEXLIST shared_ring_textures_texture_lists;

NJS_TEXLIST *basic_test_ninja_resources_texture_lists[7] = {
#include "assets/stg00D/basic_test_ninja_resources_texture_lists.inc"
    basic_test_ninja_resources_texture_lists_fields_0(&basic_test_ninja_resources_texture_list_1, &basic_test_ninja_resources_texture_list_2, &basic_test_ninja_resources_texture_list_3, &basic_test_ninja_resources_texture_list_4, &basic_test_ninja_resources_texture_list_5, &shared_ring_textures_texture_lists),
};

#include <MAIN/stage_number_api.h>
/* Exact SOURCE191 whole goal-ring8 member; all storage/helpers external. */


/* Goal-ring task/contact/animation and captured-texture drawing.
 * Exact original eight-body family; helpers and storage remain external. */
extern struct Particle *CreateRandomizedParticle(NJS_POINT3 *, NJS_VECTOR *, f32);


/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include <MAIN/stage_number_api.h>
#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/sonic/c_colli.h"
#include "samt/sonic/shadow.h"
#include "samt/sonic/sound.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
#include "Dolphin/mtx.h"
#include "Dolphin/GX/GXTypes.h"
#include <stddef.h>
#include <OBJECT/capture_value_gc_types.h>
#include <MAIN/game_state.h>
#include "PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h"
typedef CaptureState GOAL_RING_CAPTURE;
typedef struct {
    NJS_MATRIX matrix;
    s32 matrixReady;
    f32 previousY;
    s32 cooldown;
    GOAL_RING_CAPTURE capture;
} GOAL_RING_WORK;
#define GW(tp) ((GOAL_RING_WORK *)(tp)->mwp)
typedef char GoalTaskSize[sizeof(task)==80?1:-1];
typedef char GoalTwpOffset[offsetof(task,twp)==0x34?1:-1];
typedef char GoalWorkOffset[offsetof(task,mwp)==0x38?1:-1];
typedef char GoalMatrixSize[sizeof(NJS_MATRIX)==48?1:-1];
typedef char GoalCaptureSize[sizeof(GOAL_RING_CAPTURE)==88?1:-1];
typedef char GoalWorkSize[sizeof(GOAL_RING_WORK)==148?1:-1];
typedef char GoalCaptureOffset[offsetof(GOAL_RING_WORK,capture)==0x3C?1:-1];
typedef char GoalTextureOffset[offsetof(GOAL_RING_CAPTURE,texture)==0x30?1:-1];
typedef char GoalResolutionOffset[offsetof(GOAL_RING_CAPTURE,resolution)==0x50?1:-1];
typedef char GoalImageOffset[offsetof(GOAL_RING_CAPTURE,buffer)==0x54?1:-1];
typedef char GoalPosOffset[offsetof(taskwk,pos)==0x14?1:-1];
static_assert(offsetof(Sa2GameState, missionIndex) == 0x23);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern taskwk *playertwp[];
extern u32 basic_test_goal_ring_word_data_4;
extern u32 basic_test_goal_ring_word_data_3;
extern u32 basic_test_goal_ring_word_data_1;
extern u32 basic_test_goal_ring_word_data_2;
extern f32 GoalRingParticleSpeed;
extern f32 GoalRingParticleRise;
extern f32 GoalRingTrailScale;
extern f32 GoalRingRiseStep;
extern f32 GoalRingIdleAnimationStep;
extern f32 GoalRingActiveAnimationStep;
extern NJS_MOTION basic_test_ninja_resources_motion_1;
extern NJS_MOTION basic_test_ninja_resources_motion_2;
extern NJS_VECTOR basic_test_goal_ring_vectors_1;
extern NJS_VECTOR basic_test_goal_ring_vectors_2;
extern NJS_VECTOR basic_test_goal_ring_vectors_3;
extern NJS_VECTOR basic_test_goal_ring_vectors_4;
extern NJS_VECTOR basic_test_goal_ring_vectors_5;
extern NJS_VECTOR basic_test_goal_ring_vectors_7;
extern NJS_VECTOR basic_test_goal_ring_vectors_6;
extern CCL_INFO basic_test_shared_goal_ring_collision_shapes_copy[2];
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_17;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_8;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_18;
extern NJS_CNK_OBJECT basic_test_ninja_resources_chunk_object_9;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_1;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_2;
extern NJS_CNK_MODEL basic_test_ninja_resources_chunk_model_3;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_5;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_4;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_1;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_2;
extern NJS_TEXLIST basic_test_ninja_resources_texture_list_3;
extern u32 basic_test_goal_ring_word_data_5;
extern NJS_MATRIX *basic_test_goal_ring_word_state;
extern s32 DisableObjectFog;
extern s32 GetPlayerCharacter(s32);
extern s32 CheckRangeOut(task *);
extern BOOL IsThisTaskPlayer(task *);
extern task *CCL_IsHitPlayer(task *);
extern void DeadOut(task *);
extern void *syCalloc(u32,u32);
extern void syFree(void *);
extern void GroundMonitorUpdate(task *);
extern void GoalRingResourceExec(task *);
extern void AL_InitShadowCapture(GOAL_RING_CAPTURE *,u32);
extern void AL_FreeShadowCapture(GOAL_RING_CAPTURE *);
extern void BeginStageObjectShadowCapture(GOAL_RING_CAPTURE *,f32,f32,const NJS_POINT3 *,const Angle *,const Angle *);
extern void AL_EndShadowCapture(GOAL_RING_CAPTURE *);
extern void AL_DrawCapturedShadow(s32,const NJS_POINT3 *,f32,GOAL_RING_CAPTURE *);
extern f32 fabsf(f32);
struct AL_PARTICLE_GC;
extern struct AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
extern void CreateSplashParticle(NJS_POINT3 *,NJS_VECTOR *,f32);
extern void FinishStageRun(s32);
extern void BeginStageClearCamera(s32);
extern void SetRelLocal(s32,s32);
extern void __njColorBlendingMode(s32,s32);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void gjSetModelDrawPass(s32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void DrawRingShadow(void);
extern void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void ObjectGoalring(task *);
void GoalRingGCDestroy(task *);
void GoalRingGCExecutor(task *);
void GoalRingGCCaptureMatrix(void);
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *);
void GoalRingGCDisplay(task *);
void GoalRingGCSortedDisplay(task *);
void GoalRingGCShadowDisplay(task *);

#include "common/randomized_particle.h"

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void ObjectGoalring(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.x = 0.0f;
    twp->scl.y = 0.0f;
    twp->scl.z = 0.0f;
    switch (GetPlayerCharacter(0)) {
    case 4:
    case 5:
        if (sa2GameState.missionIndex != 1) {
            if (twp->ang.x % 3 != 1)
                return;
        } else {
            twp->ang.x = 2;
            twp->mode = 1;
            if (!playertwp[0] || playertwp[0]->wtimer < 120)
                return;
        }
        break;
    }
    if (sa2GameState.missionIndex != 2 && twp->ang.x % 3 == 1) {
        if (!tp->ctp) {
            task *child = CreateChildTask(2, GroundMonitorUpdate, tp);
            if (child) {
                tp->disp_sort = GoalRingResourceExec;
                child->twp->scl.x = 2.0f;
                child->twp->smode = 1;
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos = twp->pos;
        return;
    }
    if (!twp->mode && CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(GOAL_RING_WORK));
    if (tp->mwp) {
        AL_InitShadowCapture(&GW(tp)->capture, 64);
        tp->disp = GoalRingGCDisplay;
        tp->disp_sort = GoalRingGCSortedDisplay;
        tp->dest = GoalRingGCDestroy;
        tp->exec = GoalRingGCExecutor;
        if (twp->ang.x % 3 != 1 && (GetStageNum() == 57 || GetStageNum() == 6))
            tp->disp_shad = GoalRingGCShadowDisplay;
        twp->btimer = 0;
        if (twp->ang.x % 3 == 1)
            CCL_Init(tp, &basic_test_shared_goal_ring_collision_shapes_copy[1], 1, 4);
        else
            CCL_Init(tp, &basic_test_shared_goal_ring_collision_shapes_copy[0], 1, 4);
        twp->smode = 0;
        twp->scl.z = -1000000.0f;
    }
}
// Release the ring's shadow capture and motion work.
void GoalRingGCDestroy(task *tp)
{
    AL_FreeShadowCapture(&GW(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Animate the finish marker and decide whether contact ends the run directly or starts the clear camera. */
void GoalRingGCExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    u32 *frame;
    s8 *paused;
    Angle3 ground;
    NJS_VECTOR point;
    NJS_VECTOR velocity;
    NJS_VECTOR second_velocity;
    NJS_VECTOR second_point;
    if (!twp->smode && !twp->mode && CheckRangeOut(tp))
        return;
    frame = &sa2GameState.stageFrameCount;
    if ((*frame) % basic_test_goal_ring_word_data_4 < basic_test_goal_ring_word_data_3) {
        switch (sa2GameState.missionIndex) {
        case 1:
        case 2:
            twp->btimer = 2;
            break;
        default:
            twp->btimer = 1;
            break;
        }
    } else
        twp->btimer = 0;
    if (-1000000.0f == twp->scl.z && ((*frame) & 31) == 0) {
        ground.x = 0;
        ground.y = twp->ang.y;
        ground.z = 0;
        twp->scl.z = GetShadowPos(twp->pos.x, 3.0f + twp->pos.y, twp->pos.z, &ground);
    }
    paused = &sa2GameState.timeStopMask;
    if (!*paused) {
        int kind = twp->ang.x % 3;
        if (kind) {
            if (kind == 1) {
                if (twp->smode) {
                    twp->scl.y += GoalRingActiveAnimationStep;
                    if (twp->scl.y > (f32)(basic_test_ninja_resources_motion_2.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += GoalRingIdleAnimationStep;
                    if (twp->scl.y > (f32)(basic_test_ninja_resources_motion_1.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + basic_test_goal_ring_word_data_2);
                twp->wtimer++;
                twp->pos.y += GoalRingRiseStep;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + basic_test_goal_ring_word_data_1);
            if ((1.0f / 32768.0f) * (f32)rand() < 0.9f) {
                point.x = 0.0f;
                point.y = 25.0f;
                point.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 1.0f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&twp->pos);
                njRotateY(0, twp->ang.y);
                njRotateZ(0, (int)((65536.0f / 360.0f) *
                                   (180.0f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f))));
                njCalcVector(0, &velocity, &velocity);
                njCalcPoint(0, &point, &point);
                njPopMatrixEx();
                if (fabsf(velocity.y) < 0.9f) {
                    f32 factor;
                    f32 length;
                    velocity.y = 0.0f;
                    length = njScalor(&velocity);
                    velocity.x *= (factor = GoalRingParticleSpeed / length);
                    velocity.y = GoalRingParticleRise;
                    velocity.z *= factor;
                    SineParticleCreate(&point, &velocity, 1.5f);
                }
            }
            SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        }
    }
    {
        task *hit;
        int player;
        if (!twp->smode && (hit = CCL_IsHitPlayer(tp)) && (player = IsThisTaskPlayer(hit)) != -1) {
            if (sa2GameState.missionIndex != 1 &&
                (sa2GameState.missionIndex != 2 || twp->ang.x % 3 != 0)) {
                FinishStageRun(player);
                twp->smode = 1;
                SE_CallV2_Timer(4115, tp, 1, 30, 180, &twp->pos);
                SetRelLocal(player, 2);
            } else {
                SE_CallV2_Timer(4116, tp, 1, 30, 180, &twp->pos);
                BeginStageClearCamera(player);
                twp->smode = 1;
            }
            twp->scl.y = 0.0f;
        } else
            CCL_Entry(tp);
    }
    if (twp->ang.x % 3 != 0 && GW(tp)->matrixReady && !twp->smode && !*paused) {
        f32 previous;
        f32 delta;
        njPushMatrixEx();
        njSetMatrix(0, &GW(tp)->matrix);
        njCalcPoint(0, &basic_test_goal_ring_vectors_1, &second_point);
        njCalcVector(0, &basic_test_goal_ring_vectors_3, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            CreateRandomizedParticle(&second_point, &second_velocity, GoalRingTrailScale);
            njCalcPoint(0, &basic_test_goal_ring_vectors_2, &second_point);
            njCalcVector(0, &basic_test_goal_ring_vectors_4, &second_velocity);
            second_velocity.y += 0.5f * delta;
            CreateRandomizedParticle(&second_point, &second_velocity, GoalRingTrailScale);
        }
        njPopMatrixEx();
    }
    if (twp->smode == 1 && twp->wtimer >= 60) {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void GoalRingGCCaptureMatrix(void)
{
    if (basic_test_goal_ring_word_state)
        njGetMatrix(basic_test_goal_ring_word_state);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &basic_test_ninja_resources_chunk_object_17) {
        late_DrawTexturedBillboard(&basic_test_goal_ring_vectors_5, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &basic_test_ninja_resources_chunk_object_8) {
        late_DrawTexturedBillboard(&basic_test_goal_ring_vectors_5, 3, 16384,
                                   basic_test_goal_ring_word_data_5, 1.5f, 1.5f, -1, 0, 0.0f,
                                   0.0f);
        GoalRingGCCaptureMatrix();
    }
}
// Draw the goal ring model for its placement type and activation state.
void GoalRingGCDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    njGetMatrix(saved.matrix);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&basic_test_ninja_resources_texture_list_5);
            njCnkDrawDirectMotion(&basic_test_ninja_resources_chunk_object_18, &basic_test_ninja_resources_motion_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&basic_test_ninja_resources_texture_list_4);
            njCnkDrawDirectMotion(&basic_test_ninja_resources_chunk_object_9, &basic_test_ninja_resources_motion_1, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&basic_test_ninja_resources_texture_list_1);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&basic_test_ninja_resources_chunk_model_1);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&basic_test_ninja_resources_texture_list_2);
            njCnkCacheDrawModel(&basic_test_ninja_resources_chunk_model_2);
            break;
        case 2:
            njSetTexture(&basic_test_ninja_resources_texture_list_3);
            njCnkCacheDrawModel(&basic_test_ninja_resources_chunk_model_3);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}
/** Draw the ground shadow and save the animated node transform for next-frame particles. */
void GoalRingGCSortedDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    struct {
        NJS_POINT3 position;
        f32 depth;
    } draw;
    if (twp->ang.x % 3 == 1) {
        saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
        njGetMatrix(saved.matrix);
        njPushMatrixEx();
        njTranslate(0, draw.position.x = twp->pos.x, draw.position.y = 0.3f + twp->scl.z,
                    draw.position.z = twp->pos.z);
        njRotateY(0, twp->ang.y);
        njTranslate(0, 0.0f, 0.0f, draw.depth = 0.8f);
        gjScaleCurrentMatrix(&basic_test_goal_ring_vectors_7);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        basic_test_goal_ring_word_state = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&basic_test_ninja_resources_texture_list_5);
            njCnkDrawDirectMotion(&basic_test_ninja_resources_chunk_object_18, &basic_test_ninja_resources_motion_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&basic_test_ninja_resources_texture_list_4);
            njCnkDrawDirectMotion(&basic_test_ninja_resources_chunk_object_9, &basic_test_ninja_resources_motion_1, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        basic_test_goal_ring_word_state = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&basic_test_goal_ring_vectors_6);
        DrawRingShadow();
        njPopMatrixEx();
    }
}
// Render the ring into the shadow capture and draw the captured shadow.
void GoalRingGCShadowDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    BeginStageObjectShadowCapture(&GW(tp)->capture, 2.5f, 0.0f, &twp->pos, 0, 0);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&basic_test_ninja_resources_texture_list_5);
            njCnkDrawDirectMotion(&basic_test_ninja_resources_chunk_object_18, &basic_test_ninja_resources_motion_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&basic_test_ninja_resources_texture_list_4);
            njCnkDrawDirectMotion(&basic_test_ninja_resources_chunk_object_9, &basic_test_ninja_resources_motion_1, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&basic_test_ninja_resources_texture_list_1);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&basic_test_ninja_resources_chunk_model_1);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&basic_test_ninja_resources_texture_list_2);
            njCnkCacheDrawModel(&basic_test_ninja_resources_chunk_model_2);
            break;
        case 2:
            njSetTexture(&basic_test_ninja_resources_texture_list_3);
            njCnkCacheDrawModel(&basic_test_ninja_resources_chunk_model_3);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    AL_EndShadowCapture(&GW(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 90.0f, &GW(tp)->capture);
}


#undef GW
#undef GoalRingTrailScale
#undef GoalRingParticleRise
#undef GoalRingParticleSpeed
#undef GoalRingRiseStep
#undef GoalRingIdleAnimationStep
#undef GoalRingActiveAnimationStep
#undef GoalRingGCShadowDisplay
#undef GoalRingGCSortedDisplay
#undef GoalRingGCDisplay
#undef GoalRingGCObjectCallback
#undef GoalRingGCCaptureMatrix
#undef GoalRingGCExecutor
#undef GoalRingGCDestroy

#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>

NJS_MATRIX *basic_test_goal_ring_word_state;


#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO basic_test_shared_goal_ring_collision_shapes_copy[2] = {
    {0, 0, 0x70, 0, 0x8000, {0.0f, 0.0f, 0.0f}, 25.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 0, 0x70, 0, 0x8000, {0.0f, 0.0f, 0.0f}, 8.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

Uint32 basic_test_goal_ring_word_data_1 = 0x180;
Uint32 basic_test_goal_ring_word_data_2 = 0x350;
Float GoalRingTrailScale = 0.1f;
Float GoalRingParticleSpeed = 0.1f;
Float GoalRingParticleRise = 0.03f;
Uint32 basic_test_goal_ring_word_data_3 = 25;
Uint32 basic_test_goal_ring_word_data_4 = 40;
Float GoalRingRiseStep = 0.2f;
Float GoalRingIdleAnimationStep = 0.12f;
Float GoalRingActiveAnimationStep = 0.33f;
NJS_VECTOR basic_test_goal_ring_vectors_1 = {0.7f, 0.55f, 1.5f};
NJS_VECTOR basic_test_goal_ring_vectors_2 = {-0.7f, 0.55f, 1.5f};
NJS_VECTOR basic_test_goal_ring_vectors_3 = {0.2f, 0.07f, 0.02f};
NJS_VECTOR basic_test_goal_ring_vectors_4 = {-0.2f, 0.07f, 0.02f};
NJS_VECTOR basic_test_goal_ring_vectors_5 = {0.0f, 5.0f, 0.0f};
Uint32 basic_test_goal_ring_word_data_5 = 0xE000;
NJS_VECTOR basic_test_goal_ring_vectors_6 = {30.0f, 5.0f, 10.0f};
NJS_VECTOR basic_test_goal_ring_vectors_7 = {2.3f, 1.0f, 2.5f};
#undef GoalRingActiveAnimationStep
#undef GoalRingIdleAnimationStep
#undef GoalRingRiseStep
#undef GoalRingParticleRise
#undef GoalRingParticleSpeed
#undef GoalRingTrailScale
