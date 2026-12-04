#include "assets/stg25D/sdk_scene_assets.inc"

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

extern char TextureNameSikake1432[13];
extern char TextureNameSikake0564[13];
extern NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_1[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 death_chamber_sdk_scene_assets_signed_halfwords_1[360];
extern CnkNormalStream137 death_chamber_sdk_scene_assets_vertex_commands_1;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char TextureNameSikake10128[14];
extern NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_2[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 death_chamber_sdk_scene_assets_signed_halfwords_2[40];
extern CnkNormalStream8 death_chamber_sdk_scene_assets_vertex_commands_2;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_3[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 death_chamber_sdk_scene_assets_signed_halfwords_3[40];
extern CnkNormalStream8 death_chamber_sdk_scene_assets_vertex_commands_3;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char TextureNameSikake4332[13];
extern char TextureNameSikake4432[13];
extern char TextureNameSikake4564[13];
extern char TextureNameSikake4964[13];
extern NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_4[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_1;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_2;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_3;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 death_chamber_sdk_scene_assets_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_4;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_5;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_6;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_7;
extern Sint16 death_chamber_sdk_scene_assets_chunk_model_8_polygons[344];
extern CnkNormalStream39 death_chamber_sdk_scene_assets_chunk_model_8_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_8;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 death_chamber_sdk_scene_assets_chunk_model_9_polygons[186];
extern CnkNormalStream23 death_chamber_sdk_scene_assets_chunk_model_9_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_9;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F death_chamber_sdk_scene_assets_float_keys_1[2];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_1[2];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_2[10];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_3[10];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_4[10];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_5[10];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_6[10];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_7[2];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_8[2];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_9[10];
extern NJS_MDATA2 death_chamber_sdk_scene_assets_motion_tracks_1[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char TextureNameSikake4864[13];
extern NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_5[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_8_model_polygons[132];
extern CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_8;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_9_model_polygons[128];
extern CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_9;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_10_model_polygons[134];
extern CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_10;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_11_model_polygons[96];
extern CnkNormalStream11 death_chamber_sdk_scene_assets_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_11;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_12_model_polygons[132];
extern CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_12_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_12;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_13_model_polygons[26];
extern CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_13_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_13;
extern Sint16 death_chamber_sdk_scene_assets_chunk_object_14_model_polygons[26];
extern CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_14_model;
extern NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_14;
extern Sint16 death_chamber_sdk_scene_assets_chunk_model_17_polygons[344];
extern CnkNormalStream39 death_chamber_sdk_scene_assets_chunk_model_17_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 death_chamber_sdk_scene_assets_chunk_model_18_polygons[186];
extern CnkNormalStream23 death_chamber_sdk_scene_assets_chunk_model_18_vertices;
extern NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F death_chamber_sdk_scene_assets_float_keys_2[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_10[2];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_11[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_12[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_13[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_14[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_15[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_16[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_17[20];
extern NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_18[20];
extern NJS_MDATA2 death_chamber_sdk_scene_assets_motion_tracks_2[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char TextureNameSikake1432[13] __attribute__((aligned(4))) = "sikake_14_32";

char TextureNameSikake0564[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_1[2] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_texture_names_1.inc"
    { death_chamber_sdk_scene_assets_texture_names_1_fields_0(TextureNameSikake1432) },
    { death_chamber_sdk_scene_assets_texture_names_1_fields_1(TextureNameSikake0564) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(death_chamber_sdk_scene_assets_texture_names_1)
};

Sint16 death_chamber_sdk_scene_assets_signed_halfwords_1[360] = {
ASSET_death_chamber_sdk_scene_assets_signed_halfwords_1
};

CnkNormalStream137 death_chamber_sdk_scene_assets_vertex_commands_1 = {
ASSET_death_chamber_sdk_scene_assets_vertex_commands_1
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&death_chamber_sdk_scene_assets_vertex_commands_1, death_chamber_sdk_scene_assets_signed_halfwords_1)
};

char TextureNameSikake10128[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_2[1] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_texture_names_2.inc"
    { death_chamber_sdk_scene_assets_texture_names_2_fields_0(TextureNameSikake10128) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(death_chamber_sdk_scene_assets_texture_names_2)
};

Sint16 death_chamber_sdk_scene_assets_signed_halfwords_2[40] = {
ASSET_death_chamber_sdk_scene_assets_signed_halfwords_2
};

CnkNormalStream8 death_chamber_sdk_scene_assets_vertex_commands_2 = {
ASSET_death_chamber_sdk_scene_assets_vertex_commands_2
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&death_chamber_sdk_scene_assets_vertex_commands_2, death_chamber_sdk_scene_assets_signed_halfwords_2)
};

NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_3[1] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_texture_names_3.inc"
    { death_chamber_sdk_scene_assets_texture_names_3_fields_0(TextureNameSikake10128) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(death_chamber_sdk_scene_assets_texture_names_3)
};

Sint16 death_chamber_sdk_scene_assets_signed_halfwords_3[40] = {
ASSET_death_chamber_sdk_scene_assets_signed_halfwords_3
};

CnkNormalStream8 death_chamber_sdk_scene_assets_vertex_commands_3 = {
ASSET_death_chamber_sdk_scene_assets_vertex_commands_3
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&death_chamber_sdk_scene_assets_vertex_commands_3, death_chamber_sdk_scene_assets_signed_halfwords_3)
};

char TextureNameSikake4332[13] __attribute__((aligned(4))) = "sikake_43_32";

char TextureNameSikake4432[13] __attribute__((aligned(4))) = "sikake_44_32";

char TextureNameSikake4564[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake4964[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_4[4] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_texture_names_4.inc"
    { death_chamber_sdk_scene_assets_texture_names_4_fields_0(TextureNameSikake4332) },
    { death_chamber_sdk_scene_assets_texture_names_4_fields_1(TextureNameSikake4432) },
    { death_chamber_sdk_scene_assets_texture_names_4_fields_2(TextureNameSikake4564) },
    { death_chamber_sdk_scene_assets_texture_names_4_fields_3(TextureNameSikake4964) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(death_chamber_sdk_scene_assets_texture_names_4)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_1_model_polygons[132] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_1_model_polygons
};

CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_1_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_1_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_1_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_1_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_1_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_1_model_vertices, death_chamber_sdk_scene_assets_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_1 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_1.inc"
    death_chamber_sdk_scene_assets_chunk_object_1_fields_0(&death_chamber_sdk_scene_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_2_model_polygons[128] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_2_model_polygons
};

CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_2_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_2_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_2_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_2_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_2_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_2_model_vertices, death_chamber_sdk_scene_assets_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_2 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_2.inc"
    death_chamber_sdk_scene_assets_chunk_object_2_fields_0(&death_chamber_sdk_scene_assets_chunk_object_2_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_1)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_3_model_polygons[134] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_3_model_polygons
};

CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_3_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_3_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_3_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_3_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_3_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_3_model_vertices, death_chamber_sdk_scene_assets_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_3 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_3.inc"
    death_chamber_sdk_scene_assets_chunk_object_3_fields_0(&death_chamber_sdk_scene_assets_chunk_object_3_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_2)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_4_model_polygons[96] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_4_model_polygons
};

CnkNormalStream11 death_chamber_sdk_scene_assets_chunk_object_4_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_4_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_4_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_4_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_4_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_4_model_vertices, death_chamber_sdk_scene_assets_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_4 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_4.inc"
    death_chamber_sdk_scene_assets_chunk_object_4_fields_0(&death_chamber_sdk_scene_assets_chunk_object_4_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_3)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_5_model_polygons[132] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_5_model_polygons
};

CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_5_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_5_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_5_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_5_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_5_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_5_model_vertices, death_chamber_sdk_scene_assets_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_5 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_5.inc"
    death_chamber_sdk_scene_assets_chunk_object_5_fields_0(&death_chamber_sdk_scene_assets_chunk_object_5_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_4)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_6_model_polygons[26] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_6_model_polygons
};

CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_6_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_6_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_6_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_6_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_6_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_6_model_vertices, death_chamber_sdk_scene_assets_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_6 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_6.inc"
    death_chamber_sdk_scene_assets_chunk_object_6_fields_0(&death_chamber_sdk_scene_assets_chunk_object_6_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_5)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_7_model_polygons[26] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_7_model_polygons
};

CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_7_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_7_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_7_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_7_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_7_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_7_model_vertices, death_chamber_sdk_scene_assets_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_7 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_7.inc"
    death_chamber_sdk_scene_assets_chunk_object_7_fields_0(&death_chamber_sdk_scene_assets_chunk_object_7_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_6)
};

Sint16 death_chamber_sdk_scene_assets_chunk_model_8_polygons[344] = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_8_polygons
};

CnkNormalStream39 death_chamber_sdk_scene_assets_chunk_model_8_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_8_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_8 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_model_8.inc"
    death_chamber_sdk_scene_assets_chunk_model_8_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_model_8_vertices, death_chamber_sdk_scene_assets_chunk_model_8_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&death_chamber_sdk_scene_assets_chunk_model_8, NULL, &death_chamber_sdk_scene_assets_chunk_object_7)
};

Sint16 death_chamber_sdk_scene_assets_chunk_model_9_polygons[186] = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_9_polygons
};

CnkNormalStream23 death_chamber_sdk_scene_assets_chunk_model_9_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_9_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_9 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_model_9.inc"
    death_chamber_sdk_scene_assets_chunk_model_9_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_model_9_vertices, death_chamber_sdk_scene_assets_chunk_model_9_polygons)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&death_chamber_sdk_scene_assets_chunk_model_9, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F death_chamber_sdk_scene_assets_float_keys_1[2] = {
ASSET_death_chamber_sdk_scene_assets_float_keys_1
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_1[2] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_1
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_2[10] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_2
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_3[10] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_3
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_4[10] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_4
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_5[10] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_5
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_6[10] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_6
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_7[2] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_7
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_8[2] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_8
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_9[10] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_9
};

NJS_MDATA2 death_chamber_sdk_scene_assets_motion_tracks_1[9] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_motion_tracks_1.inc"
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_0(death_chamber_sdk_scene_assets_float_keys_1, death_chamber_sdk_scene_assets_angle_keys_1) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_1(NULL, death_chamber_sdk_scene_assets_angle_keys_2) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_2(NULL, death_chamber_sdk_scene_assets_angle_keys_3) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_3(NULL, death_chamber_sdk_scene_assets_angle_keys_4) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_4(NULL, death_chamber_sdk_scene_assets_angle_keys_5) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_5(NULL, death_chamber_sdk_scene_assets_angle_keys_6) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_6(NULL, death_chamber_sdk_scene_assets_angle_keys_7) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_7(NULL, death_chamber_sdk_scene_assets_angle_keys_8) },
    { death_chamber_sdk_scene_assets_motion_tracks_1_fields_8(NULL, death_chamber_sdk_scene_assets_angle_keys_9) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(death_chamber_sdk_scene_assets_motion_tracks_1)
};

char TextureNameSikake4864[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME death_chamber_sdk_scene_assets_texture_names_5[4] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_texture_names_5.inc"
    { death_chamber_sdk_scene_assets_texture_names_5_fields_0(TextureNameSikake4332) },
    { death_chamber_sdk_scene_assets_texture_names_5_fields_1(TextureNameSikake4432) },
    { death_chamber_sdk_scene_assets_texture_names_5_fields_2(TextureNameSikake4564) },
    { death_chamber_sdk_scene_assets_texture_names_5_fields_3(TextureNameSikake4864) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(death_chamber_sdk_scene_assets_texture_names_5)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_8_model_polygons[132] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_8_model_polygons
};

CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_8_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_8_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_8_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_8_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_8_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_8_model_vertices, death_chamber_sdk_scene_assets_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_8 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_8.inc"
    death_chamber_sdk_scene_assets_chunk_object_8_fields_0(&death_chamber_sdk_scene_assets_chunk_object_8_model, NULL, NULL)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_9_model_polygons[128] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_9_model_polygons
};

CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_9_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_9_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_9_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_9_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_9_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_9_model_vertices, death_chamber_sdk_scene_assets_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_9 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_9.inc"
    death_chamber_sdk_scene_assets_chunk_object_9_fields_0(&death_chamber_sdk_scene_assets_chunk_object_9_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_8)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_10_model_polygons[134] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_10_model_polygons
};

CnkNormalStream14 death_chamber_sdk_scene_assets_chunk_object_10_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_10_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_10_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_10_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_10_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_10_model_vertices, death_chamber_sdk_scene_assets_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_10 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_10.inc"
    death_chamber_sdk_scene_assets_chunk_object_10_fields_0(&death_chamber_sdk_scene_assets_chunk_object_10_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_9)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_11_model_polygons[96] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_11_model_polygons
};

CnkNormalStream11 death_chamber_sdk_scene_assets_chunk_object_11_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_11_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_11_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_11_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_11_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_11_model_vertices, death_chamber_sdk_scene_assets_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_11 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_11.inc"
    death_chamber_sdk_scene_assets_chunk_object_11_fields_0(&death_chamber_sdk_scene_assets_chunk_object_11_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_10)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_12_model_polygons[132] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_12_model_polygons
};

