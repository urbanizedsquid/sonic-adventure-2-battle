#include "assets/stg18D/scene_resources.inc"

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

extern char dry_lagoon_sikake_14_32_label[13];
extern char dry_lagoon_sikake_05_64_label[13];
extern NJS_TEXNAME dry_lagoon_scene_resources_texture_list_1_names[2];
extern NJS_TEXLIST dry_lagoon_scene_resources_texture_list_1;
extern Sint16 dry_lagoon_scene_resources_polygons_1[360];
extern CnkNormalStream137 dry_lagoon_scene_resources_vertices_1;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_model_1;
extern char dry_lagoon_sikake_10_128_label[14];
extern NJS_TEXNAME dry_lagoon_scene_resources_texture_list_2_names[1];
extern NJS_TEXLIST dry_lagoon_scene_resources_texture_list_2;
extern Sint16 dry_lagoon_scene_resources_polygons_2[40];
extern CnkNormalStream8 dry_lagoon_scene_resources_vertices_2;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_model_2;
extern NJS_TEXNAME dry_lagoon_scene_resources_texture_list_3_names[1];
extern NJS_TEXLIST dry_lagoon_scene_resources_texture_list_3;
extern Sint16 dry_lagoon_scene_resources_polygons_3[40];
extern CnkNormalStream8 dry_lagoon_scene_resources_vertices_3;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_model_3;
extern char dry_lagoon_sikake_43_32_label[13];
extern char dry_lagoon_sikake_44_32_label[13];
extern char dry_lagoon_sikake_45_64_label[13];
extern char dry_lagoon_sikake_49_64_label[13];
extern NJS_TEXNAME dry_lagoon_scene_resources_texture_list_4_names[4];
extern NJS_TEXLIST dry_lagoon_scene_resources_texture_list_4;
extern Sint16 dry_lagoon_scene_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_1;
extern Sint16 dry_lagoon_scene_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_2;
extern Sint16 dry_lagoon_scene_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_3;
extern Sint16 dry_lagoon_scene_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 dry_lagoon_scene_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_4;
extern Sint16 dry_lagoon_scene_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_5;
extern Sint16 dry_lagoon_scene_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_6;
extern Sint16 dry_lagoon_scene_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_7;
extern Sint16 dry_lagoon_scene_resources_chunk_object_8_model_polygons[344];
extern CnkNormalStream39 dry_lagoon_scene_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_8;
extern Sint16 dry_lagoon_scene_resources_chunk_object_9_model_polygons[186];
extern CnkNormalStream23 dry_lagoon_scene_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_9;
extern NJS_MKEY_F dry_lagoon_scene_resources_float_keys_1[2];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_1[2];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_2[10];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_3[10];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_4[10];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_5[10];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_6[10];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_7[2];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_8[2];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_9[10];
extern NJS_MDATA2 dry_lagoon_scene_resources_motion_1_tracks[9];
extern NJS_MOTION dry_lagoon_scene_resources_motion_1;
extern char dry_lagoon_sikake_48_64_label[13];
extern NJS_TEXNAME dry_lagoon_scene_resources_texture_list_5_names[4];
extern NJS_TEXLIST dry_lagoon_scene_resources_texture_list_5;
extern Sint16 dry_lagoon_scene_resources_chunk_object_10_model_polygons[132];
extern CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_10;
extern Sint16 dry_lagoon_scene_resources_chunk_object_11_model_polygons[128];
extern CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_11;
extern Sint16 dry_lagoon_scene_resources_chunk_object_12_model_polygons[134];
extern CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_12;
extern Sint16 dry_lagoon_scene_resources_chunk_object_13_model_polygons[96];
extern CnkNormalStream11 dry_lagoon_scene_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_13;
extern Sint16 dry_lagoon_scene_resources_chunk_object_14_model_polygons[132];
extern CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_14;
extern Sint16 dry_lagoon_scene_resources_chunk_object_15_model_polygons[26];
extern CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_15;
extern Sint16 dry_lagoon_scene_resources_chunk_object_16_model_polygons[26];
extern CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_16_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_16;
extern Sint16 dry_lagoon_scene_resources_chunk_object_17_model_polygons[344];
extern CnkNormalStream39 dry_lagoon_scene_resources_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_17_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_17;
extern Sint16 dry_lagoon_scene_resources_chunk_object_18_model_polygons[186];
extern CnkNormalStream23 dry_lagoon_scene_resources_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_18_model;
extern NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_18;
extern NJS_MKEY_F dry_lagoon_scene_resources_float_keys_2[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_10[2];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_11[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_12[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_13[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_14[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_15[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_16[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_17[20];
extern NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_18[20];
extern NJS_MDATA2 dry_lagoon_scene_resources_motion_2_tracks[9];
extern NJS_MOTION dry_lagoon_scene_resources_motion_2;

char dry_lagoon_sikake_14_32_label[13] __attribute__((aligned(4))) = "sikake_14_32";

char dry_lagoon_sikake_05_64_label[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME dry_lagoon_scene_resources_texture_list_1_names[2] = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_1_names.inc"
    { dry_lagoon_scene_resources_texture_list_1_names_fields_0(dry_lagoon_sikake_14_32_label) },
    { dry_lagoon_scene_resources_texture_list_1_names_fields_1(dry_lagoon_sikake_05_64_label) },
};

NJS_TEXLIST dry_lagoon_scene_resources_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_1.inc"
    dry_lagoon_scene_resources_texture_list_1_fields_0(dry_lagoon_scene_resources_texture_list_1_names)
};

Sint16 dry_lagoon_scene_resources_polygons_1[360] = {
ASSET_dry_lagoon_scene_resources_polygons_1
};

CnkNormalStream137 dry_lagoon_scene_resources_vertices_1 = {
ASSET_dry_lagoon_scene_resources_vertices_1
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_model_1.inc"
    dry_lagoon_scene_resources_chunk_model_1_fields_0((Sint32*)&dry_lagoon_scene_resources_vertices_1, dry_lagoon_scene_resources_polygons_1)
};

char dry_lagoon_sikake_10_128_label[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME dry_lagoon_scene_resources_texture_list_2_names[1] = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_2_names.inc"
    { dry_lagoon_scene_resources_texture_list_2_names_fields_0(dry_lagoon_sikake_10_128_label) },
};

NJS_TEXLIST dry_lagoon_scene_resources_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_2.inc"
    dry_lagoon_scene_resources_texture_list_2_fields_0(dry_lagoon_scene_resources_texture_list_2_names)
};

Sint16 dry_lagoon_scene_resources_polygons_2[40] = {
ASSET_dry_lagoon_scene_resources_polygons_2
};

CnkNormalStream8 dry_lagoon_scene_resources_vertices_2 = {
ASSET_dry_lagoon_scene_resources_vertices_2
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_model_2.inc"
    dry_lagoon_scene_resources_chunk_model_2_fields_0((Sint32*)&dry_lagoon_scene_resources_vertices_2, dry_lagoon_scene_resources_polygons_2)
};

NJS_TEXNAME dry_lagoon_scene_resources_texture_list_3_names[1] = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_3_names.inc"
    { dry_lagoon_scene_resources_texture_list_3_names_fields_0(dry_lagoon_sikake_10_128_label) },
};

NJS_TEXLIST dry_lagoon_scene_resources_texture_list_3 = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_3.inc"
    dry_lagoon_scene_resources_texture_list_3_fields_0(dry_lagoon_scene_resources_texture_list_3_names)
};

Sint16 dry_lagoon_scene_resources_polygons_3[40] = {
ASSET_dry_lagoon_scene_resources_polygons_3
};

CnkNormalStream8 dry_lagoon_scene_resources_vertices_3 = {
ASSET_dry_lagoon_scene_resources_vertices_3
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_model_3.inc"
    dry_lagoon_scene_resources_chunk_model_3_fields_0((Sint32*)&dry_lagoon_scene_resources_vertices_3, dry_lagoon_scene_resources_polygons_3)
};

char dry_lagoon_sikake_43_32_label[13] __attribute__((aligned(4))) = "sikake_43_32";

char dry_lagoon_sikake_44_32_label[13] __attribute__((aligned(4))) = "sikake_44_32";

char dry_lagoon_sikake_45_64_label[13] __attribute__((aligned(4))) = "sikake_45_64";

char dry_lagoon_sikake_49_64_label[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME dry_lagoon_scene_resources_texture_list_4_names[4] = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_4_names.inc"
    { dry_lagoon_scene_resources_texture_list_4_names_fields_0(dry_lagoon_sikake_43_32_label) },
    { dry_lagoon_scene_resources_texture_list_4_names_fields_1(dry_lagoon_sikake_44_32_label) },
    { dry_lagoon_scene_resources_texture_list_4_names_fields_2(dry_lagoon_sikake_45_64_label) },
    { dry_lagoon_scene_resources_texture_list_4_names_fields_3(dry_lagoon_sikake_49_64_label) },
};

NJS_TEXLIST dry_lagoon_scene_resources_texture_list_4 = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_4.inc"
    dry_lagoon_scene_resources_texture_list_4_fields_0(dry_lagoon_scene_resources_texture_list_4_names)
};

Sint16 dry_lagoon_scene_resources_chunk_object_1_model_polygons[132] = {
ASSET_dry_lagoon_scene_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_1_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_1_model.inc"
    dry_lagoon_scene_resources_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_1_model_vertices, dry_lagoon_scene_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_1.inc"
    dry_lagoon_scene_resources_chunk_object_1_fields_0(&dry_lagoon_scene_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 dry_lagoon_scene_resources_chunk_object_2_model_polygons[128] = {
ASSET_dry_lagoon_scene_resources_chunk_object_2_model_polygons
};

CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_2_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_2_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_2_model.inc"
    dry_lagoon_scene_resources_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_2_model_vertices, dry_lagoon_scene_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_2.inc"
    dry_lagoon_scene_resources_chunk_object_2_fields_0(&dry_lagoon_scene_resources_chunk_object_2_model, NULL, &dry_lagoon_scene_resources_chunk_object_1)
};

Sint16 dry_lagoon_scene_resources_chunk_object_3_model_polygons[134] = {
ASSET_dry_lagoon_scene_resources_chunk_object_3_model_polygons
};

CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_3_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_3_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_3_model.inc"
    dry_lagoon_scene_resources_chunk_object_3_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_3_model_vertices, dry_lagoon_scene_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_3 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_3.inc"
    dry_lagoon_scene_resources_chunk_object_3_fields_0(&dry_lagoon_scene_resources_chunk_object_3_model, NULL, &dry_lagoon_scene_resources_chunk_object_2)
};

Sint16 dry_lagoon_scene_resources_chunk_object_4_model_polygons[96] = {
ASSET_dry_lagoon_scene_resources_chunk_object_4_model_polygons
};

CnkNormalStream11 dry_lagoon_scene_resources_chunk_object_4_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_4_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_4_model.inc"
    dry_lagoon_scene_resources_chunk_object_4_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_4_model_vertices, dry_lagoon_scene_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_4 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_4.inc"
    dry_lagoon_scene_resources_chunk_object_4_fields_0(&dry_lagoon_scene_resources_chunk_object_4_model, NULL, &dry_lagoon_scene_resources_chunk_object_3)
};

Sint16 dry_lagoon_scene_resources_chunk_object_5_model_polygons[132] = {
ASSET_dry_lagoon_scene_resources_chunk_object_5_model_polygons
};

CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_5_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_5_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_5_model.inc"
    dry_lagoon_scene_resources_chunk_object_5_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_5_model_vertices, dry_lagoon_scene_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_5 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_5.inc"
    dry_lagoon_scene_resources_chunk_object_5_fields_0(&dry_lagoon_scene_resources_chunk_object_5_model, NULL, &dry_lagoon_scene_resources_chunk_object_4)
};

