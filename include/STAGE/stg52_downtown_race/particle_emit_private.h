#ifndef STG52_PARTICLE_EMIT_PRIVATE_H
#define STG52_PARTICLE_EMIT_PRIVATE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

struct Task;
struct Task *CameraShakeImpulseCreate(NJS_POINT3 *, f32, f32);

size_assert(NJS_POINT3, 12);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
#endif
