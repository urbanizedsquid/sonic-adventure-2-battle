#ifndef COMMON_PLAYER_WARP_H
#define COMMON_PLAYER_WARP_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <stdlib.h>

void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern CCL_INFO WarpCollision;
extern f32 WarpSizes[];
extern GJS_MODEL WarpModel;
extern NJS_TEXLIST WarpTextures;
extern s8 currentStageLightIndex;
s32 CheckRangeOut(task *);
s32 StepStageFadeCoverageToOpaque(void);
s32 StepScreenFadeAlphaDown(void);
void ResetScreenFadeState(void);
void SetScreenFadeBlack(void);
void SetPlayerPositionWithHistory(s32, f32, f32, f32);
void SetPlayerTransformAngles(s32, s32, s32, s32);
void ResetPlayerCameraFromPosition(s32, const NJS_POINT3 *);
void SetPlayerLightIndex(s32, s32);
void PlayerVectorToWorld(taskwk *, NJS_VECTOR *);
task *CCL_IsHitPlayer(task *);
#if WARP_CASTS_SHADOW
void DrawWarpShadow(GJS_MODEL *, const NJS_POINT3 *, const NJS_ANGLE3 *, const NJS_VECTOR *, f32);
#endif
f32 fabsf(f32);
void DestroyWarp(task *);
void UpdateWarp(task *);
void DrawWarp(task *);

#endif
