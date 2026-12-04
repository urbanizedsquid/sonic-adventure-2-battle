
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


/** Pressure switches react to players and movable weights, then drive a stage switch using the placement's press mode. */
#include <common/bouncing_switch_state_callbacks.h>

#include <common/pressure_point_registry.h>
#include <MAIN/game_state.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
/* Pressure-sensitive spring platform: integrate constrained displacement,
   animate its lit model, and synchronize linked switch flags. Field names and
   record types are inferred from the original reads and writes. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char unused;
    unsigned char count;
    unsigned short pad;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Physics {
    unsigned char mode;
    unsigned char opacity;
    unsigned short timer;
    unsigned short kind;
    unsigned short index;
    int unused;
    Angles angle;
    int moving;
    int active;
    Vector displacement;
    Vector velocity;
} Physics;
size_assert(Physics, 0x38);
typedef struct Task Task; struct Task { unsigned char prefix[16]; void (*update)(Task *), (*display)(Task *), (*destroy)(Task *); unsigned char pad1C[24]; Work *work; void *movement; void *pad3C; Physics *data; };
extern taskwk *playertwp[8]; extern unsigned char stageSwitchStateBits[];
extern Uint32 weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_1;
extern Uint32 weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_2;
extern Uint32 weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_3;
extern NJS_TEXLIST weapons_bed_2p_sikake_pressure_switch_models_texture_lists;
extern NJS_CNK_MODEL weapons_bed_2p_pressure_switch_base_chunk_model;
extern NJS_CNK_MODEL eternal_engine_2p_stage_objects_model_01;
extern NJS_CNK_MODEL weapons_bed_2p_pressure_switch_tinted_chunk_model;
extern CCL_INFO weapons_bed_2p_sikake_pressure_switch_models_collision_shapes[2];
extern void *syCalloc(u32 count, u32 size); extern void syFree(void *); extern float sqrtf(float), fabsf(float), atan2f(float, float), njSin(Angle), njCos(Angle);
extern f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
extern Sint32 njSetTexture(NJS_TEXLIST *texlist);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
extern s32 njCnkCacheDrawModel(NJS_CNK_MODEL *model);
extern void OnControl3D(u32 flags);
extern void OffControl3D(u32 flags);
extern void gjSetRenderControlMask(u32 mask, u32 control);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void constant_material_set(f32 a, f32 r, f32 g, f32 b);
extern s32 ObjectMovableInitialize(taskwk *work, void *move, s32 mode);
extern void ObjectMovableUpdateMedium(task *tp);
extern void DrawFieldMarkerModel(const NJS_POINT3 *position, const Angle3 *angle, const NJS_VECTOR *scale, s32 index);
extern u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
extern int32_t CheckRangeOut(task *tp);
void FreeBouncingSwitchWork(Task *);
void UpdateBouncingSwitchToggle(Task *);
void UpdateBouncingSwitchHeld(Task *);
void UpdateBouncingSwitchTimed(Task *);
void SetBouncingSwitchTimer(Work *);
void SetBouncingSwitchFlashTimer(Task *);
void UpdateBouncingSwitchLatch(Task *);
void SetBouncingSwitchDisplayState(Task *, int);
void FadeBouncingSwitchDisplay(Task *);
void SetBouncingSwitchState(Task *, int);
void SetStageSwitchState(int, int);
void PressureSwitchMovableUpdate(task *tp);
void PressureSwitchMovableDestroy(task *tp);
void PressureSwitchMovableDisplay(task *tp);
int GetBouncingSwitchState(task *);
int IsBouncingSwitchPressed(Task *);
int GetStageSwitchState(int);
int HasBouncingSwitchTimerRequest(int);
void BouncingSwitchInitialize(task *tp);
void BouncingSwitchExec(Task *tp);

#define BOUNCING_SWITCH_EXECUTE(tp) BouncingSwitchExec((Task *)(tp))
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
        BOUNCING_SWITCH_EXECUTE(tp);
        break;
    }
}
#undef BOUNCING_SWITCH_EXECUTE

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

void BouncingSwitchAllocate(task *tp)
{
    taskwk *work = tp->twp;
    unsigned kind;
    unsigned short index;
    float value;

    tp->awp = syCalloc(1, sizeof(Physics));
    value = work->scl.x;
    kind = (unsigned)value;
    if ((unsigned)value > 4)
        kind = 4;
    // original bug - the bouncing switch stores its kind through the unchecked work allocation.
    ((Physics *)tp->awp)->kind = kind;
    value = work->scl.y;
    index = (unsigned)value;
    if ((unsigned short)(unsigned)value >= 32)
        index = 31;
    ((Physics *)tp->awp)->index = index;
    work->btimer = 0;
    work->wtimer = 0;
    ((Physics *)tp->awp)->mode = 0;
    work->smode = 0;
    ((Physics *)tp->awp)->opacity = 0;
    ((Physics *)tp->awp)->angle.x = 0;
    ((Physics *)tp->awp)->angle.y = 0;
    ((Physics *)tp->awp)->angle.z = 0;
    ((Physics *)tp->awp)->moving = 0;
    ((Physics *)tp->awp)->active = 0;
    ((Physics *)tp->awp)->displacement.x = 0.0f;
    ((Physics *)tp->awp)->displacement.y = 0.0f;
    ((Physics *)tp->awp)->displacement.z = 0.0f;
    ((Physics *)tp->awp)->velocity.x = 0.0f;
    ((Physics *)tp->awp)->velocity.y = 0.0f;
    ((Physics *)tp->awp)->velocity.z = 0.0f;
}

int CalcBouncingSwitchPush(Vector *start, float radius, Vector *end, Vector *output)
{
    float sx;
    float ex;
    float sy;
    float ey;
    float sz;
    float ez;
    float dx;
    float dy;
    float dz;
    float r2;
    float squared;
    float length;
    r2 = radius * radius; sx = start->x; sy = start->y; sz = start->z; ex = end->x; ey = end->y; ez = end->z; dx = ex - sx; dy = ey - sy; dz = ez - sz;
    if (dy > 0.0f) { squared = dz * dz + (dx * dx + dy * dy); length = sqrtf(squared);
        if (squared >= r2 && 0.0f != squared) { output->x = sx; output->y = sy; output->z = sz; }
 else { length = radius / length; output->x = ex + (-dx) * length; output->y = ey + (-dy) * length; output->z = ez + (-dz) * length; } }
 else { dy = fabsf(dy); if (dy < 20.0f) dy = dx * dx + dz * dz; else { dy -= 20.0f; dy = dz * dz + (dx * dx + dy * dy); } length = sqrtf(dy);
        if (dy >= r2 && 0.0f != dy) { output->x = sx; output->y = sy; output->z = sz; }
 else {
 // original bug - the lower projection divides by zero when its computed length vanishes.
            length = radius / length; output->x = ex + (-dx) * length; output->y = sy; output->z = ez + (-dz) * length; } }
    return 1;
}
void UpdateBouncingSwitchMotion(Task *task)
{
    Work *work = task->work; float x, y, z, vx, vy, vz, length, scale, squared; int i, hits; Vector current, sum; unsigned char inferredFrameGap[28]; Vector relative, pushed; /* Four additional unreferenced bytes precede the output vector. */
    unsigned char inferredLowFrameGap[4];
    /* Original stack addresses leave 28 bytes between the accumulated point
    and collision temporaries. Their original local types are not known. */
    vx = task->data->velocity.x; vy = task->data->velocity.y; vz = task->data->velocity.z;
    x = task->data->displacement.x; y = task->data->displacement.y; z = task->data->displacement.z; x += vx; y += vy; z += vz;
    length = sqrtf(z * z + (x * x + y * y)); if (length > 0.001f) { scale = 0.15f * (length / 8.0f) / length; vx += (-x) * scale; vz += (-z) * scale; vy += (-y) * scale; }
    task->data->moving = 0;
    if (length < 1.0f) { squared = vz * vz + (vx * vx + vy * vy); if (squared < 0.25f) { task->data->active = 0; if (work->count) --work->count; } }
    if (length > 3.2f) { task->data->active = 1; task->data->moving = 1; work->count = 10; }
    if (length > 8.0f) { scale = 8.0f / length; x *= scale; y *= scale; z *= scale; }
    if (y < -5.0f) y = -5.0f; vx *= 0.95f; vy *= 0.95f; vz *= 0.95f;
    current.x = x; current.y = 5.0f + y; current.z = z; hits = 0; sum.x = 0.0f; sum.y = 0.0f; sum.z = 0.0f;
    for (i = 0; i < 2 && playertwp[i]; ++i) { Vector *position = &playertwp[i]->pos; relative.x = position->x - work->position.x; relative.y = position->y - work->position.y; relative.z = position->z - work->position.z;
        if (CalcBouncingSwitchPush(&current, 8.0f, &relative, &pushed)) { ++hits; sum.x += pushed.x; sum.y += pushed.y; sum.z += pushed.z; } }
    { Vector **entry; int influence; influence = 0; entry = PressureSwitchPositions; for (; influence < 16; ++influence, ++entry) if (*entry) { Vector *position = *entry; relative.x = position->x - work->position.x; relative.y = position->y - work->position.y; relative.z = position->z - work->position.z;
                if (CalcBouncingSwitchPush(&current, 12.0f, &relative, &pushed)) { ++hits; sum.x += pushed.x; sum.y += pushed.y; sum.z += pushed.z; } }
    }
    if (hits > 1) { scale = 1.0f / (float)hits; sum.x *= scale; sum.y *= scale; sum.z *= scale; } else if (hits == 0) sum = current;
    x = sum.x; y = sum.y - 5.0f; z = sum.z; vx += 0.2f * (sum.x - current.x); vy += 0.2f * (sum.y - current.y); vz += 0.2f * (sum.z - current.z);
    length = sqrtf(vz * vz + (vx * vx + vy * vy)); if (length > 25.0f) { scale = 25.0f / length; vx *= scale; vz *= scale; vy *= scale; }
    task->data->displacement.x = sum.x; task->data->displacement.y = y; task->data->displacement.z = z; task->data->velocity.x = vx; task->data->velocity.y = vy; task->data->velocity.z = vz;
    { float horizontalSquared = sum.x * sum.x + z * z, horizontal = sqrtf(horizontalSquared); if (horizontal >= 8.0f) { scale = 8.0f / horizontal; x *= scale; z *= scale; horizontal = 8.0f; }
        if (0.0f != horizontalSquared) task->data->angle.z = -(int)(10430.38043493439 * atan2f(x, sqrtf(65.61001f - x * x)));
        task->data->angle.x = (int)(10430.38043493439 * atan2f(z, sqrtf(65.61001f - horizontal * horizontal))); }
}
void BouncingSwitchExec(Task *task) { UpdateBouncingSwitchMotion(task); switch (task->data->kind) { case 0: UpdateBouncingSwitchToggle(task); break; case 1: UpdateBouncingSwitchHeld(task); break; case 2: UpdateBouncingSwitchTimed(task); break; case 3: UpdateBouncingSwitchLatch(task); break; default: UpdateBouncingSwitchToggle(task); } FadeBouncingSwitchDisplay(task); }
#define ANGLE(x) ((int)(182.04444885253906f*(float)(x)))
#define MATERIAL(c) constant_material_set((float)((c)>>24)/255.0f,(float)(((c)>>16)&255)/255.0f,(float)(((c)>>8)&255)/255.0f,(float)((c)&255)/255.0f)
void BouncingSwitchDisplay(task *tp)
{
    taskwk *work = tp->twp; float scaleZ, opacity, scaleY; u32 color;
    njSetTexture(&weapons_bed_2p_sikake_pressure_switch_models_texture_lists); njPushMatrix(0); njTranslateV(0, &work->pos); njRotateX(0, work->ang.x); njRotateY(0, work->ang.y); njRotateZ(0, work->ang.z); njCnkDrawDirectModel(&weapons_bed_2p_pressure_switch_base_chunk_model);
    SaveControl3D(); SaveConstantAttr(); OffControl3D(0x220); OnControl3D(0x10); OnControl3D(0x800);
    opacity = (float)(unsigned)((Physics *)tp->awp)->opacity / 256.0f; if (((Physics *)tp->awp)->kind == 2) opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) { gjSetRenderControlMask(255, 0x300); njDisableFog(); gjSetFog(); } else gjSetRenderControlMask(255, 0x200);
    color = InterpolatePackedColors(weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_2, weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_3, (float)(unsigned)((Physics *)tp->awp)->opacity / 256.0f); MATERIAL(color); njCnkCacheDrawModel(&eternal_engine_2p_stage_objects_model_01);
    njTranslate(0, 0.0f, ((Physics *)tp->awp)->displacement.y, 0.0f); njRotateY(0, -work->ang.y); njRotateX(0, ((Physics *)tp->awp)->angle.x); njRotateZ(0, ((Physics *)tp->awp)->angle.z);
    { u32 *frames = &sa2GameState.stageFrameCount; scaleZ = 1.0f + 0.1f * njSin(ANGLE(*frames + 30) * 5); } scaleY = 1.0f + 0.04f * njCos(ANGLE(sa2GameState.stageFrameCount) * 3);
    njScale(0, 1.0f + 0.1f * njSin(ANGLE(sa2GameState.stageFrameCount) * 5), scaleY, scaleZ); if (GetBouncingSwitchState(tp)) njRotateY(0, ANGLE(sa2GameState.stageFrameCount) * 2);
    color = InterpolatePackedColors(weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_1, weapons_bed_2p_sikake_pressure_switch_models_unsigned_words_3, opacity); MATERIAL(color); njCnkCacheDrawModel(&weapons_bed_2p_pressure_switch_tinted_chunk_model);
    if (opacity > 0.5f) { njEnableFog(); gjSetFog(); } constant_material_set(0.0f, 0.0f, 0.0f, 0.0f); LoadConstantAttr(); LoadControl3D(); njPopMatrix(1);
}
void BouncingSwitchDestroy(task *tp) { FreeBouncingSwitchWork((Task *)tp); }
/* Original reserves eight additional unreferenced frame bytes; the local
   object below represents that storage, whose original type is unknown. */