CnkNormalStream16 death_chamber_sdk_scene_assets_chunk_object_12_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_12_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_12_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_12_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_12_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_12_model_vertices, death_chamber_sdk_scene_assets_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_12 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_12.inc"
    death_chamber_sdk_scene_assets_chunk_object_12_fields_0(&death_chamber_sdk_scene_assets_chunk_object_12_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_11)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_13_model_polygons[26] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_13_model_polygons
};

CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_13_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_13_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_13_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_13_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_13_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_13_model_vertices, death_chamber_sdk_scene_assets_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_13 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_13.inc"
    death_chamber_sdk_scene_assets_chunk_object_13_fields_0(&death_chamber_sdk_scene_assets_chunk_object_13_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_12)
};

Sint16 death_chamber_sdk_scene_assets_chunk_object_14_model_polygons[26] = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_14_model_polygons
};

CnkNormalStream4 death_chamber_sdk_scene_assets_chunk_object_14_model_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_object_14_model_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_object_14_model = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_14_model.inc"
    death_chamber_sdk_scene_assets_chunk_object_14_model_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_object_14_model_vertices, death_chamber_sdk_scene_assets_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT death_chamber_sdk_scene_assets_chunk_object_14 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_object_14.inc"
    death_chamber_sdk_scene_assets_chunk_object_14_fields_0(&death_chamber_sdk_scene_assets_chunk_object_14_model, NULL, &death_chamber_sdk_scene_assets_chunk_object_13)
};

