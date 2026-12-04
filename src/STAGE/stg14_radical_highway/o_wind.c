/** Radical Highway updrafts with separate per-player lift timers. */
#include "assets/stg14D/o_wind.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>

typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    char prefix;
    signed char region;
    char spare;
    unsigned char timer2;
    short flags;
    unsigned short timer;
    int angles[3];
    Vec position;
    Vec scale;
} Work;
typedef task Task;
typedef struct {
    char prefix[4];
    float speed;
} Motion;
typedef struct {
    char prefix[24];
    float height;
} RegionData;
extern struct {
    char prefix[55];
    signed char flags;
} sa2GameState;
float highway_o_wind_float_value = ASSET_lbl_14_data_978D8;
int radical_highway_stg14_d_2_signed_words = ASSET_radical_highway_stg14_d_2_signed_words;
extern float radical_highway_highway_stage_runtime_state_float_state;
extern float radical_highway_highway_stage_runtime_state_float_values_2;
extern Work *playertwp[];
extern Motion *playermwp[];
extern int CheckRangeOut(Task *);
extern float fabsf(float);
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njRotateY(void *, int);
extern void njTranslate(void *, float, float, float);
extern void njCalcPoint(void *, Vec *, Vec *);
extern void njPopMatrix(int);
extern void SetPlayerRumble(int, int, int, int);
extern void SetPlayerUpdraft(int, float, float, float);

void WindVolumeExec(Task *tp);
void ObjectWindDestructor(Task *tp);

void ObjectWind(Task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = WindVolumeExec;
        tp->dest = ObjectWindDestructor;
    }
}

void ObjectWind2(Task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = WindVolumeExec;
        tp->dest = ObjectWindDestructor;
        work->smode = 1;
    }
}

void ObjectWindDestructor(Task *tp)
{
}

int IsPointInsideLowerTrigger(Work *work, Vec *input)
{
    Vec point; /* Four inferred unused bytes place the original local vector at SP20. */
    unsigned int unused_storage;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -work->angles[1]);
    njTranslate(0, -work->position.x, -work->position.y, -work->position.z);
    njCalcPoint(0, input, &point);
    njPopMatrix(1);
    if (work->region) {
        if (fabsf(point.x) < work->scale.x && fabsf(point.z) < work->scale.z &&
            fabsf(point.y) < work->scale.y)
            return 1;
    } else {
        if (fabsf(point.x) < work->scale.x && fabsf(point.z) < work->scale.z && point.y < 0.0f)
            return 1;
    }
    return 0;
}

/** Gives each player a short lift after they enter the updraft at low speed. */
void WindVolumeExec(Task *task)
{
    /* The original reserves56 bytes;32 bytes of unused typed storage remain. */
    unsigned int unused_storage[8];
    Work *work = (Work *)task->twp;
    signed char *flags;
    if (CheckRangeOut(task))
        return;
    flags = &sa2GameState.flags;
    if (!(*flags & 1)) {
        if (IsPointInsideLowerTrigger(work, &playertwp[0]->position) &&
            playermwp[0]->speed <= 1.0f) {
            if (!work->timer2)
                SetPlayerRumble(0, 2, 0x26, 1);
            work->timer = (unsigned short)radical_highway_stg14_d_2_signed_words;
        }
        if (work->timer) {
            SetPlayerUpdraft(0, radical_highway_highway_stage_runtime_state_float_state,
                             highway_o_wind_float_value,
                             radical_highway_highway_stage_runtime_state_float_values_2);
            --work->timer;
        }
    }
    if (playertwp[1] && !(*flags & 2)) {
        if (IsPointInsideLowerTrigger(work, &playertwp[1]->position) &&
            playermwp[1]->speed <= 1.0f) {
            /* Both triggers test the byte timer; the first still resets its ushort timer. */
            if (!work->timer2)
                SetPlayerRumble(1, 2, 0x26, 1);
            work->timer2 = (unsigned char)radical_highway_stg14_d_2_signed_words;
        }
        if (work->timer2) {
            SetPlayerUpdraft(1, radical_highway_highway_stage_runtime_state_float_state,
                             highway_o_wind_float_value,
                             radical_highway_highway_stage_runtime_state_float_values_2);
            --work->timer2;
        }
    }
}
