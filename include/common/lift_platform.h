#ifndef COMMON_LIFT_PLATFORM_H
#define COMMON_LIFT_PLATFORM_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

typedef struct LiftPlatformHarmonic {
    s32 frequency;
    f32 amplitude;
} LiftPlatformHarmonic;

typedef struct LiftPlatformMotion {
    NJS_OBJECT object;
    NJS_POINT3 raised;
    NJS_POINT3 base;
    f32 bob;
    f32 velocity;
    f32 offset;
    s32 occupied;
} LiftPlatformMotion;

size_assert(LiftPlatformHarmonic, 8);
size_assert(LiftPlatformMotion, 0x60);
static_assert(offsetof(LiftPlatformMotion, raised) == 0x38);
static_assert(offsetof(LiftPlatformMotion, base) == 0x44);
static_assert(offsetof(LiftPlatformMotion, bob) == 0x50);
static_assert(offsetof(LiftPlatformMotion, occupied) == 0x5C);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
static_assert(offsetof(NJS_MODEL, center) == 0x18);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
static_assert(offsetof(colliwk, info) == 0xC);
static_assert(offsetof(CCL_INFO, center) == 8);
static_assert(offsetof(CCL_INFO, b) == 0x18);
extern LiftPlatformHarmonic shared_lift_harmonic_and_textures_lift_platform_harmonic_records[];
extern f32 iron_gate_lift_motion_effects_float_value;
f32 GetLiftWaveOffset(LiftPlatformHarmonic *waves, s32 count, u16 phase);
void EmitLiftDust(task *tp, f32 size, f32 strength);
s32 IsPlayerOnMobileLandTask(s32 player, task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void CCL_CalcRange(task *tp);
void LiftPlatformExec(task *tp);

#endif
