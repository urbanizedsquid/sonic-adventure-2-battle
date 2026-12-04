#ifndef COMMON_SIX_POINT_SEED_H
#define COMMON_SIX_POINT_SEED_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

/* Ninja coordinates for rendering and component arrays for integration. */
typedef union SIX_POINT_VECTOR {
    NJS_POINT3 vector;
    f32 components[3];
} SIX_POINT_VECTOR;
size_assert(SIX_POINT_VECTOR, 12);

typedef struct SIX_POINT_PARTICLE {
    SIX_POINT_VECTOR points[6];
    SIX_POINT_VECTOR velocity;
    f32 floor_y;
    s32 life;
} SIX_POINT_PARTICLE;
typedef struct SIX_POINT_POOL {
    SIX_POINT_PARTICLE entries[255];
    s32 first;
    s32 count;
} SIX_POINT_POOL;
typedef char six_point_record_size[(sizeof(SIX_POINT_PARTICLE)==0x5C)?1:-1];
typedef char six_point_pool_size[(sizeof(SIX_POINT_POOL)==0x5BAC)?1:-1];
typedef char six_point_velocity_offset[(OFFSET_OF(SIX_POINT_PARTICLE,velocity)==0x48)?1:-1];
typedef char six_point_floor_offset[(OFFSET_OF(SIX_POINT_PARTICLE,floor_y)==0x54)?1:-1];
typedef char six_point_life_offset[(OFFSET_OF(SIX_POINT_PARTICLE,life)==0x58)?1:-1];
typedef char six_point_first_offset[(OFFSET_OF(SIX_POINT_POOL,first)==0x5BA4)?1:-1];
typedef char six_point_count_offset[(OFFSET_OF(SIX_POINT_POOL,count)==0x5BA8)?1:-1];

size_assert(SIX_POINT_PARTICLE, 0x5C);
size_assert(SIX_POINT_POOL, 0x5BAC);
size_assert(task, 0x50);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
static_assert(sizeof(s32) == 4 && sizeof(u32) == 4 && sizeof(f32) == 4);
static_assert(sizeof(void *) == 4);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(SIX_POINT_PARTICLE, points) == 0);
static_assert(sizeof(((SIX_POINT_PARTICLE *)0)->points) == 6 * sizeof(NJS_POINT3));
static_assert(offsetof(SIX_POINT_POOL, entries) == 0);

extern task *six_point_task;
extern SIX_POINT_POOL *six_point_pool;
extern s32 six_point_instances;
extern char six_point_name[];
extern void SixPointParticle_Exec(task *);
extern void SixPointParticle_Draw(task *);
extern void SixPointParticle_Destroy(task *);
extern int rand(void);
/* Void is the observed ignored-result interface, not a universal incidental GP3/FP1 promise. */
void SixPointParticle_Create(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 spread, f32 floor_y);
#endif
