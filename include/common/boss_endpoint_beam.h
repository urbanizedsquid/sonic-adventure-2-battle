#ifndef BOSS_ENDPOINT_BEAM_H
#define BOSS_ENDPOINT_BEAM_H

#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct BossMotionInput {
    s8 kind;
    NJS_POINT3 *start;
    NJS_POINT3 *end;
    const NJS_VECTOR *velocity;
} BossMotionInput;
typedef struct BeamWork {
    s8 mode;
    s8 smode;
    u8 id;
    u8 btimer;
    s16 flags;
    u16 wtimer;
    NJS_POINT3 *start;
    NJS_POINT3 *end;
    union {
        Angle angle;
        const Angle *parentYaw;
    } rotation;
    NJS_POINT3 pos;
} BeamWork;
typedef struct BeamMotion {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    const NJS_VECTOR *velocity;
} BeamMotion;
typedef struct BeamConfig {
    s8 renderMode;
    u8 interval;
    f32 speed;
    f32 length;
    f32 height;
} BeamConfig;
typedef struct BeamAngles {
    Angle initial;
    Angle sector;
    Angle advance;
    f32 reach;
} BeamAngles;

size_assert(BossMotionInput, 0x10);
size_assert(BeamWork, 0x20);
size_assert(BeamMotion, 0x1C);
size_assert(BeamConfig, 0x10);
size_assert(BeamAngles, 0x10);
static_assert(offsetof(BeamWork, pos) == offsetof(taskwk, pos));
static_assert(offsetof(BeamMotion, velocity) == 0x18);
#endif
