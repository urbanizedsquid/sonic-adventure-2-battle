#include <MAIN/particle_emitters_local.h>
#include <common/particle_emitter.h>
#include <stddef.h>

extern AL_PARTICLE_GC_DESCRIPTOR sonic_vs_shadow_final_particle_descriptors_particle_descriptors;
extern int rand(void);

AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&sonic_vs_shadow_final_particle_descriptors_particle_descriptors);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}

/* These callbacks are installed at descriptor+0x20 in the native stg42D
 * D670/E128 tables and called by MAIN/late_draw.c through AL_PARTICLE_GC_UPDATE. */
typedef char Stg42ParticleSize[sizeof(AL_PARTICLE_GC) == 0x40 ? 1 : -1];
typedef char Stg42StyleSize[sizeof(AL_PARTICLE_GC_DESCRIPTOR) == 0x38 ? 1 : -1];
typedef char Stg42ParticleAngle[offsetof(AL_PARTICLE_GC, angle) == 0 ? 1 : -1];
typedef char Stg42ParticleSizeField[offsetof(AL_PARTICLE_GC, size) == 4 ? 1 : -1];
typedef char Stg42ParticlePosition[offsetof(AL_PARTICLE_GC, position) == 8 ? 1 : -1];
typedef char Stg42ParticleFrame[offsetof(AL_PARTICLE_GC, animationFrame) == 0x18 ? 1 : -1];
typedef char Stg42ParticleVelocity[offsetof(AL_PARTICLE_GC, velocity) == 0x20 ? 1 : -1];
typedef char Stg42ParticleAngularVelocity[offsetof(AL_PARTICLE_GC, angularVelocity) == 0x2C ? 1 : -1];
typedef char Stg42StyleFrameCount[offsetof(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0xC ? 1 : -1];
typedef char Stg42StyleFrameSpeed[offsetof(AL_PARTICLE_GC_DESCRIPTOR, frameSpeed) == 0x10 ? 1 : -1];
typedef char Stg42StyleDrag[offsetof(AL_PARTICLE_GC_DESCRIPTOR, drag) == 0x14 ? 1 : -1];
typedef char Stg42StyleGravity[offsetof(AL_PARTICLE_GC_DESCRIPTOR, gravity) == 0x18 ? 1 : -1];
typedef char Stg42StyleGrowth[offsetof(AL_PARTICLE_GC_DESCRIPTOR, growth) == 0x1C ? 1 : -1];
typedef char Stg42StyleUpdate[offsetof(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20 ? 1 : -1];
typedef char Stg42ParticleVector[sizeof(NJS_POINT3) == 12 ? 1 : -1];
typedef char Stg42ParticleVectorX[offsetof(NJS_POINT3, x) == 0 ? 1 : -1];
typedef char Stg42ParticleVectorY[offsetof(NJS_POINT3, y) == 4 ? 1 : -1];
typedef char Stg42ParticleVectorZ[offsetof(NJS_POINT3, z) == 8 ? 1 : -1];



s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((short)particle->animationFrame >= style->frameCount) { return 0; }
    return 1;
}