Sint16 dry_lagoon_scene_resources_chunk_object_6_model_polygons[26] = {
ASSET_dry_lagoon_scene_resources_chunk_object_6_model_polygons
};

CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_6_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_6_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_6_model.inc"
    dry_lagoon_scene_resources_chunk_object_6_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_6_model_vertices, dry_lagoon_scene_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_6 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_6.inc"
    dry_lagoon_scene_resources_chunk_object_6_fields_0(&dry_lagoon_scene_resources_chunk_object_6_model, NULL, &dry_lagoon_scene_resources_chunk_object_5)
};

Sint16 dry_lagoon_scene_resources_chunk_object_7_model_polygons[26] = {
ASSET_dry_lagoon_scene_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_7_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_7_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_7_model.inc"
    dry_lagoon_scene_resources_chunk_object_7_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_7_model_vertices, dry_lagoon_scene_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_7 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_7.inc"
    dry_lagoon_scene_resources_chunk_object_7_fields_0(&dry_lagoon_scene_resources_chunk_object_7_model, NULL, &dry_lagoon_scene_resources_chunk_object_6)
};

Sint16 dry_lagoon_scene_resources_chunk_object_8_model_polygons[344] = {
ASSET_dry_lagoon_scene_resources_chunk_object_8_model_polygons
};

