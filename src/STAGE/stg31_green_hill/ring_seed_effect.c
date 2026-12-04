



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










#include <samt/core.h>
extern u32 GreenHillRingSeedColor[2];




/* Shared stage effect; some stages retain a standalone emitter. */
#include "OBJECT/particle_ring_seed_gc_local.h"


extern f32 GreenHillRingSeedDrag;
extern f32 GreenHillRingSeedBounce;
extern f32 GreenHillRingSeedGravity;

f32 fabsf(f32 value);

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
        velocity_x *= GreenHillRingSeedDrag;
        velocity_y = (velocity_y * GreenHillRingSeedDrag) - GreenHillRingSeedGravity;
        velocity_z *= GreenHillRingSeedDrag;
        position_x += velocity_x;
        position_y += velocity_y;
        position_z += velocity_z;
        if (position_y < entry->floor_y) {
            position_y = entry->floor_y;
            velocity_y = fabsf(velocity_y);
            velocity_y = GreenHillRingSeedBounce * velocity_y;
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
            velocity_x *= (0.97f * GreenHillRingSeedDrag);
            velocity_y = 0.97f * (velocity_y * GreenHillRingSeedDrag);
            velocity_y -= GreenHillRingSeedGravity;
            velocity_z *= (0.97f * GreenHillRingSeedDrag);
            position_x += velocity_x;
            position_y += velocity_y;
            position_z += velocity_z;
            if (position_y < entry->floor_y) {
                position_y = entry->floor_y;
                velocity_y = GreenHillRingSeedBounce * fabsf(velocity_y);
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
        line_queue(draw.point, GreenHillRingSeedColor, draw.type);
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










/* Keep the Green Hill symbols for the shared particle and collision data. */

#include "assets/stg38D/ring_seed_and_collision_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_records.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST shared_dust_texture_list;

Uint32 GreenHillRingSeedColor[2] = {
ASSET_CannonsCoreKnucklesRingSeedAndCollisionUnsignedWordValues
};

Float GreenHillRingSeedDrag =
ASSET_RingSeedDrag
;
Float GreenHillRingSeedBounce =
ASSET_RingSeedBounce
;
Float GreenHillRingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL stg31_ring_seed_and_collision_data_resource_storage = {
#include "assets/stg38D/CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial.inc"
    CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial_fields_0(NULL)
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &shared_dust_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &stg31_ring_seed_and_collision_data_resource_storage, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &shared_dust_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &stg31_ring_seed_and_collision_data_resource_storage, 0x0u, NULL, NULL,
};

CCL_INFO collisionSphereInfo __attribute__((aligned(8))) = {
ASSET_collisionSphereInfo
};

CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};

CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};

CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};

CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};


#include <OBJECT/particle_ring_seed_gc_local.h>

task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;
