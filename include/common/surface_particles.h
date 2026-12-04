#ifndef COMMON_SURFACE_PARTICLES_H
#define COMMON_SURFACE_PARTICLES_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>

/* The emitter reads both vectors; the updater supplies a scaled player velocity. */
void EmitSurfaceFootParticles(NJS_POINT3 *position, NJS_VECTOR *velocity,
                  f32 radius, f32 size, s32 count);
void SandyExec(task *tp);
#endif
