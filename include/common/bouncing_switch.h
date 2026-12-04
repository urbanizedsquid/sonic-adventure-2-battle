#ifndef COMMON_BOUNCING_SWITCH_H
#define COMMON_BOUNCING_SWITCH_H
#include <common/pressure_point_registry.h>
#include <MAIN/constant_material_api.h>
#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct BouncingSwitchState {
    u8 triggered;
    u8 phase;
    u16 timer;
    u16 kind;
    u16 switch_id;
    s32 opaqueWordAfterSwitchId;
    s32 opaqueWordAfterSwitchId2;
    s32 opaqueWordAfterSwitchId3;
    s32 opaqueWordBeforePosition;
    s32 opaqueWordBeforePosition2;
    s32 opaqueWordBeforePosition3;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
} BouncingSwitchState;
size_assert(BouncingSwitchState, 0x38);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_TEXLIST, 8);
static_assert(OFFSET_OF(BouncingSwitchState, position) == 0x20);
static_assert(OFFSET_OF(BouncingSwitchState, velocity) == 0x2C);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, awp) == 0x40);
#define BOUNCING_SWITCH_STATE(tp) ((BouncingSwitchState *)(tp)->awp)

/* This actor reads only the common frame word of the existing game state. */
size_assert(Sa2GameState, 0xF0);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
extern taskwk *playertwp[];
extern u8 stageSwitchStateBits[];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_CNK_MODEL BouncingSwitchBaseChunkModel;
extern NJS_CNK_MODEL bouncingSwitchCachedDetailModel;
extern NJS_CNK_MODEL BouncingSwitchPulsingChunkModel;
extern u32 shared_bouncing_switch_unsigned_words_1;
extern u32 shared_bouncing_switch_unsigned_words_2;
/* Native reads only the first word of the existing color resource. */
extern u32 shared_bouncing_switch_unsigned_words_3;

f32 sqrtf(f32);
f32 fabsf(f32);
f32 atan2f(f32, f32);
f32 CapturePeriodicScalar(u32, s32, s32);
f32 njSin(Angle);
f32 njCos(Angle);
u32 InterpolatePackedColors(u32, u32, f32);
s32 IsBouncingSwitchPressed(task *);
s32 GetBouncingSwitchState(task *);
/* Native consumes a word index; actor switch IDs promote from u16. */
s32 HasBouncingSwitchTimerRequest(s32);
void SetBouncingSwitchState(task *, s32);
void SetBouncingSwitchDisplayState(task *, s32);
void UpdateBouncingSwitchLatch(task *);
void FadeBouncingSwitchDisplay(task *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);


void BouncingSwitchAllocate(task *);
int CalcBouncingSwitchPush(NJS_VECTOR *, f32, NJS_VECTOR *, NJS_VECTOR *);
void UpdateBouncingSwitchMotion(task *);
void BouncingSwitchUpdateState(task *);
void BouncingSwitchDisplay(task *);
void BouncingSwitchDestroy(task *);
void FreeBouncingSwitchWork(task *);
void UpdateBouncingSwitchToggle(task *);
void UpdateBouncingSwitchHeld(task *);
void UpdateBouncingSwitchTimed(task *);
void SetBouncingSwitchFlashTimer(task *);
void SetBouncingSwitchTimer(taskwk *);
#endif
