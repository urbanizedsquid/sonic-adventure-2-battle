#ifndef COMMON_BUNCHIN_H
#define COMMON_BUNCHIN_H
#include <MAIN/player_state_api.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/capture_value_gc_types.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/GX/GXTypes.h>

/* The platform owns a complete capture state at work + 0x40. */
typedef CaptureState BunchinCaptureState;
typedef struct BunchinWork {
    f32 height;
    NJS_OBJECT object;
    f32 playerOffsetY;
    BunchinCaptureState capture;
} BunchinWork;
/* Only the consumed prefix of this external compiled-model descriptor is known. */
typedef struct BunchinModelBinding {
    s32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeCompiledModel;
    GJS_MODEL *compiledModel;
} BunchinModelBinding;
#define BW(tp) ((BunchinWork *)(tp)->mwp)
#define BUNCHIN_ASSERT(name, condition) typedef char bunchin_##name[(condition) ? 1 : -1]
BUNCHIN_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
BUNCHIN_ASSERT(model_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
BUNCHIN_ASSERT(work_size, sizeof(BunchinWork) == 0x98);
BUNCHIN_ASSERT(work_object, OFFSET_OF(BunchinWork, object) == 4);
BUNCHIN_ASSERT(work_player_offset, OFFSET_OF(BunchinWork, playerOffsetY) == 0x3C);
BUNCHIN_ASSERT(work_capture, OFFSET_OF(BunchinWork, capture) == 0x40);
BUNCHIN_ASSERT(capture_size, sizeof(BunchinCaptureState) == 0x58);
BUNCHIN_ASSERT(capture_texture, OFFSET_OF(BunchinCaptureState, texture) == 0x30);
BUNCHIN_ASSERT(capture_resolution, OFFSET_OF(BunchinCaptureState, resolution) == 0x50);
BUNCHIN_ASSERT(capture_buffer, OFFSET_OF(BunchinCaptureState, buffer) == 0x54);
BUNCHIN_ASSERT(binding_model, OFFSET_OF(BunchinModelBinding, compiledModel) == 0xC);
BUNCHIN_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
BUNCHIN_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
BUNCHIN_ASSERT(task_force, OFFSET_OF(task, fwp) == 0x3C);
BUNCHIN_ASSERT(force_y, OFFSET_OF(forcewk, pos_spd.y) == 0x14);
BUNCHIN_ASSERT(pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
BUNCHIN_ASSERT(frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef BUNCHIN_ASSERT
extern s32 BunchinUseCompiledModel;
#include <common/bunchin_assets.h>
extern CCL_INFO BunchinCollisionInfo[3];
extern f32 BunchinRiseSpeed;
extern f32 BunchinGravity;
extern f32 BunchinFallDamping;
extern f32 BunchinBounceDamping;
extern f32 BunchinSpringStrength;
extern f32 BunchinDustDensity;
extern f32 BunchinDustSpeed;
extern f32 BunchinDustSize;
extern u32 BunchinWaitFrames;
extern u32 BunchinImpactVolume;
extern u32 BunchinPulseStep;

extern BunchinModelBinding BunchinCompiledModelBinding;

int32_t CheckRangeOut(task *);
f32 sqrtf(f32);
f32 fabsf(f32);
/* Preserve the integrated capture helpers' integer and floating argument order. */
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void BeginStageObjectShadowCapture(void *, NJS_POINT3 *, s32, s32, f32, f32);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
BOOL GetStageSwitchState(int);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void SetPlayerRumble(s32, s32, s32, s32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
task *CCL_GetHitPlayerTaskWithNum(task *, s32);


void CCL_CalcRangeFromWork(colliwk *);
void OnControl3D(u32);
void OffControl3D(u32);
u32 InterpolatePackedColors(u32, u32, f32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
f32 CapturePeriodicScalar(u32, s32, s32);
BOOL PointInOrientedBox(const NJS_POINT3 *, const NJS_POINT3 *, Angle, f32, f32, f32);
void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);
void BunchinInitialize(task *);
void BunchinDestroy(task *);
void BunchinExec(task *);
void BunchinDraw(task *);
void BunchinDrawShadow(task *);
#endif