Sint16 death_chamber_sdk_scene_assets_chunk_model_17_polygons[344] = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_17_polygons
};

CnkNormalStream39 death_chamber_sdk_scene_assets_chunk_model_17_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_17_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_17 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_model_17.inc"
    death_chamber_sdk_scene_assets_chunk_model_17_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_model_17_vertices, death_chamber_sdk_scene_assets_chunk_model_17_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&death_chamber_sdk_scene_assets_chunk_model_17, NULL, &death_chamber_sdk_scene_assets_chunk_object_14)
};

Sint16 death_chamber_sdk_scene_assets_chunk_model_18_polygons[186] = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_18_polygons
};

CnkNormalStream23 death_chamber_sdk_scene_assets_chunk_model_18_vertices = {
ASSET_death_chamber_sdk_scene_assets_chunk_model_18_vertices
};

NJS_CNK_MODEL death_chamber_sdk_scene_assets_chunk_model_18 = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_chunk_model_18.inc"
    death_chamber_sdk_scene_assets_chunk_model_18_fields_0((Sint32*)&death_chamber_sdk_scene_assets_chunk_model_18_vertices, death_chamber_sdk_scene_assets_chunk_model_18_polygons)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&death_chamber_sdk_scene_assets_chunk_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F death_chamber_sdk_scene_assets_float_keys_2[20] = {
ASSET_death_chamber_sdk_scene_assets_float_keys_2
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_10[2] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_10
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_11[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_11
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_12[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_12
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_13[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_13
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_14[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_14
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_15[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_15
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_16[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_16
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_17[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_17
};

NJS_MKEY_A death_chamber_sdk_scene_assets_angle_keys_18[20] = {
ASSET_death_chamber_sdk_scene_assets_angle_keys_18
};

NJS_MDATA2 death_chamber_sdk_scene_assets_motion_tracks_2[9] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_motion_tracks_2.inc"
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_0(death_chamber_sdk_scene_assets_float_keys_2, death_chamber_sdk_scene_assets_angle_keys_10) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_1(NULL, death_chamber_sdk_scene_assets_angle_keys_11) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_2(NULL, death_chamber_sdk_scene_assets_angle_keys_12) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_3(NULL, death_chamber_sdk_scene_assets_angle_keys_13) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_4(NULL, death_chamber_sdk_scene_assets_angle_keys_14) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_5(NULL, death_chamber_sdk_scene_assets_angle_keys_15) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_6(NULL, death_chamber_sdk_scene_assets_angle_keys_16) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_7(NULL, death_chamber_sdk_scene_assets_angle_keys_17) },
    { death_chamber_sdk_scene_assets_motion_tracks_2_fields_8(NULL, death_chamber_sdk_scene_assets_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg25D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(death_chamber_sdk_scene_assets_motion_tracks_2)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *death_chamber_sdk_scene_assets_texture_lists[7] = {
#include "assets/stg25D/death_chamber_sdk_scene_assets_texture_lists.inc"
    death_chamber_sdk_scene_assets_texture_lists_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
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
