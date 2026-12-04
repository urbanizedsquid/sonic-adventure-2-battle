#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/bouncing_switch_initialize.h>

// Allocate the switch work and install its draw and destruction callbacks.
void BouncingSwitchAllocate(task *tp);
void BouncingSwitchDestroy(task *tp);
void BouncingSwitchDisplay(task *tp);
void BouncingSwitchInitialize(task *tp)
{
    taskwk *work = tp->twp;

    tp->dest = BouncingSwitchDestroy;
    tp->disp = BouncingSwitchDisplay;
    BouncingSwitchAllocate(tp);
    work->mode = 1;
}

/** Pool Quest's pressure switches, with toggle, held, timed and latched states and a shared moving top. */
/* Pressure-switch state and movable-object callbacks. */
#include <common/pressure_switch.h>
#include <types.h>
#include <stl/stddef.h>

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

extern f32 sqrtf(f32);
extern f32 fabsf(f32);
extern f32 atan2f(f32, f32);

int BouncingSwitchConstrainPoint(NJS_VECTOR *start, float distance, NJS_VECTOR *end,
                                 NJS_VECTOR *result);

#include <samt/shinobi/sg_xpt.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>

void BouncingSwitchUpdateMotion(task *task);

void BouncingSwitchUpdate(task *task);

void BouncingSwitchUpdateToggle(task *task);

void BouncingSwitchUpdateMomentary(task *task);

void BouncingSwitchUpdateTimed(task *task);

void BouncingSwitchUpdateLatch(task *task);

void BouncingSwitchFadeLight(task *task);

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>

extern NJS_TEXLIST aquatic_mine_2p_spring_and_sikake_models_texture_list;
extern NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_03;
extern NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_01;
extern NJS_CNK_MODEL aquatic_mine_2p_spring_and_sikake_models_model_02;

extern u32 aquaticmine_2p_pressure_switch_word_values;
extern u32 aquaticmine_2p_pressure_switch_word_values_2;
extern u32 pool_quest_bouncing_switch_display_blend_end_color;

extern f32 CapturePeriodicScalar(u32, s32, s32);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);

extern u32 InterpolatePackedColors(u32, u32, f32);
extern void constant_material_set(f32, f32, f32, f32);

int BouncingSwitchGetActive(task *task);

void BouncingSwitchFreeWork(task *task);

void BouncingSwitchSetLit(task *task, int active);

void BouncingSwitchSetActive(task *task, int active);

int BouncingSwitchIsPressed(task *task);

extern u8 stageSwitchStateBits[];

void BouncingSwitchResetDuration(taskwk *work);

void BouncingSwitchSetFlashInterval(task *task);

int BouncingSwitchIsChanged(int id);

#include <samt/sonic/sound.h>

void SetStageSwitchState(int id, int active);

int GetStageSwitchState(int id);

#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>

extern CCL_INFO aquatic_mine_2p_spring_and_sikake_models_collision_shapes[];

void PressureSwitchMovableDestroy(task *);
void ObjectSSSExec(task *);
void PressureSwitchMovableDisplay(task *);

extern s32 CheckRangeOut(task *);

void ObjectSSSExec(task *task);

extern void DrawFieldMarkerModel(const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, s32);

void PressureSwitchMovableDisplay(task *task);

#include <samt/shinobi/sg_maloc.h>

typedef char switch_contact_points_extent[(sizeof(PressureSwitchPositions) == 0x40) ? 1 : -1];

void BouncingSwitchClearFlags(void);

void PressureSwitchMovableInit(task *tp);

