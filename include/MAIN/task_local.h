#ifndef MAIN_TASK_LOCAL_H
#define MAIN_TASK_LOCAL_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/gx.h>
#include <stddef.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

#undef btp
extern task *btp[8];
extern task_exec makethread[2];
extern s32 CurrentCameraNumber;
extern u32 chunkControlState;
extern u32 chunkAttributeState;
extern u32 ninjaControl3DFlags;
extern s8 ginjaFogEnabled;
extern GXRenderModeObj *ginjaVideoMode;
extern GXColor ginjaCopyClearColor;
extern const GXColor taskPassMaterialColor;
extern const f32 draw_task_frame_pass_float_minus_one;
extern const f32 taskShadowPassAmbientIntensity;
extern const f32 taskPassBlackAlpha;

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(motionwk, 0x40);
size_assert(forcewk, 0x1C);
size_assert(anywk, 0x10);
size_assert(OBJ_CONDITION, 0x10);
size_assert(GXColor, 4);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, disp_shad) == 0x2C);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, fwp) == 0x3C);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(task, name) == 0x44);
static_assert(offsetof(task, id) == 0x48);
static_assert(offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(OBJ_CONDITION, ssCondition) == 2);
static_assert(offsetof(GXRenderModeObj, aa) == 0x19);
static_assert(offsetof(GXRenderModeObj, sample_pattern) == 0x1A);
static_assert(offsetof(GXRenderModeObj, vfilter) == 0x32);

extern void *MAlloc(u32 bytes);
extern void CCL_FreeWork(task *tp);
extern void constant_material_set(f32, f32, f32, f32);
extern void OffConstantAttr(u32, u32);
extern void SetConstantAttrBits(u32, u32);
extern void late_DrawTranslucentQueue(void);
extern void late_EntryDrawTask(task *, task_exec, f32);
extern int late_GetDrawTableCapacity(void);
extern void DrawStageFadeOverlay(void);
extern void ClearShadowTextureQueue(void);
extern void gjSetClearColorRGB(u8, u8, u8);
extern void gjInvalidateGraphicsCaches(void);
extern void gjCopyDisplayToFrameBuffer(void);
extern void gjSwapFrameBuffer(void);
extern void gjSetAmbient(f32, f32, f32);
extern void gjSetLightSwitch(s32, s32);
extern void gjLoadLight(s32);
extern void gjSetModelDrawPass(s32);
extern void gjLockDepthMode(void);
extern void gjUnlockDepthMode(void);
extern void gjSetOpaqueDepthMode(void);
extern void gjSetTranslucentDepthMode(void);
/* Contracts from the maintained control3d.c and ninja_fog.c providers. */
extern void OnControl3D(u32 flags);
extern void OffControl3D(u32 flags);
extern void njDisableFog(void);
extern void gjSetFog(void);

void DrawTaskLevelByDepth(s32 level);
void LoopTaskC(task *parent);
void DestroyAllTaskLevels(void);
void DestroyTaskLevels2To5(void);
void DrawTaskFrameViews(s32 count);
void DrawTaskFrame(void);
void DrawTaskFramePass(void);
void DrawTaskShadowPass(void);
void RunTaskLevels0To5(void);
task *DestroyTaskLevel(s32 level);
void RunChildTaskShadowDisplay(task *parent);
void RunLevelTaskShadowDisplay(s32 level);
void RunChildTaskLastDisplay(task *parent);
void RunLevelTaskLastDisplay(s32 level);
void RunChildTaskLateDisplay(task *parent);
void RunLevelTaskLateDisplay(s32 level);
void RunChildTaskSortedDisplay(task *parent);
void RunLevelTaskSortedDisplay(s32 level);
void RunChildTaskDelayedDisplay(task *parent);
void RunLevelTaskDelayedDisplay(s32 level);
void RunChildTaskDisplay(task *parent);
void RunLevelTaskDisplay(s32 level);
void RunTaskLevel(s32 level);
task *GetTask(tasklevel level, task_exec exec, const char *name);
void clearBtp(void);
void no_op_80071F58(task *tp);

#endif
