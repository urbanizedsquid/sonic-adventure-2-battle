/** Eternal Engine 2P's weighted pressure switches and their momentary, timed and latching behavior. */
#include <STAGE/stage_objects.h>
/* Remaining stage 56 object systems. */

void ObjectSwitch(task *task)
{
    taskwk *work = task->twp;
    u8 reserved[256]; // stack padding: Native reserves these unreferenced bytes.
    if (CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        BouncingSwitchInitialize(task);
        break;
    case 1:
        ExecuteBouncingSwitchKind((struct task *)task);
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
    BouncingSwitchAllocate((struct task *)task);
    work->mode = 1;
}

void BouncingSwitchAllocate(task *tp)
{
    taskwk *work = tp->twp;
    unsigned int kind;
    unsigned short switch_id;
    tp->awp = (anywk *)syCalloc(1, sizeof(BouncingSwitchState));
    kind = (unsigned int)work->scl.x;
    if ((unsigned int)work->scl.x > 4)
        kind = 4;
    // DEV: original bug - the switch writes its kind through the allocation result without checking for NULL.
    BOUNCING_SWITCH_STATE(tp)->kind = (unsigned short)kind;
    switch_id = (unsigned short)(unsigned int)work->scl.y;
    if ((unsigned short)(unsigned int)work->scl.y >= 32)
        switch_id = 31;
    BOUNCING_SWITCH_STATE(tp)->switch_id = switch_id;
    work->btimer = 0;
    work->wtimer = 0;
    BOUNCING_SWITCH_STATE(tp)->triggered = 0;
    work->smode = 0;
    BOUNCING_SWITCH_STATE(tp)->phase = 0;
    BOUNCING_SWITCH_STATE(tp)->tiltX = 0;
    BOUNCING_SWITCH_STATE(tp)->tiltY = 0;
    BOUNCING_SWITCH_STATE(tp)->tiltZ = 0;
    BOUNCING_SWITCH_STATE(tp)->deformed = 0;
    BOUNCING_SWITCH_STATE(tp)->moving = 0;
    BOUNCING_SWITCH_STATE(tp)->position.x = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->position.y = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->position.z = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->velocity.x = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->velocity.y = 0.0f;
    BOUNCING_SWITCH_STATE(tp)->velocity.z = 0.0f;
}

int ResolveBouncingSwitchSeparation(NJS_VECTOR *start, float distance, NJS_VECTOR *end,
                                    NJS_VECTOR *result)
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
        // DEV: original bug - a vertically aligned contact can have zero length here, producing NaN X and Z coordinates.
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
/** Lets players and movable weights push the switch top and blends their contact forces. */
void UpdateBouncingSwitchMotion(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR input;
    NJS_VECTOR sum;
    u8 contactFrameGap
        [16]; // stack padding
    float length;
    float vx;
    float vy;
    float vz;
    float initial_x;
    float initial_y;
    float initial_z;
    NJS_VECTOR original;
    float speed_limit;
    float contact_average;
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
    length = sqrtf(initial_z * initial_z + (initial_x * initial_x + initial_y * initial_y));
    if (length > 0.001f) {
        float force = (0.15f * (length / 8.0f)) / length;
        vx += (-initial_x) * force;
        vz += (-initial_z) * force;
        vy += (-initial_y) * force;
    }

    BOUNCING_SWITCH_STATE(tp)->deformed = 0;
    if (length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25f) {
        BOUNCING_SWITCH_STATE(tp)->moving = 0;
        if (work->btimer) {
            work->btimer--;
        }
    }
    if (length > 3.2f) {
        BOUNCING_SWITCH_STATE(tp)->moving = 1;
        BOUNCING_SWITCH_STATE(tp)->deformed = 1;
        work->btimer = 10;
    }
    if (length > 8.0f) {
        float scale = 8.0f / length;
        initial_x *= scale;
        initial_y *= scale;
        initial_z *= scale;
    }
    if (initial_y < -5.0f) {
        initial_y = -5.0f;
    }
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
            if (ResolveBouncingSwitchSeparation(&input, 8.0f, &delta, &output)) {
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
                    if (ResolveBouncingSwitchSeparation(&input, 12.0f, &delta, &output)) {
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
        contact_average = 1.0f / count;
        sum.x *= contact_average;
        sum.y *= contact_average;
        sum.z *= contact_average;
    } else if (count == 0) {
        sum = input;
    }

    original.x = sum.x;
    original.y = sum.y - 5.0f;
    original.z = sum.z;
    vx += 0.2f * (sum.x - input.x);
    vy += 0.2f * (sum.y - input.y);
    vz += 0.2f * (sum.z - input.z);
    length = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (length > 25.0f) {
        speed_limit = 25.0f / length;
        vx *= speed_limit;
        vz *= speed_limit;
        vy *= speed_limit;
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
            float scale;
            float maxRadius = 8.0f;
            scale = maxRadius / radius;
            original.x *= scale;
            original.z *= scale;
            radius = maxRadius;
        }
        // DEV: original bug - at zero horizontal displacement the switch keeps its previous Z tilt.
        if (0.0f != square) {
            BOUNCING_SWITCH_STATE(tp)->tiltZ =
                -(int)(10430.38043493439 *
                       atan2f(original.x, sqrtf(65.6100082f - original.x * original.x)));
        }
        BOUNCING_SWITCH_STATE(tp)->tiltX =
            (int)(10430.38043493439 * atan2f(original.z, sqrtf(65.6100082f - radius * radius)));
    }
}

void ExecuteBouncingSwitchKind(task *tp)
{
    UpdateBouncingSwitchMotion(tp);
    switch (BOUNCING_SWITCH_STATE(tp)->kind) {
    case 0:
        UpdateToggleSwitch(tp);
        break;
    case 1:
        UpdateMomentarySwitch(tp);
        break;
    case 2:
        UpdateTimedSwitch(tp);
        break;
    case 3:
        UpdateLatchingSwitch(tp);
        break;
    default:
        UpdateToggleSwitch(tp);
        break;
    }
    FadeBouncingSwitchLight(tp);
}

void BouncingSwitchDisplay(task *tp)
{
    taskwk *work = tp->twp;
    float opacity;
    unsigned int color;
    njSetTexture(&eternal_engine_2p_object_meshes_texture_list_02_01);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCnkDrawDirectModel(&eternal_engine_2p_stage_objects_model_03);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(544);
    OnControl3D(16);
    OnControl3D(2048);
    opacity = (float)(unsigned int)BOUNCING_SWITCH_STATE(tp)->phase / 256.0f;
    if (BOUNCING_SWITCH_STATE(tp)->kind == 2)
        opacity *= EvaluatePeriodicFade(30, 15, 6);
    if (opacity > 0.5f) {
        gjSetRenderControlMask(255, 768);
        njDisableFog();
        gjSetFog();
    } else
        gjSetRenderControlMask(255, 512);
    color = InterpolatePackedColors(eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_2,
                                    eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_3,
                                    (float)(unsigned int)BOUNCING_SWITCH_STATE(tp)->phase / 256.0f);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&eternal_engine_2p_stage_objects_model_01);
    njTranslate(0, 0.0f, BOUNCING_SWITCH_STATE(tp)->position.y, 0.0f);
    njRotateY(0, (Angle)(0u - (u32)work->ang.y));
    njRotateX(0, BOUNCING_SWITCH_STATE(tp)->tiltX);
    njRotateZ(0, BOUNCING_SWITCH_STATE(tp)->tiltZ);
    njScale(0,
            1.0f + 0.1f * njSin((Angle)((u32)(s32)((65536.0f / 360.0f) *
                                                   (float)sa2GameState.stageFrameCount) *
                                        5u)),
            1.0f + 0.04f * njCos((Angle)((u32)(s32)((65536.0f / 360.0f) *
                                                    (float)sa2GameState.stageFrameCount) *
                                         3u)),
            1.0f + 0.1f * njSin((Angle)((u32)(s32)((65536.0f / 360.0f) *
                                                   (float)(sa2GameState.stageFrameCount + 30)) *
                                        5u)));
    if (GetBouncingSwitchState(tp))
        njRotateY(
            0, (Angle)((u32)(s32)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 2u));
    color =
        InterpolatePackedColors(eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_1,
                                eternal_engine_2p_sikake_pressure_switch_models_unsigned_words_3, opacity);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&eternal_engine_2p_stage_objects_model_02);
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

