#ifndef STAGE54_MONITOR_PARTICLE_H
#define STAGE54_MONITOR_PARTICLE_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

struct AL_PARTICLE_GC;

struct AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);

#endif
