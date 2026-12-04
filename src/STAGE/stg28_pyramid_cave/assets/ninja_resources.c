#include "assets/stg28D/ninja_resources.inc"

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

extern char pyramid_cave_sikake_14_32_label_2[13];
extern char pyramid_cave_sikake_05_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_1[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 pyramid_cave_ninja_resources_signed_halfwords_1[360];
extern CnkNormalStream137 pyramid_cave_ninja_resources_vertex_commands_1;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char pyramid_cave_sikake_10_128_label_2[14];
extern NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_2[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 pyramid_cave_ninja_resources_signed_halfwords_2[40];
extern CnkNormalStream8 pyramid_cave_ninja_resources_vertex_commands_2;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_3[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 pyramid_cave_ninja_resources_signed_halfwords_3[40];
extern CnkNormalStream8 pyramid_cave_ninja_resources_vertex_commands_3;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char pyramid_cave_sikake_43_32_label_2[13];
extern char pyramid_cave_sikake_44_32_label_2[13];
extern char pyramid_cave_sikake_45_64_label_2[13];
extern char pyramid_cave_sikake_49_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_4[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_1;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_2;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_3;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 pyramid_cave_ninja_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_4;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_5;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_6;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_7;
extern Sint16 pyramid_cave_ninja_resources_chunk_model_8_polygons[344];
extern CnkNormalStream39 pyramid_cave_ninja_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_8;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 pyramid_cave_ninja_resources_chunk_model_9_polygons[186];
extern CnkNormalStream23 pyramid_cave_ninja_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_9;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F pyramid_cave_ninja_resources_float_keys_1[2];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_1[2];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_2[10];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_3[10];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_4[10];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_5[10];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_6[10];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_7[2];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_8[2];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_9[10];
extern NJS_MDATA2 pyramid_cave_ninja_resources_motion_tracks_1[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char pyramid_cave_sikake_48_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_5[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_8_model_polygons[132];
extern CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_8;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_9_model_polygons[128];
extern CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_9;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_10_model_polygons[134];
extern CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_10;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_11_model_polygons[96];
extern CnkNormalStream11 pyramid_cave_ninja_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_11;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_12_model_polygons[132];
extern CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_12;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_13_model_polygons[26];
extern CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_13;
extern Sint16 pyramid_cave_ninja_resources_chunk_object_14_model_polygons[26];
extern CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_14;
extern Sint16 pyramid_cave_ninja_resources_chunk_model_17_polygons[344];
extern CnkNormalStream39 pyramid_cave_ninja_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 pyramid_cave_ninja_resources_chunk_model_18_polygons[186];
extern CnkNormalStream23 pyramid_cave_ninja_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F pyramid_cave_ninja_resources_float_keys_2[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_10[2];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_11[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_12[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_13[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_14[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_15[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_16[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_17[20];
extern NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_18[20];
extern NJS_MDATA2 pyramid_cave_ninja_resources_motion_tracks_2[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char pyramid_cave_sikake_14_32_label_2[13] __attribute__((aligned(4))) = "sikake_14_32";

char pyramid_cave_sikake_05_64_label_2[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_1[2] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_texture_names_1.inc"
    { pyramid_cave_ninja_resources_texture_names_1_fields_0(pyramid_cave_sikake_14_32_label_2) },
    { pyramid_cave_ninja_resources_texture_names_1_fields_1(pyramid_cave_sikake_05_64_label_2) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(pyramid_cave_ninja_resources_texture_names_1)
};

Sint16 pyramid_cave_ninja_resources_signed_halfwords_1[360] = {
ASSET_pyramid_cave_ninja_resources_signed_halfwords_1
};

CnkNormalStream137 pyramid_cave_ninja_resources_vertex_commands_1 = {
ASSET_pyramid_cave_ninja_resources_vertex_commands_1
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&pyramid_cave_ninja_resources_vertex_commands_1, pyramid_cave_ninja_resources_signed_halfwords_1)
};

char pyramid_cave_sikake_10_128_label_2[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_2[1] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_texture_names_2.inc"
    { pyramid_cave_ninja_resources_texture_names_2_fields_0(pyramid_cave_sikake_10_128_label_2) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(pyramid_cave_ninja_resources_texture_names_2)
};

Sint16 pyramid_cave_ninja_resources_signed_halfwords_2[40] = {
ASSET_pyramid_cave_ninja_resources_signed_halfwords_2
};

CnkNormalStream8 pyramid_cave_ninja_resources_vertex_commands_2 = {
ASSET_pyramid_cave_ninja_resources_vertex_commands_2
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&pyramid_cave_ninja_resources_vertex_commands_2, pyramid_cave_ninja_resources_signed_halfwords_2)
};

NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_3[1] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_texture_names_3.inc"
    { pyramid_cave_ninja_resources_texture_names_3_fields_0(pyramid_cave_sikake_10_128_label_2) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(pyramid_cave_ninja_resources_texture_names_3)
};

Sint16 pyramid_cave_ninja_resources_signed_halfwords_3[40] = {
ASSET_pyramid_cave_ninja_resources_signed_halfwords_3
};

CnkNormalStream8 pyramid_cave_ninja_resources_vertex_commands_3 = {
ASSET_pyramid_cave_ninja_resources_vertex_commands_3
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&pyramid_cave_ninja_resources_vertex_commands_3, pyramid_cave_ninja_resources_signed_halfwords_3)
};

char pyramid_cave_sikake_43_32_label_2[13] __attribute__((aligned(4))) = "sikake_43_32";

char pyramid_cave_sikake_44_32_label_2[13] __attribute__((aligned(4))) = "sikake_44_32";

char pyramid_cave_sikake_45_64_label_2[13] __attribute__((aligned(4))) = "sikake_45_64";

char pyramid_cave_sikake_49_64_label_2[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_4[4] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_texture_names_4.inc"
    { pyramid_cave_ninja_resources_texture_names_4_fields_0(pyramid_cave_sikake_43_32_label_2) },
    { pyramid_cave_ninja_resources_texture_names_4_fields_1(pyramid_cave_sikake_44_32_label_2) },
    { pyramid_cave_ninja_resources_texture_names_4_fields_2(pyramid_cave_sikake_45_64_label_2) },
    { pyramid_cave_ninja_resources_texture_names_4_fields_3(pyramid_cave_sikake_49_64_label_2) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(pyramid_cave_ninja_resources_texture_names_4)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_1_model_polygons[132] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_1_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_1_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_1_model.inc"
    pyramid_cave_ninja_resources_chunk_object_1_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_1_model_vertices, pyramid_cave_ninja_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_1 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_1.inc"
    pyramid_cave_ninja_resources_chunk_object_1_fields_0(&pyramid_cave_ninja_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_2_model_polygons[128] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_2_model_polygons
};

CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_2_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_2_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_2_model.inc"
    pyramid_cave_ninja_resources_chunk_object_2_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_2_model_vertices, pyramid_cave_ninja_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_2 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_2.inc"
    pyramid_cave_ninja_resources_chunk_object_2_fields_0(&pyramid_cave_ninja_resources_chunk_object_2_model, NULL, &pyramid_cave_ninja_resources_chunk_object_1)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_3_model_polygons[134] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_3_model_polygons
};

CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_3_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_3_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_3_model.inc"
    pyramid_cave_ninja_resources_chunk_object_3_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_3_model_vertices, pyramid_cave_ninja_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_3 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_3.inc"
    pyramid_cave_ninja_resources_chunk_object_3_fields_0(&pyramid_cave_ninja_resources_chunk_object_3_model, NULL, &pyramid_cave_ninja_resources_chunk_object_2)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_4_model_polygons[96] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_4_model_polygons
};

CnkNormalStream11 pyramid_cave_ninja_resources_chunk_object_4_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_4_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_4_model.inc"
    pyramid_cave_ninja_resources_chunk_object_4_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_4_model_vertices, pyramid_cave_ninja_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_4 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_4.inc"
    pyramid_cave_ninja_resources_chunk_object_4_fields_0(&pyramid_cave_ninja_resources_chunk_object_4_model, NULL, &pyramid_cave_ninja_resources_chunk_object_3)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_5_model_polygons[132] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_5_model_polygons
};

CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_5_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_5_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_5_model.inc"
    pyramid_cave_ninja_resources_chunk_object_5_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_5_model_vertices, pyramid_cave_ninja_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_5 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_5.inc"
    pyramid_cave_ninja_resources_chunk_object_5_fields_0(&pyramid_cave_ninja_resources_chunk_object_5_model, NULL, &pyramid_cave_ninja_resources_chunk_object_4)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_6_model_polygons[26] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_6_model_polygons
};

CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_6_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_6_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_6_model.inc"
    pyramid_cave_ninja_resources_chunk_object_6_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_6_model_vertices, pyramid_cave_ninja_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_6 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_6.inc"
    pyramid_cave_ninja_resources_chunk_object_6_fields_0(&pyramid_cave_ninja_resources_chunk_object_6_model, NULL, &pyramid_cave_ninja_resources_chunk_object_5)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_7_model_polygons[26] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_7_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_7_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_7_model.inc"
    pyramid_cave_ninja_resources_chunk_object_7_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_7_model_vertices, pyramid_cave_ninja_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_7 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_7.inc"
    pyramid_cave_ninja_resources_chunk_object_7_fields_0(&pyramid_cave_ninja_resources_chunk_object_7_model, NULL, &pyramid_cave_ninja_resources_chunk_object_6)
};

Sint16 pyramid_cave_ninja_resources_chunk_model_8_polygons[344] = {
ASSET_pyramid_cave_ninja_resources_chunk_model_8_polygons
};

CnkNormalStream39 pyramid_cave_ninja_resources_chunk_model_8_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_model_8_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_8 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_model_8.inc"
    pyramid_cave_ninja_resources_chunk_model_8_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_model_8_vertices, pyramid_cave_ninja_resources_chunk_model_8_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&pyramid_cave_ninja_resources_chunk_model_8, NULL, &pyramid_cave_ninja_resources_chunk_object_7)
};

Sint16 pyramid_cave_ninja_resources_chunk_model_9_polygons[186] = {
ASSET_pyramid_cave_ninja_resources_chunk_model_9_polygons
};

CnkNormalStream23 pyramid_cave_ninja_resources_chunk_model_9_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_9 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_model_9.inc"
    pyramid_cave_ninja_resources_chunk_model_9_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_model_9_vertices, pyramid_cave_ninja_resources_chunk_model_9_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&pyramid_cave_ninja_resources_chunk_model_9, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F pyramid_cave_ninja_resources_float_keys_1[2] = {
ASSET_pyramid_cave_ninja_resources_float_keys_1
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_1[2] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_1
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_2[10] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_2
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_3[10] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_3
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_4[10] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_4
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_5[10] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_5
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_6[10] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_6
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_7[2] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_7
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_8[2] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_8
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_9[10] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_9
};

NJS_MDATA2 pyramid_cave_ninja_resources_motion_tracks_1[9] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_motion_tracks_1.inc"
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_0(pyramid_cave_ninja_resources_float_keys_1, pyramid_cave_ninja_resources_angle_keys_1) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_1(NULL, pyramid_cave_ninja_resources_angle_keys_2) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_2(NULL, pyramid_cave_ninja_resources_angle_keys_3) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_3(NULL, pyramid_cave_ninja_resources_angle_keys_4) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_4(NULL, pyramid_cave_ninja_resources_angle_keys_5) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_5(NULL, pyramid_cave_ninja_resources_angle_keys_6) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_6(NULL, pyramid_cave_ninja_resources_angle_keys_7) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_7(NULL, pyramid_cave_ninja_resources_angle_keys_8) },
    { pyramid_cave_ninja_resources_motion_tracks_1_fields_8(NULL, pyramid_cave_ninja_resources_angle_keys_9) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(pyramid_cave_ninja_resources_motion_tracks_1)
};

char pyramid_cave_sikake_48_64_label_2[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME pyramid_cave_ninja_resources_texture_names_5[4] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_texture_names_5.inc"
    { pyramid_cave_ninja_resources_texture_names_5_fields_0(pyramid_cave_sikake_43_32_label_2) },
    { pyramid_cave_ninja_resources_texture_names_5_fields_1(pyramid_cave_sikake_44_32_label_2) },
    { pyramid_cave_ninja_resources_texture_names_5_fields_2(pyramid_cave_sikake_45_64_label_2) },
    { pyramid_cave_ninja_resources_texture_names_5_fields_3(pyramid_cave_sikake_48_64_label_2) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(pyramid_cave_ninja_resources_texture_names_5)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_8_model_polygons[132] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_8_model_polygons
};

CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_8_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_8_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_8_model.inc"
    pyramid_cave_ninja_resources_chunk_object_8_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_8_model_vertices, pyramid_cave_ninja_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_8 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_8.inc"
    pyramid_cave_ninja_resources_chunk_object_8_fields_0(&pyramid_cave_ninja_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_9_model_polygons[128] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_9_model_polygons
};

CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_9_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_9_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_9_model.inc"
    pyramid_cave_ninja_resources_chunk_object_9_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_9_model_vertices, pyramid_cave_ninja_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_9 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_9.inc"
    pyramid_cave_ninja_resources_chunk_object_9_fields_0(&pyramid_cave_ninja_resources_chunk_object_9_model, NULL, &pyramid_cave_ninja_resources_chunk_object_8)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_10_model_polygons[134] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_10_model_polygons
};

CnkNormalStream14 pyramid_cave_ninja_resources_chunk_object_10_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_10_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_10_model.inc"
    pyramid_cave_ninja_resources_chunk_object_10_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_10_model_vertices, pyramid_cave_ninja_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_10 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_10.inc"
    pyramid_cave_ninja_resources_chunk_object_10_fields_0(&pyramid_cave_ninja_resources_chunk_object_10_model, NULL, &pyramid_cave_ninja_resources_chunk_object_9)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_11_model_polygons[96] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_11_model_polygons
};

CnkNormalStream11 pyramid_cave_ninja_resources_chunk_object_11_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_11_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_11_model.inc"
    pyramid_cave_ninja_resources_chunk_object_11_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_11_model_vertices, pyramid_cave_ninja_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_11 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_11.inc"
    pyramid_cave_ninja_resources_chunk_object_11_fields_0(&pyramid_cave_ninja_resources_chunk_object_11_model, NULL, &pyramid_cave_ninja_resources_chunk_object_10)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_12_model_polygons[132] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_12_model_polygons
};

CnkNormalStream16 pyramid_cave_ninja_resources_chunk_object_12_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_12_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_12_model.inc"
    pyramid_cave_ninja_resources_chunk_object_12_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_12_model_vertices, pyramid_cave_ninja_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_12 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_12.inc"
    pyramid_cave_ninja_resources_chunk_object_12_fields_0(&pyramid_cave_ninja_resources_chunk_object_12_model, NULL, &pyramid_cave_ninja_resources_chunk_object_11)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_13_model_polygons[26] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_13_model_polygons
};

CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_13_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_13_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_13_model.inc"
    pyramid_cave_ninja_resources_chunk_object_13_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_13_model_vertices, pyramid_cave_ninja_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_13 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_13.inc"
    pyramid_cave_ninja_resources_chunk_object_13_fields_0(&pyramid_cave_ninja_resources_chunk_object_13_model, NULL, &pyramid_cave_ninja_resources_chunk_object_12)
};

Sint16 pyramid_cave_ninja_resources_chunk_object_14_model_polygons[26] = {
ASSET_pyramid_cave_ninja_resources_chunk_object_14_model_polygons
};

CnkNormalStream4 pyramid_cave_ninja_resources_chunk_object_14_model_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_object_14_model = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_14_model.inc"
    pyramid_cave_ninja_resources_chunk_object_14_model_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_object_14_model_vertices, pyramid_cave_ninja_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_ninja_resources_chunk_object_14 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_object_14.inc"
    pyramid_cave_ninja_resources_chunk_object_14_fields_0(&pyramid_cave_ninja_resources_chunk_object_14_model, NULL, &pyramid_cave_ninja_resources_chunk_object_13)
};

Sint16 pyramid_cave_ninja_resources_chunk_model_17_polygons[344] = {
ASSET_pyramid_cave_ninja_resources_chunk_model_17_polygons
};

CnkNormalStream39 pyramid_cave_ninja_resources_chunk_model_17_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_model_17_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_17 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_model_17.inc"
    pyramid_cave_ninja_resources_chunk_model_17_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_model_17_vertices, pyramid_cave_ninja_resources_chunk_model_17_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&pyramid_cave_ninja_resources_chunk_model_17, NULL, &pyramid_cave_ninja_resources_chunk_object_14)
};

