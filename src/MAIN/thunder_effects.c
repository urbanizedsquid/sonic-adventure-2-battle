#include "assets/main/thunder_effects.inc"

#include <MAIN/thunder_effects_local.h>

/* Match Original instruction order and fused arithmetic. */
#pragma push
#pragma fp_contract on
static inline void GetThunderPosition(const playerwk *work, NJS_POINT3 *out)
{
    switch (work->basechar) {
    case PLNO_TAILS_WALKER:
    case PLNO_EGG_WALKER:
        *out = work->user0_pos;
        return;
    case PLNO_SONIC:
    case PLNO_SHADOW:
    case PLNO_KNUCKLES:
    case PLNO_ROUGE:
    default:
        break;
    }
    *out = work->user0_pos;
}

void CreatePlayerThunderBolts(s32 player, s32 count)
{
    NJS_POINT3 center;
    s32 otherCharacter;
    taskwk *origin;

    origin = playertwp[player];
    otherCharacter = playerpwp[(player ^ 1) & 1]->character;
    center.x = origin->pos.x - 100.0f * activeLandGravityVector.x;
    center.y = origin->pos.y - 100.0f * activeLandGravityVector.y;
    center.z = origin->pos.z - 100.0f * activeLandGravityVector.z;

    while (count-- > 0) {
        NJS_POINT3 to;
        NJS_POINT3 from;

        from.x = 5.0f * (0.5f - njRandom()) + center.x;
        from.y = 5.0f * (0.5f - njRandom()) + center.y;
        from.z = 5.0f * (0.5f - njRandom()) + center.z;
        // DEV: Thunder uses the base-character attachment switch for walkers and on-foot characters, which both store this bolt endpoint in user0_pos.
        GetThunderPosition(playerpwp[player], &to);
        if (otherCharacter == PLNO_TICAL) {
            thunder_start_violet(&from, &to, 5);
        } else {
            thunder_start(&from, &to, 5);
        }
    }
}
#pragma pop

static inline task *CreateThunderRay(void)
{
    task *tp = CreateElementalTask(0, LEV_3, EffectThunderExecutor,
                                   thunder_effects_effectthunderexecutor_text);
    EffectRay60 *ray;

    if (tp == NULL) {
        return tp;
    }
    ray = MAlloc(sizeof(*ray));
    if (ray == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)ray;
    return tp;
}

void thunder_start_violet(const NJS_POINT3 *from, const NJS_POINT3 *to, s16 lifetime)
{
    task *tp;
    EffectRay60 *ray;
    NJS_VECTOR direction;

    if ((tp = CreateThunderRay()) != NULL) {
        ray = (EffectRay60 *)tp->awp;
        ray->position = *from;
        ray->target = *to;
        direction = ray->target;
        njSubVector(&direction, &ray->position);
        njUnitVector(&direction);
        ray->line.vx = direction.x;
        ray->line.vy = direction.y;
        ray->line.vz = direction.z;
        ray->line.px = ray->position.x;
        ray->line.py = ray->position.y;
        ray->line.pz = ray->position.z;
        ray->lifetime = lifetime;
        ray->color = 0xFFC0A0E0;
        ray->kind = 0;
        ray->distance = njDistanceP2P(&ray->position, &ray->target);
    }
}

void thunder_start(const NJS_POINT3 *from, const NJS_POINT3 *to, s16 lifetime)
{
    task *tp;
    EffectRay60 *ray;
    NJS_VECTOR direction;

    if ((tp = CreateThunderRay()) != NULL) {
        ray = (EffectRay60 *)tp->awp;
        ray->position = *from;
        ray->target = *to;
        direction = ray->target;
        njSubVector(&direction, &ray->position);
        njUnitVector(&direction);
        ray->line.vx = direction.x;
        ray->line.vy = direction.y;
        ray->line.vz = direction.z;
        ray->line.px = ray->position.x;
        ray->line.py = ray->position.y;
        ray->line.pz = ray->position.z;
        ray->lifetime = lifetime;
        ray->color = 0xFFA0C0E0;
        ray->kind = 0;
        ray->distance = njDistanceP2P(&ray->position, &ray->target);
    }
}

/* Match Original instruction order and grouped saves and fused arithmetic. */
#pragma push
#pragma fp_contract on
extern const f32 thunderFlashScale;
extern const f32 thunderFlashSecondaryScale;
extern const f32 effect_thunder_executor_float_one;
extern const f32 thunderBranchRandomThreshold;
extern const f32 thunderBranchSpanScale;

static inline task *CreateThunderTrail(void)
{
    task *trailTask = CreateElementalTask(0, LEV_1, EffectThunderLightExecutor,
                                          thunder_effects_effectthunderlightexecutor_text);
    EffectTrail28 *work;

    if (trailTask == NULL) {
        return trailTask;
    }
    work = MAlloc(sizeof(*work));
    if (work == NULL) {
        DestroyTask(trailTask);
        return NULL;
    }
    trailTask->awp = (anywk *)work;
    trailTask->disp_dely = EffectThunderLightExecutor_DisplayDelayed;
    return trailTask;
}

