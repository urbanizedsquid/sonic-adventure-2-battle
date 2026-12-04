#ifndef OBJECT_PARTICLE_GC_PHASE_INITIAL_H
#define OBJECT_PARTICLE_GC_PHASE_INITIAL_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
/* 80032BE0..80032C54 copies this 60-byte template into the allocation;
   freeNext at +0x3C belongs only to the live 64-byte particle. */
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLOAT_PHASE_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_FLOAT_PHASE_INITIAL;
size_assert(GC_FLOAT_PHASE_INITIAL, 0x3C);

#endif