void UpdateToggleSwitch(task *tp)
{
    if (IsBouncingSwitchPressed(tp)) {
        if (!BOUNCING_SWITCH_STATE(tp)->triggered)
            SetBouncingSwitchState(tp, 1 - GetBouncingSwitchState(tp));
        BOUNCING_SWITCH_STATE(tp)->triggered = 1;
    } else
        BOUNCING_SWITCH_STATE(tp)->triggered = 0;
    SetBouncingSwitchLit(tp, GetBouncingSwitchState(tp));
}

void UpdateMomentarySwitch(task *tp)
{
    if (IsBouncingSwitchPressed(tp)) {
        SetBouncingSwitchState(tp, 1);
        SetBouncingSwitchLit(tp, 1);
    } else {
        SetBouncingSwitchState(tp, 0);
        SetBouncingSwitchLit(tp, 0);
    }
}

/** Holds the switch after release and flashes its light more often as the timer expires. */
void UpdateTimedSwitch(task *tp)
{
    taskwk *work = tp->twp;
    if (HasBouncingSwitchChanged(BOUNCING_SWITCH_STATE(tp)->switch_id)) {
        stageSwitchStateBits[BOUNCING_SWITCH_STATE(tp)->switch_id] &= ~2;
        if (GetBouncingSwitchState(tp) == 1) {
            SetBouncingSwitchLit(tp, 1);
            SetBouncingSwitchDuration(work);
            SetBouncingSwitchFlashInterval(tp);
        } else {
            SetBouncingSwitchLit(tp, 0);
            BOUNCING_SWITCH_STATE(tp)->timer = 0;
        }
    }
    if (IsBouncingSwitchPressed(tp)) {
        SetBouncingSwitchState(tp, 1);
        SetBouncingSwitchLit(tp, 1);
        SetBouncingSwitchDuration(work);
        SetBouncingSwitchFlashInterval(tp);
    } else if (GetBouncingSwitchState(tp) == 1) {
        if (BOUNCING_SWITCH_STATE(tp)->timer)
            BOUNCING_SWITCH_STATE(tp)->timer--;
        else {
            SetBouncingSwitchLit(tp, 1 - work->smode);
            SetBouncingSwitchFlashInterval(tp);
        }
        if (work->wtimer) {
            work->wtimer--;
            if (!work->wtimer) {
                SetBouncingSwitchState(tp, 0);
                SetBouncingSwitchLit(tp, 0);
            }
        }
    } else
        SetBouncingSwitchLit(tp, 0);
}

