#include "assets/boss_fdogD/boss_joint_control.inc"

#include <include/boss/boss_flyingdog/aim_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
f32 atan2f(f32 y, f32 x);

void ApplyCurrentJoint(FdogAimState *state);

FdogAimState *CreateJointControl(GJS_OBJECT *object, const NJS_POINT3 *anchor)
{
    FdogAimState *state;

    if (!object)
        return NULL;
    state = syCalloc(1, sizeof(FdogAimState));
    if (!state)
        return NULL;
    state->model = object;
    state->anchor = anchor;
    state->rest.x = state->model->ang[0];
    state->rest.y = state->model->ang[1];
    state->rest.z = state->model->ang[2];
    return state;
}

void FreeJointControl(FdogAimState *state)
{
    syFree( state );
}


void SetJointLimits(FdogAimState *state, const FdogAimSettings *settings)
{
    state->step = settings->step;
    state->maximum = settings->maximum;
    state->minimum = settings->minimum;
}

extern const f64 JointAngleUnitsPerRadian;

void TrackJointTarget(task *tp, FdogAimState *state, const NJS_POINT3 *target, f32 range)
{
    taskwk *work = tp->twp;
    NJS_VECTOR delta;
    Angle yaw;
    Angle change;
    Angle pitch;
    f32 distance;

    delta.x = target->x - state->anchor->x;
    delta.y = target->y - state->anchor->y;
    delta.z = target->z - state->anchor->z;
    yaw = state->model->ang[1];
    change =
        SubAngle(work->ang.y + yaw, (Angle)(JointAngleUnitsPerRadian * atan2f(delta.x, delta.z)));
    if (change > state->step.y)
        change = state->step.y;
    else if (change < -state->step.y)
        change = -state->step.y;
    yaw += change;
    if (yaw > state->maximum.y)
        yaw = state->maximum.y;
    else if (yaw < state->minimum.y)
        yaw = state->minimum.y;
    state->current.y = yaw;

    distance = njScalor(&delta);
    if (range < distance) {
        pitch = 0;
    } else {
        Angle angle = (Angle)(JointAngleUnitsPerRadian * atan2f(state->anchor->y, distance));
        if (angle > state->maximum.z)
            pitch = state->maximum.z;
        else
            pitch = angle;
    }
    state->current.z = AdjustAngle(state->model->ang[2], pitch, state->step.z);
    state->current.x = 0;
    ApplyCurrentJoint(state);
}

const f64 JointAngleUnitsPerRadian =
ASSET_JointAngleUnitsPerRadian
;

int ReturnJointToRest(FdogAimState *state)
{
    state->current.x = AdjustAngle(state->current.x, state->rest.x, state->step.x);
    state->current.y = AdjustAngle(state->current.y, state->rest.y, state->step.y);
    state->current.z = AdjustAngle(state->current.z, state->rest.z, state->step.z);
    ApplyCurrentJoint(state);
    if (state->current.x == 0 && state->current.y == 0 && state->current.z == 0)
        return 1;
    return 0;
}

void ApplyCurrentJoint(FdogAimState *state)
{
    state->model->ang[0] = state->current.x;
    state->model->ang[1] = state->current.y;
    state->model->ang[2] = state->current.z;
}

void ApplyLimitedJoint(FdogAimState *state, const Angle3 *angles)
{
    state->model->ang[0] = angles->x;
    state->model->ang[1] = angles->y;
    if (angles->z > state->maximum.z)
        state->model->ang[2] = state->maximum.z;
    else if (angles->z < state->minimum.z)
        state->model->ang[2] = state->minimum.z;
    else
        state->model->ang[2] = angles->z;
}

void RestoreJoint(FdogAimState *state)
{
    state->model->ang[0] = state->rest.x;
    state->model->ang[1] = state->rest.y;
    state->model->ang[2] = state->rest.z;
}
