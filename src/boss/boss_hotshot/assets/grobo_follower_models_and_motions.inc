#include "assets/boss_hotshotD/grobo_follower_motion_tracks.inc"
#include "assets/boss_hotshotD/grobo_follower_models_and_motions.inc"
#include "assets/boss_hotshotD/grobo_follower.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;

size_assert(CnkNormalStream60, 1452);
size_assert(CnkNormalStream4, 108);

Sint16 hot_shot_grobo_follower_models_and_motions_chunk_object_1_model_polygons[206] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_1_model_polygons
};

CnkNormalStream60 hot_shot_grobo_follower_models_and_motions_chunk_object_1_model_vertices = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_1_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_follower_models_and_motions_chunk_object_1_model = {
#include "assets/boss_hotshotD/and_motions_chunk_object_1_model.inc"
    and_motions_chunk_object_1_model_fields_0((Sint32 *)&hot_shot_grobo_follower_models_and_motions_chunk_object_1_model_vertices, hot_shot_grobo_follower_models_and_motions_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_follower_models_and_motions_chunk_object_1 = {
#include "assets/boss_hotshotD/models_and_motions_chunk_object_1.inc"
    models_and_motions_chunk_object_1_fields_0(&hot_shot_grobo_follower_models_and_motions_chunk_object_1_model, NULL, NULL)
};

Sint16 hot_shot_grobo_follower_models_and_motions_chunk_object_2_model_polygons[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_2_model_polygons
};

CnkNormalStream4 hot_shot_grobo_follower_models_and_motions_chunk_object_2_model_vertices = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_2_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_follower_models_and_motions_chunk_object_2_model = {
#include "assets/boss_hotshotD/and_motions_chunk_object_2_model.inc"
    and_motions_chunk_object_2_model_fields_0((Sint32 *)&hot_shot_grobo_follower_models_and_motions_chunk_object_2_model_vertices, hot_shot_grobo_follower_models_and_motions_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_follower_models_and_motions_chunk_object_2 = {
#include "assets/boss_hotshotD/models_and_motions_chunk_object_2.inc"
    models_and_motions_chunk_object_2_fields_0(&hot_shot_grobo_follower_models_and_motions_chunk_object_2_model, NULL, &hot_shot_grobo_follower_models_and_motions_chunk_object_1)
};

Sint16 hot_shot_grobo_follower_models_and_motions_chunk_object_3_model_polygons[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_3_model_polygons
};

CnkNormalStream4 hot_shot_grobo_follower_models_and_motions_chunk_object_3_model_vertices = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_3_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_follower_models_and_motions_chunk_object_3_model = {
#include "assets/boss_hotshotD/and_motions_chunk_object_3_model.inc"
    and_motions_chunk_object_3_model_fields_0((Sint32 *)&hot_shot_grobo_follower_models_and_motions_chunk_object_3_model_vertices, hot_shot_grobo_follower_models_and_motions_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_follower_models_and_motions_chunk_object_3 = {
#include "assets/boss_hotshotD/models_and_motions_chunk_object_3.inc"
    models_and_motions_chunk_object_3_fields_0(&hot_shot_grobo_follower_models_and_motions_chunk_object_3_model, NULL, &hot_shot_grobo_follower_models_and_motions_chunk_object_2)
};

Sint16 hot_shot_grobo_follower_models_and_motions_chunk_object_4_model_polygons[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_4_model_polygons
};

CnkNormalStream4 hot_shot_grobo_follower_models_and_motions_chunk_object_4_model_vertices = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_4_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_follower_models_and_motions_chunk_object_4_model = {
#include "assets/boss_hotshotD/and_motions_chunk_object_4_model.inc"
    and_motions_chunk_object_4_model_fields_0((Sint32 *)&hot_shot_grobo_follower_models_and_motions_chunk_object_4_model_vertices, hot_shot_grobo_follower_models_and_motions_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_follower_models_and_motions_chunk_object_4 = {
#include "assets/boss_hotshotD/models_and_motions_chunk_object_4.inc"
    models_and_motions_chunk_object_4_fields_0(&hot_shot_grobo_follower_models_and_motions_chunk_object_4_model, NULL, &hot_shot_grobo_follower_models_and_motions_chunk_object_3)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_objects = {
#include "assets/boss_hotshotD/scene_chunk_models_chunk_objects.inc"
    scene_chunk_models_chunk_objects_fields_0(NULL, &hot_shot_grobo_follower_models_and_motions_chunk_object_4, NULL)
};

Sint16 hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_polygons[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_polygons
};

CnkNormalStream4 hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_vertices = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_follower_models_and_motions_chunk_object_5_model = {
#include "assets/boss_hotshotD/and_motions_chunk_object_5_model.inc"
    and_motions_chunk_object_5_model_fields_0((Sint32 *)&hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_vertices, hot_shot_grobo_follower_models_and_motions_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_follower_models_and_motions_chunk_object_5 = {
#include "assets/boss_hotshotD/models_and_motions_chunk_object_5.inc"
    models_and_motions_chunk_object_5_fields_0(&hot_shot_grobo_follower_models_and_motions_chunk_object_5_model, NULL, NULL)
};

Sint16 hot_shot_grobo_follower_models_and_motions_chunk_model_6_polygons[26] = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_model_6_polygons
};

CnkNormalStream4 hot_shot_grobo_follower_models_and_motions_chunk_model_6_vertices = {
ASSET_hot_shot_grobo_follower_models_and_motions_chunk_model_6_vertices
};

NJS_CNK_MODEL hot_shot_grobo_follower_models_and_motions_chunk_model_6 = {
#include "assets/boss_hotshotD/hot_shot_grobo_follower_models_and_motions_chunk_model_6.inc"
    hot_shot_grobo_follower_models_and_motions_chunk_model_6_fields_0((Sint32 *)&hot_shot_grobo_follower_models_and_motions_chunk_model_6_vertices, hot_shot_grobo_follower_models_and_motions_chunk_model_6_polygons)
};

NJS_CNK_OBJECT shared_grobo_follower_motion_model_chunk_objects = {
#include "assets/boss_hotshotD/follower_motion_model_chunk_objects.inc"
    follower_motion_model_chunk_objects_fields_0(&hot_shot_grobo_follower_models_and_motions_chunk_model_6, &hot_shot_grobo_follower_models_and_motions_chunk_object_5, NULL)
};

NJS_MKEY_F hot_shot_grobo_follower_float_keys_1[3] = {
ASSET_hot_shot_grobo_follower_float_keys_1
};

NJS_MDATA3 hot_shot_grobo_follower_models_and_motions_motion_tracks_1[2] = {
#include "assets/boss_hotshotD/hot_shot_grobo_follower_models_and_motions_motion_tracks_1.inc"
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_1_fields_0(NULL, NULL, NULL) },
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_1_fields_1(NULL, NULL, hot_shot_grobo_follower_float_keys_1) },
};

NJS_MOTION shared_grobo_follower_motion_keys_and_descriptors_motion_1 = {
#include "assets/boss_hotshotD/shared_grobo_follower_motion_keys_and_descriptors_motion_1.inc"
    shared_grobo_follower_motion_keys_and_descriptors_motion_1_fields_0(hot_shot_grobo_follower_models_and_motions_motion_tracks_1)
};

NJS_MKEY_A hot_shot_grobo_follower_angle_keys_1[3] = {
ASSET_hot_shot_grobo_follower_angle_keys_1
};

NJS_MKEY_A hot_shot_grobo_follower_angle_keys_2[3] = {
ASSET_hot_shot_grobo_follower_angle_keys_2
};

NJS_MKEY_A hot_shot_grobo_follower_angle_keys_3[3] = {
ASSET_hot_shot_grobo_follower_angle_keys_3
};

NJS_MKEY_F hot_shot_grobo_follower_float_keys_2[3] = {
ASSET_hot_shot_grobo_follower_float_keys_2
};

NJS_MDATA3 hot_shot_grobo_follower_models_and_motions_motion_tracks_2[5] = {
#include "assets/boss_hotshotD/hot_shot_grobo_follower_models_and_motions_motion_tracks_2.inc"
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_2_fields_0(NULL, NULL, NULL) },
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_2_fields_1(NULL, hot_shot_grobo_follower_angle_keys_1, NULL) },
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_2_fields_2(NULL, hot_shot_grobo_follower_angle_keys_2, NULL) },
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_2_fields_3(NULL, hot_shot_grobo_follower_angle_keys_3, NULL) },
    { hot_shot_grobo_follower_models_and_motions_motion_tracks_2_fields_4(NULL, NULL, hot_shot_grobo_follower_float_keys_2) },
};

NJS_MOTION shared_grobo_follower_motion_keys_and_descriptors_motion_2 = {
#include "assets/boss_hotshotD/shared_grobo_follower_motion_keys_and_descriptors_motion_2.inc"
    shared_grobo_follower_motion_keys_and_descriptors_motion_2_fields_0(hot_shot_grobo_follower_models_and_motions_motion_tracks_2)
};

Angle3 shared_grobo_follower_aim_settings_angle3_records[2] = {
    { 0x2000, 0x800, -0x3200 },
    { -0x240, 0x20, 0x650 },
};
