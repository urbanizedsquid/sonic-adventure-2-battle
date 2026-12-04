#include <common/pressure_point_registry.h>
// Store the point in the first empty slot of the 16-entry registry.
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *point)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; ++i, ++entry) {
        if (!*entry) {
            *entry = point;
            return entry;
        }
    }
    return NULL;
}
// Clear the first matching point and return the slot that held it.
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *point)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; ++i, ++entry) {
        if (*entry == point) {
            *entry = NULL;
            return entry;
        }
    }
    return NULL;
}

/** City Escape bouncing switches with press, toggle, timer, and latch states. */
#include "assets/stg13D/pressure_switch.inc"

#include <common/bouncing_switch.h>

#include <common/pressure_switch.h>

extern void BouncingSwitchDestroy(task *);
extern void BouncingSwitchDisplay(task *);
extern void BouncingSwitchAllocate(task *);
extern s32 CheckRangeOut(task *);
extern void BouncingSwitchInitialize(task *);
extern void BouncingSwitchUpdateState(task *);

void ObjectSwitch(task *task)
{
    taskwk *work = task->twp;
    u8 reserved[256]; // stack padding

    if (CheckRangeOut(task))
        return;

    switch (work->mode) {
    case 0:
        BouncingSwitchInitialize(task);
        break;
    case 1:
        BouncingSwitchUpdateState(task);
        break;
    }
}

void BouncingSwitchInitialize(task *task)
{
    taskwk *work = task->twp;
    task_exec destroy;

    destroy = BouncingSwitchDestroy;
    task->dest = destroy;

    task->disp = BouncingSwitchDisplay;
    BouncingSwitchAllocate(task);
    work->mode = 1;
}

void BouncingSwitchAllocate(task *tp)
{
    taskwk *work = tp->twp; unsigned int kind; unsigned short switch_id;
    tp->awp = (anywk *)syCalloc(1, sizeof(BouncingSwitchState));
    kind = (unsigned int)work->scl.x; if ((unsigned int)work->scl.x > 4) kind = 4;
    BOUNCING_SWITCH_STATE(tp)->kind = (unsigned short)kind;
    switch_id = (unsigned short)(unsigned int)work->scl.y; if ((unsigned short)(unsigned int)work->scl.y >= 32) switch_id = 31;
    BOUNCING_SWITCH_STATE(tp)->switch_id = switch_id;
    work->btimer = 0; work->wtimer = 0; BOUNCING_SWITCH_STATE(tp)->triggered = 0; work->smode = 0; BOUNCING_SWITCH_STATE(tp)->phase = 0;
    BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId2 = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId3 = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 0; BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 0;
    BOUNCING_SWITCH_STATE(tp)->position.x = 0.0f; BOUNCING_SWITCH_STATE(tp)->position.y = 0.0f; BOUNCING_SWITCH_STATE(tp)->position.z = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->velocity.x = 0.0f; BOUNCING_SWITCH_STATE(tp)->velocity.y = 0.0f; BOUNCING_SWITCH_STATE(tp)->velocity.z = 0.0f;
}

int CalcBouncingSwitchPush(NJS_VECTOR *start, float distance, NJS_VECTOR *end, NJS_VECTOR *result)
{
    float ax;
    float ay;
    float az;
    float bx;
    float by;
    float bz;
    float dx;
    float dy;
    float dz;
    float radius2;
    radius2 = distance * distance;
    ax = start->x;
    ay = start->y;
    az = start->z;
    bx = end->x;
    by = end->y;
    bz = end->z;
    dx = bx - ax;
    dy = by - ay;
    dz = bz - az;
    if (dy > 0.0f) {
        float square = dz * dz + (dx * dx + dy * dy);
        float length = sqrtf(square);
        if (square >= radius2 && 0.0f != square) {
            result->x = ax;
            result->y = ay;
            result->z = az;
        } else {
            float ratio = distance / length;
            result->x = bx + (-dx) * ratio;
            result->y = by + (-dy) * ratio;
            result->z = bz + (-dz) * ratio;
        }
    } else {
        float height = fabsf(dy);
        float length;
        if (height < 20.0f)
            dy = dx * dx + dz * dz;
        else {
            float excess = height - 20.0f;
            dy = dz * dz + (dx * dx + excess * excess);
        }
        length = sqrtf(dy);
        if (dy >= radius2 && 0.0f != dy) {
            result->x = ax;
            result->y = ay;
            result->z = az;
        } else {
            float ratio = distance / length;
            result->x = bx + (-dx) * ratio;
            result->y = ay;
            result->z = bz + (-dz) * ratio;
        }
    }
    return 1;
}