void BouncingSwitchAllocate(task *task)
{
    taskwk *work = task->twp;
    unsigned int kind;
    unsigned short switch_id;
    task->awp = (anywk *)syCalloc(1, sizeof(BouncingSwitchState));
    kind = (unsigned int)work->scl.x;
    if ((unsigned int)work->scl.x > 4)
        kind = 4;
    BOUNCING_SWITCH_STATE(task)->kind = (unsigned short)kind;
    switch_id = (unsigned short)(unsigned int)work->scl.y;
    if ((unsigned short)(unsigned int)work->scl.y >= 32)
        switch_id = 31;
    BOUNCING_SWITCH_STATE(task)->switch_id = switch_id;
    work->btimer = 0;
    work->wtimer = 0;
    BOUNCING_SWITCH_STATE(task)->triggered = 0;
    work->smode = 0;
    BOUNCING_SWITCH_STATE(task)->phase = 0;
    BOUNCING_SWITCH_STATE(task)->opaqueWordAfterSwitchId2 = 0;
    BOUNCING_SWITCH_STATE(task)->opaqueWordAfterSwitchId3 = 0;
    BOUNCING_SWITCH_STATE(task)->opaqueWordBeforePosition = 0;
    BOUNCING_SWITCH_STATE(task)->opaqueWordBeforePosition2 = 0;
    BOUNCING_SWITCH_STATE(task)->opaqueWordBeforePosition3 = 0;
    BOUNCING_SWITCH_STATE(task)->position.x = 0.0f;
    BOUNCING_SWITCH_STATE(task)->position.y = 0.0f;
    BOUNCING_SWITCH_STATE(task)->position.z = 0.0f;
    BOUNCING_SWITCH_STATE(task)->velocity.x = 0.0f;
    BOUNCING_SWITCH_STATE(task)->velocity.y = 0.0f;
    BOUNCING_SWITCH_STATE(task)->velocity.z = 0.0f;
}

