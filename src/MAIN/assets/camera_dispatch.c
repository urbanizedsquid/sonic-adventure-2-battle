/** Maps the camera and adjustment IDs used by stage data to callbacks and mode names. */
#include "assets/main/camera_dispatch.inc"

#include <samt/core.h>
#include <samt/sonic/camera.h>

const char camera_dispatch_snapshot_text[] ATTRIBUTE_ALIGN(4) = "SNAPSHOT";
const char camera_dispatch_bossinit_text[] ATTRIBUTE_ALIGN(4) = "BOSSINIT";
const char camera_dispatch_bosspoint_text[] ATTRIBUTE_ALIGN(4) = "BOSSPOINT";
const char camera_dispatch_collision_text[] ATTRIBUTE_ALIGN(4) = "COLLISION";
const char camera_dispatch_bossklamath_text[] ATTRIBUTE_ALIGN(4) = "BOSSKLAMATH";
const char camera_dispatch_gakugaku_text[] ATTRIBUTE_ALIGN(4) = "GAKUGAKU";
const char camera_dispatch_knuckles_l_text[] ATTRIBUTE_ALIGN(4) = "KNUCKLES_L";
const char camera_dispatch_colli_lr_text[] ATTRIBUTE_ALIGN(4) = "COLLI_LR";

const char camera_dispatch_none_text[5] = {
ASSET_camera_dispatch_none_text
};
const char camera_dispatch_user_text[5] = {
ASSET_camera_dispatch_user_text
};
const char camera_dispatch_follow_text[7] = {
ASSET_camera_dispatch_follow_text
};
const char camera_dispatch_knukles_text[8] = {
ASSET_camera_dispatch_knukles_text
};
const char camera_dispatch_editor_text[7] = {
ASSET_camera_dispatch_editor_text
};
const char camera_dispatch_editor2_text[8] = {
ASSET_camera_dispatch_editor2_text
};
const char camera_dispatch_klamath_text[8] = {
ASSET_camera_dispatch_klamath_text
};
const char camera_dispatch_point_text[6] = {
ASSET_camera_dispatch_point_text
};
const char camera_dispatch_ashland_text[8] = {
ASSET_camera_dispatch_ashland_text
};
const char camera_dispatch_fix_text[4] = {
ASSET_camera_dispatch_fix_text
};
const char camera_dispatch_leave_text[6] = {
ASSET_camera_dispatch_leave_text
};
const char camera_dispatch_space_text[6] = {
ASSET_camera_dispatch_space_text
};
const char camera_dispatch_carmel_text[7] = {
ASSET_camera_dispatch_carmel_text
};
const char camera_dispatch_motion_text[7] = {
ASSET_camera_dispatch_motion_text
};
const char camera_dispatch_pstone_text[7] = {
ASSET_camera_dispatch_pstone_text
};
const char camera_dispatch_init_text[5] = {
ASSET_camera_dispatch_init_text
};
const char camera_dispatch_easyset_text[8] = {
ASSET_camera_dispatch_easyset_text
};
const char camera_dispatch_fix2_text[5] = {
ASSET_camera_dispatch_fix2_text
};
const char camera_dispatch_pstone2_text[8] = {
ASSET_camera_dispatch_pstone2_text
};
const char cameraModeNameSS[3] = {
ASSET_cameraModeNameSS
};
const char camera_dispatch_half_text[5] = {
ASSET_camera_dispatch_half_text
};
const char camera_dispatch_three1_text[7] = {
ASSET_camera_dispatch_three1_text
};
const char camera_dispatch_three2_text[7] = {
ASSET_camera_dispatch_three2_text
};
const char camera_dispatch_three3_text[7] = {
ASSET_camera_dispatch_three3_text
};
const char camera_dispatch_three4_text[7] = {
ASSET_camera_dispatch_three4_text
};
const char camera_dispatch_three5_text[7] = {
ASSET_camera_dispatch_three5_text
};

