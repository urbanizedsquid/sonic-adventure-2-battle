#ifndef ETERNAL_ENGINE_2P_RING_SEED_H
#define ETERNAL_ENGINE_2P_RING_SEED_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/particle_types.h>

/* TODO: the compiler literal pool lacks the Original four-byte zero tail. */
#ifndef PARTICLE_RING_SEED_GC_LOCAL_H
#define PARTICLE_RING_SEED_GC_LOCAL_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

typedef struct RING_SEED_RECORD {
    NJS_POINT3 points[2];
    NJS_VECTOR velocity;
    f32 floor_y;
    s32 life;
} RING_SEED_RECORD;
typedef struct RING_SEED_POOL {
    RING_SEED_RECORD entries[255];
    s32 first;
    s32 count;
} RING_SEED_POOL;
typedef char ring_seed_point_size[sizeof(NJS_POINT3) == 12 ? 1 : -1];
typedef char ring_seed_record_size[sizeof(RING_SEED_RECORD) == 0x2C ? 1 : -1];
typedef char ring_seed_second_point[OFFSET_OF(RING_SEED_RECORD, points[1]) == 0x0C ? 1 : -1];
typedef char ring_seed_velocity_offset[OFFSET_OF(RING_SEED_RECORD, velocity) == 0x18 ? 1 : -1];
typedef char ring_seed_floor_offset[OFFSET_OF(RING_SEED_RECORD, floor_y) == 0x24 ? 1 : -1];
typedef char ring_seed_life_offset[OFFSET_OF(RING_SEED_RECORD, life) == 0x28 ? 1 : -1];
typedef char ring_seed_first_offset[OFFSET_OF(RING_SEED_POOL, first) == 0x2BD4 ? 1 : -1];
typedef char ring_seed_count_offset[OFFSET_OF(RING_SEED_POOL, count) == 0x2BD8 ? 1 : -1];
typedef char ring_seed_pool_size[sizeof(RING_SEED_POOL) == 0x2BDC ? 1 : -1];

extern task *RingSeedTask;
extern RING_SEED_POOL *RingSeedPool;
extern char RingSeedTaskName[];
void LnSparkExec(task *);
void RingSeedDraw(task *);
void RingSeedDestroy(task *);
/* This is the observed ignored-result consumer interface only. The 62
 * outer epilogues can forward incidental GP3/FP1; no historical or universal
 * void/return promise or invented default result is implied. */
void RingSeedEmit(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                  f32 spread, f32 floor_y);
#endif

void EmitRingSeed(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                  f32 spread, f32 floor_y);
void LnSparkExec(task *tp);
void LnSparkExec_Display(task *tp);
void LnSparkExec_Destroy(task *tp);

extern StageParticleTrailPool *EternalEngine2pRingSeedPool;
extern const float EternalEngine2pRingSeedEffectFloatConstant;
void line_queue(const NJS_POINT3 *points, const u32 *colors, s32 type);
extern const u32 eternalengine_2p_flare_particles_and_collision_word_values[2];
extern void next_index(int *index);
extern task *EternalEngine2pRingSeedTask;

#endif
