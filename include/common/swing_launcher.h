#ifndef SA2B_SWING_LAUNCHER_H
#define SA2B_SWING_LAUNCHER_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/light.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/player_common_local.h>
#include <MAIN/scene_draw_api.h>
#include <stddef.h>

/* The creator allocates one standard64-byte motion block. Used launcher state
 * starts at its +0x0C acceleration slot; the leading speed vector is untouched.
 * This view describes only consumed fields and adds no inferred prefix. */
typedef struct SwingLauncherState {
 f32 swingSpeed;
 Angle swingAngle;
 Angle launchHeading;
 Angle launchPitch;
 NJS_VECTOR launchVelocity;
 s32 riseFrames;
 s32 fallFrames;
 s32 flightFrames;
 f32 lateralOffset;
 s32 cameraLevel;
 s32 playerIndex;
} SwingLauncherState;
#define LAUNCHER_STATE_OF(motion) ((SwingLauncherState *)&(motion)->acc)
#define LAUNCHER_STATE(tp) LAUNCHER_STATE_OF((tp)->mwp)
size_assert(SwingLauncherState,0x34);
size_assert(motionwk,0x40);
static_assert(offsetof(motionwk,acc)==0x0C);
static_assert(offsetof(SwingLauncherState,playerIndex)+offsetof(motionwk,acc)==0x3C);
static_assert(offsetof(CameraSystemWork,campos)==0x194);
static_assert(offsetof(camcontwk,pos)==0x0C);
static_assert(offsetof(camcontwk,tgt)==0x30);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)==0x3E);
static_assert(offsetof(playerwk,p)+offsetof(player_parameter,weight)==0x138);
static_assert(offsetof(playerwk,m)+offsetof(mtnwk,action)==0x178);
static_assert(offsetof(playerwk,m)+offsetof(mtnwk,nframe)==0x184);
static_assert(offsetof(playerwk,m)+offsetof(mtnwk,plactptr)==0x198);
size_assert(CCL_INFO,0x30);
static_assert(offsetof(CCL_INFO,a)==0x14);
static_assert(offsetof(CCL_INFO,b)==0x18);

typedef union LauncherVector {
    NJS_POINT3 point;
    f32 component[3];
} LauncherVector;
size_assert(LauncherVector,12);
s32 CheckRangeOut(task *);
void CCL_CalcRange(task *);
void SetPlayerPositionWithHistory(s32,f32,f32,f32);
void SetPlayerRumble(s32,s32,s32,s32);
s8 SE_RestartForFrames(s32,const void *,s32,s32,s32);
void SetPlayerLightIndex(s32,s32);
OBJ_CAMERAPARAM *SetCameraTaskLevelFunc(s32,s32,FN_CAMERA);
s32 GetActiveCameraTaskLevel(s32);
void ClearCameraTaskLevel(s32,s32);
void late_DrawModelColor(GJS_MODEL *,u32);
u32 InterpolatePackedColors(u32,u32,f32);
/* Canonical float signatures from the selected SDK math declarations/definitions.
 * Native imports these existing module-level functions; no helper bodies copied. */
f32 sqrtf(f32);
f32 fabsf(f32);
f32 atan2f(f32,f32);


#endif