void UpdateBouncingSwitchMotion(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR input;
    NJS_VECTOR sum;
    struct {
        float length;
    } spring;
    float vx;
    float vy;
    float vz;
    float initial_x;
    float initial_y;
    float initial_z;
    NJS_VECTOR original;
    struct {
        float value;
    } speed_limit;
    struct {
        float value;
    } contact_average;
    int count;
    int i;
    vx = (original.x = BOUNCING_SWITCH_STATE(tp)->velocity.x);
    vy = (original.y = BOUNCING_SWITCH_STATE(tp)->velocity.y);
    vz = (original.z = BOUNCING_SWITCH_STATE(tp)->velocity.z);
    initial_x = BOUNCING_SWITCH_STATE(tp)->position.x;
    initial_y = BOUNCING_SWITCH_STATE(tp)->position.y;
    initial_z = BOUNCING_SWITCH_STATE(tp)->position.z;
    initial_x += original.x;
    initial_y += original.y;
    initial_z += original.z;
    spring.length = sqrtf(initial_z * initial_z + (initial_x * initial_x + initial_y * initial_y));
    if (spring.length > 0.001f) {
        float force = (0.15f * (spring.length / 8.0f)) / spring.length;
        vx += (-initial_x) * force;
        vz += (-initial_z) * force;
        vy += (-initial_y) * force;
    }
    BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 0;
    if (spring.length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25f) {
        BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 0;
        if (work->btimer)
            work->btimer--;
    }
    if (spring.length > 3.2f) {
        BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 1;
        BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 1;
        work->btimer = 10;
    }
    if (spring.length > 8.0f) {
        struct {
            float value;
        } scale;
        scale.value = 8.0f / spring.length;
        initial_x *= scale.value;
        initial_y *= scale.value;
        initial_z *= scale.value;
    }
    if (initial_y < -5.0f)
        initial_y = -5.0f;
    vx *= 0.95f;
    vy *= 0.95f;
    vz *= 0.95f;
    input.x = initial_x;
    input.y = 5.0f + initial_y;
    input.z = initial_z;
    count = 0;
    sum.x = 0.0f;
    sum.y = 0.0f;
    sum.z = 0.0f;
    {
        NJS_VECTOR delta;
        NJS_VECTOR output;
        for (i = 0; i < 2 && playertwp[i]; i++) {
            NJS_VECTOR *player = &playertwp[i]->pos;
            delta.x = player->x - work->pos.x;
            delta.y = player->y - work->pos.y;
            delta.z = player->z - work->pos.z;
            if (CalcBouncingSwitchPush(&input, 8.0f, &delta, &output)) {
                count++;
                sum.x += output.x;
                sum.y += output.y;
                sum.z += output.z;
            }
        }
        {
            NJS_VECTOR **points;
            for (i = 0, points = PressureSwitchPositions; i < 16; i++, points++) {
                NJS_VECTOR *point = *points;
                if (point) {
                    delta.x = point->x - work->pos.x;
                    delta.y = point->y - work->pos.y;
                    delta.z = point->z - work->pos.z;
                    if (CalcBouncingSwitchPush(&input, 12.0f, &delta, &output)) {
                        count++;
                        sum.x += output.x;
                        sum.y += output.y;
                        sum.z += output.z;
                    }
                }
            }
        }
    }
    if (count > 1) {
        contact_average.value = 1.0f / count;
        sum.x *= contact_average.value;
        sum.y *= contact_average.value;
        sum.z *= contact_average.value;
    } else if (count == 0)
        sum = input;
    original.x = sum.x;
    original.y = sum.y - 5.0f;
    original.z = sum.z;
    vx += 0.2f * (sum.x - input.x);
    vy += 0.2f * (sum.y - input.y);
    vz += 0.2f * (sum.z - input.z);
    spring.length = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (spring.length > 25.0f) {
        speed_limit.value = 25.0f / spring.length;
        vx *= speed_limit.value;
        vz *= speed_limit.value;
        vy *= speed_limit.value;
    }
    BOUNCING_SWITCH_STATE(tp)->position.x = sum.x;
    BOUNCING_SWITCH_STATE(tp)->position.y = original.y;
    BOUNCING_SWITCH_STATE(tp)->position.z = original.z;
    BOUNCING_SWITCH_STATE(tp)->velocity.x = vx;
    BOUNCING_SWITCH_STATE(tp)->velocity.y = vy;
    BOUNCING_SWITCH_STATE(tp)->velocity.z = vz;
    {
        float square = sum.x * sum.x + original.z * original.z;
        float radius = sqrtf(square);
        if (radius >= 8.0f) {
            struct {
                float value;
            } scale;
            scale.value = 8.0f / radius;
            original.x *= scale.value;
            original.z *= scale.value;
            radius = 8.0f;
        }
        if (0.0f != square)
            BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition =
                -(int)(10430.38043493439 *
                       atan2f(original.x, sqrtf(65.6100082f - original.x * original.x)));
        BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId2 =
            (int)(10430.38043493439 * atan2f(original.z, sqrtf(65.6100082f - radius * radius)));
    }
}

