#ifndef COMMON_GROBO_PARTICLE_PLACEMENT_H
#define COMMON_GROBO_PARTICLE_PLACEMENT_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct GroboParticlePlacement {
    s8 count;
    Angle3 angles;
    NJS_POINT3 position;
} GroboParticlePlacement;

size_assert(GroboParticlePlacement, 0x1c);
static_assert(offsetof(GroboParticlePlacement, count) == 0x0);
static_assert(offsetof(GroboParticlePlacement, angles) == 0x4);
static_assert(offsetof(GroboParticlePlacement, position) == 0x10);

void EmitGroboAttachmentParticles(const GroboParticlePlacement *, const NJS_POINT3 *);

#endif