void FreeBouncingSwitchWork(Task *task) { unsigned char inferredFrameStorage[8]; syFree(task->data); task->data = 0; }
void UpdateBouncingSwitchToggle(Task *task) { if (IsBouncingSwitchPressed(task)) { if (!task->data->mode) SetBouncingSwitchState(task, 1 - GetBouncingSwitchState((struct task *)task)); task->data->mode = 1; } else task->data->mode = 0; SetBouncingSwitchDisplayState(task, GetBouncingSwitchState((struct task *)task)); }
void UpdateBouncingSwitchHeld(Task *task) { if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); } else { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); } }
void UpdateBouncingSwitchTimed(Task *task)
{
    Work *work = task->work; if (HasBouncingSwitchTimerRequest(task->data->index)) { stageSwitchStateBits[task->data->index] &= ~2;
        if (GetBouncingSwitchState((struct task *)task) == 1) { SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); } else { SetBouncingSwitchDisplayState(task, 0); task->data->timer = 0; } }
    if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); }
 else if (GetBouncingSwitchState((struct task *)task) == 1) { if (task->data->timer) --task->data->timer; else { SetBouncingSwitchDisplayState(task, 1 - work->state); SetBouncingSwitchFlashTimer(task); } if (work->timer) { --work->timer; if (!work->timer) { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); } } }
 else SetBouncingSwitchDisplayState(task, 0);
}
void SetBouncingSwitchTimer(Work *work) { float value = work->scale.z; if (value > 5.0f && value < 30000.0f) work->timer = (short)value; else work->timer = 5; }
void SetBouncingSwitchFlashTimer(Task *task) { Work *work = task->work; int timer = work->timer - 40; if (timer > 0) { if (work->state) task->data->timer = 1 + (int)(0.06f * (float)timer); else task->data->timer = 1 + (int)(0.04f * (float)timer); } else task->data->timer = 1; }
void UpdateBouncingSwitchLatch(Task *task) { if (IsBouncingSwitchPressed(task)) SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, GetBouncingSwitchState((struct task *)task)); }
void SetBouncingSwitchDisplayState(Task *task, int enabled) { Work *work = task->work; if (enabled) { work->state = 1; task->data->opacity = 255; } else work->state = 0; }
void FadeBouncingSwitchDisplay(Task *task) { Work *work = task->work; if (!work->state) { if (task->data->opacity >= 50) task->data->opacity -= 30; else task->data->opacity = 20; } }
void SetBouncingSwitchState(Task *task, int enabled) { unsigned char inferredFrameStorage[8]; if (enabled) { if (!GetStageSwitchState(task->data->index)) SE_Call(0x800e, 0, 0, 0); SetStageSwitchState(task->data->index, 1); } else { if (GetStageSwitchState(task->data->index)) SE_Call(0x1002, 0, 0, 0); SetStageSwitchState(task->data->index, 0); } }
int GetBouncingSwitchState(task *tp) { return GetStageSwitchState(((Physics *)tp->awp)->index); }
int IsBouncingSwitchPressed(Task *task) { if (task->work->count) return 1; return 0; }
void SetStageSwitchState(int index, int enabled) { if (enabled) stageSwitchStateBits[index] |= 1; else stageSwitchStateBits[index] &= ~1; stageSwitchStateBits[index] |= 2; }
int GetStageSwitchState(int index) { if (stageSwitchStateBits[index] & 1) return 1; return 0; }
int HasBouncingSwitchTimerRequest(int index) { if (stageSwitchStateBits[index] & 2) return 1; return 0; }
void ObjectSSS(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *movement = tp->mwp;

    CCL_Init(tp, weapons_bed_2p_sikake_pressure_switch_models_collision_shapes, 2, 4);
    ObjectMovableInitialize(work, movement, 11);
    PressureSwitchRegisterPoint(&work->pos);
    tp->dest = PressureSwitchMovableDestroy;
    tp->exec = PressureSwitchMovableUpdate;
    tp->disp = PressureSwitchMovableDisplay;
}

void PressureSwitchMovableUpdate(task *tp)
{
    u8 inferredFrameStorage[8]; // stack padding

    if (!CheckRangeOut(tp))
        ObjectMovableUpdateMedium(tp);
}

void PressureSwitchMovableDestroy(task *tp)
{ PressureSwitchUnregisterPoint(& tp -> twp -> pos ); }


void PressureSwitchMovableDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 angles;
    NJS_VECTOR scale;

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

/* The original final 10.0f pool symbol also spans four unreferenced zero
   bytes. Their storage type is inferred; this name is unit-specific. */
const float stg15D_stg15D_84_originalUnreferencedStorage = 0.0f;
