/** Drifting particles and their lifetime progression in the rival arena. */
#include "common/drift_particle.h"

extern AL_PARTICLE_GC_DESCRIPTOR sonic_shadow_drift_particle_resource_payload;
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&sonic_shadow_drift_particle_resource_payload);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

#include <common/drift_particle.h>

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *descriptor, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += descriptor->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= descriptor->drag;
    particle->velocity.y = descriptor->gravity + particle->velocity.y * descriptor->drag;
    particle->velocity.z *= descriptor->drag;
    particle->animationFrame += descriptor->frameSpeed;
    if ((unsigned int)(short)(int)particle->animationFrame >= descriptor->frameCount) {
        particle->animationFrame = descriptor->frameCount - 1;
        return 0;
    } else
        return 1;
}


#include <common/drift_particle.h>

char sonic_shadow_roketthrust01_label[] __attribute__((aligned(4))) = "roketthrust01";
char sonic_shadow_roketthrust02_label[] __attribute__((aligned(4))) = "roketthrust02";
char sonic_shadow_roketthrust03_label[] __attribute__((aligned(4))) = "roketthrust03";
char sonic_shadow_roketthrust04_label[] __attribute__((aligned(4))) = "roketthrust04";
char sonic_shadow_roketthrust05_label[] __attribute__((aligned(4))) = "roketthrust05";
char sonic_shadow_roketthrust06_label[] __attribute__((aligned(4))) = "roketthrust06";
char sonic_shadow_roketthrust07_label[] __attribute__((aligned(4))) = "roketthrust07";
char sonic_shadow_roketthrust08_label[] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME sonic_shadow_rocket_thrust_particles_texture_names[8] = {
    {sonic_shadow_roketthrust01_label, 0, 0}, {sonic_shadow_roketthrust02_label, 0, 0},
    {sonic_shadow_roketthrust03_label, 0, 0}, {sonic_shadow_roketthrust04_label, 0, 0},
    {sonic_shadow_roketthrust05_label, 0, 0}, {sonic_shadow_roketthrust06_label, 0, 0},
    {sonic_shadow_roketthrust07_label, 0, 0}, {sonic_shadow_roketthrust08_label, 0, 0},
};

NJS_TEXLIST sonic_shadow_drift_particle_texture_lists = {
    sonic_shadow_rocket_thrust_particles_texture_names, 8};

AL_PARTICLE_GC_DESCRIPTOR sonic_shadow_drift_particle_resource_payload = {
    1,
    &sonic_shadow_drift_particle_texture_lists,
    0,
    8,
    0.5f,
    0.93f,
    0.007f,
    0.07f,
    DriftUpdateParticle,
    22500.0f,
    NULL,
    0,
    NULL,
    NULL,
};
