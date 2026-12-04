#include "assets/stg16D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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

extern char wild_canyon_sikake_14_32_label[13];
extern char wild_canyon_sikake_05_64_label[13];
extern NJS_TEXNAME wild_canyon_vertex_resources_texture_names_1[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 wild_canyon_vertex_resources_signed_halfwords_1[360];
extern CnkNormalStream137 wild_canyon_vertex_resources_vertex_commands_1;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char wild_canyon_sikake_10_128_label[14];
extern NJS_TEXNAME wild_canyon_vertex_resources_texture_names_2[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 wild_canyon_vertex_resources_signed_halfwords_2[40];
extern CnkNormalStream8 wild_canyon_vertex_resources_vertex_commands_2;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME wild_canyon_vertex_resources_texture_names_3[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 wild_canyon_vertex_resources_signed_halfwords_3[40];
extern CnkNormalStream8 wild_canyon_vertex_resources_vertex_commands_3;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char wild_canyon_sikake_43_32_label[13];
extern char wild_canyon_sikake_44_32_label[13];
extern char wild_canyon_sikake_45_64_label[13];
extern char wild_canyon_sikake_49_64_label[13];
extern NJS_TEXNAME wild_canyon_vertex_resources_texture_names_4[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 wild_canyon_vertex_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_1;
extern Sint16 wild_canyon_vertex_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_2;
extern Sint16 wild_canyon_vertex_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_3;
extern Sint16 wild_canyon_vertex_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 wild_canyon_vertex_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_4;
extern Sint16 wild_canyon_vertex_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_5;
extern Sint16 wild_canyon_vertex_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_6;
extern Sint16 wild_canyon_vertex_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_7;
extern Sint16 wild_canyon_vertex_resources_chunk_model_8_polygons[344];
extern CnkNormalStream39 wild_canyon_vertex_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_8;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 wild_canyon_vertex_resources_chunk_model_9_polygons[186];
extern CnkNormalStream23 wild_canyon_vertex_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_9;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F wild_canyon_vertex_resources_float_keys_1[2];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_1[2];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_2[10];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_3[10];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_4[10];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_5[10];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_6[10];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_7[2];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_8[2];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_9[10];
extern NJS_MDATA2 wild_canyon_vertex_resources_motion_tracks_1[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char wild_canyon_sikake_48_64_label[13];
extern NJS_TEXNAME wild_canyon_vertex_resources_texture_names_5[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 wild_canyon_vertex_resources_chunk_object_8_model_polygons[132];
extern CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_8;
extern Sint16 wild_canyon_vertex_resources_chunk_object_9_model_polygons[128];
extern CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_9;
extern Sint16 wild_canyon_vertex_resources_chunk_object_10_model_polygons[134];
extern CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_10;
extern Sint16 wild_canyon_vertex_resources_chunk_object_11_model_polygons[96];
extern CnkNormalStream11 wild_canyon_vertex_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_11;
extern Sint16 wild_canyon_vertex_resources_chunk_object_12_model_polygons[132];
extern CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_12;
extern Sint16 wild_canyon_vertex_resources_chunk_object_13_model_polygons[26];
extern CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_13;
extern Sint16 wild_canyon_vertex_resources_chunk_object_14_model_polygons[26];
extern CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_14;
extern Sint16 wild_canyon_vertex_resources_chunk_model_17_polygons[344];
extern CnkNormalStream39 wild_canyon_vertex_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 wild_canyon_vertex_resources_chunk_model_18_polygons[186];
extern CnkNormalStream23 wild_canyon_vertex_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F wild_canyon_vertex_resources_float_keys_2[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_10[2];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_11[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_12[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_13[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_14[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_15[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_16[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_17[20];
extern NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_18[20];
extern NJS_MDATA2 wild_canyon_vertex_resources_motion_tracks_2[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char wild_canyon_sikake_14_32_label[13] __attribute__((aligned(4))) = "sikake_14_32";

char wild_canyon_sikake_05_64_label[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME wild_canyon_vertex_resources_texture_names_1[2] = {
#include "assets/stg16D/wild_canyon_vertex_resources_texture_names_1.inc"
    { wild_canyon_vertex_resources_texture_names_1_fields_0(wild_canyon_sikake_14_32_label) },
    { wild_canyon_vertex_resources_texture_names_1_fields_1(wild_canyon_sikake_05_64_label) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(wild_canyon_vertex_resources_texture_names_1)
};

Sint16 wild_canyon_vertex_resources_signed_halfwords_1[360] = {
ASSET_wild_canyon_vertex_resources_signed_halfwords_1
};

CnkNormalStream137 wild_canyon_vertex_resources_vertex_commands_1 = {
ASSET_wild_canyon_vertex_resources_vertex_commands_1
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&wild_canyon_vertex_resources_vertex_commands_1, wild_canyon_vertex_resources_signed_halfwords_1)
};

char wild_canyon_sikake_10_128_label[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME wild_canyon_vertex_resources_texture_names_2[1] = {
#include "assets/stg16D/wild_canyon_vertex_resources_texture_names_2.inc"
    { wild_canyon_vertex_resources_texture_names_2_fields_0(wild_canyon_sikake_10_128_label) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(wild_canyon_vertex_resources_texture_names_2)
};

Sint16 wild_canyon_vertex_resources_signed_halfwords_2[40] = {
ASSET_wild_canyon_vertex_resources_signed_halfwords_2
};

CnkNormalStream8 wild_canyon_vertex_resources_vertex_commands_2 = {
ASSET_wild_canyon_vertex_resources_vertex_commands_2
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&wild_canyon_vertex_resources_vertex_commands_2, wild_canyon_vertex_resources_signed_halfwords_2)
};

NJS_TEXNAME wild_canyon_vertex_resources_texture_names_3[1] = {
#include "assets/stg16D/wild_canyon_vertex_resources_texture_names_3.inc"
    { wild_canyon_vertex_resources_texture_names_3_fields_0(wild_canyon_sikake_10_128_label) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(wild_canyon_vertex_resources_texture_names_3)
};

Sint16 wild_canyon_vertex_resources_signed_halfwords_3[40] = {
ASSET_wild_canyon_vertex_resources_signed_halfwords_3
};

CnkNormalStream8 wild_canyon_vertex_resources_vertex_commands_3 = {
ASSET_wild_canyon_vertex_resources_vertex_commands_3
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&wild_canyon_vertex_resources_vertex_commands_3, wild_canyon_vertex_resources_signed_halfwords_3)
};

char wild_canyon_sikake_43_32_label[13] __attribute__((aligned(4))) = "sikake_43_32";

char wild_canyon_sikake_44_32_label[13] __attribute__((aligned(4))) = "sikake_44_32";

char wild_canyon_sikake_45_64_label[13] __attribute__((aligned(4))) = "sikake_45_64";

char wild_canyon_sikake_49_64_label[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME wild_canyon_vertex_resources_texture_names_4[4] = {
#include "assets/stg16D/wild_canyon_vertex_resources_texture_names_4.inc"
    { wild_canyon_vertex_resources_texture_names_4_fields_0(wild_canyon_sikake_43_32_label) },
    { wild_canyon_vertex_resources_texture_names_4_fields_1(wild_canyon_sikake_44_32_label) },
    { wild_canyon_vertex_resources_texture_names_4_fields_2(wild_canyon_sikake_45_64_label) },
    { wild_canyon_vertex_resources_texture_names_4_fields_3(wild_canyon_sikake_49_64_label) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(wild_canyon_vertex_resources_texture_names_4)
};

Sint16 wild_canyon_vertex_resources_chunk_object_1_model_polygons[132] = {
ASSET_wild_canyon_vertex_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_1_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_1_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_1_model.inc"
    wild_canyon_vertex_resources_chunk_object_1_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_1_model_vertices, wild_canyon_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_1 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_1.inc"
    wild_canyon_vertex_resources_chunk_object_1_fields_0(&wild_canyon_vertex_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 wild_canyon_vertex_resources_chunk_object_2_model_polygons[128] = {
ASSET_wild_canyon_vertex_resources_chunk_object_2_model_polygons
};

CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_2_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_2_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_2_model.inc"
    wild_canyon_vertex_resources_chunk_object_2_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_2_model_vertices, wild_canyon_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_2 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_2.inc"
    wild_canyon_vertex_resources_chunk_object_2_fields_0(&wild_canyon_vertex_resources_chunk_object_2_model, NULL, &wild_canyon_vertex_resources_chunk_object_1)
};

Sint16 wild_canyon_vertex_resources_chunk_object_3_model_polygons[134] = {
ASSET_wild_canyon_vertex_resources_chunk_object_3_model_polygons
};

CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_3_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_3_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_3_model.inc"
    wild_canyon_vertex_resources_chunk_object_3_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_3_model_vertices, wild_canyon_vertex_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_3 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_3.inc"
    wild_canyon_vertex_resources_chunk_object_3_fields_0(&wild_canyon_vertex_resources_chunk_object_3_model, NULL, &wild_canyon_vertex_resources_chunk_object_2)
};

Sint16 wild_canyon_vertex_resources_chunk_object_4_model_polygons[96] = {
ASSET_wild_canyon_vertex_resources_chunk_object_4_model_polygons
};

CnkNormalStream11 wild_canyon_vertex_resources_chunk_object_4_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_4_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_4_model.inc"
    wild_canyon_vertex_resources_chunk_object_4_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_4_model_vertices, wild_canyon_vertex_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_4 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_4.inc"
    wild_canyon_vertex_resources_chunk_object_4_fields_0(&wild_canyon_vertex_resources_chunk_object_4_model, NULL, &wild_canyon_vertex_resources_chunk_object_3)
};

Sint16 wild_canyon_vertex_resources_chunk_object_5_model_polygons[132] = {
ASSET_wild_canyon_vertex_resources_chunk_object_5_model_polygons
};

CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_5_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_5_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_5_model.inc"
    wild_canyon_vertex_resources_chunk_object_5_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_5_model_vertices, wild_canyon_vertex_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_5 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_5.inc"
    wild_canyon_vertex_resources_chunk_object_5_fields_0(&wild_canyon_vertex_resources_chunk_object_5_model, NULL, &wild_canyon_vertex_resources_chunk_object_4)
};

Sint16 wild_canyon_vertex_resources_chunk_object_6_model_polygons[26] = {
ASSET_wild_canyon_vertex_resources_chunk_object_6_model_polygons
};

CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_6_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_6_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_6_model.inc"
    wild_canyon_vertex_resources_chunk_object_6_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_6_model_vertices, wild_canyon_vertex_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_6 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_6.inc"
    wild_canyon_vertex_resources_chunk_object_6_fields_0(&wild_canyon_vertex_resources_chunk_object_6_model, NULL, &wild_canyon_vertex_resources_chunk_object_5)
};

Sint16 wild_canyon_vertex_resources_chunk_object_7_model_polygons[26] = {
ASSET_wild_canyon_vertex_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_7_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_7_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_7_model.inc"
    wild_canyon_vertex_resources_chunk_object_7_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_7_model_vertices, wild_canyon_vertex_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_7 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_7.inc"
    wild_canyon_vertex_resources_chunk_object_7_fields_0(&wild_canyon_vertex_resources_chunk_object_7_model, NULL, &wild_canyon_vertex_resources_chunk_object_6)
};

Sint16 wild_canyon_vertex_resources_chunk_model_8_polygons[344] = {
ASSET_wild_canyon_vertex_resources_chunk_model_8_polygons
};

CnkNormalStream39 wild_canyon_vertex_resources_chunk_model_8_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_model_8_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_8 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_model_8.inc"
    wild_canyon_vertex_resources_chunk_model_8_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_model_8_vertices, wild_canyon_vertex_resources_chunk_model_8_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&wild_canyon_vertex_resources_chunk_model_8, NULL, &wild_canyon_vertex_resources_chunk_object_7)
};

Sint16 wild_canyon_vertex_resources_chunk_model_9_polygons[186] = {
ASSET_wild_canyon_vertex_resources_chunk_model_9_polygons
};

CnkNormalStream23 wild_canyon_vertex_resources_chunk_model_9_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_9 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_model_9.inc"
    wild_canyon_vertex_resources_chunk_model_9_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_model_9_vertices, wild_canyon_vertex_resources_chunk_model_9_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&wild_canyon_vertex_resources_chunk_model_9, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F wild_canyon_vertex_resources_float_keys_1[2] = {
ASSET_wild_canyon_vertex_resources_float_keys_1
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_1[2] = {
ASSET_wild_canyon_vertex_resources_angle_keys_1
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_2[10] = {
ASSET_wild_canyon_vertex_resources_angle_keys_2
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_3[10] = {
ASSET_wild_canyon_vertex_resources_angle_keys_3
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_4[10] = {
ASSET_wild_canyon_vertex_resources_angle_keys_4
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_5[10] = {
ASSET_wild_canyon_vertex_resources_angle_keys_5
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_6[10] = {
ASSET_wild_canyon_vertex_resources_angle_keys_6
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_7[2] = {
ASSET_wild_canyon_vertex_resources_angle_keys_7
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_8[2] = {
ASSET_wild_canyon_vertex_resources_angle_keys_8
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_9[10] = {
ASSET_wild_canyon_vertex_resources_angle_keys_9
};

NJS_MDATA2 wild_canyon_vertex_resources_motion_tracks_1[9] = {
#include "assets/stg16D/wild_canyon_vertex_resources_motion_tracks_1.inc"
    { wild_canyon_vertex_resources_motion_tracks_1_fields_0(wild_canyon_vertex_resources_float_keys_1, wild_canyon_vertex_resources_angle_keys_1) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_1(NULL, wild_canyon_vertex_resources_angle_keys_2) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_2(NULL, wild_canyon_vertex_resources_angle_keys_3) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_3(NULL, wild_canyon_vertex_resources_angle_keys_4) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_4(NULL, wild_canyon_vertex_resources_angle_keys_5) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_5(NULL, wild_canyon_vertex_resources_angle_keys_6) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_6(NULL, wild_canyon_vertex_resources_angle_keys_7) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_7(NULL, wild_canyon_vertex_resources_angle_keys_8) },
    { wild_canyon_vertex_resources_motion_tracks_1_fields_8(NULL, wild_canyon_vertex_resources_angle_keys_9) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(wild_canyon_vertex_resources_motion_tracks_1)
};

char wild_canyon_sikake_48_64_label[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME wild_canyon_vertex_resources_texture_names_5[4] = {
#include "assets/stg16D/wild_canyon_vertex_resources_texture_names_5.inc"
    { wild_canyon_vertex_resources_texture_names_5_fields_0(wild_canyon_sikake_43_32_label) },
    { wild_canyon_vertex_resources_texture_names_5_fields_1(wild_canyon_sikake_44_32_label) },
    { wild_canyon_vertex_resources_texture_names_5_fields_2(wild_canyon_sikake_45_64_label) },
    { wild_canyon_vertex_resources_texture_names_5_fields_3(wild_canyon_sikake_48_64_label) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(wild_canyon_vertex_resources_texture_names_5)
};

Sint16 wild_canyon_vertex_resources_chunk_object_8_model_polygons[132] = {
ASSET_wild_canyon_vertex_resources_chunk_object_8_model_polygons
};

CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_8_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_8_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_8_model.inc"
    wild_canyon_vertex_resources_chunk_object_8_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_8_model_vertices, wild_canyon_vertex_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_8 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_8.inc"
    wild_canyon_vertex_resources_chunk_object_8_fields_0(&wild_canyon_vertex_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 wild_canyon_vertex_resources_chunk_object_9_model_polygons[128] = {
ASSET_wild_canyon_vertex_resources_chunk_object_9_model_polygons
};

CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_9_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_9_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_9_model.inc"
    wild_canyon_vertex_resources_chunk_object_9_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_9_model_vertices, wild_canyon_vertex_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_9 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_9.inc"
    wild_canyon_vertex_resources_chunk_object_9_fields_0(&wild_canyon_vertex_resources_chunk_object_9_model, NULL, &wild_canyon_vertex_resources_chunk_object_8)
};

Sint16 wild_canyon_vertex_resources_chunk_object_10_model_polygons[134] = {
ASSET_wild_canyon_vertex_resources_chunk_object_10_model_polygons
};

CnkNormalStream14 wild_canyon_vertex_resources_chunk_object_10_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_10_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_10_model.inc"
    wild_canyon_vertex_resources_chunk_object_10_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_10_model_vertices, wild_canyon_vertex_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_10 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_10.inc"
    wild_canyon_vertex_resources_chunk_object_10_fields_0(&wild_canyon_vertex_resources_chunk_object_10_model, NULL, &wild_canyon_vertex_resources_chunk_object_9)
};

Sint16 wild_canyon_vertex_resources_chunk_object_11_model_polygons[96] = {
ASSET_wild_canyon_vertex_resources_chunk_object_11_model_polygons
};

CnkNormalStream11 wild_canyon_vertex_resources_chunk_object_11_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_11_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_11_model.inc"
    wild_canyon_vertex_resources_chunk_object_11_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_11_model_vertices, wild_canyon_vertex_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_11 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_11.inc"
    wild_canyon_vertex_resources_chunk_object_11_fields_0(&wild_canyon_vertex_resources_chunk_object_11_model, NULL, &wild_canyon_vertex_resources_chunk_object_10)
};

Sint16 wild_canyon_vertex_resources_chunk_object_12_model_polygons[132] = {
ASSET_wild_canyon_vertex_resources_chunk_object_12_model_polygons
};

CnkNormalStream16 wild_canyon_vertex_resources_chunk_object_12_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_12_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_12_model.inc"
    wild_canyon_vertex_resources_chunk_object_12_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_12_model_vertices, wild_canyon_vertex_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_12 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_12.inc"
    wild_canyon_vertex_resources_chunk_object_12_fields_0(&wild_canyon_vertex_resources_chunk_object_12_model, NULL, &wild_canyon_vertex_resources_chunk_object_11)
};

Sint16 wild_canyon_vertex_resources_chunk_object_13_model_polygons[26] = {
ASSET_wild_canyon_vertex_resources_chunk_object_13_model_polygons
};

CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_13_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_13_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_13_model.inc"
    wild_canyon_vertex_resources_chunk_object_13_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_13_model_vertices, wild_canyon_vertex_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_13 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_13.inc"
    wild_canyon_vertex_resources_chunk_object_13_fields_0(&wild_canyon_vertex_resources_chunk_object_13_model, NULL, &wild_canyon_vertex_resources_chunk_object_12)
};

Sint16 wild_canyon_vertex_resources_chunk_object_14_model_polygons[26] = {
ASSET_wild_canyon_vertex_resources_chunk_object_14_model_polygons
};

CnkNormalStream4 wild_canyon_vertex_resources_chunk_object_14_model_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_object_14_model = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_14_model.inc"
    wild_canyon_vertex_resources_chunk_object_14_model_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_object_14_model_vertices, wild_canyon_vertex_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT wild_canyon_vertex_resources_chunk_object_14 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_object_14.inc"
    wild_canyon_vertex_resources_chunk_object_14_fields_0(&wild_canyon_vertex_resources_chunk_object_14_model, NULL, &wild_canyon_vertex_resources_chunk_object_13)
};

Sint16 wild_canyon_vertex_resources_chunk_model_17_polygons[344] = {
ASSET_wild_canyon_vertex_resources_chunk_model_17_polygons
};

CnkNormalStream39 wild_canyon_vertex_resources_chunk_model_17_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_model_17_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_17 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_model_17.inc"
    wild_canyon_vertex_resources_chunk_model_17_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_model_17_vertices, wild_canyon_vertex_resources_chunk_model_17_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&wild_canyon_vertex_resources_chunk_model_17, NULL, &wild_canyon_vertex_resources_chunk_object_14)
};

Sint16 wild_canyon_vertex_resources_chunk_model_18_polygons[186] = {
ASSET_wild_canyon_vertex_resources_chunk_model_18_polygons
};

CnkNormalStream23 wild_canyon_vertex_resources_chunk_model_18_vertices = {
ASSET_wild_canyon_vertex_resources_chunk_model_18_vertices
};

NJS_CNK_MODEL wild_canyon_vertex_resources_chunk_model_18 = {
#include "assets/stg16D/wild_canyon_vertex_resources_chunk_model_18.inc"
    wild_canyon_vertex_resources_chunk_model_18_fields_0((Sint32*)&wild_canyon_vertex_resources_chunk_model_18_vertices, wild_canyon_vertex_resources_chunk_model_18_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&wild_canyon_vertex_resources_chunk_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F wild_canyon_vertex_resources_float_keys_2[20] = {
ASSET_wild_canyon_vertex_resources_float_keys_2
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_10[2] = {
ASSET_wild_canyon_vertex_resources_angle_keys_10
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_11[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_11
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_12[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_12
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_13[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_13
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_14[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_14
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_15[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_15
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_16[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_16
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_17[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_17
};

NJS_MKEY_A wild_canyon_vertex_resources_angle_keys_18[20] = {
ASSET_wild_canyon_vertex_resources_angle_keys_18
};

NJS_MDATA2 wild_canyon_vertex_resources_motion_tracks_2[9] = {
#include "assets/stg16D/wild_canyon_vertex_resources_motion_tracks_2.inc"
    { wild_canyon_vertex_resources_motion_tracks_2_fields_0(wild_canyon_vertex_resources_float_keys_2, wild_canyon_vertex_resources_angle_keys_10) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_1(NULL, wild_canyon_vertex_resources_angle_keys_11) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_2(NULL, wild_canyon_vertex_resources_angle_keys_12) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_3(NULL, wild_canyon_vertex_resources_angle_keys_13) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_4(NULL, wild_canyon_vertex_resources_angle_keys_14) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_5(NULL, wild_canyon_vertex_resources_angle_keys_15) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_6(NULL, wild_canyon_vertex_resources_angle_keys_16) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_7(NULL, wild_canyon_vertex_resources_angle_keys_17) },
    { wild_canyon_vertex_resources_motion_tracks_2_fields_8(NULL, wild_canyon_vertex_resources_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg16D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(wild_canyon_vertex_resources_motion_tracks_2)
};

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *wild_canyon_vertex_resources_texture_lists[7] = {
#include "assets/stg16D/wild_canyon_vertex_resources_texture_lists.inc"
    wild_canyon_vertex_resources_texture_lists_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};