int BouncingSwitchConstrainPoint(NJS_VECTOR *start, float distance, NJS_VECTOR *end,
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

void BouncingSwitchUpdateMotion(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 input;
    NJS_POINT3 sum;
    struct {
        f32 initialScale;
        f32 springLength;
        f32 speedScale;
        f32 contactWeight;
    } metrics;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 initialX;
    f32 initialY;
    f32 initialZ;
    NJS_POINT3 original;
    int count;
    int i;

    vx = (original.x = BOUNCING_SWITCH_STATE(tp)->velocity.x);
    vy = (original.y = BOUNCING_SWITCH_STATE(tp)->velocity.y);
    vz = (original.z = BOUNCING_SWITCH_STATE(tp)->velocity.z);
    initialX = BOUNCING_SWITCH_STATE(tp)->position.x;
    initialY = BOUNCING_SWITCH_STATE(tp)->position.y;
    initialZ = BOUNCING_SWITCH_STATE(tp)->position.z;
    initialX += original.x;
    initialY += original.y;
    initialZ += original.z;
    metrics.springLength = sqrtf(initialZ * initialZ + (initialX * initialX + initialY * initialY));
    if (metrics.springLength > 0.001f) {
        f32 force = (0.15f * (metrics.springLength / 8.0f)) / metrics.springLength;

        vx += (-initialX) * force;
        vz += (-initialZ) * force;
        vy += (-initialY) * force;
    }

    BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 0;
    if (metrics.springLength < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25f) {
        BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 0;
        if (work->btimer)
            work->btimer--;
    }
    if (metrics.springLength > 3.2f) {
        BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition3 = 1;
        BOUNCING_SWITCH_STATE(tp)->opaqueWordBeforePosition2 = 1;
        work->btimer = 10;
    }
    if (metrics.springLength > 8.0f) {
        metrics.initialScale = 8.0f / metrics.springLength;
        initialX *= metrics.initialScale;
        initialY *= metrics.initialScale;
        initialZ *= metrics.initialScale;
    }
    if (initialY < -5.0f)
        initialY = -5.0f;
    vx *= 0.95f;
    vy *= 0.95f;
    vz *= 0.95f;
    input.x = initialX;
    input.y = 5.0f + initialY;
    input.z = initialZ;
    count = 0;
    sum.x = 0.0f;
    sum.y = 0.0f;
    sum.z = 0.0f;

    {
        NJS_POINT3 delta;
        NJS_POINT3 output;

        for (i = 0; i < 2 && playertwp[i]; i++) {
            NJS_POINT3 *player = &playertwp[i]->pos;

            delta.x = player->x - work->pos.x;
            delta.y = player->y - work->pos.y;
            delta.z = player->z - work->pos.z;
            if (BouncingSwitchConstrainPoint(&input, 8.0f, &delta, &output)) {
                count++;
                sum.x += output.x;
                sum.y += output.y;
                sum.z += output.z;
            }
        }

        {
            NJS_POINT3 **points;

            for (i = 0, points = PressureSwitchPositions; i < 16; i++, points++) {
                NJS_POINT3 *point = *points;

                if (point) {
                    delta.x = point->x - work->pos.x;
                    delta.y = point->y - work->pos.y;
                    delta.z = point->z - work->pos.z;
                    if (BouncingSwitchConstrainPoint(&input, 12.0f, &delta, &output)) {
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
        metrics.contactWeight = 1.0f / count;
        sum.x *= metrics.contactWeight;
        sum.y *= metrics.contactWeight;
        sum.z *= metrics.contactWeight;
    } else if (count == 0) {
        sum = input;
    }

    original.x = sum.x;
    original.y = sum.y - 5.0f;
    original.z = sum.z;
    vx += 0.2f * (sum.x - input.x);
    vy += 0.2f * (sum.y - input.y);
    vz += 0.2f * (sum.z - input.z);
    metrics.springLength = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (metrics.springLength > 25.0f) {
        metrics.speedScale = 25.0f / metrics.springLength;
        vx *= metrics.speedScale;
        vz *= metrics.speedScale;
        vy *= metrics.speedScale;
    }
    BOUNCING_SWITCH_STATE(tp)->position.x = sum.x;
    BOUNCING_SWITCH_STATE(tp)->position.y = original.y;
    BOUNCING_SWITCH_STATE(tp)->position.z = original.z;
    BOUNCING_SWITCH_STATE(tp)->velocity.x = vx;
    BOUNCING_SWITCH_STATE(tp)->velocity.y = vy;
    BOUNCING_SWITCH_STATE(tp)->velocity.z = vz;

    {
        f32 square = sum.x * sum.x + original.z * original.z;
        f32 radius = sqrtf(square);

        if (radius >= 8.0f) {
            // Cap the tilt at eight units without changing its direction.
            struct {
                f32 factor;
            } radial;

            radial.factor = 8.0f / radius;
            original.x *= radial.factor;
            original.z *= radial.factor;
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

void BouncingSwitchUpdate(task *task)
{
    BouncingSwitchUpdateMotion(task);
    switch (((BouncingSwitchState *)task->awp)->kind) {
    case 0:
        BouncingSwitchUpdateToggle(task);
        break;
    case 1:
        BouncingSwitchUpdateMomentary(task);
        break;
    case 2:
        BouncingSwitchUpdateTimed(task);
        break;
    case 3:
        BouncingSwitchUpdateLatch(task);
        break;
    default:
        BouncingSwitchUpdateToggle(task);
        break;
    }
    BouncingSwitchFadeLight(task);
}

void BouncingSwitchDisplay(task *task)
{
    taskwk *work = task->twp;
    float opacity;
    unsigned int color;
    njSetTexture(&aquatic_mine_2p_spring_and_sikake_models_texture_list);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCnkDrawDirectModel(&aquatic_mine_2p_spring_and_sikake_models_model_03);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(544);
    OnControl3D(16);
    OnControl3D(2048);
    opacity = (float)(unsigned int)((BouncingSwitchState *)task->awp)->phase / 256.0f;
    if (((BouncingSwitchState *)task->awp)->kind == 2)
        opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) {
        gjSetRenderControlMask(255, 768);
        njDisableFog();
        gjSetFog();
    } else
        gjSetRenderControlMask(255, 512);
    color = InterpolatePackedColors(aquaticmine_2p_pressure_switch_word_values_2,
                                    pool_quest_bouncing_switch_display_blend_end_color,
                                    (float)(unsigned int)((BouncingSwitchState *)task->awp)->phase /
                                        256.0f);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&aquatic_mine_2p_spring_and_sikake_models_model_01);
    njTranslate(0, 0.0f, ((BouncingSwitchState *)task->awp)->position.y, 0.0f);
    njRotateY(0, -work->ang.y);
    njRotateX(0, ((BouncingSwitchState *)task->awp)->opaqueWordAfterSwitchId2);
    njRotateZ(0, ((BouncingSwitchState *)task->awp)->opaqueWordBeforePosition);
    njScale(
        0,
        1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 5),
        1.0f + 0.04f * njCos((int)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 3),
        1.0f +
            0.1f *
                njSin((int)((65536.0f / 360.0f) * (float)(sa2GameState.stageFrameCount + 30)) * 5));
    if (BouncingSwitchGetActive(task))
        njRotateY(0, (int)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 2);
    color =
        InterpolatePackedColors(aquaticmine_2p_pressure_switch_word_values,
                                pool_quest_bouncing_switch_display_blend_end_color, opacity);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f,
                          (float)(unsigned int)((color >> 16) & 255) / 255.0f,
                          (float)(unsigned int)((color >> 8) & 255) / 255.0f,
                          (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&aquatic_mine_2p_spring_and_sikake_models_model_02);
    if (opacity > 0.5f) {
        njEnableFog();
        gjSetFog();
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrix(1);
}

void BouncingSwitchDestroy(task *task)
{
    BouncingSwitchFreeWork(task);
}

void BouncingSwitchFreeWork(task *tp)
{
    struct {
        task *owner;
        BouncingSwitchState *allocation;
    } release;

    release.owner = tp;
    release.allocation = BOUNCING_SWITCH_STATE(tp);

    syFree(release.allocation);
    release.owner->awp = NULL;
}

void BouncingSwitchUpdateToggle(task *task)
{
    if (BouncingSwitchIsPressed(task)) {
        if (!((BouncingSwitchState *)task->awp)->triggered)
            BouncingSwitchSetActive(task, 1 - BouncingSwitchGetActive(task));
        ((BouncingSwitchState *)task->awp)->triggered = 1;
    } else
        ((BouncingSwitchState *)task->awp)->triggered = 0;
    BouncingSwitchSetLit(task, BouncingSwitchGetActive(task));
}

void BouncingSwitchUpdateMomentary(task *task)
{
    if (BouncingSwitchIsPressed(task)) {
        BouncingSwitchSetActive(task, 1);
        BouncingSwitchSetLit(task, 1);
    } else {
        BouncingSwitchSetActive(task, 0);
        BouncingSwitchSetLit(task, 0);
    }
}

/** Keeps the switch active after release and flashes it faster as its timer runs down. */
void BouncingSwitchUpdateTimed(task *task)
{
    taskwk *work = task->twp;
    if (BouncingSwitchIsChanged(((BouncingSwitchState *)task->awp)->switch_id)) {
        stageSwitchStateBits[((BouncingSwitchState *)task->awp)->switch_id] &= ~2;
        if (BouncingSwitchGetActive(task) == 1) {
            BouncingSwitchSetLit(task, 1);
            BouncingSwitchResetDuration(work);
            BouncingSwitchSetFlashInterval(task);
        } else {
            BouncingSwitchSetLit(task, 0);
            ((BouncingSwitchState *)task->awp)->timer = 0;
        }
    }
    if (BouncingSwitchIsPressed(task)) {
        BouncingSwitchSetActive(task, 1);
        BouncingSwitchSetLit(task, 1);
        BouncingSwitchResetDuration(work);
        BouncingSwitchSetFlashInterval(task);
    } else if (BouncingSwitchGetActive(task) == 1) {
        if (((BouncingSwitchState *)task->awp)->timer)
            ((BouncingSwitchState *)task->awp)->timer--;
        else {
            BouncingSwitchSetLit(task, 1 - work->smode);
            BouncingSwitchSetFlashInterval(task);
        }
        if (work->wtimer) {
            work->wtimer--;
            if (!work->wtimer) {
                BouncingSwitchSetActive(task, 0);
                BouncingSwitchSetLit(task, 0);
            }
        }
    } else
        BouncingSwitchSetLit(task, 0);
}

void BouncingSwitchResetDuration(taskwk *work)
{
    if (work->scl.z > 5.0f && work->scl.z < 30000.0f)
        work->wtimer = (unsigned short)work->scl.z;
    else
        work->wtimer = 5;
}

void BouncingSwitchSetFlashInterval(task *task)
{
    taskwk *work = task->twp;
    int remaining = work->wtimer - 40;
    if (remaining > 0) {
        if (work->smode)
            ((BouncingSwitchState *)task->awp)->timer = (int)(0.06f * remaining) + 1;
        else
            ((BouncingSwitchState *)task->awp)->timer = (int)(0.04f * remaining) + 1;
    } else
        ((BouncingSwitchState *)task->awp)->timer = 1;
}

void BouncingSwitchUpdateLatch(task *task)
{
    if (BouncingSwitchIsPressed(task)) {
        BouncingSwitchSetActive(task, 1);
    }
    BouncingSwitchSetLit(task, BouncingSwitchGetActive(task));
}

void BouncingSwitchSetLit(task *task, int active)
{
    taskwk *work = task->twp;
    if (active) {
        work->smode = 1;
        ((BouncingSwitchState *)task->awp)->phase = 255;
    } else {
        work->smode = 0;
    }
}

void BouncingSwitchFadeLight(task *task)
{
    taskwk *work = task->twp;
    if (!work->smode) {
        unsigned char *intensity = &((BouncingSwitchState *)task->awp)->phase;
        if (*intensity >= 50) {
            *intensity -= 30;
        } else {
            *intensity = 20;
        }
    }
}

void BouncingSwitchSetActive(task *task, int active)
{
    if (active) {
        BouncingSwitchState *extra = ((BouncingSwitchState *)task->awp);
        int switch_id = extra->switch_id;
        int was_active = GetStageSwitchState(switch_id);
        if (!was_active) {
            SE_Call(0x800E, 0, 0, 0);
        }
        SetStageSwitchState(((BouncingSwitchState *)task->awp)->switch_id, 1);
    } else {
        BouncingSwitchState *extra = ((BouncingSwitchState *)task->awp);
        int switch_id = extra->switch_id;
        int was_active = GetStageSwitchState(switch_id);
        if (was_active) {
            SE_Call(0x1002, 0, 0, 0);
        }
        SetStageSwitchState(((BouncingSwitchState *)task->awp)->switch_id, 0);
    }
}

int BouncingSwitchGetActive(task *task)
{
    return GetStageSwitchState(((BouncingSwitchState *)task->awp)->switch_id);
}

int BouncingSwitchIsPressed(task *task)
{
    if (task->twp->btimer) {
        return 1;
    }
    return 0;
}

void SetStageSwitchState(int id, int active)
{
    if (active) {
        stageSwitchStateBits[id] |= 1;
    } else {
        stageSwitchStateBits[id] &= ~1;
    }
    stageSwitchStateBits[id] |= 2;
}

int GetStageSwitchState(int id)
{
    if (stageSwitchStateBits[id] & 1) {
        return 1;
    }
    return 0;
}

int BouncingSwitchIsChanged(int id)
{
    if (stageSwitchStateBits[id] & 2) {
        return 1;
    }
    return 0;
}

void BouncingSwitchClearFlags(void)
{
    s32 chunk;
    s32 index;
    u8 *flags = stageSwitchStateBits;
    for (chunk = 0; chunk < 4; ++chunk, flags += 8)
        for (index = 0; index < 8; ++index)
            flags[index] = 0;
}

void PressureSwitchMovableInit(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    CCL_Init(tp, aquatic_mine_2p_spring_and_sikake_models_collision_shapes, 2, 4);
    ObjectMovableInitialize(work, move, 11);
    PressureSwitchRegisterPoint(&work->pos);
    tp->dest = PressureSwitchMovableDestroy;
    tp->exec = ObjectSSSExec;
    tp->disp = PressureSwitchMovableDisplay;
}

void ObjectSSSExec(task *tp)
{
    struct {
        task *owner;
        s32 outOfRange;
    } rangeCheck;

    rangeCheck.owner = tp;
    rangeCheck.outOfRange = CheckRangeOut(rangeCheck.owner);

    if (!rangeCheck.outOfRange)
        ObjectMovableUpdateMedium(rangeCheck.owner);
}

void PressureSwitchMovableDestroy(task *tp)
{
    PressureSwitchUnregisterPoint(&tp->twp->pos);
}

void PressureSwitchMovableDisplay(task *task)
{
    taskwk *work = task->twp;
    NJS_POINT3 position;
    Angle3 rotation;
    NJS_VECTOR scale;
    position.x = work->pos.x;
    position.y = 5.0f + work->pos.y;
    position.z = work->pos.z;
    rotation.x = 0;
    rotation.y = work->ang.y;
    rotation.z = 0;
    scale.x = 5.0f;
    scale.y = 10.0f;
    scale.z = 5.0f;
    DrawFieldMarkerModel(&position, &rotation, &scale, 2);
}

#include "src/STAGE/stg49_pool_quest/assets/spring_and_sikake_models.inc"
