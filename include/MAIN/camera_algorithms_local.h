#include <MAIN/camera_request_api.h>
#include <MAIN/stage_number_api.h>
#ifndef MAIN_CAMERA_ALGORITHMS_LOCAL_H
#define MAIN_CAMERA_ALGORITHMS_LOCAL_H
#include <MAIN/player_state_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <MAIN/camera_mode_callbacks.h>
#include <samt/sonic/input.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>
#include <MAIN/camera_system_local.h>

typedef struct CameraPositionHistory {
    NJS_POINT3 position[CAMERA_NUM][10];
    s32 cursor[CAMERA_NUM];
} CameraPositionHistory;

typedef struct CameraFollowWork {
    Angle orbit_yaw;
    s8 manual_orbit;
    s8 stationary;
    u8 stationary_frames;
    s8 history_active;
    NJS_POINT3 stationary_position;
    s32 distance_timer;
} CameraFollowWork;

typedef struct KlamathCameraWork {
    f32 camera_height;
    f32 vertical_drop;
} KlamathCameraWork;
typedef struct CameraPositionRollWork {
    NJS_POINT3 pos;
    Angle roll;
} CameraPositionRollWork;

typedef struct CameraMotionWork {
    f32 frame;
    NJS_POINT3 translation;
    CameraMotionInput input;
    camposwk saved;
} CameraMotionWork;
#include <MAIN/camera_arena_request_api.h>
typedef struct CameraTwoPlayerWork {
    NJS_VECTOR direction;
    f32 eyes_height;
    s32 mode;
    s32 transition_timer;
    NJS_VECTOR previous_direction;
} CameraTwoPlayerWork;
typedef CameraRegion CameraPathRecord;
typedef CameraPathRecord CameraPathPrefix;
typedef struct CameraPathFollowState {
    s32 mode;
    s32 first;
    s32 second;
} CameraPathFollowState;
#define CAMERA_PATH_AT(base, index) (&(base)[index])
#define CAMERA_PATH_PREFIX(node) (node)
#define CAMERA_PATH_LINKS(node) (&(node)->links)
#define CAMERA_MOTION_ACTIVE (sa2GameState.missionAndAttackBytes[0x2C - 0x1F])

enum {
    CAMERA_MOTION_SMOOTH_START = 4, CAMERA_MOTION_SMOOTH_FINISH = 8,
    CAMERA_MOTION_CALL_ON_FINISH = 0x20
};

extern s32 cameraHistoryDelay[CAMERA_NUM];
extern CameraMotionWork *cameraMotionWorkByPlayer[CAMERA_NUM];
extern CameraSegmentInput *cameraSegmentInputByPlayer[CAMERA_NUM];
extern CameraSystemWork camera_system_work[CAMERA_NUM];
extern const camposwk *pCameraLocations[CAMERA_NUM];
extern const NJS_VECTOR normalFollowInitialEyeOffset;
extern const NJS_VECTOR characterFollowInitialEyeOffset;
extern camcontwk currentCameraControlWork;
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern NJS_VECTOR activeLandGravityVector;
extern s32 CurrentCameraNumber;
extern s32 cameraFrameCounter;
extern s32 nearestCameraPathRegionIndex;
extern s32 knuckles_follow_camera_mode;
extern s32 cameraSpacePlayerMask;
extern f32 cameraTriggerSensitivity;
extern f32 knucklesCameraTargetHeight;
extern f32 knucklesLandCameraTargetHeight;
extern f32 cameraAdjustmentFraction;

void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
Angle VectorAngle(const NJS_VECTOR *, const NJS_VECTOR *, const NJS_VECTOR *);
Angle SubAngle(Angle, Angle);
Angle DiffAngle(Angle, Angle);
Angle AdjustAngle(Angle, Angle, Angle);

s32 GetPlayerCharacter(s32);

void ClearCameraTaskLevel(s32, s32);
BOOL SetCameraAdjustMode(s32, s32, s32);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32, s32);
OBJ_CAMERAPARAM *SetCameraTaskLevelMode(s32, s32, s32);
s32 GetActiveCameraTaskLevel(s32);
s32 GetCameraTaskMode(s32, s32);
s32 GetAdjustMode(s32, s32);
void SetCameraFovTarget(s32, s32, s32);
void turn_x_axis(const NJS_ANGLE3 *, NJS_VECTOR *);
void vector_add(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void vector_subtract(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
s32 GetCameraPlayerModeHistory(s32, s32);
void GetLatestCameraPlayerTransform(s32, NJS_POINT3 *, NJS_ANGLE3 *);
void point_move_by_pad(NJS_POINT3 *, s32, s32, f32);
void njGetCameraMotion(const NJS_CAMERA *, const NJS_MOTION *, NJS_CMOTION_DATA *, f32);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
void njGetPlaneNormal(const NJS_POINT3 *, NJS_VECTOR *);
s32 BuildCameraRegionPath(s32, s16 *, s32 *, s32);
void CalcCameraRegionPathPosition(const s16 *, NJS_POINT3 *, s32, f32);

void ResetCameraHistoryDelays(void);
void SetCameraHistoryDelay(s32, s32);
BOOL UpdateCameraHistoryAndTestBounds(s32);
void StartNormalFollowCamera(CameraSystemWork *, OBJ_CAMERAPARAM *);
void EndCameraMotion(s32);
f32 space_segment_distance(s32, s32, const NJS_POINT3 *, NJS_POINT3 *);

size_assert(CameraPositionHistory, 0x1F0);
size_assert(CameraFollowWork, 0x18);
size_assert(KlamathCameraWork, 8);
size_assert(CameraPositionRollWork, 0x10);
size_assert(CameraMotionInput, 0x18);
size_assert(CameraMotionWork, 0x68);
size_assert(CameraSegmentInput, 0x10);
size_assert(CameraTwoPlayerWork, 0x24);
size_assert(CameraPathLinks, 0x10);
size_assert(CameraPathRecord, 0x30);
size_assert(CameraPathFollowState, 0xC);
typedef char camera_sdk_layout[(sizeof(CameraSystemWork) == 0x24D8 &&
    offsetof(CameraSystemWork, campos) == 0x194 &&
    offsetof(OBJ_CAMERAPARAM, work) == 0x14 &&
    offsetof(playerwk, p.eyes_height) == 0x13C &&
    offsetof(CameraCollisionQuery, retry[0].normal) == 0x78 &&
    sizeof(CameraCollisionQuery) == 0x13C) ? 1 : -1];
typedef char camera_work_layout[(offsetof(CameraFollowWork, distance_timer) == 0x14 &&
    offsetof(CameraMotionWork, input) == 0x10 && offsetof(CameraMotionWork, saved) == 0x28 &&
    offsetof(CameraPathRecord, links) == 0x20 &&
    offsetof(CameraPathLinks, next) == 0xC && offsetof(CameraPathLinks, active) == 0xE &&
    offsetof(CameraTwoPlayerWork, previous_direction) == 0x18) ? 1 : -1];
#endif
