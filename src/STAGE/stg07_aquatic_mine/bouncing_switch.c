/** Aquatic Mine and Egg Golem bind the pressure switch to the shared press, hold and timer behavior. */


/** Pressure switches react to players and movable weights, then drive a stage switch using the placement's press mode. */
#include <common/bouncing_switch_state_callbacks.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>

void BouncingSwitchInitialize(task *tp);
void BouncingSwitchExec(task *tp);

void ObjectSwitch(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[256]; // stack padding

    if (CheckRangeOut(tp)) {
        return;
    }

    switch ((s8)work->mode) {
    case 0:
        BouncingSwitchInitialize(tp);
        break;
    case 1:
        BouncingSwitchExec(tp);
        break;
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/bouncing_switch_initialize.h>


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

/* Pressure-switch state and movable-object callbacks. */
#include <types.h>
#include <stl/stddef.h>

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

extern f32 sqrtf(f32);
extern f32 fabsf(f32);
extern f32 atan2f(f32, f32);

int CalcBouncingSwitchPush(NJS_VECTOR *start, float distance, NJS_VECTOR *end, NJS_VECTOR *result);

#include <samt/shinobi/sg_xpt.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>

typedef struct PressureSwitchState {
    u8 triggered;
    u8 phase;
    u16 timer;
    u16 kind;
    u16 switch_id;
    s32 wordBeforeTilt;
    Angle tiltX;
    s32 tiltY;
    Angle tiltZ;
    s32 deformed;
    s32 moving;
    NJS_VECTOR displacement;
    NJS_VECTOR velocity;
} PressureSwitchState;

#define STG07_CHECK(name, expression) typedef char stg07_##name[(expression) ? 1 : -1]
STG07_CHECK(PressureSwitchState_size, sizeof(PressureSwitchState) == 0x38);
STG07_CHECK(PressureSwitchState_triggered, offsetof(PressureSwitchState, triggered) == 0x0);
STG07_CHECK(PressureSwitchState_phase, offsetof(PressureSwitchState, phase) == 0x1);
STG07_CHECK(PressureSwitchState_timer, offsetof(PressureSwitchState, timer) == 0x2);
STG07_CHECK(PressureSwitchState_kind, offsetof(PressureSwitchState, kind) == 0x4);
STG07_CHECK(PressureSwitchState_switch_id, offsetof(PressureSwitchState, switch_id) == 0x6);
STG07_CHECK(PressureSwitchState_field8, offsetof(PressureSwitchState, wordBeforeTilt) == 0x8);
STG07_CHECK(PressureSwitchState_tiltX, offsetof(PressureSwitchState, tiltX) == 0xc);
STG07_CHECK(PressureSwitchState_field16, offsetof(PressureSwitchState, tiltY) == 0x10);
STG07_CHECK(PressureSwitchState_tiltZ, offsetof(PressureSwitchState, tiltZ) == 0x14);
STG07_CHECK(PressureSwitchState_deformed, offsetof(PressureSwitchState, deformed) == 0x18);
STG07_CHECK(PressureSwitchState_moving, offsetof(PressureSwitchState, moving) == 0x1c);
STG07_CHECK(PressureSwitchState_displacement, offsetof(PressureSwitchState, displacement) == 0x20);
STG07_CHECK(PressureSwitchState_velocity, offsetof(PressureSwitchState, velocity) == 0x2c);
STG07_CHECK(task_size, sizeof(task) == 0x50);
STG07_CHECK(task_twp, offsetof(task, twp) == 0x34);
STG07_CHECK(task_awp, offsetof(task, awp) == 0x40);
STG07_CHECK(task_exec, offsetof(task, exec) == 0x10);
STG07_CHECK(task_disp, offsetof(task, disp) == 0x14);
STG07_CHECK(task_dest, offsetof(task, dest) == 0x18);
STG07_CHECK(taskwk_size, sizeof(taskwk) == 0x30);
STG07_CHECK(taskwk_mode, offsetof(taskwk, mode) == 0x0);
STG07_CHECK(taskwk_smode, offsetof(taskwk, smode) == 0x1);
STG07_CHECK(taskwk_btimer, offsetof(taskwk, btimer) == 0x3);
STG07_CHECK(taskwk_wtimer, offsetof(taskwk, wtimer) == 0x6);
STG07_CHECK(taskwk_ang, offsetof(taskwk, ang) == 0x8);
STG07_CHECK(taskwk_pos, offsetof(taskwk, pos) == 0x14);
STG07_CHECK(taskwk_scl, offsetof(taskwk, scl) == 0x20);
STG07_CHECK(taskwk_cwp, offsetof(taskwk, cwp) == 0x2c);
#undef STG07_CHECK

void UpdateBouncingSwitchMotion(task *task);

void BouncingSwitchExec(task *task);

void UpdateBouncingSwitchToggle(task *task);

void UpdateBouncingSwitchHeld(task *task);

void UpdateBouncingSwitchTimed(task *task);

void UpdateBouncingSwitchLatch(task *task);

void FadeBouncingSwitchDisplay(task *task);

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>

extern NJS_TEXLIST bouncingSwitchDrawTextureList;

extern NJS_CNK_MODEL BouncingSwitchBaseChunkModel;
extern NJS_CNK_MODEL bouncingSwitchCachedDetailModel;
extern NJS_CNK_MODEL BouncingSwitchPulsingChunkModel;

extern u32 aquatic_mine_pressure_switch_and_collision_unsigned_words_1;
extern u32 aquatic_mine_pressure_switch_and_collision_unsigned_words_2;
extern u32 aquatic_mine_pressure_switch_and_collision_unsigned_words_3;

extern f32 CapturePeriodicScalar(u32, s32, s32);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);

extern void gjSetRenderControlMask(u32, u32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);

extern u32 InterpolatePackedColors(u32, u32, f32);

extern void constant_material_set(f32, f32, f32, f32);

void BouncingSwitchDisplay(task *task);

int GetBouncingSwitchState(task *task);

void BouncingSwitchDestroy(task *task);

void FreeBouncingSwitchWork(task *task);

extern void syFree(void *);

void FreeBouncingSwitchWork(task *task);

void UpdateBouncingSwitchToggle(task *task);

void SetBouncingSwitchDisplayState(task *task, int active);

void SetBouncingSwitchState(task *task, int active);

int GetBouncingSwitchState(task *task);

int IsBouncingSwitchPressed(task *task);

void UpdateBouncingSwitchHeld(task *task);

void SetBouncingSwitchDisplayState(task *task, int active);

void SetBouncingSwitchState(task *task, int active);

int IsBouncingSwitchPressed(task *task);

extern u8 stageSwitchStateBits[];

void UpdateBouncingSwitchTimed(task *task);

void SetBouncingSwitchTimer(taskwk *work);

void SetBouncingSwitchFlashTimer(task *task);

void SetBouncingSwitchDisplayState(task *task, int active);

void SetBouncingSwitchState(task *task, int active);

int GetBouncingSwitchState(task *task);

int IsBouncingSwitchPressed(task *task);

int HasBouncingSwitchTimerRequest(int id);

void SetBouncingSwitchTimer(taskwk *work);

void SetBouncingSwitchFlashTimer(task *task);

void UpdateBouncingSwitchLatch(task *task);

void SetBouncingSwitchDisplayState(task *task, int active);

void SetBouncingSwitchState(task *task, int active);

int GetBouncingSwitchState(task *task);

int IsBouncingSwitchPressed(task *task);

void SetBouncingSwitchDisplayState(task *task, int active);

void FadeBouncingSwitchDisplay(task *task);

#include <samt/sonic/sound.h>

void SetBouncingSwitchState(task *task, int active);

void SetStageSwitchState(int id, int active);

int GetStageSwitchState(int id);

int GetBouncingSwitchState(task *task);

int GetStageSwitchState(int id);

int IsBouncingSwitchPressed(task *task);

void SetStageSwitchState(int id, int active);

int GetStageSwitchState(int id);

int HasBouncingSwitchTimerRequest(int id);

#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>

extern CCL_INFO aquatic_mine_pressure_switch_and_collision_collision_shapes[];

extern s32 ObjectMovableInitialize(taskwk *, void *, s32);

extern NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *);
extern NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *);

