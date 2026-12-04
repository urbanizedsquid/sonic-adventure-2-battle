#ifndef BOSS_GOLEM_EMISSION_API_H
#define BOSS_GOLEM_EMISSION_API_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Exact selected flutter-spawn tag; its allocation and style stay unchanged. */
struct GC_FLUTTER_PARTICLE;
extern struct AL_PARTICLE_GC *CircleEmitParticle(
    const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);
/* Literal int matches the defining 380-byte C API, not SDK s32/long. */
void FlutterParticleEmitCircle(const NJS_POINT3 *center, const NJS_VECTOR *velocity,
                float radius, float scale, int count);
#endif