void BouncingSwitchUpdateState(task *tp)
#define BOUNCING_SWITCH_UPDATE_STATE_STATE BOUNCING_SWITCH_STATE ( tp )
{

    UpdateBouncingSwitchMotion( tp );

    switch ( BOUNCING_SWITCH_UPDATE_STATE_STATE ->kind) { case 0: UpdateBouncingSwitchToggle( tp ); break; case 1: UpdateBouncingSwitchHeld( tp ); break; case 2: UpdateBouncingSwitchTimed( tp ); break; case 3: UpdateBouncingSwitchLatch( tp ); break; default: UpdateBouncingSwitchToggle( tp ); break; }

    FadeBouncingSwitchDisplay( tp );

}
#undef BOUNCING_SWITCH_UPDATE_STATE_STATE

    void BouncingSwitchDisplay(task *tp)
{
    taskwk *work = tp->twp;
    float opacity;
    unsigned int color;

    njSetTexture(&bouncingSwitchDrawTextureList);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCnkDrawDirectModel(&BouncingSwitchBaseChunkModel);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(544);
    OnControl3D(16);
    OnControl3D(2048);
    opacity = (float)(unsigned int)BOUNCING_SWITCH_STATE(tp)->phase / 256.0f;
    if (BOUNCING_SWITCH_STATE(tp)->kind == 2)
        opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) {
        gjSetRenderControlMask(255, 768);
        njDisableFog();
        gjSetFog();
    } else
        gjSetRenderControlMask(255, 512);
    color = InterpolatePackedColors(shared_bouncing_switch_unsigned_words_2, shared_bouncing_switch_unsigned_words_3,
                                    (float)(unsigned int)BOUNCING_SWITCH_STATE(tp)->phase / 256.0f);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&bouncingSwitchCachedDetailModel);
    njTranslate(0, 0.0f, BOUNCING_SWITCH_STATE(tp)->position.y, 0.0f);
    njRotateY(0, -work->ang.y);
    njRotateX(0, BOUNCING_SWITCH_STATE(tp)->opaqueWordAfterSwitchId2);
    njRotateZ(0, BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition);
    njScale(0,
            1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) *
                                     (float)sa2GameState.stageFrameCount) * 5),
            1.0f + 0.04f * njCos((int)((65536.0f / 360.0f) *
                                      (float)sa2GameState.stageFrameCount) * 3),
            1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) *
                                     (float)(sa2GameState.stageFrameCount + 30)) * 5));
    if (GetBouncingSwitchState(tp))
        njRotateY(0, (int)((65536.0f / 360.0f) *
                           (float)sa2GameState.stageFrameCount) * 2);
    color = InterpolatePackedColors(shared_bouncing_switch_unsigned_words_1, shared_bouncing_switch_unsigned_words_3, opacity);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&BouncingSwitchPulsingChunkModel);
    if (opacity > 0.5f) {
        njEnableFog();
        gjSetFog();
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrix(1);
}

