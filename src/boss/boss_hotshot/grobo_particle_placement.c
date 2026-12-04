#include "assets/boss_hotshotD/grobo_particle_placement.inc"

#include <include/boss/boss_hotshot/runtime_private.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>



size_assert(HotshotParticleConfig, 0x18);

#include "src/boss/boss_hotshot/assets/grobo_particle_origin.inc"

void EmitGroboParticleRing(const NJS_POINT3 *position, const HotshotParticleConfig *config)
{
    // DEV: original bug - counts other than 4, 6, 8 and 16 leave the angle spacing uninitialized.
    NJS_VECTOR velocity;
    NJS_POINT3 offset = hot_shot_grobo_particle_placement_points;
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

#include "src/boss/boss_hotshot/assets/grobo_particle_texture_name.inc"
