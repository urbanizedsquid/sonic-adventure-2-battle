/* Existing physical trailing4 bytes preserved as opaque storage: semantic0.
 * Wrapper is an editable representation, not a historical type assertion. */
#include <OBJECT/particle_ring_lifecycle_float8.h>

extern f32 hidden_base_ring_seed_drag;
extern f32 hidden_base_ring_seed_bounce;
extern f32 hidden_base_ring_seed_gravity;
extern u32 hidden_base_ring_seed_color;
extern const RingFloatStorage8 hiddenbase_ring_seed_spark_float_value;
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
        velocity_x *= hidden_base_ring_seed_drag;
        velocity_y = (velocity_y * hidden_base_ring_seed_drag) - hidden_base_ring_seed_gravity;
        velocity_z *= hidden_base_ring_seed_drag;
        position_x += velocity_x;
        position_y += velocity_y;
        position_z += velocity_z;
        if (position_y < entry->floor_y) {
            position_y = entry->floor_y;
            velocity_y = fabsf(velocity_y);
            velocity_y = hidden_base_ring_seed_bounce * velocity_y;
        }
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
            velocity_x *= (hiddenbase_ring_seed_spark_float_value.value * hidden_base_ring_seed_drag);
            velocity_y = hiddenbase_ring_seed_spark_float_value.value * (velocity_y * hidden_base_ring_seed_drag);
            velocity_y -= hidden_base_ring_seed_gravity;
            velocity_z *= (hiddenbase_ring_seed_spark_float_value.value * hidden_base_ring_seed_drag);
            position_x += velocity_x;
            position_y += velocity_y;
            position_z += velocity_z;
            if (position_y < entry->floor_y) {
                position_y = entry->floor_y;
                velocity_y = hidden_base_ring_seed_bounce * fabsf(velocity_y);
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

const RingFloatStorage8 hiddenbase_ring_seed_spark_float_value = {0.9700000286102295f, {0, 0, 0, 0}};





/* Shared stage effect; some stages retain a standalone emitter. */
#include "OBJECT/particle_ring_seed_gc_local.h"




#include <MAIN/draw_line3d_local.h>

extern u32 hidden_base_ring_seed_color;
#define RING_SEED_COLOR_POINTER &hidden_base_ring_seed_color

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
        line_queue(draw.point, RING_SEED_COLOR_POINTER, draw.type);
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
