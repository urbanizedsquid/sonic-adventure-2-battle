

#include <STAGE/eternal_engine_2p/hint_box.h>
#include <STAGE/eternal_engine_2p/ring_seed.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/fog.h>
extern char eternal_engine_2p_flare_particles_and_collision_lnsparkexec_name[];

void EmitRingSeed(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                  f32 spread, f32 floor_y)
{
    task *created;
    StageParticleTrail *entry;
    s32 index;
    f32 horizontal[2];
    f32 vertical;

    if (EternalEngine2pRingSeedTask == 0) {
        created = CreateElementalTask(IM_NONE, LEV_2, LnSparkExec, eternal_engine_2p_flare_particles_and_collision_lnsparkexec_name);
        if (created != 0) {
            created->disp = LnSparkExec_Display;
            created->exec = LnSparkExec;
            created->dest = LnSparkExec_Destroy;
            EternalEngine2pRingSeedTask = created;
        }
    }
    if (EternalEngine2pRingSeedTask != 0 && EternalEngine2pRingSeedPool == 0)
        EternalEngine2pRingSeedPool = syCalloc(1, sizeof(StageParticleTrailPool));

    if (EternalEngine2pRingSeedTask != 0 && EternalEngine2pRingSeedPool != 0) {
        if ((index = EternalEngine2pRingSeedPool->count) >= 254)
            EternalEngine2pRingSeedPool->head = (EternalEngine2pRingSeedPool->head + 1) % 255;
        else
            ++index;
        EternalEngine2pRingSeedPool->count = index;
        index += EternalEngine2pRingSeedPool->head;
        --index;
        if (index < 0)
            index = 254;
        index %= 255;
        entry = &EternalEngine2pRingSeedPool->points[index];

        spread *= 2.0f;
        horizontal[0] = spread * (0.000030517578125f * rand() - 0.5f);
        vertical = spread * (0.000030517578125f * rand() - 0.5f);
        horizontal[1] = spread * (0.000030517578125f * rand() - 0.5f);
        horizontal[0] += velocity->x;
        vertical += velocity->y;
        horizontal[1] += velocity->z;
        entry->velocity[0] = horizontal[0];
        entry->velocity[1] = vertical;
        entry->velocity[2] = horizontal[1];
        {
            f32 x = position->x;
            f32 y = position->y;
            f32 z = position->z;
            entry->positions[0][0] = x;
            entry->positions[0][1] = y;
            entry->positions[0][2] = z;
            entry->positions[1][0] = x;
            entry->positions[1][1] = y;
            entry->positions[1][2] = z;
        }
        entry->floor = floor_y;
        entry->life = 80;
    } else {
        if (EternalEngine2pRingSeedPool != 0) {
            syFree(EternalEngine2pRingSeedPool);
            EternalEngine2pRingSeedPool = 0;
        }
        if (EternalEngine2pRingSeedTask != 0)
            DestroyTask(EternalEngine2pRingSeedTask);
    }
}

void LnSparkExec(task *tp)
{
    int count;
    int index;
    int expired;
    if (!EternalEngine2pRingSeedPool)
  {
        DestroyTask(tp);
        return;
    }
    count = EternalEngine2pRingSeedPool->count;
    index = EternalEngine2pRingSeedPool->head;
    expired = -1;
    while (count--)
  {
        StageParticleTrail *point = &EternalEngine2pRingSeedPool->points[index];
        const float *scale = &EternalEngine2pRingSeedEffectFloatConstant;
        float *drag = &eternalengine_2p_flare_particles_and_collision_float_value;
        float *gravity = &eternalengine_2p_flare_particles_and_collision_float_value_3;
        float *bounce = &eternalengine_2p_flare_particles_and_collision_float_value_2;
        float *cursor;
        float x;
        float y;
        float z;
        float vx;
        float vy;
        float vz;
        int sample;
        cursor = point->velocity;
        vx = *(cursor++);
        vy = *(cursor++);
        vz = *cursor;
        cursor = point->positions[0];
        x = *(cursor++);
        y = *(cursor++);
        z = *cursor;
        vx *= *drag;
        vy = (vy * (*drag)) - (*gravity);
        vz *= *drag;
        x += vx;
        y += vy;
        z += vz;
        if (y < point->floor)
    {
            y = point->floor;
            vy = (*bounce) * fabsf(vy);
        }
        cursor = point->velocity;
        *(cursor++) = vx;
        *(cursor++) = vy;
        *cursor = vz;
        cursor = point->positions[0];
        *(cursor++) = x;
        *(cursor++) = y;
        *cursor = z;
        for (sample = 1; sample < 2; ++sample)
    {
            cursor = point->positions[sample];
            vx *= (*scale) * (*drag);
            vy = ((*scale) * (vy * (*drag))) - (*gravity);
            vz *= (*scale) * (*drag);
            x += vx;
            y += vy;
            z += vz;
            if (y < point->floor)
      {
                y = point->floor;
                vy = fabsf(vy);
            }
            *(cursor++) = x;
            *(cursor++) = y;
            *cursor = z;
        }

        --point->life;
        if (point->life <= 0)
            expired = index;
        if ((++index) >= 255)
            index -= 255;
    }

    if (expired >= 0)
  {
        int end = EternalEngine2pRingSeedPool->head + EternalEngine2pRingSeedPool->count;
        expired = (expired + 1) % 255;
        if (expired < EternalEngine2pRingSeedPool->head)
    {
            EternalEngine2pRingSeedPool->head = expired;
            expired += 255;
        }
    else
            EternalEngine2pRingSeedPool->head = expired;
        EternalEngine2pRingSeedPool->count = end - expired;
    }
    if (!EternalEngine2pRingSeedPool->count)
        DestroyTask(tp);
}

void LnSparkExec_Display(task *tp)
{
    s32 remaining;
    s32 index;
    struct {
        const NJS_POINT3 *point;
        s32 type;
    } draw;
    if (EternalEngine2pRingSeedPool == NULL)
        return;
    remaining = EternalEngine2pRingSeedPool->count;
    index = EternalEngine2pRingSeedPool->head;
    while (remaining-- != 0) {
        draw.point = EternalEngine2pRingSeedPool->points[index].drawPoints;
        ++index;
        if (index >= 255)
            index -= 255;
        draw.type = 3;
        line_queue(draw.point, eternalengine_2p_flare_particles_and_collision_word_values, draw.type);
    }
}

void LnSparkExec_Destroy(task *tp)
{
    if (EternalEngine2pRingSeedPool)
  {
        syFree(EternalEngine2pRingSeedPool);
        EternalEngine2pRingSeedPool = 0;
    }
    if (EternalEngine2pRingSeedTask == tp)
        EternalEngine2pRingSeedTask = 0;
}

const float EternalEngine2pRingSeedEffectFloatConstant = 0.970000029f;

task *EternalEngine2pRingSeedTask;
StageParticleTrailPool *EternalEngine2pRingSeedPool;
