#include "assets/stg18D/run_triggered_animation_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
size_assert(CnkDiffuseStream60, 972);

char dry_lagoon_dz_dl_plant_happa128_label_1[21] __attribute__((aligned(4))) = "dz_dl_plant_happa128";

NJS_TEXNAME dry_lagoon_run_triggered_animation_assets_texture_list_1_names[1] = { { dry_lagoon_dz_dl_plant_happa128_label_1, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_run_triggered_animation_assets_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_texture_list_1.inc"
    dry_lagoon_run_triggered_animation_assets_texture_list_1_fields_0(dry_lagoon_run_triggered_animation_assets_texture_list_1_names)
};

Sint16 dry_lagoon_run_triggered_animation_assets_chunk_object_1_model_polygon_list[298] = {
ASSET_dry_lagoon_run_triggered_animation_assets_chunk_object_1_model_polygon_list
};

CnkDiffuseStream60 dry_lagoon_run_triggered_animation_assets_vertex_list_1 = {
ASSET_dry_lagoon_run_triggered_animation_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_run_triggered_animation_assets_chunk_object_1_model = {
#include "assets/stg18D/dry/lagoon_run_triggered_animation_assets_chunk_object_1_model.inc"
    lagoon_run_triggered_animation_assets_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_run_triggered_animation_assets_vertex_list_1, dry_lagoon_run_triggered_animation_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_run_triggered_animation_assets_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_chunk_object_1.inc"
    dry_lagoon_run_triggered_animation_assets_chunk_object_1_fields_0(&dry_lagoon_run_triggered_animation_assets_chunk_object_1_model, NULL, NULL)
};

NJS_MDATA2 dry_lagoon_run_triggered_animation_assets_motion_1_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_1_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_1_tracks_fields_0(NULL, NULL) },
};
NJS_MOTION dry_lagoon_run_triggered_animation_assets_motion_1 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_1.inc"
    dry_lagoon_run_triggered_animation_assets_motion_1_fields_0(dry_lagoon_run_triggered_animation_assets_motion_1_tracks)
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_1_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_1_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_2_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_2_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_3_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_3_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_4_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_4_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_5_storage[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_5_storage
};

NJS_MKEY_P dry_lagoon_run_triggered_animation_assets_point_keys_1[5] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_point_keys_1.inc"
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_0(dry_lagoon_run_triggered_animation_assets_points_1_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_1(dry_lagoon_run_triggered_animation_assets_points_2_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_2(dry_lagoon_run_triggered_animation_assets_points_3_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_3(dry_lagoon_run_triggered_animation_assets_points_4_storage) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_1_fields_4(dry_lagoon_run_triggered_animation_assets_points_5_storage) },
};
NJS_MDATA2 dry_lagoon_run_triggered_animation_assets_motion_2_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_2_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_2_tracks_fields_0(dry_lagoon_run_triggered_animation_assets_point_keys_1, NULL) },
};
NJS_MOTION dry_lagoon_run_triggered_animation_assets_motion_2 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_2.inc"
    dry_lagoon_run_triggered_animation_assets_motion_2_fields_0(dry_lagoon_run_triggered_animation_assets_motion_2_tracks)
};

NJS_TEXNAME dry_lagoon_run_triggered_animation_assets_texture_list_2_names[1] = {
    { dry_lagoon_dz_dl_plant_happa128_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};
NJS_TEXLIST dry_lagoon_run_triggered_animation_assets_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_texture_list_2.inc"
    dry_lagoon_run_triggered_animation_assets_texture_list_2_fields_0(dry_lagoon_run_triggered_animation_assets_texture_list_2_names)
};

Sint16 dry_lagoon_run_triggered_animation_assets_chunk_object_2_model_polygon_list[298] = {
ASSET_dry_lagoon_run_triggered_animation_assets_chunk_object_2_model_polygon_list
};

