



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