void ObjectSSSDest(task *);
void ObjectSSSExec(task *);
void ObjectSSSDisp(task *);

extern s32 CheckRangeOut(task *);

extern void ObjectMovableUpdateMedium(task *);

void ObjectSSSExec(task *task);

extern void DrawFieldMarkerModel(const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, s32);

void ObjectSSSDisp(task *task);

#include <samt/shinobi/sg_maloc.h>

#define SWITCH_STATE(tp) ((State*)(tp)->awp)

typedef taskwk Work;

typedef PressureSwitchState State;

typedef task Task;

void BouncingSwitchAllocate(Task *task)
;








extern NJS_POINT3 *PressureSwitchPositions[16];
typedef char switch_contact_points_extent[(sizeof(PressureSwitchPositions) == 0x40) ? 1 : -1];


void ClearBouncingSwitchFlags(void);

void ObjectSSS(task *tp);


void BouncingSwitchAllocate(Task *task)
{
    Work *work = task->twp; unsigned int kind; unsigned short switch_id;
    task->awp = (anywk *)syCalloc(1, sizeof(State));
    kind = (unsigned int)work->scl.x; if ((unsigned int)work->scl.x > 4) kind = 4;
    SWITCH_STATE(task)->kind = (unsigned short)kind;
    switch_id = (unsigned short)(unsigned int)work->scl.y; if ((unsigned short)(unsigned int)work->scl.y >= 32) switch_id = 31;
    SWITCH_STATE(task)->switch_id = switch_id;
    work->btimer = 0; work->wtimer = 0; SWITCH_STATE(task)->triggered = 0; work->smode = 0; SWITCH_STATE(task)->phase = 0;
    SWITCH_STATE(task)->tiltX = 0; SWITCH_STATE(task)->tiltY = 0; SWITCH_STATE(task)->tiltZ = 0; SWITCH_STATE(task)->deformed = 0; SWITCH_STATE(task)->moving = 0;
    SWITCH_STATE(task)->displacement.x = 0.0f; SWITCH_STATE(task)->displacement.y = 0.0f; SWITCH_STATE(task)->displacement.z = 0.0f;
    SWITCH_STATE(task)->velocity.x = 0.0f; SWITCH_STATE(task)->velocity.y = 0.0f; SWITCH_STATE(task)->velocity.z = 0.0f;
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

void UpdateBouncingSwitchMotion(Task *task)
{
    Work *work = task->twp;
    NJS_POINT3 input, sum; struct { float length; } spring; float vx, vy, vz; float initial_x, initial_y, initial_z;
    NJS_POINT3 original; struct { float value; } speed_limit; struct { float value; } contact_average; int count, i;
    vx = (original.x = SWITCH_STATE(task)->velocity.x); vy = (original.y = SWITCH_STATE(task)->velocity.y); vz = (original.z = SWITCH_STATE(task)->velocity.z);
    initial_x = SWITCH_STATE(task)->displacement.x; initial_y = SWITCH_STATE(task)->displacement.y; initial_z = SWITCH_STATE(task)->displacement.z;
    initial_x += original.x; initial_y += original.y; initial_z += original.z;
    spring.length = sqrtf(initial_z * initial_z + (initial_x * initial_x + initial_y * initial_y));
    if (spring.length > 0.001f) { float force = (0.15f * (spring.length / 8.0f)) / spring.length; vx += (-initial_x) * force; vz += (-initial_z) * force; vy += (-initial_y) * force; }
    SWITCH_STATE(task)->deformed = 0;
    if (spring.length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25f) { SWITCH_STATE(task)->moving = 0; if (work->btimer) work->btimer--; }
    if (spring.length > 3.2f) { SWITCH_STATE(task)->moving = 1; SWITCH_STATE(task)->deformed = 1; work->btimer = 10; }
    if (spring.length > 8.0f) { struct { float value; } scale; scale.value = 8.0f / spring.length; initial_x *= scale.value; initial_y *= scale.value; initial_z *= scale.value; }
    if (initial_y < -5.0f) initial_y = -5.0f;
    vx *= 0.95f; vy *= 0.95f; vz *= 0.95f;
    input.x = initial_x; input.y = 5.0f + initial_y; input.z = initial_z;
    count = 0; sum.x = 0.0f; sum.y = 0.0f; sum.z = 0.0f;
    { NJS_POINT3 delta, output;
        for (i = 0; i < 2 && playertwp[i]; i++) {
            NJS_POINT3 *player = &playertwp[i]->pos;
            delta.x = player->x - work->pos.x; delta.y = player->y - work->pos.y; delta.z = player->z - work->pos.z;
            if (CalcBouncingSwitchPush(&input, 8.0f, &delta, &output)) { count++; sum.x += output.x; sum.y += output.y; sum.z += output.z; }
        }
        { NJS_POINT3 **points; for (i = 0, points = PressureSwitchPositions; i < 16; i++, points++) {
                NJS_POINT3 *point = *points;
                if (point) { delta.x = point->x - work->pos.x; delta.y = point->y - work->pos.y; delta.z = point->z - work->pos.z;
                    if (CalcBouncingSwitchPush(&input, 12.0f, &delta, &output)) { count++; sum.x += output.x; sum.y += output.y; sum.z += output.z; }
                }
            }
        }
    }
    if (count > 1) { contact_average.value = 1.0f / count; sum.x *= contact_average.value; sum.y *= contact_average.value; sum.z *= contact_average.value; }
 else if (count == 0) sum = input;
    original.x = sum.x; original.y = sum.y - 5.0f; original.z = sum.z;
    vx += 0.2f * (sum.x - input.x); vy += 0.2f * (sum.y - input.y); vz += 0.2f * (sum.z - input.z);
    spring.length = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (spring.length > 25.0f) { speed_limit.value = 25.0f / spring.length; vx *= speed_limit.value; vz *= speed_limit.value; vy *= speed_limit.value; }
    SWITCH_STATE(task)->displacement.x = sum.x; SWITCH_STATE(task)->displacement.y = original.y; SWITCH_STATE(task)->displacement.z = original.z;
    SWITCH_STATE(task)->velocity.x = vx; SWITCH_STATE(task)->velocity.y = vy; SWITCH_STATE(task)->velocity.z = vz;
    { float square = sum.x * sum.x + original.z * original.z; float radius = sqrtf(square);
        if (radius >= 8.0f) { struct { float value; } scale; scale.value = 8.0f / radius; original.x *= scale.value; original.z *= scale.value; radius = 8.0f; }
        if (0.0f != square) SWITCH_STATE(task)->tiltZ = -(int)(10430.38043493439 * atan2f(original.x, sqrtf(65.6100082f - original.x * original.x)));
        SWITCH_STATE(task)->tiltX = (int)(10430.38043493439 * atan2f(original.z, sqrtf(65.6100082f - radius * radius)));
    }
}

void BouncingSwitchExec(task *task)
{
    UpdateBouncingSwitchMotion(task);
    switch (((PressureSwitchState *)task->awp)->kind) { case 0: UpdateBouncingSwitchToggle(task); break; case 1: UpdateBouncingSwitchHeld(task); break; case 2: UpdateBouncingSwitchTimed(task); break; case 3: UpdateBouncingSwitchLatch(task); break; default: UpdateBouncingSwitchToggle(task); break; }
    FadeBouncingSwitchDisplay(task);
}

void BouncingSwitchDisplay(task *task)
{
    taskwk *work = task->twp; float opacity; unsigned int color;
    njSetTexture(&bouncingSwitchDrawTextureList); njPushMatrix(0); njTranslateV(0, &work->pos); njRotateX(0, work->ang.x); njRotateY(0, work->ang.y); njRotateZ(0, work->ang.z); njCnkDrawDirectModel(&BouncingSwitchBaseChunkModel);
    SaveControl3D(); SaveConstantAttr(); OffControl3D(544); OnControl3D(16); OnControl3D(2048);
    opacity = (float)(unsigned int)((PressureSwitchState *)task->awp)->phase / 256.0f;
    if (((PressureSwitchState *)task->awp)->kind == 2) opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) { gjSetRenderControlMask(255, 768); njDisableFog(); gjSetFog(); } else gjSetRenderControlMask(255, 512);
    color = InterpolatePackedColors(aquatic_mine_pressure_switch_and_collision_unsigned_words_2, aquatic_mine_pressure_switch_and_collision_unsigned_words_3, (float)(unsigned int)((PressureSwitchState *)task->awp)->phase / 256.0f);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f, (float)(unsigned int)((color >> 16) & 255) / 255.0f, (float)(unsigned int)((color >> 8) & 255) / 255.0f, (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&bouncingSwitchCachedDetailModel);
    njTranslate(0, 0.0f, ((PressureSwitchState *)task->awp)->displacement.y, 0.0f); njRotateY(0, -work->ang.y); njRotateX(0, ((PressureSwitchState *)task->awp)->tiltX); njRotateZ(0, ((PressureSwitchState *)task->awp)->tiltZ);
    njScale(0, 1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 5), 1.0f + 0.04f * njCos((int)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 3), 1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) * (float)(sa2GameState.stageFrameCount + 30)) * 5));
    if (GetBouncingSwitchState(task)) njRotateY(0, (int)((65536.0f / 360.0f) * (float)sa2GameState.stageFrameCount) * 2);
    color = InterpolatePackedColors(aquatic_mine_pressure_switch_and_collision_unsigned_words_1, aquatic_mine_pressure_switch_and_collision_unsigned_words_3, opacity);
    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f, (float)(unsigned int)((color >> 16) & 255) / 255.0f, (float)(unsigned int)((color >> 8) & 255) / 255.0f, (float)(unsigned int)(color & 255) / 255.0f);
    njCnkCacheDrawModel(&BouncingSwitchPulsingChunkModel);
    if (opacity > 0.5f) { njEnableFog(); gjSetFog(); }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f); LoadConstantAttr(); LoadControl3D(); njPopMatrix(1);
}