void BouncingSwitchDestroy(task *tp)
{ FreeBouncingSwitchWork(tp); }

    void FreeBouncingSwitchWork(task *tp)
{
    struct {
        task *owner;
        BouncingSwitchState *allocation;
    } release;
    release.owner = tp;
    release.allocation = BOUNCING_SWITCH_STATE(tp);
    syFree(release.allocation);
    release.owner->awp = 0;
}

/** Changes the linked switch state on a press and waits for release before toggling again. */
void UpdateBouncingSwitchToggle(task *tp)
#define UPDATE_BOUNCING_SWITCH_TOGGLE_STATE BOUNCING_SWITCH_STATE ( tp )
{

    if (IsBouncingSwitchPressed( tp )) { if (! UPDATE_BOUNCING_SWITCH_TOGGLE_STATE ->triggered) SetBouncingSwitchState( tp , 1 - GetBouncingSwitchState( tp ));  UPDATE_BOUNCING_SWITCH_TOGGLE_STATE ->triggered = 1; }

    else  UPDATE_BOUNCING_SWITCH_TOGGLE_STATE ->triggered = 0;

    SetBouncingSwitchDisplayState( tp , GetBouncingSwitchState( tp ));

}
#undef UPDATE_BOUNCING_SWITCH_TOGGLE_STATE

    void UpdateBouncingSwitchHeld(task *tp)
{
    if (IsBouncingSwitchPressed(tp)) { SetBouncingSwitchState(tp, 1); SetBouncingSwitchDisplayState(tp, 1); }
 else { SetBouncingSwitchState(tp, 0); SetBouncingSwitchDisplayState(tp, 0); }
}

        void UpdateBouncingSwitchTimed(task *tp)
{
    taskwk *work = tp->twp;
    if (HasBouncingSwitchTimerRequest(BOUNCING_SWITCH_STATE(tp)->switch_id)) {
        stageSwitchStateBits[BOUNCING_SWITCH_STATE(tp)->switch_id] &= ~2;
        if (GetBouncingSwitchState(tp) == 1) { SetBouncingSwitchDisplayState(tp, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(tp); }
  else { SetBouncingSwitchDisplayState(tp, 0); BOUNCING_SWITCH_STATE(tp)->timer = 0; }
    }
    if (IsBouncingSwitchPressed(tp)) { SetBouncingSwitchState(tp, 1); SetBouncingSwitchDisplayState(tp, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(tp); }
 else if (GetBouncingSwitchState(tp) == 1) {
        if (BOUNCING_SWITCH_STATE(tp)->timer) BOUNCING_SWITCH_STATE(tp)->timer--; else { SetBouncingSwitchDisplayState(tp, 1 - work->smode); SetBouncingSwitchFlashTimer(tp); }
        if (work->wtimer) { work->wtimer--; if (!work->wtimer) { SetBouncingSwitchState(tp, 0); SetBouncingSwitchDisplayState(tp, 0); } }
    } else SetBouncingSwitchDisplayState(tp, 0);
}

void SetBouncingSwitchTimer(taskwk *work)
{
    if (work->scl.z > 5.0f && work->scl.z < 30000.0f) work->wtimer = (unsigned short)work->scl.z; else work->wtimer = 5;
}

void SetBouncingSwitchFlashTimer(task *tp)
{
    taskwk *work = tp->twp; int remaining = work->wtimer - 40;
    if (remaining > 0) { if (work->smode) BOUNCING_SWITCH_STATE(tp)->timer = (int)(0.06f * remaining) + 1; else BOUNCING_SWITCH_STATE(tp)->timer = (int)(0.04f * remaining) + 1; }
 else BOUNCING_SWITCH_STATE(tp)->timer = 1;
}

/* TODO: match the final four readonly alignment bytes. */
void UpdateBouncingSwitchLatch(task *task)
{
    if (IsBouncingSwitchPressed(task)) SetBouncingSwitchState(task, 1);
    SetBouncingSwitchDisplayState(task, GetBouncingSwitchState(task));
}

    void SetBouncingSwitchDisplayState(task *task, s32 enabled)
/** Resets the switch light to full brightness when pressed and starts its fade on release. */
{
    taskwk *work = task->twp;
    if (enabled) {
        work->smode = 1;
        BOUNCING_SWITCH_STATE(task)->phase = 255;
    }
    else work->smode = 0;
}

        void FadeBouncingSwitchDisplay(task *task)
/** Fades the switch light toward its dim resting level after release. */
{
    taskwk *work = task->twp;
    if (!work->smode) {
        if (BOUNCING_SWITCH_STATE(task)->phase >= 50) BOUNCING_SWITCH_STATE(task)->phase -= 30;
        else BOUNCING_SWITCH_STATE(task)->phase = 20;
    }
}

            void SetBouncingSwitchState(task *task, s32 enabled)
/** Changes the linked stage switch and plays sounds on press and release. */
{
    struct {
        struct task *owner;
    }
    request;
    request.owner = task;
    if (enabled) {
        if (!GetStageSwitchState(BOUNCING_SWITCH_STATE(request.owner)->switch_id)) SE_Call(0x800e, 0, 0, 0);
        SetStageSwitchState(BOUNCING_SWITCH_STATE(request.owner)->switch_id, 1);
    }
    else {
        if (GetStageSwitchState(BOUNCING_SWITCH_STATE(request.owner)->switch_id)) SE_Call(0x1002, 0, 0, 0);
        SetStageSwitchState(BOUNCING_SWITCH_STATE(request.owner)->switch_id, 0);
    }
}

                s32 GetBouncingSwitchState(task *task)
{
    return GetStageSwitchState(BOUNCING_SWITCH_STATE(task)->switch_id);
}
                    s32 IsBouncingSwitchPressed(task *task)
{
    if (task->twp->btimer) return 1;
    return 0;
}

                        void SetStageSwitchState(int index, int enabled)
{
    if (enabled) stageSwitchStateBits[index] |= 1;
    else stageSwitchStateBits[index] &= ~1;
    stageSwitchStateBits[index] |= 2;
}

                            int GetStageSwitchState(int index)
{
    if (stageSwitchStateBits[index] & 1) return 1;
    return 0;
}

                                s32 HasBouncingSwitchTimerRequest(s32 index)
{
    if (stageSwitchStateBits[index] & 2) return 1;
    return 0;
}

                                    void PressureSwitchMovableInit(task *task)
{
    taskwk *work = task->twp;
    void *movement = task->mwp;
    CCL_Init(task, PressureSwitchCollision, 2, 4);
    ObjectMovableInitialize(work, movement, 11);
    PressureSwitchRegisterPoint(&work->pos);
    task->dest = PressureSwitchMovableDestroy;
    task->exec = PressureSwitchMovableUpdate;
    task->disp = PressureSwitchMovableDisplay;
}

                                        void PressureSwitchMovableUpdate(task *task)
{
    struct {
        struct task *owner;
        s32 outOfRange;
    }
    request;
    request.owner = task;
    request.outOfRange = CheckRangeOut(request.owner);
    if (!request.outOfRange) ObjectMovableUpdateMedium(request.owner);
}

                                            void PressureSwitchMovableDestroy(task *task)
{ PressureSwitchUnregisterPoint(& task -> twp -> pos ); }

                                                void PressureSwitchMovableDisplay(task *task)
{
    taskwk *work = task->twp;
    NJS_POINT3 position;
    Angle3 angles;
    NJS_POINT3 scale;
    position.x = work->pos.x;
    position.y = 5.0f + work->pos.y;
    position.z = work->pos.z;
    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;
    scale.x = 5.0f;
    scale.y = 10.0f;
    scale.z = 5.0f;
    DrawFieldMarkerModel(&position, &angles, &scale, 2);
}

#include <OBJECT/chunk_geometry.h>

#include "src/STAGE/stg13_city_escape/assets/pressure_switch_models_and_collision.inc"
