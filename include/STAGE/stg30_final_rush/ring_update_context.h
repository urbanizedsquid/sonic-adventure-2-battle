#ifndef STG30_RING_UPDATE_CONTEXT_H
#define STG30_RING_UPDATE_CONTEXT_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>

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

extern RING_SEED_POOL *RingSeedPool;
extern f32 FinalRushLensFlareTexturesFloatValue_01;
extern f32 FinalRushLensFlareTexturesFloatValue_02;
extern f32 FinalRushLensFlareTexturesFloatValue_03;
extern const f32 FinalRushRingSeedProjectionScale;
f32 fabsf(f32 value);
#endif
