
#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include <samt/core.h>
#include <samt/sonic/task.h>

extern void RunTriggeredAnimationDraw(task *);
extern void RunTriggeredAnimationUpdate(task *);
void ObjectFlowerDestroy(task *);
void ObjectFlower(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp_sort = RunTriggeredAnimationDraw;
    tp->exec = RunTriggeredAnimationUpdate;
    tp->dest = ObjectFlowerDestroy;
    tp->work.l = 0;
}



void ObjectFlowerDestroy(task *tp)
{
}


#include "common/run_triggered_animation.h"




/* The original reevaluates this after calls, using the current task work. */
#define ANIMATION_VARIANT ((int)fabsf(tp->twp->scl.z) % 2)
// Start the animation when player zero runs through the trigger, then advance its frames.
void RunTriggeredAnimationUpdate(task *tp)
{
    u8 pad[8]; // stack padding
    if (!CheckRangeOut(tp)) {
        if (tp->work.l == 0) {
            f32 speed;
            if (RunTriggeredAnimationContainsPlayer(tp) && GetPlayerRunningSpeed(0, &speed) &&
                speed > 0.2f) {
                SE_Call(8, tp, 0, 0);
                /* The sound API compares this opaque owner key without
                 * dereferencing it; it is the task identity, not its work. */
                SE_SetVoiceVolume(tp, -1, (s8)RunTriggeredAnimationSoundVolume);
                tp->work.l = 1;
            }
        } else {
            tp->work.l = (s32)((u32)tp->work.l + 1U);
            if ((u32)tp->work.l >= RunTriggeredAnimationShapes[ANIMATION_VARIANT]->nbFrame)
                tp->work.l = 0;
        }
    }
}
// Draw the resting model at frame zero and the shape motion on later frames.
void RunTriggeredAnimationDraw(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(RunTriggeredAnimationTextures[ANIMATION_VARIANT]);
    if (tp->work.l == 0) {
        taskwk *work = tp->twp;
        RunTriggeredAnimationDrawModel(RunTriggeredAnimationObjects[ANIMATION_VARIANT]->model,
                                       1.0f + work->scl.x);
    } else {
        njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
        njCnkDrawDirectShapeMotion(RunTriggeredAnimationObjects[ANIMATION_VARIANT],
                                   RunTriggeredAnimationMotions[ANIMATION_VARIANT],
                                   RunTriggeredAnimationShapes[ANIMATION_VARIANT], (f32)tp->work.l);
    }
    njPopMatrixEx();
}
// Test player zero against the scaled height and radius of the trigger.
int RunTriggeredAnimationContainsPlayer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *player = &playertwp[0]->pos;
    f32 height;
    f32 dx;
    f32 dz;
    f32 radius;
    if (work->pos.y - 15.0f <= player->y) {
        if (player->y <=
            work->pos.y + RunTriggeredAnimationHeightFactor * (height = 1.0f + work->scl.x)) {
            dx = player->x - work->pos.x;
            dz = player->z - work->pos.z;
            radius = RunTriggeredAnimationRadiusFactor * height;
            return dx * dx + dz * dz < radius * radius;
        }
    }
    return 0;
}
#undef ANIMATION_VARIANT
