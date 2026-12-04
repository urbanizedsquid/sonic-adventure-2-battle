#ifndef SA2B_OBJECT_PARTICLE_GC_PHASE_RECORDS_H
#define SA2B_OBJECT_PARTICLE_GC_PHASE_RECORDS_H
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njmatrix.h"
#include <stddef.h>
#include <OBJECT/particle_gc_phase_initial.h>
typedef struct GC_FLOAT_PHASE_STYLE GC_FLOAT_PHASE_STYLE;
struct GC_FLOAT_PHASE_PARTICLE {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLOAT_PHASE_PARTICLE *next; u32 flags;
    f32 oscillationPhase; GC_FLOAT_PHASE_PARTICLE *freeNext;
};
struct GC_FLOAT_PHASE_STYLE {
    u32 flags; NJS_TEXLIST *textures; u32 firstFrame,frameCount;
    f32 frameSpeed;
    f32 drag;
    f32 gravity;
    f32 growth;
    s32 (*update)(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
    f32 range; const GC_FLOAT_PHASE_INITIAL *initialParticle;
    u32 opaqueWordBeforeParticles; GC_FLOAT_PHASE_PARTICLE *particles; GC_FLOAT_PHASE_STYLE *next;
};

#endif
