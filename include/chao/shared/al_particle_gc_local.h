#ifndef SA2B_CHAO_AL_PARTICLE_GC_LOCAL_H
#define SA2B_CHAO_AL_PARTICLE_GC_LOCAL_H

#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/task/taskwk.h"

typedef struct AL_PARTICLE_GC AL_PARTICLE_GC;
typedef struct AL_PARTICLE_GC_DESCRIPTOR AL_PARTICLE_GC_DESCRIPTOR;
typedef s32 (*AL_PARTICLE_GC_UPDATE)(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);

/* The allocator reserves0x40 live bytes and copies a0x3C-byte template prefix. */
struct AL_PARTICLE_GC {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    union {
        Angle phase;
        f32 oscillationPhase;
        f32 groundHeight; /* floor-drift variant of the same native word */
    };
    AL_PARTICLE_GC *freeNext;
};

struct AL_PARTICLE_GC_DESCRIPTOR {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 firstFrame;
    u32 frameCount;
    f32 frameSpeed;
    f32 drag;
    f32 gravity;
    f32 growth;
    AL_PARTICLE_GC_UPDATE update;
    f32 range;
    /* Read-only template prefix: allocator copies exactly0x3C bytes.
     * Actual template variants give the final phase word different types. */
    const void *initialParticle;
    u32 opaqueWordBeforeParticles;
    AL_PARTICLE_GC *particles;
    AL_PARTICLE_GC_DESCRIPTOR *next;
};

AL_PARTICLE_GC *AL_CreateFlameParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 AL_FlameParticleExec(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
AL_PARTICLE_GC *AL_CreateSparkleParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 AL_SparkleParticleExec(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
void AL_StageCollisionApplyWorkScale(taskwk *);
AL_PARTICLE_GC *AL_CreateSplashParticle(NJS_POINT3 *,NJS_VECTOR *,f32);

#endif