extern const c7 camera_dispatch_snapshot_text[];
extern const c7 camera_dispatch_bossinit_text[];
extern const c7 camera_dispatch_bosspoint_text[];
extern const c7 camera_dispatch_collision_text[];
extern const c7 camera_dispatch_bossklamath_text[];
extern const c7 camera_dispatch_gakugaku_text[];
extern const c7 camera_dispatch_knuckles_l_text[];
extern const c7 camera_dispatch_colli_lr_text[];

#include <MAIN/camera_mode_callbacks.h>

size_assert(OBJ_CAMERAMODE, 12);

const OBJ_CAMERAMODE obj_cameramode_table[28] = {
    { camera_dispatch_none_text, NULL, 0 },
    { camera_dispatch_user_text, NULL, 0 },
    { camera_dispatch_follow_text, CameraMode_FOLLOW, 1 },
    { camera_dispatch_knukles_text, CameraMode_KNUKLES, 1 },
    { camera_dispatch_editor_text, CameraMode_EDITOR, 0 },
    { camera_dispatch_editor2_text, CameraMode_EDITOR2, 0 },
    { camera_dispatch_snapshot_text, CameraMode_SNAPSHOT, 1 },
    { camera_dispatch_klamath_text, CameraMode_KLAMATH, 0 },
    { camera_dispatch_point_text, CameraMode_POINT, 0 },
    { camera_dispatch_ashland_text, CameraMode_ASHLAND, 0 },
    { camera_dispatch_fix_text, CameraMode_FIX, 0 },
    { camera_dispatch_leave_text, CameraMode_LEAVE, 0 },
    { camera_dispatch_space_text, CameraMode_SPACE, 1 },
    { camera_dispatch_carmel_text, CameraMode_CARMEL, 1 },
    { camera_dispatch_motion_text, CameraMode_MOTION, 0 },
    { camera_dispatch_bossinit_text, CameraMode_BOSSINIT, 0 },
    { camera_dispatch_bosspoint_text, CameraMode_BOSSPOINT, 0 },
    { camera_dispatch_collision_text, NULL, 0 },
    { camera_dispatch_pstone_text, CameraMode_PSTONE, 0 },
    { camera_dispatch_init_text, CameraMode_INIT, 0 },
    { camera_dispatch_easyset_text, CameraMode_EASYSET, 0 },
    { camera_dispatch_bossklamath_text, CameraMode_BOSSKLAMATH, 0 },
    { camera_dispatch_gakugaku_text, CameraMode_GAKUGAKU, 0 },
    { camera_dispatch_knuckles_l_text, CameraMode_KNUCKLES_L, 1 },
    { camera_dispatch_fix2_text, CameraMode_FIX2, 0 },
    { camera_dispatch_pstone2_text, CameraMode_PSTONE2, 0 },
    { cameraModeNameSS, CameraMode_SS, 0 },
    { camera_dispatch_colli_lr_text, NULL, 0 },
};

#include <MAIN/camera_system_local.h>

const char camera_dispatch_relative1_text[] ATTRIBUTE_ALIGN(4) = "RELATIVE1";
const char camera_dispatch_relative2_text[] ATTRIBUTE_ALIGN(4) = "RELATIVE2";
const char camera_dispatch_relative3_text[] ATTRIBUTE_ALIGN(4) = "RELATIVE3";
const char camera_dispatch_relative4_text[] ATTRIBUTE_ALIGN(4) = "RELATIVE4";
const char camera_dispatch_relative5_text[] ATTRIBUTE_ALIGN(4) = "RELATIVE5";
const char camera_dispatch_relative6_text[] ATTRIBUTE_ALIGN(4) = "RELATIVE6";

const OBJ_CAMERAADJUST obj_cameraadjust_table[14] = {
    { (char *)camera_dispatch_none_text, NULL },
    { (char *)camera_dispatch_user_text, NULL },
    { (char *)camera_dispatch_half_text, CameraAdjust_HALF },
    { (char *)camera_dispatch_three1_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_three2_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_three3_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_three4_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_three5_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_relative1_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_relative2_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_relative3_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_relative4_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_relative5_text, CameraApplyRelativeAdjustment },
    { (char *)camera_dispatch_relative6_text, CameraApplyRelativeAdjustment },
};
