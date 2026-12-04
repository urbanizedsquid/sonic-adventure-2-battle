#include "assets/boss_fdogD/grobo_particle_placement.inc"

#include <sa2b_types.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

typedef struct FdogParticleConfig {
    s8 count;
    f32 radius;
    f32 scale;
    NJS_VECTOR velocity;
} FdogParticleConfig;
size_assert(FdogParticleConfig, 0x18);
#include <MAIN/ninja_unit_matrix_api.h>

#include "src/boss/boss_flyingdog/assets/grobo_particle_origin.inc"

void EmitGroboParticleRing(NJS_POINT3 *position, const FdogParticleConfig *config)
{
    // DEV: original bug - the Flying Dog burst reads the incoming angle increment for unsupported counts
    NJS_VECTOR velocity;
    NJS_POINT3 offset = flying_dog_grobo_particle_placement_points;
    NJS_POINT3 particle;
    NJS_VECTOR rotatedVelocity;
    f32 scale = config->scale;
    Angle spacing;
    Angle angle = 0;
    u8 index;
    Angle phase;

    switch (config->count) {
    case 16: spacing = 0x1000;
    break;
    case 8: spacing = 0x2000;
    break;
    case 6: spacing = 0x2AAA;
    break;
    case 4: spacing = 0x4000;
    break;
    }

    phase = (Angle)((f32)spacing * ((1.0f / 32768.0f) * (f32)rand()));
    offset.z = config->radius;
    velocity = config->velocity;
    velocity.x *= scale;
    velocity.y *= scale;
    velocity.z *= scale;

    for (index = 0; index < config->count; ++index) {
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, angle + phase);
        njCalcPoint(NULL, &offset, &particle);
        njCalcVector(NULL, &velocity, &rotatedVelocity);
        particle.x += position->x;
        particle.y += position->y;
        particle.z += position->z;
        SpawnFadingPhaseParticle(&particle, &rotatedVelocity, scale);
        angle += spacing;
        njPopMatrix(1);
    }
}

#include "src/boss/boss_flyingdog/assets/grobo_particle_texture_name.inc"
