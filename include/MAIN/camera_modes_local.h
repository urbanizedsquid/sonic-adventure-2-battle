#include <MAIN/camera_request_api.h>
#ifndef MAIN_CAMERA_MODES_LOCAL_H
#define MAIN_CAMERA_MODES_LOCAL_H
#include <sa2b_types.h>
#include <MAIN/camera_probe_state.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <MAIN/camera_mode_callbacks.h>
#include <MAIN/camera_scratch.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_pad.h>

#include <MAIN/camera_arena_request_api.h>
#include <MAIN/camera_two_point_request.h>
typedef struct CameraOrbitWork {
    f32 time;
    s32 phase;
    s32 player;
    CameraOrbitRequest request;
} CameraOrbitWork;
typedef struct CameraTwoPointWork {
    s32 klamathHeightWord;
    f32 height;
    CameraTwoPointRequest request;
} CameraTwoPointWork;

typedef struct CameraFollowWork {
    s32 countdown;
    s32 player;
    NJS_VECTOR delta;
    NJS_VECTOR target_delta;
    NJS_POINT3 saved_target;
    CameraFollowRequest request;
} CameraFollowWork;

typedef struct CameraNormalWork {
    s32 orbitYaw;
    s8 flag04;
    s8 cameraFlagBytes[2];
    s8 flag07;
    s32 cameraDelayPrefix[3];
    s32 delay;
    s32 state;
    s32 age;
    s32 history_sequence;
    CameraProbeState probe;
    NJS_POINT3 proposed;
} CameraNormalWork;
extern CameraSystemWork camera_system_work[4];
extern camcontwk currentCameraControlWork;
extern camcontwk easySetCameraControls[4];
extern const camposwk *pCameraLocations[4];
extern CameraTwoPointWork *cameraTwoPointWorkByPlayer[4];
extern CameraFollowWork *cameraFollowWorkByPlayer[4];
extern s32 carmelCameraLastPlayerMode[8];
extern s32 CurrentCameraNumber;
extern f32 cameraFollowEyeHeightOffset;
extern f32 carmelCameraTargetHeight;
extern const NJS_VECTOR camera_mode_bosspoint_negative_z_axis;
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
s32 GetPlayerCharacter(s32 player);
s32 TraceCameraAndGetDisplacement(camcolwk *query);
void ClearCameraTaskLevel(s32 player, s32 level);
BOOL SetCameraAdjustMode(s32 player, s32 level, s32 mode);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32 player, s32 mode);
s32 GetCameraTaskMode(s32 player, s32 level);
s32 GetActiveCameraTaskLevel(s32 player);
void look_angles(const NJS_VECTOR *vector, Angle *pitch, Angle *yaw);
void vector_add(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result);
void vector_subtract(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result);
s32 FindUnobstructedCameraPosition(s32 player, CameraProbeState *work, NJS_POINT3 *result);
s32 CheckCameraLineFromPlayer(s32 player, NJS_POINT3 *position);
void GetPlayerCameraEyePosition(s32 player, NJS_POINT3 *position);
BOOL IsPlayerExcludedFromCameraHistory(s32 player);
u32 GetCameraPositionHistoryCount(void);
NJS_VECTOR *GetCameraPlayerPositionHistory(s32 player, s32 delay);
f32 floorf(f32 value);
extern const f32 camera_mode_bossinit_float_one;
extern const f32 camera_orbit_float_zero;
extern const f32 camera_mode_bossklamath_float_zero;
extern const f32 camera_mode_bossklamath_float_one;
extern const f32 klamathCameraHeightOffsetFactor;
extern const f32 camera_mode_bosspoint_float_one;
extern const f32 cameraFollowInitialEyeHeightOffset;
extern const f32 camera_mode_carmel_float_one;
extern const f32 camera_mode_carmel_float_zero;
extern const f32 camera_mode_editor_float_two;
extern const f32 camera_mode_follow_float_two;

void SetCameraTargetPlayer(s32 player);
void SetCameraFollowMode(s32 player, s32 requestedMode);
void SetCameraFollowTarget(s32 cameraIndex, f32 height, f32 distance, f32 blend);

typedef char camera_modes_system_size[sizeof(CameraSystemWork)==0x24D8 && sizeof(OBJ_CAMERAPARAM)==0x114 && offsetof(OBJ_CAMERAPARAM,work)==0x14?1:-1];
typedef char camera_modes_orbit[sizeof(CameraOrbitRequest)==0x18 && sizeof(CameraOrbitWork)==0x24 && offsetof(CameraOrbitWork,request)==0xC?1:-1];
typedef char camera_modes_two_points[sizeof(CameraTwoPointRequest)==0x1C && sizeof(CameraTwoPointWork)==0x24 && offsetof(CameraTwoPointWork,request)==8?1:-1];
typedef char camera_modes_follow[sizeof(CameraFollowRequest)==0x30 && sizeof(CameraFollowWork)==0x5C && offsetof(CameraFollowWork,request)==0x2C?1:-1];
typedef char camera_modes_probe[sizeof(CameraProbeState)==0x38 && offsetof(CameraProbeState,delta)==0x10 && offsetof(CameraProbeState,pitch)==0x1C && offsetof(CameraProbeState,radius)==0x34?1:-1];
typedef char camera_modes_normal[sizeof(CameraNormalWork)==0x68 && offsetof(CameraNormalWork,probe)==0x24 && offsetof(CameraNormalWork,proposed)==0x5C?1:-1];
typedef char camera_modes_query[sizeof(camcolwk)==0x13C && offsetof(camcolwk,pos_hit)==0x20 && offsetof(camcolwk,vec)==0x108?1:-1];
#endif
