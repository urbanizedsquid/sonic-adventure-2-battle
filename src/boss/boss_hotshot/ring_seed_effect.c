


#include <OBJECT/particle_ring_seed_gc_local.h>

extern u32 hot_shot_ring_seed_color[2];

/* Shared stage effect; some stages retain a standalone emitter. */
#include "OBJECT/particle_ring_seed_gc_local.h"

void EmitRingSeed(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                  f32 spread, f32 floor_y)
{
    task *created;
    RING_SEED_RECORD *entry;
    s32 index;
    f32 horizontal[2];
    f32 vertical;

    if (RingSeedTask == 0) {
        created = CreateElementalTask(IM_NONE, LEV_2, LnSparkExec, RingSeedTaskName);
        if (created != 0) {
            created->disp = RingSeedDraw;
            created->exec = LnSparkExec;
            created->dest = RingSeedDestroy;
            RingSeedTask = created;
        }
    }
    if (RingSeedTask != 0 && RingSeedPool == 0)
        RingSeedPool = syCalloc(1, sizeof(RING_SEED_POOL));

    if (RingSeedTask != 0 && RingSeedPool != 0) {
        if ((index = RingSeedPool->count) >= 254)
            RingSeedPool->first = (RingSeedPool->first + 1) % 255;
        else
            ++index;
        RingSeedPool->count = index;
        index += RingSeedPool->first;
        --index;
        if (index < 0)
            index = 254;
        index %= 255;
        entry = &RingSeedPool->entries[index];

        spread *= 2.0f;
        horizontal[0] = spread * (0.000030517578125f * rand() - 0.5f);
        vertical = spread * (0.000030517578125f * rand() - 0.5f);
        horizontal[1] = spread * (0.000030517578125f * rand() - 0.5f);
        horizontal[0] += velocity->x;
        vertical += velocity->y;
        horizontal[1] += velocity->z;
        entry->velocity.x = horizontal[0];
        entry->velocity.y = vertical;
        entry->velocity.z = horizontal[1];
        {
            f32 x = position->x;
            f32 y = position->y;
            f32 z = position->z;
            entry->points[0].x = x;
            entry->points[0].y = y;
            entry->points[0].z = z;
            entry->points[1].x = x;
            entry->points[1].y = y;
            entry->points[1].z = z;
        }
        entry->floor_y = floor_y;
        entry->life = 80;
    } else {
        if (RingSeedPool != 0) {
            syFree(RingSeedPool);
            RingSeedPool = 0;
        }
        if (RingSeedTask != 0)
            DestroyTask(RingSeedTask);
    }
}


