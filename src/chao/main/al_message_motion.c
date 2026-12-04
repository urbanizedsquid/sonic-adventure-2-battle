#include "assets/ChaoMain/al_message_motion.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>
size_assert(taskwk, 0x30);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
extern const f32 al_message_motion_exec_float_one;
extern const f32 chaoMessageMotionInitialY;
extern const f32 al_message_motion_exec_float_zero;
extern const f32 chaoMessageMotionVerticalScaleSpring;
extern const f32 chaoMessageMotionSettledVelocitySquaredLimit;
extern const f32 chaoMessageMotionSettledScaleMinimum;
extern const f32 chaoMessageMotionSettledScaleMaximum;
extern const f32 chaoMessageMotionWidthFromVerticalScale;
extern const f32 chaoMessageMotionRiseFromVerticalScale;
extern const f32 chaoMessageMotionDismissWidthStep;
extern const f32 chaoMessageMotionFastFallWidthThreshold;

extern const float chaoMessageMotionVerticalScaleDamping;
extern const float chaoMessageMotionScaleVelocityLimit;

void AL_MessageMotionExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 velocity;
    switch (work->mode) {
    case 0:
        work->pos.y = chaoMessageMotionInitialY;
        work->scl.x = al_message_motion_exec_float_zero;
        work->scl.z = al_message_motion_exec_float_zero;
        work->wtimer = 0;
        work->mode = 1;
        /* Fall through. */
    case 1:
        work->scl.z +=
            chaoMessageMotionVerticalScaleSpring * (al_message_motion_exec_float_one - work->scl.y);
        work->scl.z *= chaoMessageMotionVerticalScaleDamping;
        if ((velocity = work->scl.z) > chaoMessageMotionScaleVelocityLimit)
            work->scl.z = chaoMessageMotionScaleVelocityLimit;
        work->scl.y += work->scl.z;
        if (work->scl.z * work->scl.z < chaoMessageMotionSettledVelocitySquaredLimit &&
            work->scl.y > chaoMessageMotionSettledScaleMinimum &&
            work->scl.y < chaoMessageMotionSettledScaleMaximum) {
            work->scl.y = al_message_motion_exec_float_one;
            work->btimer = 0;
            work->mode = 2;
        }
        work->wtimer += 15;
        if (work->wtimer > 255)
            work->wtimer = 255;
        work->scl.x = chaoMessageMotionWidthFromVerticalScale * work->scl.y;
        work->pos.y =
            chaoMessageMotionRiseFromVerticalScale * work->scl.y + chaoMessageMotionInitialY;
        break;
    case 2:
        if (work->btimer++ > 150)
            work->mode = 3;
        if (!(tp->ptp->twp->flag & 0x8000))
            work->mode = 3;
        break;
    case 3:
        work->wtimer -= 8;
        if (work->wtimer < 5) {
            work->wtimer = 0;
            FreeTask(tp);
        }
        work->scl.x -= chaoMessageMotionDismissWidthStep;
        if (work->scl.x < chaoMessageMotionFastFallWidthThreshold)
            work->mode = 4;
        work->pos.y -= 0.05f;
        break;
    case 4:
        work->wtimer -= 8;
        if (work->wtimer < 5) {
            work->wtimer = 0;
            FreeTask(tp);
        }
        work->scl.x -= chaoMessageMotionDismissWidthStep;
        if (work->scl.x < al_message_motion_exec_float_zero)
            FreeTask(tp);
        work->pos.y -= 0.15f;
        if (work->pos.y < al_message_motion_exec_float_zero)
            FreeTask(tp);
        break;
    }
}

const float al_message_motion_exec_float_one = ASSET_al_message_motion_exec_float_one;
const float chaoMessageMotionInitialY = ASSET_lbl_60_rodata_62CC;
const float al_message_motion_exec_float_zero = ASSET_al_message_motion_exec_float_zero;
const float chaoMessageMotionVerticalScaleSpring = ASSET_lbl_60_rodata_62D4;
const f32 chaoMessageMotionVerticalScaleDamping = ASSET_lbl_60_rodata_62D8;
const f32 chaoMessageMotionScaleVelocityLimit = ASSET_lbl_60_rodata_62DC;
const float chaoMessageMotionSettledVelocitySquaredLimit =
    ASSET_lbl_60_rodata_62E0;
const float chaoMessageMotionSettledScaleMinimum = ASSET_lbl_60_rodata_62E4;
const float chaoMessageMotionSettledScaleMaximum = ASSET_lbl_60_rodata_62E8;
const float chaoMessageMotionWidthFromVerticalScale = ASSET_lbl_60_rodata_62EC;
const float chaoMessageMotionRiseFromVerticalScale = ASSET_lbl_60_rodata_62F0;
const float chaoMessageMotionDismissWidthStep = ASSET_lbl_60_rodata_62F4;
const float chaoMessageMotionFastFallWidthThreshold = ASSET_lbl_60_rodata_62F8;

#include <samt/core.h>
#include <samt/sonic/task.h>
extern void AL_MessageMotionExec(task *);
void AL_MessageMotionDest(task *);

void *AL_MessageGetTableEntry(void *table, int index);
task *AL_MessageMotionCreate(task *parent);
void AL_MessageMotionDest(task *tp);

void AL_MessageMotionDest(task *tp)
{
}

task *AL_MessageMotionCreate(task *parent)
{
    task *child = CreateChildTask(2, AL_MessageMotionExec, parent);
    child->dest = AL_MessageMotionDest;
    return child;
}

void *AL_MessageGetTableEntry(void *table, int index)
{
    return (char *) table  + ((int *) table )[ index ];
}