void BouncingSwitchDestroy(task *task) { FreeBouncingSwitchWork(task); }

void FreeBouncingSwitchWork(Task *task) { struct { Task *owner; State *allocation; } release; release.owner = task; release.allocation = SWITCH_STATE(task); syFree(release.allocation); release.owner->awp = 0; }

void UpdateBouncingSwitchToggle(task *task)
{
    if (IsBouncingSwitchPressed(task)) { if (!((PressureSwitchState *)task->awp)->triggered) SetBouncingSwitchState(task, 1 - GetBouncingSwitchState(task)); ((PressureSwitchState *)task->awp)->triggered = 1; }
 else ((PressureSwitchState *)task->awp)->triggered = 0;
    SetBouncingSwitchDisplayState(task, GetBouncingSwitchState(task));
}

void UpdateBouncingSwitchHeld(task *task)
{
    if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); }
 else { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); }
}

void UpdateBouncingSwitchTimed(task *task)
{
    taskwk *work = task->twp;
    if (HasBouncingSwitchTimerRequest(((PressureSwitchState *)task->awp)->switch_id)) {
        stageSwitchStateBits[((PressureSwitchState *)task->awp)->switch_id] &= ~2;
        if (GetBouncingSwitchState(task) == 1) { SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); }
  else { SetBouncingSwitchDisplayState(task, 0); ((PressureSwitchState *)task->awp)->timer = 0; }
    }
    if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); }
 else if (GetBouncingSwitchState(task) == 1) {
        if (((PressureSwitchState *)task->awp)->timer) ((PressureSwitchState *)task->awp)->timer--; else { SetBouncingSwitchDisplayState(task, 1 - work->smode); SetBouncingSwitchFlashTimer(task); }
        if (work->wtimer) { work->wtimer--; if (!work->wtimer) { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); } }
    } else SetBouncingSwitchDisplayState(task, 0);
}