CnkDiffuseStream60 dry_lagoon_run_triggered_animation_assets_vertex_list_2 = {
ASSET_dry_lagoon_run_triggered_animation_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_run_triggered_animation_assets_chunk_object_2_model = {
#include "assets/stg18D/dry/lagoon_run_triggered_animation_assets_chunk_object_2_model.inc"
    lagoon_run_triggered_animation_assets_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_run_triggered_animation_assets_vertex_list_2, dry_lagoon_run_triggered_animation_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_run_triggered_animation_assets_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_chunk_object_2.inc"
    dry_lagoon_run_triggered_animation_assets_chunk_object_2_fields_0(&dry_lagoon_run_triggered_animation_assets_chunk_object_2_model, 0, 0)
};

NJS_MDATA2 dry_lagoon_run_triggered_animation_assets_motion_3_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_3_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_3_tracks_fields_0(NULL, NULL) },
};
NJS_MOTION dry_lagoon_run_triggered_animation_assets_motion_3 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_3.inc"
    dry_lagoon_run_triggered_animation_assets_motion_3_fields_0(dry_lagoon_run_triggered_animation_assets_motion_3_tracks)
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_1[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_1_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_2[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_2_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_3[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_3_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_4[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_4_storage
};

NJS_POINT3 dry_lagoon_run_triggered_animation_assets_points_5[60] = {
ASSET_dry_lagoon_run_triggered_animation_assets_points_5_storage
};

NJS_MKEY_P dry_lagoon_run_triggered_animation_assets_point_keys_2[5] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_point_keys_2.inc"
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_0(dry_lagoon_run_triggered_animation_assets_points_1) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_1(dry_lagoon_run_triggered_animation_assets_points_2) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_2(dry_lagoon_run_triggered_animation_assets_points_3) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_3(dry_lagoon_run_triggered_animation_assets_points_4) },
    { dry_lagoon_run_triggered_animation_assets_point_keys_2_fields_4(dry_lagoon_run_triggered_animation_assets_points_5) },
};
NJS_MDATA2 dry_lagoon_run_triggered_animation_assets_motion_4_tracks[1] = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_4_tracks.inc"
    { dry_lagoon_run_triggered_animation_assets_motion_4_tracks_fields_0(dry_lagoon_run_triggered_animation_assets_point_keys_2, NULL) },
};
NJS_MOTION dry_lagoon_run_triggered_animation_assets_motion_4 = {
#include "assets/stg18D/dry_lagoon_run_triggered_animation_assets_motion_4.inc"
    dry_lagoon_run_triggered_animation_assets_motion_4_fields_0(dry_lagoon_run_triggered_animation_assets_motion_4_tracks)
};

NJS_CNK_OBJECT *RunTriggeredAnimationAltObjects[2] = {
    &dry_lagoon_run_triggered_animation_assets_chunk_object_1, &dry_lagoon_run_triggered_animation_assets_chunk_object_2,
};
NJS_TEXLIST *RunTriggeredAnimationAltTextures[3] = {
#include "assets/stg18D/RunTriggeredAnimationAltTextures.inc"
    RunTriggeredAnimationAltTextures_fields_0(&dry_lagoon_run_triggered_animation_assets_texture_list_1, &dry_lagoon_run_triggered_animation_assets_texture_list_2),
};
NJS_MOTION *RunTriggeredAnimationAltMotions[2] = {
    &dry_lagoon_run_triggered_animation_assets_motion_1, &dry_lagoon_run_triggered_animation_assets_motion_3,
};
NJS_MOTION *RunTriggeredAnimationAltShapes[2] = {
    &dry_lagoon_run_triggered_animation_assets_motion_2, &dry_lagoon_run_triggered_animation_assets_motion_4,
};
f32 RunTriggeredAnimationAltHeightFactor =
ASSET_RunTriggeredAnimationAltHeightFactor
;
f32 RunTriggeredAnimationAltRadiusFactor =
ASSET_RunTriggeredAnimationAltRadiusFactor
;
s32 RunTriggeredAnimationAltSoundVolume =
ASSET_RunTriggeredAnimationAltSoundVolume
;
