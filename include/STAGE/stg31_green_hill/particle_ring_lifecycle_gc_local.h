#ifndef PARTICLE_RING_LIFECYCLE_GC_LOCAL_H
#define PARTICLE_RING_LIFECYCLE_GC_LOCAL_H
#include "OBJECT/particle_ring_seed_gc_local.h"
extern f32 eggGolemSonicRingSeedDrag;
extern f32 eggGolemSonicRingSeedBounce;
extern f32 eggGolemSonicRingSeedGravity;
extern u32 egg_golem_ring_seed_effect_unsigned_words;
extern const f32 eggGolemSonicRingSeedProjectionScale;
extern f32 fabsf(f32 value);
/* Public Render19 interface: type 3 consumes only the first point's 12 bytes. */
extern void line_queue(const NJS_POINT3 *point, const u32 *color, s32 type);
#endif
