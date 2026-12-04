#include <STAGE/stg31_green_hill/particle_ring_lifecycle_gc_local.h>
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
        velocity_x *= eggGolemSonicRingSeedDrag;
        velocity_y = (velocity_y * eggGolemSonicRingSeedDrag) - eggGolemSonicRingSeedGravity;
        velocity_z *= eggGolemSonicRingSeedDrag;
        position_x += velocity_x;
        position_y += velocity_y;
        position_z += velocity_z;
        if (position_y < entry->floor_y) {
            position_y = entry->floor_y;
            velocity_y = fabsf(velocity_y);
            velocity_y = eggGolemSonicRingSeedBounce * velocity_y;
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
            velocity_x *= (eggGolemSonicRingSeedProjectionScale * eggGolemSonicRingSeedDrag);
            velocity_y = eggGolemSonicRingSeedProjectionScale * (velocity_y * eggGolemSonicRingSeedDrag);
            velocity_y -= eggGolemSonicRingSeedGravity;
            velocity_z *= (eggGolemSonicRingSeedProjectionScale * eggGolemSonicRingSeedDrag);
            position_x += velocity_x;
            position_y += velocity_y;
            position_z += velocity_z;
            if (position_y < entry->floor_y) {
                position_y = entry->floor_y;
                velocity_y = eggGolemSonicRingSeedBounce * fabsf(velocity_y);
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

const f32 eggGolemSonicRingSeedProjectionScale = 0.9700000286102295f;
