
/** Launcher platforms repeat the launch for each rider who steps onto the moving surface. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/mobile_land_repeat.h>

int32_t CheckRangeOut(task *tp);

void MobileLandActorDisplay(task *tp);
void MobileLandActorDestroy(task *tp);
// Initialize or update the mobile land according to the actor mode.
void MobileLandActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        switch ((s8)work->mode) {
        case 0:
            tp->disp = MobileLandActorDisplay;
            tp->dest = MobileLandActorDestroy;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

#include "assets/boss_bigbogyD/mobile_land_repeat.inc"

#include <common/mobile_land_repeat.h>
// Place the mobile collision model and choose its registration flags from the model radius.
void MobileLandInit(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object;
    float radius;
    unsigned int attributes;

    work->mode = 1;
    object = LandAllocMobileObject();
    task->awp = (anywk *)object;
    *object = MobileLandTemplate;
    object->evalflags &= ~3;
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->model = MobileLandTemplate.model;
    object->child = &MobileLandChild;
    object->sibling = 0;
    radius = 32.0f + object->model->r;
    attributes = 0x101;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        attributes |= 0x20000000;
    else if (radius > 30.0f)
        attributes |= 0x40000000;
    else
        attributes |= 0x60000000;
    LandAddMobileEntry(attributes, task, object);
    MOBILE_COUNTER(task)[0] = 0;
    MOBILE_COUNTER(task)[1] = 0;
}
// Launch the player using the placement velocity and select the launch routine by the signed duration.
void MobileLandLaunch(task *tp, int player)
{
    taskwk *work = tp->twp;
    int duration;
    Angle3 angles;
    NJS_VECTOR velocity;
    u8 stackPadding[12]; // stack padding

    duration = (int)ceilf(work->scl.y);
    velocity.x = work->scl.x;
    velocity.y = 3.2f + work->scl.z;
    velocity.z = MobileLandZero;
    angles.x = 0;
    angles.y = work->ang.y + 0x8000; // Launch facing half a turn from the placement yaw.
    angles.z = 0;
    if (duration < 0)
        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angles, -duration);
    else
        StartPlayerLaunchWithRotation(player, &velocity, &angles, duration);
    SE_RestartAtPointForFrames(0x1003, tp, 1, 0, 120, &tp->twp->pos);
    if (((s8 *)&tp->mwp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}
// Track the platform transform and repeat the launch for each player while its counter runs.
void MobileLandUpdate(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object = MOBILE_OBJECT(task);

    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&work->pos, 32.0f + object->model->r)) {
        signed char *second;
        work->flag |= 0x100;
        if (MOBILE_COUNTER(task)[0] <= 0) {
            if (playertwp[0] && (playertwp[0]->flag & 3) && playerpwp[0]->mlotp == task) {
                MOBILE_COUNTER(task)[0] = 20;
                MobileLandLaunch(task, 0);
            }
        } else {
            MobileLandLaunch(task, 0);
            --MOBILE_COUNTER(task)[0];
        }
        second = &MOBILE_COUNTER(task)[1];
        if (*second <= 0) {
            if (playertwp[1] && (playertwp[1]->flag & 3) && playerpwp[1]->mlotp == task) {
                *second = 20;
                MobileLandLaunch(task, 1);
            }
        } else {
            MobileLandLaunch(task, 1);
            --*second;
        }
    } else {
        work->flag &= ~0x100;
        MOBILE_COUNTER(task)[0] = 0;
        MOBILE_COUNTER(task)[1] = 0;
    }
}

/* Only the observed float is defined; no unused second word or alignment union. */
const f32 MobileLandZero =
ASSET_MobileLandZero
;
