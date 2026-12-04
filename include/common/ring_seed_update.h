#ifndef COMMON_RING_SEED_UPDATE_H
#define COMMON_RING_SEED_UPDATE_H
/* Reuse the actual producer's record/pool tags and allocation schema. */
#include <OBJECT/particle_ring_seed_gc_local.h>
#include <stddef.h>
extern f32 RingSeedDrag;
extern f32 RingSeedBounce;
extern f32 RingSeedGravity;
extern const f32 RingSeedProjectionScale;
f32 fabsf(f32);
size_assert(f32,4);
size_assert(NJS_VECTOR,12);
static_assert(offsetof(NJS_VECTOR,x)==0);
static_assert(offsetof(NJS_VECTOR,y)==4);
static_assert(offsetof(NJS_VECTOR,z)==8);
#endif