CnkNormalStream39 dry_lagoon_scene_resources_chunk_object_8_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_8_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_8_model.inc"
    dry_lagoon_scene_resources_chunk_object_8_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_8_model_vertices, dry_lagoon_scene_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_8 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_8.inc"
    dry_lagoon_scene_resources_chunk_object_8_fields_0(&dry_lagoon_scene_resources_chunk_object_8_model, NULL, &dry_lagoon_scene_resources_chunk_object_7)
};

Sint16 dry_lagoon_scene_resources_chunk_object_9_model_polygons[186] = {
ASSET_dry_lagoon_scene_resources_chunk_object_9_model_polygons
};

CnkNormalStream23 dry_lagoon_scene_resources_chunk_object_9_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_9_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_9_model.inc"
    dry_lagoon_scene_resources_chunk_object_9_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_9_model_vertices, dry_lagoon_scene_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_9 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_9.inc"
    dry_lagoon_scene_resources_chunk_object_9_fields_0(&dry_lagoon_scene_resources_chunk_object_9_model, &dry_lagoon_scene_resources_chunk_object_8, NULL)
};

NJS_MKEY_F dry_lagoon_scene_resources_float_keys_1[2] = {
ASSET_dry_lagoon_scene_resources_float_keys_1
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_1[2] = {
ASSET_dry_lagoon_scene_resources_angle_keys_1
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_2[10] = {
ASSET_dry_lagoon_scene_resources_angle_keys_2
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_3[10] = {
ASSET_dry_lagoon_scene_resources_angle_keys_3
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_4[10] = {
ASSET_dry_lagoon_scene_resources_angle_keys_4
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_5[10] = {
ASSET_dry_lagoon_scene_resources_angle_keys_5
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_6[10] = {
ASSET_dry_lagoon_scene_resources_angle_keys_6
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_7[2] = {
ASSET_dry_lagoon_scene_resources_angle_keys_7
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_8[2] = {
ASSET_dry_lagoon_scene_resources_angle_keys_8
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_9[10] = {
ASSET_dry_lagoon_scene_resources_angle_keys_9
};

NJS_MDATA2 dry_lagoon_scene_resources_motion_1_tracks[9] = {
#include "assets/stg18D/dry_lagoon_scene_resources_motion_1_tracks.inc"
    { dry_lagoon_scene_resources_motion_1_tracks_fields_0(dry_lagoon_scene_resources_float_keys_1, dry_lagoon_scene_resources_angle_keys_1) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_1(NULL, dry_lagoon_scene_resources_angle_keys_2) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_2(NULL, dry_lagoon_scene_resources_angle_keys_3) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_3(NULL, dry_lagoon_scene_resources_angle_keys_4) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_4(NULL, dry_lagoon_scene_resources_angle_keys_5) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_5(NULL, dry_lagoon_scene_resources_angle_keys_6) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_6(NULL, dry_lagoon_scene_resources_angle_keys_7) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_7(NULL, dry_lagoon_scene_resources_angle_keys_8) },
    { dry_lagoon_scene_resources_motion_1_tracks_fields_8(NULL, dry_lagoon_scene_resources_angle_keys_9) },
};

NJS_MOTION dry_lagoon_scene_resources_motion_1 = {
#include "assets/stg18D/dry_lagoon_scene_resources_motion_1.inc"
    dry_lagoon_scene_resources_motion_1_fields_0(dry_lagoon_scene_resources_motion_1_tracks)
};

char dry_lagoon_sikake_48_64_label[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME dry_lagoon_scene_resources_texture_list_5_names[4] = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_5_names.inc"
    { dry_lagoon_scene_resources_texture_list_5_names_fields_0(dry_lagoon_sikake_43_32_label) },
    { dry_lagoon_scene_resources_texture_list_5_names_fields_1(dry_lagoon_sikake_44_32_label) },
    { dry_lagoon_scene_resources_texture_list_5_names_fields_2(dry_lagoon_sikake_45_64_label) },
    { dry_lagoon_scene_resources_texture_list_5_names_fields_3(dry_lagoon_sikake_48_64_label) },
};

NJS_TEXLIST dry_lagoon_scene_resources_texture_list_5 = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_list_5.inc"
    dry_lagoon_scene_resources_texture_list_5_fields_0(dry_lagoon_scene_resources_texture_list_5_names)
};

Sint16 dry_lagoon_scene_resources_chunk_object_10_model_polygons[132] = {
ASSET_dry_lagoon_scene_resources_chunk_object_10_model_polygons
};

CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_10_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_10_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_10_model.inc"
    dry_lagoon_scene_resources_chunk_object_10_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_10_model_vertices, dry_lagoon_scene_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_10 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_10.inc"
    dry_lagoon_scene_resources_chunk_object_10_fields_0(&dry_lagoon_scene_resources_chunk_object_10_model, NULL, NULL)
};

Sint16 dry_lagoon_scene_resources_chunk_object_11_model_polygons[128] = {
ASSET_dry_lagoon_scene_resources_chunk_object_11_model_polygons
};

CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_11_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_11_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_11_model.inc"
    dry_lagoon_scene_resources_chunk_object_11_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_11_model_vertices, dry_lagoon_scene_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_11 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_11.inc"
    dry_lagoon_scene_resources_chunk_object_11_fields_0(&dry_lagoon_scene_resources_chunk_object_11_model, NULL, &dry_lagoon_scene_resources_chunk_object_10)
};

Sint16 dry_lagoon_scene_resources_chunk_object_12_model_polygons[134] = {
ASSET_dry_lagoon_scene_resources_chunk_object_12_model_polygons
};

CnkNormalStream14 dry_lagoon_scene_resources_chunk_object_12_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_12_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_12_model.inc"
    dry_lagoon_scene_resources_chunk_object_12_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_12_model_vertices, dry_lagoon_scene_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_12 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_12.inc"
    dry_lagoon_scene_resources_chunk_object_12_fields_0(&dry_lagoon_scene_resources_chunk_object_12_model, NULL, &dry_lagoon_scene_resources_chunk_object_11)
};

Sint16 dry_lagoon_scene_resources_chunk_object_13_model_polygons[96] = {
ASSET_dry_lagoon_scene_resources_chunk_object_13_model_polygons
};

CnkNormalStream11 dry_lagoon_scene_resources_chunk_object_13_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_13_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_13_model.inc"
    dry_lagoon_scene_resources_chunk_object_13_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_13_model_vertices, dry_lagoon_scene_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_13 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_13.inc"
    dry_lagoon_scene_resources_chunk_object_13_fields_0(&dry_lagoon_scene_resources_chunk_object_13_model, NULL, &dry_lagoon_scene_resources_chunk_object_12)
};

Sint16 dry_lagoon_scene_resources_chunk_object_14_model_polygons[132] = {
ASSET_dry_lagoon_scene_resources_chunk_object_14_model_polygons
};

CnkNormalStream16 dry_lagoon_scene_resources_chunk_object_14_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_14_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_14_model.inc"
    dry_lagoon_scene_resources_chunk_object_14_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_14_model_vertices, dry_lagoon_scene_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_14 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_14.inc"
    dry_lagoon_scene_resources_chunk_object_14_fields_0(&dry_lagoon_scene_resources_chunk_object_14_model, NULL, &dry_lagoon_scene_resources_chunk_object_13)
};

Sint16 dry_lagoon_scene_resources_chunk_object_15_model_polygons[26] = {
ASSET_dry_lagoon_scene_resources_chunk_object_15_model_polygons
};

CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_15_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_15_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_15_model.inc"
    dry_lagoon_scene_resources_chunk_object_15_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_15_model_vertices, dry_lagoon_scene_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_15 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_15.inc"
    dry_lagoon_scene_resources_chunk_object_15_fields_0(&dry_lagoon_scene_resources_chunk_object_15_model, NULL, &dry_lagoon_scene_resources_chunk_object_14)
};

Sint16 dry_lagoon_scene_resources_chunk_object_16_model_polygons[26] = {
ASSET_dry_lagoon_scene_resources_chunk_object_16_model_polygons
};

CnkNormalStream4 dry_lagoon_scene_resources_chunk_object_16_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_16_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_16_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_16_model.inc"
    dry_lagoon_scene_resources_chunk_object_16_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_16_model_vertices, dry_lagoon_scene_resources_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_16 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_16.inc"
    dry_lagoon_scene_resources_chunk_object_16_fields_0(&dry_lagoon_scene_resources_chunk_object_16_model, NULL, &dry_lagoon_scene_resources_chunk_object_15)
};

Sint16 dry_lagoon_scene_resources_chunk_object_17_model_polygons[344] = {
ASSET_dry_lagoon_scene_resources_chunk_object_17_model_polygons
};

CnkNormalStream39 dry_lagoon_scene_resources_chunk_object_17_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_17_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_17_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_17_model.inc"
    dry_lagoon_scene_resources_chunk_object_17_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_17_model_vertices, dry_lagoon_scene_resources_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_17 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_17.inc"
    dry_lagoon_scene_resources_chunk_object_17_fields_0(&dry_lagoon_scene_resources_chunk_object_17_model, NULL, &dry_lagoon_scene_resources_chunk_object_16)
};