void SetBouncingSwitchTimer(taskwk *work)
{
    if (work->scl.z > 5.0f && work->scl.z < 30000.0f) work->wtimer = (unsigned short)work->scl.z; else work->wtimer = 5;
}

void SetBouncingSwitchFlashTimer(task *task)
{
    taskwk *work = task->twp; int remaining = work->wtimer - 40;
    if (remaining > 0) { if (work->smode) ((PressureSwitchState *)task->awp)->timer = (int)(0.06f * remaining) + 1; else ((PressureSwitchState *)task->awp)->timer = (int)(0.04f * remaining) + 1; }
 else ((PressureSwitchState *)task->awp)->timer = 1;
}

void UpdateBouncingSwitchLatch(task *task)
{
    if (IsBouncingSwitchPressed(task)) {
        SetBouncingSwitchState(task, 1);
    }
    SetBouncingSwitchDisplayState(task, GetBouncingSwitchState(task));
}

void SetBouncingSwitchDisplayState(task *task, int active)
{
    taskwk *work = task->twp;
    if (active) {
        work->smode = 1;
        ((PressureSwitchState *)task->awp)->phase = 255;
    } else {
        work->smode = 0;
    }
}

void FadeBouncingSwitchDisplay(task *task)
{
    taskwk *work = task->twp;
    if (!work->smode) {
        unsigned char *intensity = &((PressureSwitchState *)task->awp)->phase;
        if (*intensity >= 50) {
            *intensity -= 30;
        } else {
            *intensity = 20;
        }
    }
}

