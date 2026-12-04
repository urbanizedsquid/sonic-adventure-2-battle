
/** Pressure switches react to players and movable weights, then drive a stage switch using the placement's press mode. */
#include <common/bouncing_switch_state_callbacks.h>

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
typedef NJS_POINT3 Vec;

typedef struct Work {
    signed char mode;
    signed char type;
    unsigned char id;
    unsigned char counter;
    short flags;
    unsigned short timer;
    int angle[3];
    Vec position;
    Vec scale;
    void *collision;
} Work;

typedef struct State {
    unsigned char triggered;
    unsigned char phase;
    unsigned short timer;
    unsigned short kind;
    unsigned short switch_id;
    int wordBeforeTilt;
    int tiltX;
    int tiltY;
    int tiltZ;
    int deformed;
    int moving;
    Vec position;
    Vec velocity;
} State;

typedef struct Task {
    char first[52];
    Work *work;
    void *effect;
    void *effectBindingTail;
    State *state;
} Task;

extern void *syCalloc(unsigned int, unsigned int);

extern void syFree(void *);

extern unsigned char stageSwitchStateBits[];

extern int IsBouncingSwitchPressed(Task *);
extern int GetBouncingSwitchState(Task *);
extern int HasBouncingSwitchTimerRequest(unsigned short);

extern void SetBouncingSwitchState(Task *, int);
extern void SetBouncingSwitchDisplayState(Task *, int);
extern void UpdateBouncingSwitchLatch(Task *);
extern void FadeBouncingSwitchDisplay(Task *);
extern void UpdateBouncingSwitchMotion(Task *);

void FreeBouncingSwitchWork(Task *);
void UpdateBouncingSwitchToggle(Task *);
void UpdateBouncingSwitchHeld(Task *);
void UpdateBouncingSwitchTimed(Task *);
void SetBouncingSwitchTimer(Work *);
void SetBouncingSwitchFlashTimer(Task *);

void BouncingSwitchAllocate(Task *task)
;

void BouncingSwitchUpdateState(Task *task)

    ;

void BouncingSwitchDestroy(Task *task);
void FreeBouncingSwitchWork(Task *task);

void UpdateBouncingSwitchToggle(Task *task)

    ;

void UpdateBouncingSwitchHeld(Task *task)

    ;

void UpdateBouncingSwitchTimed(Task *task)

    ;

void SetBouncingSwitchTimer(Work *work)

    ;

void SetBouncingSwitchFlashTimer(Task *task)

    ;



extern float sqrtf(float);
extern float fabsf(float);

int CalcBouncingSwitchPush(Vec *start, float distance, Vec *end, Vec *result)

    ;







extern char bouncingSwitchDrawTextureList[];
extern char BouncingSwitchBaseChunkModel[];
extern char bouncingSwitchCachedDetailModel[];
extern char BouncingSwitchPulsingChunkModel[];

extern Uint32 shared_bouncing_switch_unsigned_words_1;
extern Uint32 shared_bouncing_switch_unsigned_words_2;
extern Uint32 shared_bouncing_switch_unsigned_words_3;

extern struct { char prefix[124]; unsigned int frame; } sa2GameState;

extern void njSetTexture(void *);
extern void njPushMatrix(void *);
extern void njTranslateV(void *, Vec *);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njCnkDrawDirectModel(void *);

extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void gjSetRenderControlMask(int, int);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);

extern float CapturePeriodicScalar(int, int, int);
extern float njSin(int);
extern float njCos(int);
extern unsigned int InterpolatePackedColors(unsigned int, unsigned int, float);

