#include "assets/stg13D/streak.inc"

#include <common/streak.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <common/streak_emit.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

extern NJS_VECTOR activeLandGravityVector;
void line_queue(const NJS_POINT3 *points, const u32 *color, s32 type);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
// Advance the streak by its velocity and release it when its lifetime expires.
void SparkExecute(task *tp)
{
    GC_STREAK_WORK *work = (GC_STREAK_WORK *)tp->awp;
    if (!sa2GameState.timeStopMask) {
        if (work->lifetime-- <= 0)
            FreeTask(tp);
        else {
            NJS_VECTOR acceleration;
            njAddVector(&work->pos, &work->velocity);
            acceleration = activeLandGravityVector;
            acceleration.x *= 0.02f;
            acceleration.y *= 0.02f;
            acceleration.z *= 0.02f;
            njAddVector(&work->velocity, &acceleration);
        }
    }
}

void StreakGCDisplay(task *tp)
{
    GC_STREAK_WORK *work = (GC_STREAK_WORK *)tp->awp;
    NJS_POINT3 points[2];
    NJS_COLOR color;
    NJS_COLOR drawColor;
    color.color = work->color;
    drawColor = color;
    points[0] = work->velocity;
    points[1] = work->pos;
    njUnitVector(&points[0]);
    points[0].x *= 0.6f;
    points[0].y *= 0.6f;
    points[0].z *= 0.6f;
    njAddVector(&points[0], &work->pos);
    line_queue(points, &drawColor.color, 5);
}

extern char StreakGCTaskName[];
// Scatter streaks around the start position with optional base velocity.
void CreateSparkStreaks(s32 count, const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    s32 i;
    for (i = 0; i < count; ++i) {
        task *tp = CreateElementalTask(0, 3, SparkExecute, StreakGCTaskName);
        GC_STREAK_WORK *work;
        if (!tp)
            break;
        work = syCalloc(1, sizeof(GC_STREAK_WORK));
        if (!work) {
            FreeTask(tp);
            break;
        }
        work->pos = *position;
        work->pos.x += 0.5f * (0.5f - (1.0f / 32768.0f) * rand());
        work->pos.y += 0.5f * (0.5f - (1.0f / 32768.0f) * rand());
        work->pos.z += 0.5f * (0.5f - (1.0f / 32768.0f) * rand());
        if (velocity) {
            work->velocity = *velocity;
            work->velocity.x += 1.5f * (0.5f - (1.0f / 32768.0f) * rand());
            work->velocity.y += 0.5f * ((1.0f / 32768.0f) * rand());
            work->velocity.z += 1.5f * (0.5f - (1.0f / 32768.0f) * rand());
            work->lifetime = 0;
        } else {
            work->velocity.x = 2.6f * (0.5f - (1.0f / 32768.0f) * rand());
            work->velocity.y = 1.7f * ((1.0f / 32768.0f) * rand());
            work->velocity.z = 2.6f * (0.5f - (1.0f / 32768.0f) * rand());
            work->lifetime = 30;
        }
        switch (i & 3) {
        case 0:
        case 2:
            work->color = 0xFFE03000;
            work->lifetime += 12;
            break;
        case 1:
            work->color = 0xFFFF6010;
            work->lifetime += 15;
            break;
        case 3:
            work->color = 0xFFA04030;
            work->lifetime += 18;
            break;
        default:
            work->color = 0xFF1050FF;
            work->lifetime += 18;
            break;
        }
        tp->awp = (anywk *)work;
        tp->disp = StreakGCDisplay;
    }
}

char StreakGCTaskName[13] __attribute__((aligned(4))) = {ASSET_StreakGCTaskName};