Sint16 pyramid_cave_ninja_resources_chunk_model_18_polygons[186] = {
ASSET_pyramid_cave_ninja_resources_chunk_model_18_polygons
};

CnkNormalStream23 pyramid_cave_ninja_resources_chunk_model_18_vertices = {
ASSET_pyramid_cave_ninja_resources_chunk_model_18_vertices
};

NJS_CNK_MODEL pyramid_cave_ninja_resources_chunk_model_18 = {
#include "assets/stg28D/pyramid_cave_ninja_resources_chunk_model_18.inc"
    pyramid_cave_ninja_resources_chunk_model_18_fields_0((Sint32*)&pyramid_cave_ninja_resources_chunk_model_18_vertices, pyramid_cave_ninja_resources_chunk_model_18_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&pyramid_cave_ninja_resources_chunk_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F pyramid_cave_ninja_resources_float_keys_2[20] = {
ASSET_pyramid_cave_ninja_resources_float_keys_2
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_10[2] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_10
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_11[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_11
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_12[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_12
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_13[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_13
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_14[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_14
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_15[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_15
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_16[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_16
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_17[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_17
};

NJS_MKEY_A pyramid_cave_ninja_resources_angle_keys_18[20] = {
ASSET_pyramid_cave_ninja_resources_angle_keys_18
};

NJS_MDATA2 pyramid_cave_ninja_resources_motion_tracks_2[9] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_motion_tracks_2.inc"
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_0(pyramid_cave_ninja_resources_float_keys_2, pyramid_cave_ninja_resources_angle_keys_10) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_1(NULL, pyramid_cave_ninja_resources_angle_keys_11) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_2(NULL, pyramid_cave_ninja_resources_angle_keys_12) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_3(NULL, pyramid_cave_ninja_resources_angle_keys_13) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_4(NULL, pyramid_cave_ninja_resources_angle_keys_14) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_5(NULL, pyramid_cave_ninja_resources_angle_keys_15) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_6(NULL, pyramid_cave_ninja_resources_angle_keys_16) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_7(NULL, pyramid_cave_ninja_resources_angle_keys_17) },
    { pyramid_cave_ninja_resources_motion_tracks_2_fields_8(NULL, pyramid_cave_ninja_resources_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg28D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(pyramid_cave_ninja_resources_motion_tracks_2)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;

NJS_TEXLIST *pyramid_cave_ninja_resources_texture_lists[7] = {
#include "assets/stg28D/pyramid_cave_ninja_resources_texture_lists.inc"
    pyramid_cave_ninja_resources_texture_lists_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
ASSET_shared_goal_ring_collision_shapes_copy
};

u32 GoalRingIdleRotationStep =
ASSET_shared_goal_ring_unsigned_words_1
;

u32 GoalRingActiveRotationStep =
ASSET_shared_goal_ring_unsigned_words_2
;

f32 GoalRingTrailScale =
ASSET_shared_goal_ring_float_values_1
;

f32 GoalRingParticleSpeed =
ASSET_shared_goal_ring_float_values_2
;

f32 GoalRingParticleRise =
ASSET_shared_goal_ring_float_values_3
;

u32 GoalRingPulseOnFrames =
ASSET_shared_goal_ring_unsigned_words_3
;

u32 GoalRingPulsePeriod =
ASSET_shared_goal_ring_unsigned_words_4
;

f32 GoalRingRiseStep =
ASSET_shared_goal_ring_float_values_4
;

f32 GoalRingIdleAnimationStep =
ASSET_shared_goal_ring_float_values_5
;

f32 GoalRingActiveAnimationStep =
ASSET_shared_goal_ring_float_values_6
;

NJS_VECTOR GoalRingTrailPointA = {
ASSET_shared_goal_ring_vectors_1
};

NJS_VECTOR GoalRingTrailPointB = {
ASSET_shared_goal_ring_vectors_2
};

NJS_VECTOR GoalRingTrailDirectionA = {
ASSET_shared_goal_ring_vectors_3
};

NJS_VECTOR GoalRingTrailDirectionB = {
ASSET_shared_goal_ring_vectors_4
};

NJS_VECTOR GoalRingCallbackPoint = {
ASSET_shared_goal_ring_vectors_5
};

u32 GoalRingCallbackAngle =
ASSET_shared_goal_ring_unsigned_words_5
;

NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_shared_goal_ring_vectors_6
};

NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_shared_goal_ring_vectors_7
};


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

extern char pyramid_cave_sikake_02_128_label_5[14];
extern char pyramid_cave_sikake_03_64_label_2[13];
extern char pyramid_cave_sikake_04_64_label_3[13];
extern char pyramid_cave_sikake_11_64_label_3[13];
extern char pyramid_cave_sikake_12_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1_names[5];
extern NJS_TEXLIST pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1;
extern NJS_TEXNAME pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2_names[1];
extern NJS_TEXLIST pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2;

char pyramid_cave_sikake_02_128_label_5[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

char pyramid_cave_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

char pyramid_cave_sikake_11_64_label_3[13] __attribute__((aligned(4))) = "sikake_11_64";

char pyramid_cave_sikake_12_64_label_2[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1_names[5] = {
    { pyramid_cave_sikake_02_128_label_5, 0x0u, 0x0u },
    { pyramid_cave_sikake_03_64_label_2, 0x0u, 0x0u },
    { pyramid_cave_sikake_04_64_label_3, 0x0u, 0x0u },
    { pyramid_cave_sikake_11_64_label_3, 0x0u, 0x0u },
    { pyramid_cave_sikake_12_64_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1.inc"
    pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1_fields_0(pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1_names)
};

NJS_TEXNAME pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2_names[1] = { { pyramid_cave_sikake_12_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2.inc"
    pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2_fields_0(pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2_names)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1;
extern NJS_TEXLIST pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2;

TEX_PVMTABLE pyramid_cave_platform_texture_archive_texture_archive_table[2] = {{(char *)&pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_1,&pyramid_cave_sikake_02_03_04_11_12_textures_texture_list_2},{0,0}};

#include "assets/stg28D/rotating_platform_collision_shapes.inc"

/* Rotating-platform models, texture bindings and collision shapes. */
#include <common/rotating_platform.h>

char pyramid_cave_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME pyramid_cave_rotating_platform_texture_names_1[2] = {
#include "assets/stg28D/pyramid_cave_rotating_platform_texture_names_1.inc"
    { pyramid_cave_rotating_platform_texture_names_1_fields_0(pyramid_cave_sikake_01_128_label_4) },
    { pyramid_cave_rotating_platform_texture_names_1_fields_1(pyramid_cave_sikake_04_64_label_4) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg28D/F021_data_22668.inc"
    F021_data_22668_fields_0(pyramid_cave_rotating_platform_texture_names_1)
};

Sint16 pyramid_cave_rotating_platform_signed_halfwords_1[898] = {
#include "assets/stg28D/rotating_platform/model_0_strips.inc"
};

Sint32 pyramid_cave_rotating_platform_signed_words_1[717] = {
#include "assets/stg28D/rotating_platform/model_0_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg28D/F021_data_238A8.inc"
    F021_data_238A8_fields_0(pyramid_cave_rotating_platform_signed_words_1, pyramid_cave_rotating_platform_signed_halfwords_1)
};

char pyramid_cave_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME pyramid_cave_rotating_platform_texture_names_2[2] = {
#include "assets/stg28D/pyramid_cave_rotating_platform_texture_names_2.inc"
    { pyramid_cave_rotating_platform_texture_names_2_fields_0(pyramid_cave_sikake_01_128_label_5) },
    { pyramid_cave_rotating_platform_texture_names_2_fields_1(pyramid_cave_sikake_04_64_label_5) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg28D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(pyramid_cave_rotating_platform_texture_names_2)
};

Sint16 pyramid_cave_rotating_platform_signed_halfwords_2[28] = {
#include "assets/stg28D/rotating_platform/model_1_strips.inc"
};

Sint32 pyramid_cave_rotating_platform_signed_words_2[39] = {
#include "assets/stg28D/rotating_platform/model_1_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg28D/F021_data_239D4.inc"
    F021_data_239D4_fields_0(pyramid_cave_rotating_platform_signed_words_2, pyramid_cave_rotating_platform_signed_halfwords_2)
};

Sint16 pyramid_cave_rotating_platform_signed_halfwords_3[352] = {
#include "assets/stg28D/rotating_platform/model_2_strips.inc"
};

Sint32 pyramid_cave_rotating_platform_signed_words_3[165] = {
#include "assets/stg28D/rotating_platform/model_2_vertices.inc"
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg28D/F021_data_23F40.inc"
    F021_data_23F40_fields_0(pyramid_cave_rotating_platform_signed_words_3, pyramid_cave_rotating_platform_signed_halfwords_3)
};

/* The stage texture-group loader walks this NUL-terminated list. */
extern NJS_TEXLIST DustTextureList;
NJS_TEXLIST *pyramid_cave_rotating_platform_texture_lists[] = {
#include "assets/stg28D/pyramid_cave_rotating_platform_texture_lists.inc"
    pyramid_cave_rotating_platform_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &DustTextureList),
};

/* Canonical runtime render records, populated by the compiled-model backend. */
RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg28D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};