extern void constant_material_set(float, float, float, float);
extern void njCnkCacheDrawModel(void *);
extern void njTranslate(void *, float, float, float);
extern void njScale(void *, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void njPopMatrix(int);

void BouncingSwitchDisplay(Task *task)
;





extern Work *playertwp[];

extern Vec *PressureSwitchPositions[];
extern float atan2f(float, float);

void UpdateBouncingSwitchMotion(Task *task)

    ;







void BouncingSwitchAllocate(Task *task)
{

    Work *work = task->work; unsigned int kind; unsigned short switch_id;

    task->state = syCalloc(1, sizeof(State));

    kind = (unsigned int)work->scale.x; if ((unsigned int)work->scale.x > 4) kind = 4;

    task->state->kind = (unsigned short)kind;

    switch_id = (unsigned short)(unsigned int)work->scale.y; if ((unsigned short)(unsigned int)work->scale.y >= 32) switch_id = 31;

    task->state->switch_id = switch_id;

    work->counter = 0; work->timer = 0; task->state->triggered = 0; work->type = 0; task->state->phase = 0;

    task->state->tiltX = 0; task->state->tiltY = 0; task->state->tiltZ = 0; task->state->deformed = 0; task->state->moving = 0;

    task->state->position.x = 0.0f; task->state->position.y = 0.0f; task->state->position.z = 0.0f;

    task->state->velocity.x = 0.0f; task->state->velocity.y = 0.0f; task->state->velocity.z = 0.0f;

}



int CalcBouncingSwitchPush(Vec *start, float distance, Vec *end, Vec *result)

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

    Work *work = task->work;

    Vec input, sum; struct { float length; } spring; float vx, vy, vz; float initial_x, initial_y, initial_z;

    Vec original; struct { float value; } speed_limit; struct { float value; } contact_average; int count, i;

    vx = (original.x = task->state->velocity.x); vy = (original.y = task->state->velocity.y); vz = (original.z = task->state->velocity.z);

    initial_x = task->state->position.x; initial_y = task->state->position.y; initial_z = task->state->position.z;

    initial_x += original.x; initial_y += original.y; initial_z += original.z;

    spring.length = sqrtf(initial_z * initial_z + (initial_x * initial_x + initial_y * initial_y));

    if (spring.length > 0.001f) { float force = (0.15f * (spring.length / 8.0f)) / spring.length; vx += (-initial_x) * force; vz += (-initial_z) * force; vy += (-initial_y) * force; }

    task->state->deformed = 0;

    if (spring.length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25f) { task->state->moving = 0; if (work->counter) work->counter--; }

    if (spring.length > 3.2f) { task->state->moving = 1; task->state->deformed = 1; work->counter = 10; }

    if (spring.length > 8.0f) { struct { float value; } scale; scale.value = 8.0f / spring.length; initial_x *= scale.value; initial_y *= scale.value; initial_z *= scale.value; }

    if (initial_y < -5.0f) initial_y = -5.0f;

    vx *= 0.95f; vy *= 0.95f; vz *= 0.95f;

    input.x = initial_x; input.y = 5.0f + initial_y; input.z = initial_z;

    count = 0; sum.x = 0.0f; sum.y = 0.0f; sum.z = 0.0f;

    { Vec delta, output;

        for (i = 0; i < 2 && playertwp[i]; i++) {

            Vec *player = &playertwp[i]->position;

            delta.x = player->x - work->position.x; delta.y = player->y - work->position.y; delta.z = player->z - work->position.z;

            if (CalcBouncingSwitchPush(&input, 8.0f, &delta, &output)) { count++; sum.x += output.x; sum.y += output.y; sum.z += output.z; }

 }

        { Vec **points; for (i = 0, points = PressureSwitchPositions; i < 16; i++, points++) {
                Vec *point = *points;

                if (point) { delta.x = point->x - work->position.x; delta.y = point->y - work->position.y; delta.z = point->z - work->position.z;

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

    task->state->position.x = sum.x; task->state->position.y = original.y; task->state->position.z = original.z;

    task->state->velocity.x = vx; task->state->velocity.y = vy; task->state->velocity.z = vz;

    { float square = sum.x * sum.x + original.z * original.z; float radius = sqrtf(square);

        if (radius >= 8.0f) { struct { float value; } scale; scale.value = 8.0f / radius; original.x *= scale.value; original.z *= scale.value; radius = 8.0f; }

        if (0.0f != square) task->state->tiltZ = -(int)(10430.38043493439 * atan2f(original.x, sqrtf(65.6100082f - original.x * original.x)));

        task->state->tiltX = (int)(10430.38043493439 * atan2f(original.z, sqrtf(65.6100082f - radius * radius)));

 }

}



void BouncingSwitchUpdateState(Task *task)

#define BOUNCING_SWITCH_UPDATE_STATE_STATE task -> state
{

    UpdateBouncingSwitchMotion( task );

    switch ( BOUNCING_SWITCH_UPDATE_STATE_STATE ->kind) { case 0: UpdateBouncingSwitchToggle( task ); break; case 1: UpdateBouncingSwitchHeld( task ); break; case 2: UpdateBouncingSwitchTimed( task ); break; case 3: UpdateBouncingSwitchLatch( task ); break; default: UpdateBouncingSwitchToggle( task ); break; }

    FadeBouncingSwitchDisplay( task );

}
#undef BOUNCING_SWITCH_UPDATE_STATE_STATE




void BouncingSwitchDisplay(Task *task)
{

    Work *work = task->work; float opacity; unsigned int color;

    njSetTexture(bouncingSwitchDrawTextureList); njPushMatrix(0); njTranslateV(0, &work->position); njRotateX(0, work->angle[0]); njRotateY(0, work->angle[1]); njRotateZ(0, work->angle[2]); njCnkDrawDirectModel(BouncingSwitchBaseChunkModel);

    SaveControl3D(); SaveConstantAttr(); OffControl3D(544); OnControl3D(16); OnControl3D(2048);

    opacity = (float)(unsigned int)task->state->phase / 256.0f;

    if (task->state->kind == 2) opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) { gjSetRenderControlMask(255, 768); njDisableFog(); gjSetFog(); } else gjSetRenderControlMask(255, 512);

    color = InterpolatePackedColors(shared_bouncing_switch_unsigned_words_2, shared_bouncing_switch_unsigned_words_3, (float)(unsigned int)task->state->phase / 256.0f);

    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f, (float)(unsigned int)((color >> 16) & 255) / 255.0f, (float)(unsigned int)((color >> 8) & 255) / 255.0f, (float)(unsigned int)(color & 255) / 255.0f);

    njCnkCacheDrawModel(bouncingSwitchCachedDetailModel);

    njTranslate(0, 0.0f, task->state->position.y, 0.0f); njRotateY(0, -work->angle[1]); njRotateX(0, task->state->tiltX); njRotateZ(0, task->state->tiltZ);

    njScale(0, 1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) * (float)sa2GameState.frame) * 5), 1.0f + 0.04f * njCos((int)((65536.0f / 360.0f) * (float)sa2GameState.frame) * 3), 1.0f + 0.1f * njSin((int)((65536.0f / 360.0f) * (float)(sa2GameState.frame + 30)) * 5));

    if (GetBouncingSwitchState(task)) njRotateY(0, (int)((65536.0f / 360.0f) * (float)sa2GameState.frame) * 2);

    color = InterpolatePackedColors(shared_bouncing_switch_unsigned_words_1, shared_bouncing_switch_unsigned_words_3, opacity);

    constant_material_set((float)(unsigned int)(color >> 24) / 255.0f, (float)(unsigned int)((color >> 16) & 255) / 255.0f, (float)(unsigned int)((color >> 8) & 255) / 255.0f, (float)(unsigned int)(color & 255) / 255.0f);

    njCnkCacheDrawModel(BouncingSwitchPulsingChunkModel);

    if (opacity > 0.5f) { njEnableFog(); gjSetFog(); }

    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f); LoadConstantAttr(); LoadControl3D(); njPopMatrix(1);

}



