/** Green Forest's goal-ring object and shared stage-clear interaction. */
#include "assets/stg03D/goal_ring.inc"

#include "assets/stg03D/ninja_resources.inc"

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

extern char green_forest_sikake_05_64_label_2[13];
extern NJS_TEXNAME green_forest_ninja_resources_texture_names_1[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 green_forest_ninja_resources_signed_halfwords_1[360];
extern CnkNormalStream137 green_forest_ninja_resources_vertex_commands_1;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char green_forest_sikake_10_128_label_2[14];
extern NJS_TEXNAME green_forest_ninja_resources_texture_names_2[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 green_forest_ninja_resources_signed_halfwords_2[40];
extern CnkNormalStream8 green_forest_ninja_resources_vertex_commands_2;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME green_forest_ninja_resources_texture_names_3[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 green_forest_ninja_resources_signed_halfwords_3[40];
extern CnkNormalStream8 green_forest_ninja_resources_vertex_commands_3;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char green_forest_sikake_43_32_label_2[13];
extern char green_forest_sikake_44_32_label_2[13];
extern char green_forest_sikake_45_64_label_2[13];
extern char green_forest_sikake_49_64_label_2[13];
extern NJS_TEXNAME green_forest_ninja_resources_texture_names_4[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 green_forest_ninja_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 green_forest_ninja_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_1;
extern Sint16 green_forest_ninja_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 green_forest_ninja_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_2;
extern Sint16 green_forest_ninja_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 green_forest_ninja_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_3;
extern Sint16 green_forest_ninja_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 green_forest_ninja_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_4;
extern Sint16 green_forest_ninja_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 green_forest_ninja_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_5;
extern Sint16 green_forest_ninja_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 green_forest_ninja_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_6;
extern Sint16 green_forest_ninja_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 green_forest_ninja_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_7;
extern Sint16 green_forest_ninja_resources_chunk_model_8_polygons[344];
extern CnkNormalStream39 green_forest_ninja_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_8;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 green_forest_ninja_resources_chunk_model_9_polygons[186];
extern CnkNormalStream23 green_forest_ninja_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_9;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F green_forest_ninja_resources_float_keys_1[2];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_1[2];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_2[10];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_3[10];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_4[10];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_5[10];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_6[10];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_7[2];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_8[2];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_9[10];
extern NJS_MDATA2 green_forest_ninja_resources_motion_tracks_1[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char green_forest_sikake_48_64_label_2[13];
extern NJS_TEXNAME green_forest_ninja_resources_texture_names_5[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 green_forest_ninja_resources_chunk_object_8_model_polygons[132];
extern CnkNormalStream16 green_forest_ninja_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_8;
extern Sint16 green_forest_ninja_resources_chunk_object_9_model_polygons[128];
extern CnkNormalStream14 green_forest_ninja_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_9;
extern Sint16 green_forest_ninja_resources_chunk_object_10_model_polygons[134];
extern CnkNormalStream14 green_forest_ninja_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_10;
extern Sint16 green_forest_ninja_resources_chunk_object_11_model_polygons[96];
extern CnkNormalStream11 green_forest_ninja_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_11;
extern Sint16 green_forest_ninja_resources_chunk_object_12_model_polygons[132];
extern CnkNormalStream16 green_forest_ninja_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_12;
extern Sint16 green_forest_ninja_resources_chunk_object_13_model_polygons[26];
extern CnkNormalStream4 green_forest_ninja_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_13;
extern Sint16 green_forest_ninja_resources_chunk_object_14_model_polygons[26];
extern CnkNormalStream4 green_forest_ninja_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_14;
extern Sint16 green_forest_ninja_resources_chunk_model_17_polygons[344];
extern CnkNormalStream39 green_forest_ninja_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 green_forest_ninja_resources_chunk_model_18_polygons[186];
extern CnkNormalStream23 green_forest_ninja_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F green_forest_ninja_resources_float_keys_2[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_10[2];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_11[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_12[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_13[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_14[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_15[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_16[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_17[20];
extern NJS_MKEY_A green_forest_ninja_resources_angle_keys_18[20];
extern NJS_MDATA2 green_forest_ninja_resources_motion_tracks_2[9];
extern NJS_MOTION GoalRingGCActiveMotion;
extern char green_forest_sikake_14_32_label_2[13];

char green_forest_sikake_05_64_label_2[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME green_forest_ninja_resources_texture_names_1[2] = {
#include "assets/stg03D/green_forest_ninja_resources_texture_names_1.inc"
    { green_forest_ninja_resources_texture_names_1_fields_0(green_forest_sikake_14_32_label_2) },
    { green_forest_ninja_resources_texture_names_1_fields_1(green_forest_sikake_05_64_label_2) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(green_forest_ninja_resources_texture_names_1)
};

Sint16 green_forest_ninja_resources_signed_halfwords_1[360] = {
ASSET_green_forest_ninja_resources_signed_halfwords_1
};

CnkNormalStream137 green_forest_ninja_resources_vertex_commands_1 = {
ASSET_green_forest_ninja_resources_vertex_commands_1
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&green_forest_ninja_resources_vertex_commands_1, green_forest_ninja_resources_signed_halfwords_1)
};

char green_forest_sikake_10_128_label_2[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME green_forest_ninja_resources_texture_names_2[1] = {
#include "assets/stg03D/green_forest_ninja_resources_texture_names_2.inc"
    { green_forest_ninja_resources_texture_names_2_fields_0(green_forest_sikake_10_128_label_2) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(green_forest_ninja_resources_texture_names_2)
};

Sint16 green_forest_ninja_resources_signed_halfwords_2[40] = {
ASSET_green_forest_ninja_resources_signed_halfwords_2
};

CnkNormalStream8 green_forest_ninja_resources_vertex_commands_2 = {
ASSET_green_forest_ninja_resources_vertex_commands_2
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&green_forest_ninja_resources_vertex_commands_2, green_forest_ninja_resources_signed_halfwords_2)
};

NJS_TEXNAME green_forest_ninja_resources_texture_names_3[1] = {
#include "assets/stg03D/green_forest_ninja_resources_texture_names_3.inc"
    { green_forest_ninja_resources_texture_names_3_fields_0(green_forest_sikake_10_128_label_2) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(green_forest_ninja_resources_texture_names_3)
};

Sint16 green_forest_ninja_resources_signed_halfwords_3[40] = {
ASSET_green_forest_ninja_resources_signed_halfwords_3
};

CnkNormalStream8 green_forest_ninja_resources_vertex_commands_3 = {
ASSET_green_forest_ninja_resources_vertex_commands_3
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&green_forest_ninja_resources_vertex_commands_3, green_forest_ninja_resources_signed_halfwords_3)
};

char green_forest_sikake_43_32_label_2[13] __attribute__((aligned(4))) = "sikake_43_32";

char green_forest_sikake_44_32_label_2[13] __attribute__((aligned(4))) = "sikake_44_32";

char green_forest_sikake_45_64_label_2[13] __attribute__((aligned(4))) = "sikake_45_64";

char green_forest_sikake_49_64_label_2[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME green_forest_ninja_resources_texture_names_4[4] = {
#include "assets/stg03D/green_forest_ninja_resources_texture_names_4.inc"
    { green_forest_ninja_resources_texture_names_4_fields_0(green_forest_sikake_43_32_label_2) },
    { green_forest_ninja_resources_texture_names_4_fields_1(green_forest_sikake_44_32_label_2) },
    { green_forest_ninja_resources_texture_names_4_fields_2(green_forest_sikake_45_64_label_2) },
    { green_forest_ninja_resources_texture_names_4_fields_3(green_forest_sikake_49_64_label_2) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(green_forest_ninja_resources_texture_names_4)
};

Sint16 green_forest_ninja_resources_chunk_object_1_model_polygons[132] = {
ASSET_green_forest_ninja_resources_chunk_object_1_model_polygons
};

CnkNormalStream16 green_forest_ninja_resources_chunk_object_1_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_1_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_1_model.inc"
    green_forest_ninja_resources_chunk_object_1_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_1_model_vertices, green_forest_ninja_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_1 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_1.inc"
    green_forest_ninja_resources_chunk_object_1_fields_0(&green_forest_ninja_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 green_forest_ninja_resources_chunk_object_2_model_polygons[128] = {
ASSET_green_forest_ninja_resources_chunk_object_2_model_polygons
};

CnkNormalStream14 green_forest_ninja_resources_chunk_object_2_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_2_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_2_model.inc"
    green_forest_ninja_resources_chunk_object_2_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_2_model_vertices, green_forest_ninja_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_2 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_2.inc"
    green_forest_ninja_resources_chunk_object_2_fields_0(&green_forest_ninja_resources_chunk_object_2_model, NULL, &green_forest_ninja_resources_chunk_object_1)
};

Sint16 green_forest_ninja_resources_chunk_object_3_model_polygons[134] = {
ASSET_green_forest_ninja_resources_chunk_object_3_model_polygons
};

CnkNormalStream14 green_forest_ninja_resources_chunk_object_3_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_3_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_3_model.inc"
    green_forest_ninja_resources_chunk_object_3_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_3_model_vertices, green_forest_ninja_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_3 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_3.inc"
    green_forest_ninja_resources_chunk_object_3_fields_0(&green_forest_ninja_resources_chunk_object_3_model, NULL, &green_forest_ninja_resources_chunk_object_2)
};

Sint16 green_forest_ninja_resources_chunk_object_4_model_polygons[96] = {
ASSET_green_forest_ninja_resources_chunk_object_4_model_polygons
};

CnkNormalStream11 green_forest_ninja_resources_chunk_object_4_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_4_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_4_model.inc"
    green_forest_ninja_resources_chunk_object_4_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_4_model_vertices, green_forest_ninja_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_4 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_4.inc"
    green_forest_ninja_resources_chunk_object_4_fields_0(&green_forest_ninja_resources_chunk_object_4_model, NULL, &green_forest_ninja_resources_chunk_object_3)
};

Sint16 green_forest_ninja_resources_chunk_object_5_model_polygons[132] = {
ASSET_green_forest_ninja_resources_chunk_object_5_model_polygons
};

CnkNormalStream16 green_forest_ninja_resources_chunk_object_5_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_5_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_5_model.inc"
    green_forest_ninja_resources_chunk_object_5_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_5_model_vertices, green_forest_ninja_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_5 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_5.inc"
    green_forest_ninja_resources_chunk_object_5_fields_0(&green_forest_ninja_resources_chunk_object_5_model, NULL, &green_forest_ninja_resources_chunk_object_4)
};

Sint16 green_forest_ninja_resources_chunk_object_6_model_polygons[26] = {
ASSET_green_forest_ninja_resources_chunk_object_6_model_polygons
};

CnkNormalStream4 green_forest_ninja_resources_chunk_object_6_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_6_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_6_model.inc"
    green_forest_ninja_resources_chunk_object_6_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_6_model_vertices, green_forest_ninja_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_6 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_6.inc"
    green_forest_ninja_resources_chunk_object_6_fields_0(&green_forest_ninja_resources_chunk_object_6_model, NULL, &green_forest_ninja_resources_chunk_object_5)
};

Sint16 green_forest_ninja_resources_chunk_object_7_model_polygons[26] = {
ASSET_green_forest_ninja_resources_chunk_object_7_model_polygons
};

CnkNormalStream4 green_forest_ninja_resources_chunk_object_7_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_7_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_7_model.inc"
    green_forest_ninja_resources_chunk_object_7_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_7_model_vertices, green_forest_ninja_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_7 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_7.inc"
    green_forest_ninja_resources_chunk_object_7_fields_0(&green_forest_ninja_resources_chunk_object_7_model, NULL, &green_forest_ninja_resources_chunk_object_6)
};

Sint16 green_forest_ninja_resources_chunk_model_8_polygons[344] = {
ASSET_green_forest_ninja_resources_chunk_model_8_polygons
};

CnkNormalStream39 green_forest_ninja_resources_chunk_model_8_vertices = {
ASSET_green_forest_ninja_resources_chunk_model_8_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_8 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_model_8.inc"
    green_forest_ninja_resources_chunk_model_8_fields_0((Sint32*)&green_forest_ninja_resources_chunk_model_8_vertices, green_forest_ninja_resources_chunk_model_8_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&green_forest_ninja_resources_chunk_model_8, NULL, &green_forest_ninja_resources_chunk_object_7)
};

Sint16 green_forest_ninja_resources_chunk_model_9_polygons[186] = {
ASSET_green_forest_ninja_resources_chunk_model_9_polygons
};

CnkNormalStream23 green_forest_ninja_resources_chunk_model_9_vertices = {
ASSET_green_forest_ninja_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_9 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_model_9.inc"
    green_forest_ninja_resources_chunk_model_9_fields_0((Sint32*)&green_forest_ninja_resources_chunk_model_9_vertices, green_forest_ninja_resources_chunk_model_9_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&green_forest_ninja_resources_chunk_model_9, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F green_forest_ninja_resources_float_keys_1[2] = {
ASSET_green_forest_ninja_resources_float_keys_1
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_1[2] = {
ASSET_green_forest_ninja_resources_angle_keys_1
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_2[10] = {
ASSET_green_forest_ninja_resources_angle_keys_2
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_3[10] = {
ASSET_green_forest_ninja_resources_angle_keys_3
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_4[10] = {
ASSET_green_forest_ninja_resources_angle_keys_4
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_5[10] = {
ASSET_green_forest_ninja_resources_angle_keys_5
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_6[10] = {
ASSET_green_forest_ninja_resources_angle_keys_6
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_7[2] = {
ASSET_green_forest_ninja_resources_angle_keys_7
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_8[2] = {
ASSET_green_forest_ninja_resources_angle_keys_8
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_9[10] = {
ASSET_green_forest_ninja_resources_angle_keys_9
};

NJS_MDATA2 green_forest_ninja_resources_motion_tracks_1[9] = {
#include "assets/stg03D/green_forest_ninja_resources_motion_tracks_1.inc"
    { green_forest_ninja_resources_motion_tracks_1_fields_0(green_forest_ninja_resources_float_keys_1, green_forest_ninja_resources_angle_keys_1) },
    { green_forest_ninja_resources_motion_tracks_1_fields_1(NULL, green_forest_ninja_resources_angle_keys_2) },
    { green_forest_ninja_resources_motion_tracks_1_fields_2(NULL, green_forest_ninja_resources_angle_keys_3) },
    { green_forest_ninja_resources_motion_tracks_1_fields_3(NULL, green_forest_ninja_resources_angle_keys_4) },
    { green_forest_ninja_resources_motion_tracks_1_fields_4(NULL, green_forest_ninja_resources_angle_keys_5) },
    { green_forest_ninja_resources_motion_tracks_1_fields_5(NULL, green_forest_ninja_resources_angle_keys_6) },
    { green_forest_ninja_resources_motion_tracks_1_fields_6(NULL, green_forest_ninja_resources_angle_keys_7) },
    { green_forest_ninja_resources_motion_tracks_1_fields_7(NULL, green_forest_ninja_resources_angle_keys_8) },
    { green_forest_ninja_resources_motion_tracks_1_fields_8(NULL, green_forest_ninja_resources_angle_keys_9) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(green_forest_ninja_resources_motion_tracks_1)
};

char green_forest_sikake_48_64_label_2[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME green_forest_ninja_resources_texture_names_5[4] = {
#include "assets/stg03D/green_forest_ninja_resources_texture_names_5.inc"
    { green_forest_ninja_resources_texture_names_5_fields_0(green_forest_sikake_43_32_label_2) },
    { green_forest_ninja_resources_texture_names_5_fields_1(green_forest_sikake_44_32_label_2) },
    { green_forest_ninja_resources_texture_names_5_fields_2(green_forest_sikake_45_64_label_2) },
    { green_forest_ninja_resources_texture_names_5_fields_3(green_forest_sikake_48_64_label_2) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(green_forest_ninja_resources_texture_names_5)
};

Sint16 green_forest_ninja_resources_chunk_object_8_model_polygons[132] = {
ASSET_green_forest_ninja_resources_chunk_object_8_model_polygons
};

CnkNormalStream16 green_forest_ninja_resources_chunk_object_8_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_8_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_8_model.inc"
    green_forest_ninja_resources_chunk_object_8_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_8_model_vertices, green_forest_ninja_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_8 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_8.inc"
    green_forest_ninja_resources_chunk_object_8_fields_0(&green_forest_ninja_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 green_forest_ninja_resources_chunk_object_9_model_polygons[128] = {
ASSET_green_forest_ninja_resources_chunk_object_9_model_polygons
};

CnkNormalStream14 green_forest_ninja_resources_chunk_object_9_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_9_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_9_model.inc"
    green_forest_ninja_resources_chunk_object_9_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_9_model_vertices, green_forest_ninja_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_9 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_9.inc"
    green_forest_ninja_resources_chunk_object_9_fields_0(&green_forest_ninja_resources_chunk_object_9_model, NULL, &green_forest_ninja_resources_chunk_object_8)
};

Sint16 green_forest_ninja_resources_chunk_object_10_model_polygons[134] = {
ASSET_green_forest_ninja_resources_chunk_object_10_model_polygons
};

CnkNormalStream14 green_forest_ninja_resources_chunk_object_10_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_10_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_10_model.inc"
    green_forest_ninja_resources_chunk_object_10_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_10_model_vertices, green_forest_ninja_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_10 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_10.inc"
    green_forest_ninja_resources_chunk_object_10_fields_0(&green_forest_ninja_resources_chunk_object_10_model, NULL, &green_forest_ninja_resources_chunk_object_9)
};

Sint16 green_forest_ninja_resources_chunk_object_11_model_polygons[96] = {
ASSET_green_forest_ninja_resources_chunk_object_11_model_polygons
};

CnkNormalStream11 green_forest_ninja_resources_chunk_object_11_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_11_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_11_model.inc"
    green_forest_ninja_resources_chunk_object_11_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_11_model_vertices, green_forest_ninja_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_11 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_11.inc"
    green_forest_ninja_resources_chunk_object_11_fields_0(&green_forest_ninja_resources_chunk_object_11_model, NULL, &green_forest_ninja_resources_chunk_object_10)
};

Sint16 green_forest_ninja_resources_chunk_object_12_model_polygons[132] = {
ASSET_green_forest_ninja_resources_chunk_object_12_model_polygons
};

CnkNormalStream16 green_forest_ninja_resources_chunk_object_12_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_12_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_12_model.inc"
    green_forest_ninja_resources_chunk_object_12_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_12_model_vertices, green_forest_ninja_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_12 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_12.inc"
    green_forest_ninja_resources_chunk_object_12_fields_0(&green_forest_ninja_resources_chunk_object_12_model, NULL, &green_forest_ninja_resources_chunk_object_11)
};

Sint16 green_forest_ninja_resources_chunk_object_13_model_polygons[26] = {
ASSET_green_forest_ninja_resources_chunk_object_13_model_polygons
};

CnkNormalStream4 green_forest_ninja_resources_chunk_object_13_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_13_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_13_model.inc"
    green_forest_ninja_resources_chunk_object_13_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_13_model_vertices, green_forest_ninja_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_13 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_13.inc"
    green_forest_ninja_resources_chunk_object_13_fields_0(&green_forest_ninja_resources_chunk_object_13_model, NULL, &green_forest_ninja_resources_chunk_object_12)
};

Sint16 green_forest_ninja_resources_chunk_object_14_model_polygons[26] = {
ASSET_green_forest_ninja_resources_chunk_object_14_model_polygons
};

CnkNormalStream4 green_forest_ninja_resources_chunk_object_14_model_vertices = {
ASSET_green_forest_ninja_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_object_14_model = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_14_model.inc"
    green_forest_ninja_resources_chunk_object_14_model_fields_0((Sint32*)&green_forest_ninja_resources_chunk_object_14_model_vertices, green_forest_ninja_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT green_forest_ninja_resources_chunk_object_14 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_object_14.inc"
    green_forest_ninja_resources_chunk_object_14_fields_0(&green_forest_ninja_resources_chunk_object_14_model, NULL, &green_forest_ninja_resources_chunk_object_13)
};

Sint16 green_forest_ninja_resources_chunk_model_17_polygons[344] = {
ASSET_green_forest_ninja_resources_chunk_model_17_polygons
};

CnkNormalStream39 green_forest_ninja_resources_chunk_model_17_vertices = {
ASSET_green_forest_ninja_resources_chunk_model_17_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_17 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_model_17.inc"
    green_forest_ninja_resources_chunk_model_17_fields_0((Sint32*)&green_forest_ninja_resources_chunk_model_17_vertices, green_forest_ninja_resources_chunk_model_17_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&green_forest_ninja_resources_chunk_model_17, NULL, &green_forest_ninja_resources_chunk_object_14)
};

Sint16 green_forest_ninja_resources_chunk_model_18_polygons[186] = {
ASSET_green_forest_ninja_resources_chunk_model_18_polygons
};

CnkNormalStream23 green_forest_ninja_resources_chunk_model_18_vertices = {
ASSET_green_forest_ninja_resources_chunk_model_18_vertices
};

NJS_CNK_MODEL green_forest_ninja_resources_chunk_model_18 = {
#include "assets/stg03D/green_forest_ninja_resources_chunk_model_18.inc"
    green_forest_ninja_resources_chunk_model_18_fields_0((Sint32*)&green_forest_ninja_resources_chunk_model_18_vertices, green_forest_ninja_resources_chunk_model_18_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&green_forest_ninja_resources_chunk_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F green_forest_ninja_resources_float_keys_2[20] = {
ASSET_green_forest_ninja_resources_float_keys_2
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_10[2] = {
ASSET_green_forest_ninja_resources_angle_keys_10
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_11[20] = {
ASSET_green_forest_ninja_resources_angle_keys_11
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_12[20] = {
ASSET_green_forest_ninja_resources_angle_keys_12
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_13[20] = {
ASSET_green_forest_ninja_resources_angle_keys_13
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_14[20] = {
ASSET_green_forest_ninja_resources_angle_keys_14
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_15[20] = {
ASSET_green_forest_ninja_resources_angle_keys_15
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_16[20] = {
ASSET_green_forest_ninja_resources_angle_keys_16
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_17[20] = {
ASSET_green_forest_ninja_resources_angle_keys_17
};

NJS_MKEY_A green_forest_ninja_resources_angle_keys_18[20] = {
ASSET_green_forest_ninja_resources_angle_keys_18
};

NJS_MDATA2 green_forest_ninja_resources_motion_tracks_2[9] = {
#include "assets/stg03D/green_forest_ninja_resources_motion_tracks_2.inc"
    { green_forest_ninja_resources_motion_tracks_2_fields_0(green_forest_ninja_resources_float_keys_2, green_forest_ninja_resources_angle_keys_10) },
    { green_forest_ninja_resources_motion_tracks_2_fields_1(NULL, green_forest_ninja_resources_angle_keys_11) },
    { green_forest_ninja_resources_motion_tracks_2_fields_2(NULL, green_forest_ninja_resources_angle_keys_12) },
    { green_forest_ninja_resources_motion_tracks_2_fields_3(NULL, green_forest_ninja_resources_angle_keys_13) },
    { green_forest_ninja_resources_motion_tracks_2_fields_4(NULL, green_forest_ninja_resources_angle_keys_14) },
    { green_forest_ninja_resources_motion_tracks_2_fields_5(NULL, green_forest_ninja_resources_angle_keys_15) },
    { green_forest_ninja_resources_motion_tracks_2_fields_6(NULL, green_forest_ninja_resources_angle_keys_16) },
    { green_forest_ninja_resources_motion_tracks_2_fields_7(NULL, green_forest_ninja_resources_angle_keys_17) },
    { green_forest_ninja_resources_motion_tracks_2_fields_8(NULL, green_forest_ninja_resources_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg03D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(green_forest_ninja_resources_motion_tracks_2)
};


extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *green_forest_ninja_resources_texture_lists[7] = {
#include "assets/stg03D/green_forest_ninja_resources_texture_lists.inc"
    green_forest_ninja_resources_texture_lists_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

#include <samt/core.h>
#include <samt/sonic/task.h>

void GoalRingGCDispSort(task *tp)
{
}








/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include "OBJECT/goal_ring_gc_local.h"

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void GoalRingGCInitialize(task *tp)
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
                tp->disp_sort = GoalRingGCDispSort;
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
            CCL_Init(tp, &shared_goal_ring_collision_shapes_copy[1], 1, 4);
        else
            CCL_Init(tp, &shared_goal_ring_collision_shapes_copy[0], 1, 4);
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
    if ((*frame) % GoalRingPulsePeriod < GoalRingPulseOnFrames) {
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
                    if (twp->scl.y > (f32)(GoalRingGCActiveMotion.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += GoalRingIdleAnimationStep;
                    if (twp->scl.y > (f32)(GoalRingGCIdleMotion.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + GoalRingActiveRotationStep);
                twp->wtimer++;
                twp->pos.y += GoalRingRiseStep;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + GoalRingIdleRotationStep);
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
        njCalcPoint(0, &GoalRingTrailPointA, &second_point);
        njCalcVector(0, &GoalRingTrailDirectionA, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            CreateSplashParticle(&second_point, &second_velocity, GoalRingTrailScale);
            njCalcPoint(0, &GoalRingTrailPointB, &second_point);
            njCalcVector(0, &GoalRingTrailDirectionB, &second_velocity);
            second_velocity.y += 0.5f * delta;
            CreateSplashParticle(&second_point, &second_velocity, GoalRingTrailScale);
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
    if (shared_goal_ring_word_state_bank)
        njGetMatrix(shared_goal_ring_word_state_bank);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &GoalRingGCActiveBillboardNode) {
        late_DrawTexturedBillboard(&GoalRingCallbackPoint, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &GoalRingGCIdleBillboardNode) {
        late_DrawTexturedBillboard(&GoalRingCallbackPoint, 3, 16384,
                                   GoalRingCallbackAngle, 1.5f, 1.5f, -1, 0, 0.0f,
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
            njSetTexture(&GoalRingGCActiveAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCActiveAnimatedObject, &GoalRingGCActiveMotion,
                                  twp->scl.y);
        } else {
            njSetTexture(&GoalRingGCIdleAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCIdleAnimatedObject, &GoalRingGCIdleMotion, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&GoalRingGCBaseTextureList);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&GoalRingGCBaseModel);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&GoalRingGCStandardMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCStandardMissionIndicatorModel);
            break;
        case 2:
            njSetTexture(&GoalRingGCAlternateMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCAlternateMissionIndicatorModel);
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
        gjScaleCurrentMatrix(&GoalRingAnimatedShadowScale);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        shared_goal_ring_word_state_bank = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&GoalRingGCActiveAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCActiveAnimatedObject, &GoalRingGCActiveMotion,
                                  twp->scl.y);
        } else {
            njSetTexture(&GoalRingGCIdleAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCIdleAnimatedObject, &GoalRingGCIdleMotion, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        shared_goal_ring_word_state_bank = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&GoalRingRoundShadowScale);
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
            njSetTexture(&GoalRingGCActiveAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCActiveAnimatedObject, &GoalRingGCActiveMotion,
                                  twp->scl.y);
        } else {
            njSetTexture(&GoalRingGCIdleAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCIdleAnimatedObject, &GoalRingGCIdleMotion, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&GoalRingGCBaseTextureList);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&GoalRingGCBaseModel);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&GoalRingGCStandardMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCStandardMissionIndicatorModel);
            break;
        case 2:
            njSetTexture(&GoalRingGCAlternateMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCAlternateMissionIndicatorModel);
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





#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
ASSET_shared_goal_ring_collision_shapes_copy
};

Uint32 GoalRingIdleRotationStep =
ASSET_shared_goal_ring_unsigned_words_1
;
Uint32 GoalRingActiveRotationStep =
ASSET_shared_goal_ring_unsigned_words_2
;
Float GoalRingTrailScale =
ASSET_shared_goal_ring_float_values_1
;
Float GoalRingParticleSpeed =
ASSET_shared_goal_ring_float_values_2
;
Float GoalRingParticleRise =
ASSET_shared_goal_ring_float_values_3
;
Uint32 GoalRingPulseOnFrames =
ASSET_shared_goal_ring_unsigned_words_3
;
Uint32 GoalRingPulsePeriod =
ASSET_shared_goal_ring_unsigned_words_4
;
Float GoalRingRiseStep =
ASSET_shared_goal_ring_float_values_4
;
Float GoalRingIdleAnimationStep =
ASSET_shared_goal_ring_float_values_5
;
Float GoalRingActiveAnimationStep =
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
Uint32 GoalRingCallbackAngle =
ASSET_shared_goal_ring_unsigned_words_5
;
NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_shared_goal_ring_vectors_6
};
NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_shared_goal_ring_vectors_7
};

#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>

NJS_MATRIX *shared_goal_ring_word_state_bank;