void EffectThunderExecutor(task *tp)
{
    u8 pad[4]; // stack padding
    EffectRay60 *ray = (EffectRay60 *)tp->awp;
    EffectTrail28 *trail;
    NJS_POINT3 origin;
    NJS_POINT3 next;
    NJS_VECTOR step;
    f32 jitterCenter;
    NJS_POINT3 branch;
    s32 remaining;
    f32 stepScale;

    if (sa2GameState.timeStopMask) {
        return;
    }
    if (ray->lifetime-- <= 0) {
        FreeTask(tp);
        {
            f32 z = ray->position.z;
            f32 y = ray->position.y;
            f32 x = ray->position.x;

            if (stagePlayerEffectCallbacks.callback20) {
                stagePlayerEffectCallbacks.flash_with_count(
                    x, y, z, thunderFlashScale, 32, thunderFlashSecondaryScale);
            }
        }
        return;
    }

    origin.x = ray->line.px;
    origin.y = ray->line.py;
    origin.z = ray->line.pz;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    stepScale = effect_thunder_executor_float_one;
    jitterCenter = 0.5f;
    remaining = 32;
    do {
        next = ray->position;
        step.x = ray->line.vx * stepScale;
        step.y = ray->line.vy * stepScale;
        step.z = ray->line.vz * stepScale;
        njAddVector(&next, &step);

        next.x += jitterCenter - njRandom();
        next.y += jitterCenter - njRandom();
        next.z += jitterCenter - njRandom();
        if ((tp = CreateThunderTrail()) != NULL) {
            trail = (EffectTrail28 *)tp->awp;
            trail->from = ray->position;
            trail->to = next;
            trail->color.packed = ray->color;
        }

        ray->position = next;
        njDistanceP2L(&ray->position, &ray->line, &next);
        if (njDistanceP2P(&next, &origin) > ray->distance) {
            /* Keep the retail task cleanup and leave the current matrix on this path. */
            FreeTask(tp);
            {
                f32 z = ray->position.z;
                f32 y = ray->position.y;
                f32 x = ray->position.x;

                if (stagePlayerEffectCallbacks.callback20) {
                    stagePlayerEffectCallbacks.flash_with_count(x, y, z,
                                                                thunderFlashScale, 32,
                                                                thunderFlashSecondaryScale);
                }
            }
            return;
        }
    } while (--remaining > 0);

    if (njRandom() > thunderBranchRandomThreshold) {
        f32 branchSpan = thunderBranchSpanScale * njRandom();
        branch.x = branchSpan * njRandom() + ray->position.x;
        branch.y = branchSpan * njRandom() + ray->position.y;
        branch.z = branchSpan * njRandom() + ray->position.z;
        thunder_start(&ray->position, &branch, (s16)(ray->lifetime >> 1));
    }
    njPopMatrixEx();
}

const f32 thunderFlashScale =
ASSET_thunderFlashScale
;
const f32 thunderFlashSecondaryScale =
ASSET_thunderFlashSecondaryScale
;
const f32 effect_thunder_executor_float_one =
ASSET_effect_thunder_executor_float_one
;
const f32 thunderBranchRandomThreshold =
ASSET_thunderBranchRandomThreshold
;
const f32 thunderBranchSpanScale =
ASSET_thunderBranchSpanScale
;

#pragma pop

/* Match Original instruction order. */
void EffectThunderLightExecutor(task *tp)
{
    UniformLineWork *work = (UniformLineWork *)tp->awp;

    if (!sa2GameState.timeStopMask) {
        if (work->color.channels.blue == 0) {
            FreeTask(tp);
        } else {
            if (work->color.channels.blue > 5) {
                work->color.channels.blue -= 4;
            } else {
                work->color.channels.blue = 0;
            }
            if (work->color.channels.green > 6) {
                work->color.channels.green -= 5;
            } else {
                work->color.channels.green = 0;
            }
            if (work->color.channels.red > 7) {
                work->color.channels.red -= 6;
            } else {
                work->color.channels.red = 0;
            }
        }
    }
}

/* Match Original instruction order. */
void EffectThunderLightExecutor_DisplayDelayed(task *tp)
{
    UniformLineWork *work = (UniformLineWork *)tp->awp;
    NJS_POINT3 points[2];
    u32 colors[2];

    colors[1] = work->color.packed;
    colors[0] = colors[1];
    points[0] = work->points[0];
    points[1] = work->points[1];
    line_queue(points, colors, 2);
}

const char thunder_effects_effectthunderexecutor_text[] = {
ASSET_thunder_effects_effectthunderexecutor_text
};
const char thunder_effects_effectthunderlightexecutor_text[] = {
ASSET_thunder_effects_effectthunderlightexecutor_text
};