Sint16 dry_lagoon_scene_resources_chunk_object_18_model_polygons[186] = {
ASSET_dry_lagoon_scene_resources_chunk_object_18_model_polygons
};

CnkNormalStream23 dry_lagoon_scene_resources_chunk_object_18_model_vertices = {
ASSET_dry_lagoon_scene_resources_chunk_object_18_model_vertices
};

NJS_CNK_MODEL dry_lagoon_scene_resources_chunk_object_18_model = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_18_model.inc"
    dry_lagoon_scene_resources_chunk_object_18_model_fields_0((Sint32*)&dry_lagoon_scene_resources_chunk_object_18_model_vertices, dry_lagoon_scene_resources_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_scene_resources_chunk_object_18 = {
#include "assets/stg18D/dry_lagoon_scene_resources_chunk_object_18.inc"
    dry_lagoon_scene_resources_chunk_object_18_fields_0(&dry_lagoon_scene_resources_chunk_object_18_model, &dry_lagoon_scene_resources_chunk_object_17, NULL)
};

NJS_MKEY_F dry_lagoon_scene_resources_float_keys_2[20] = {
ASSET_dry_lagoon_scene_resources_float_keys_2
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_10[2] = {
ASSET_dry_lagoon_scene_resources_angle_keys_10
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_11[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_11
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_12[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_12
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_13[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_13
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_14[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_14
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_15[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_15
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_16[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_16
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_17[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_17
};

NJS_MKEY_A dry_lagoon_scene_resources_angle_keys_18[20] = {
ASSET_dry_lagoon_scene_resources_angle_keys_18
};

NJS_MDATA2 dry_lagoon_scene_resources_motion_2_tracks[9] = {
#include "assets/stg18D/dry_lagoon_scene_resources_motion_2_tracks.inc"
    { dry_lagoon_scene_resources_motion_2_tracks_fields_0(dry_lagoon_scene_resources_float_keys_2, dry_lagoon_scene_resources_angle_keys_10) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_1(NULL, dry_lagoon_scene_resources_angle_keys_11) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_2(NULL, dry_lagoon_scene_resources_angle_keys_12) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_3(NULL, dry_lagoon_scene_resources_angle_keys_13) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_4(NULL, dry_lagoon_scene_resources_angle_keys_14) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_5(NULL, dry_lagoon_scene_resources_angle_keys_15) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_6(NULL, dry_lagoon_scene_resources_angle_keys_16) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_7(NULL, dry_lagoon_scene_resources_angle_keys_17) },
    { dry_lagoon_scene_resources_motion_2_tracks_fields_8(NULL, dry_lagoon_scene_resources_angle_keys_18) },
};

NJS_MOTION dry_lagoon_scene_resources_motion_2 = {
#include "assets/stg18D/dry_lagoon_scene_resources_motion_2.inc"
    dry_lagoon_scene_resources_motion_2_fields_0(dry_lagoon_scene_resources_motion_2_tracks)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *dry_lagoon_scene_resources_texture_lists[7] = {
#include "assets/stg18D/dry_lagoon_scene_resources_texture_lists.inc"
    dry_lagoon_scene_resources_texture_lists_fields_0(&dry_lagoon_scene_resources_texture_list_1, &dry_lagoon_scene_resources_texture_list_2, &dry_lagoon_scene_resources_texture_list_3, &dry_lagoon_scene_resources_texture_list_4, &dry_lagoon_scene_resources_texture_list_5, &RingGroupTextures),
};
