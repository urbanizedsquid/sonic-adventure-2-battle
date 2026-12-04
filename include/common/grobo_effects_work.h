#ifndef COMMON_GROBO_EFFECTS_WORK_H
#define COMMON_GROBO_EFFECTS_WORK_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

typedef struct {
    u16 frame;
    const NJS_POINT3 *position;
    union {
        struct {
            const Angle3 *rotation;
            NJS_VECTOR offset;
            task *child;
        } beam;
        struct {
            f32 steering;
            s32 *resetState;
            NJS_VECTOR velocity;
        } bomb;
    };
} GroboEffectWork;

typedef struct {
    u32 lifetime;
    f32 radius;
    f32 initialRadius;
    f32 growth;
    f32 shrink;
    f32 minimum;
} GroboBeamConfig;

size_assert(GroboEffectWork, 0x1C);
size_assert(GroboBeamConfig, 0x18);

typedef struct {
    const NJS_POINT3 *position;
    const NJS_POINT3 *target;
} GroboBombInput;

size_assert(GroboBombInput, 8);

#endif