void SetBouncingSwitchState(task *task, int active)
{
    if (active) {
        PressureSwitchState *extra = ((PressureSwitchState *)task->awp);
        int switch_id = extra->switch_id;
        int was_active = GetStageSwitchState(switch_id);
        if (!was_active) {
            SE_Call(0x800E, 0, 0, 0);
        }
        SetStageSwitchState(((PressureSwitchState *)task->awp)->switch_id, 1);
    } else {
        PressureSwitchState *extra = ((PressureSwitchState *)task->awp);
        int switch_id = extra->switch_id;
        int was_active = GetStageSwitchState(switch_id);
        if (was_active) {
            SE_Call(0x1002, 0, 0, 0);
        }
        SetStageSwitchState(((PressureSwitchState *)task->awp)->switch_id, 0);
    }
}

int GetBouncingSwitchState(task *task)
{
    return GetStageSwitchState(((PressureSwitchState *)task->awp)->switch_id);
}

int IsBouncingSwitchPressed(task *task)
{
    if (task->twp->btimer) { return 1; }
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
    if (stageSwitchStateBits[id] & 1) { return 1; }
    return 0;
}

int HasBouncingSwitchTimerRequest(int id)
{
    if (stageSwitchStateBits[id] & 2) { return 1; }
    return 0;
}

void ClearBouncingSwitchFlags(void)
{
    s32 chunk;
    s32 index;
    u8 *flags = stageSwitchStateBits;
    for (chunk = 0; chunk < 4; ++chunk, flags += 8)
        for (index = 0; index < 8; ++index)
            flags[index] = 0;
}

void ObjectSSS(task *tp)
{
    taskwk *work = tp->twp; MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    CCL_Init(tp, aquatic_mine_pressure_switch_and_collision_collision_shapes, 2, 4); ObjectMovableInitialize(work, move, 11);
    PressureSwitchRegisterPoint(&work->pos);
    tp->dest = ObjectSSSDest; tp->exec = ObjectSSSExec; tp->disp = ObjectSSSDisp;
}

void ObjectSSSExec(task *tp)
{
    struct {
        task *owner;
        s32 result;
    } request;
    request.owner = tp;
    if (!(request.result = CheckRangeOut(request.owner))) ObjectMovableUpdateMedium(request.owner);
}

void ObjectSSSDest(task *tp)
{ PressureSwitchUnregisterPoint(& tp -> twp -> pos ); }


void ObjectSSSDisp(task *task)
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