void BouncingSwitchDestroy(Task *task) { FreeBouncingSwitchWork(task); }


void FreeBouncingSwitchWork(Task *task) { struct { Task *owner; State *allocation; } release; release.owner = task; release.allocation = task->state; syFree(release.allocation); release.owner->state = 0; }



void UpdateBouncingSwitchToggle(Task *task)

#define UPDATE_BOUNCING_SWITCH_TOGGLE_STATE task -> state
{

    if (IsBouncingSwitchPressed( task )) { if (! UPDATE_BOUNCING_SWITCH_TOGGLE_STATE ->triggered) SetBouncingSwitchState( task , 1 - GetBouncingSwitchState( task ));  UPDATE_BOUNCING_SWITCH_TOGGLE_STATE ->triggered = 1; }

    else  UPDATE_BOUNCING_SWITCH_TOGGLE_STATE ->triggered = 0;

    SetBouncingSwitchDisplayState( task , GetBouncingSwitchState( task ));

}
#undef UPDATE_BOUNCING_SWITCH_TOGGLE_STATE




void UpdateBouncingSwitchHeld(Task *task)

{

    if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); }

    else { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); }

}



void UpdateBouncingSwitchTimed(Task *task)

{

    Work *work = task->work;

    if (HasBouncingSwitchTimerRequest(task->state->switch_id)) {

        stageSwitchStateBits[task->state->switch_id] &= ~2;

        if (GetBouncingSwitchState(task) == 1) { SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); }

        else { SetBouncingSwitchDisplayState(task, 0); task->state->timer = 0; }

 }

    if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); }

    else if (GetBouncingSwitchState(task) == 1) {

        if (task->state->timer) task->state->timer--; else { SetBouncingSwitchDisplayState(task, 1 - work->type); SetBouncingSwitchFlashTimer(task); }

        if (work->timer) { work->timer--; if (!work->timer) { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); } }

    } else SetBouncingSwitchDisplayState(task, 0);

}



void SetBouncingSwitchTimer(Work *work)

{

    if (work->scale.z > 5.0f && work->scale.z < 30000.0f) work->timer = (unsigned short)work->scale.z; else work->timer = 5;

}



void SetBouncingSwitchFlashTimer(Task *task)

{

    Work *work = task->work; int remaining = work->timer - 40;

    if (remaining > 0) { if (work->type) task->state->timer = (int)(0.06f * remaining) + 1; else task->state->timer = (int)(0.04f * remaining) + 1; }

    else task->state->timer = 1;

}



#include "assets/stg06D/pressure_switch_positions.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;

Uint32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;

Uint32 shared_bouncing_switch_unsigned_words_3 =
ASSET_shared_bouncing_switch_unsigned_words_3
;