/* Reuse the actual producer's record/pool tags and allocation schema. */
#include <OBJECT/particle_ring_seed_gc_local.h>
#include <stddef.h>
extern f32 boss_hotshot_ring_seed_effect_float_value;
extern f32 RingSeedBounce_2;
extern f32 boss_hotshot_ring_seed_effect_float_value_2;
extern const f32 RingSeedProjectionScale_3;
f32 fabsf(f32);
size_assert(f32,4);
size_assert(NJS_VECTOR,12);
static_assert(offsetof(NJS_VECTOR,x)==0);
static_assert(offsetof(NJS_VECTOR,y)==4);
static_assert(offsetof(NJS_VECTOR,z)==8);
/* Native walks the consecutive x/y/z float members; their target layout is asserted. */
void LnSparkExec(task *tp)
{
    s32 remaining;
    s32 index;
    s32 last_expired;
    s32 point_index;
    RING_SEED_RECORD *entry;
    f32 position_x;
    f32 position_y;
    f32 position_z;
    f32 velocity_x;
    f32 velocity_y;
    f32 velocity_z;
    f32 *component;
    s32 old_first;
    s32 *first;
    if (RingSeedPool == NULL) {
        DestroyTask(tp);
        return;
    }
    remaining = RingSeedPool->count;
    index = RingSeedPool->first;
    last_expired = -1;
    while (remaining-- != 0) {
        entry = &RingSeedPool->entries[index];
        component = &entry->velocity.x;
        velocity_x = *component++;
        velocity_y = *component++;
        velocity_z = *component;
        component = &entry->points[0].x;
        position_x = *component++;
        position_y = *component++;
        position_z = *component;
        velocity_x *= boss_hotshot_ring_seed_effect_float_value;
        velocity_y = (velocity_y * boss_hotshot_ring_seed_effect_float_value) - boss_hotshot_ring_seed_effect_float_value_2;
        velocity_z *= boss_hotshot_ring_seed_effect_float_value;
        position_x += velocity_x;
        position_y += velocity_y;
        position_z += velocity_z;
        if (position_y < entry->floor_y) {
            position_y = entry->floor_y;
            velocity_y = fabsf(velocity_y);
            velocity_y = RingSeedBounce_2 * velocity_y;
        }
        /* Store persistent velocity before predicting the second point. */
        component = &entry->velocity.x;
        *component++ = velocity_x;
        *component++ = velocity_y;
        *component = velocity_z;
        component = &entry->points[0].x;
        *component++ = position_x;
        *component++ = position_y;
        *component = position_z;
        for (point_index = 1; point_index < 2; ++point_index) {
            component = &entry->points[point_index].x;
            velocity_x *= (RingSeedProjectionScale_3 * boss_hotshot_ring_seed_effect_float_value);
            velocity_y = RingSeedProjectionScale_3 * (velocity_y * boss_hotshot_ring_seed_effect_float_value);
            velocity_y -= boss_hotshot_ring_seed_effect_float_value_2;
            velocity_z *= (RingSeedProjectionScale_3 * boss_hotshot_ring_seed_effect_float_value);
            position_x += velocity_x;
            position_y += velocity_y;
            position_z += velocity_z;
            if (position_y < entry->floor_y) {
                position_y = entry->floor_y;
                velocity_y = RingSeedBounce_2 * fabsf(velocity_y);
            }
            *component++ = position_x;
            *component++ = position_y;
            *component = position_z;
        }
        entry->life = (s32)((u32)entry->life - 1u);
        if (entry->life <= 0)
            last_expired = index;
        ++index;
        if (index >= 255)
            index -= 255;
    }
    if (last_expired >= 0) {
        RING_SEED_POOL *pool;
        s32 old_end;
        s32 new_first;
        pool = RingSeedPool;
        old_first = *(first = &pool->first);
        old_end = old_first + pool->count;
        if ((new_first = (last_expired + 1) % 255) < old_first) {
            *first = new_first;
            new_first += 255;
        } else {
            *first = new_first;
        }
        RingSeedPool->count = old_end - new_first;
    }
    if (RingSeedPool->count == 0)
        DestroyTask(tp);
}

const f32 RingSeedProjectionScale_3 = 0.9700000286102295f;


#include <MAIN/draw_line3d_local.h>


void RingSeedDraw(task *tp)
{
    s32 remaining;
    s32 index;
    struct { const NJS_POINT3 *point;
    s32 type; } draw;
    if (RingSeedPool == NULL)
        return;
    remaining = RingSeedPool->count;
    index = RingSeedPool->first;
    while (remaining-- != 0) {
        draw.point = &RingSeedPool->entries[index].points[0];
        ++index;
        if (index >= 255)
            index -= 255;
        draw.type = 3;
        line_queue(draw.point, hot_shot_ring_seed_color, draw.type);
    }
}

void RingSeedDestroy(task *tp)
{
    if (RingSeedPool != NULL) {
        syFree(RingSeedPool);
        RingSeedPool = NULL;
    }
    if (RingSeedTask == tp)
        RingSeedTask = NULL;
}


task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;







#include "samt/core.h"
#include "samt/shinobi/sg_xpt.h"

Uint32 hot_shot_ring_seed_color[2] __attribute__((aligned(8))) = { 0xFF902000u, 0xFFFFA030u };

Float boss_hotshot_ring_seed_effect_float_value = 0.980000019f;

Float RingSeedBounce_2 = 0.699999988f;

Float boss_hotshot_ring_seed_effect_float_value_2 = 0.0799999982f;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