void SetBouncingSwitchDuration(taskwk *work)
{
    if (work->scl.z > 5.0f && work->scl.z < 30000.0f)
        work->wtimer = (unsigned short)work->scl.z;
    else
        work->wtimer = 5;
}

void SetBouncingSwitchFlashInterval(task *tp)
{
    taskwk *work = tp->twp;
    int remaining = work->wtimer - 40;
    if (remaining > 0) {
        if (work->smode)
            BOUNCING_SWITCH_STATE(tp)->timer = (int)(0.06f * remaining) + 1;
        else
            BOUNCING_SWITCH_STATE(tp)->timer = (int)(0.04f * remaining) + 1;
    } else
        BOUNCING_SWITCH_STATE(tp)->timer = 1;
}

void UpdateLatchingSwitch(task *task)
{
    if (IsBouncingSwitchPressed(task))
        SetBouncingSwitchState(task, 1);
    SetBouncingSwitchLit(task, GetBouncingSwitchState(task));
}

void SetBouncingSwitchLit(task *task, s32 enabled)
/** Resets the switch light to full brightness when pressed and starts its fade on release. */
{
    taskwk *work = task->twp;
    if (enabled) {
        work->smode = 1;
        BOUNCING_SWITCH_STATE(task)->phase = 255;
    }
    else work->smode = 0;
}


void FadeBouncingSwitchLight(task *task)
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


s32 HasBouncingSwitchChanged(s32 index)
{
    if (stageSwitchStateBits[index] & 2) return 1;
    return 0;
}
