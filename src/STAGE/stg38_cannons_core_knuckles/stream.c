/** Horizontal currents in Knuckles's Cannon's Core section. */
#include "assets/stg38D/stream.inc"

#include <set.h>

void ObjectStreamDisp(task *);
void ObjectStreamExec(task *);
void ObjectStreamDest(task *);
task *CreateDirectionalField(task *parent, s32 player, s32 count, task **owner);

void ObjectStream(task *tp)
{
    int count;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectStreamDisp;
    tp->exec = ObjectStreamExec;
    tp->dest = ObjectStreamDest;
    count = (int)(0.9f * ((tp->twp->scl.y / 10.0f) *
                          ((tp->twp->scl.x / 10.0f) * (tp->twp->scl.x / 10.0f))));
    if (count <= 0)
        count = 1;
    CreateDirectionalField(tp, 0, count, &tp->awp_task);
}

void ObjectStreamDest(task *tp)
{
    if (tp->awp_task != NULL)
        FreeTask(tp->awp_task);
    tp->awp_task = NULL;
}

#include <samt/core.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include <set.h>

/* The stream coefficients precede the SDK square-root constants in the native pool. */
const f32 CannonsCoreKnucklesSceneFloatValues_01[1] = {
ASSET_CannonsCoreKnucklesSceneFloatValues_01
};
const f32 CannonsCoreKnucklesSceneFloatValues_02[1] = {
ASSET_CannonsCoreKnucklesSceneFloatValues_02
};
const f32 CannonsCoreKnucklesSceneFloatValues_03[1] = {
ASSET_CannonsCoreKnucklesSceneFloatValues_03
};
const f32 CannonsCoreKnucklesSceneFloatValues_04[1] = {
ASSET_CannonsCoreKnucklesSceneFloatValues_04
};

#include <sqrtf.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>


extern f32 CannonsCoreKnucklesUpstreamFlowParametersFloatValue_01;
float GetCurrentStrengthAtPlayer(task *tp)
{
    f32 dx;
    f32 dz;
    f32 distance;
    f32 attenuation;
    f32 pulse;

    dx = playertwp[0]->pos.x - tp->twp->pos.x;
    dz = playertwp[0]->pos.z - tp->twp->pos.z;
    distance = sqrtf(dx * dx + dz * dz);
    attenuation = CannonsCoreKnucklesUpstreamFlowParametersFloatValue_01 * (CannonsCoreKnucklesSceneFloatValues_01[0] - distance / tp->twp->scl.y);
    pulse = CannonsCoreKnucklesSceneFloatValues_03[0] + njCos(sa2GameState.stageFrameCount << 10);
    pulse *= CannonsCoreKnucklesSceneFloatValues_04[0];
    return attenuation * (CannonsCoreKnucklesSceneFloatValues_02[0] + pulse);
}

BOOL IsPlayerWithinCurrent(task *tp);
void GolemPolarPosition(int angle, f32 length, f32 *x, f32 *z);
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *projection);
void CreateVibSlight(s32 player, s32 intensity, s32 frequency, s32 period, s32 count);
s8 SE_CallTimed(s32 sound, const void *owner, s32 priority, s32 volume, s16 time);

extern f32 cannons_core_knuckles_upstream_acceleration_float_value;
extern f32 CannonsCoreKnucklesUpstreamFlowParametersFloatValue_02;
extern s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_05;
extern s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_06;
extern s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_01;
extern s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_02;
extern s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_03;
extern s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_04;

/** Sweeps Knuckles through the horizontal current while the time stop is inactive. */
void ObjectStreamExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 volume;
    f32 distance;
    u8 framePad[16]; // stack padding
    f32 x;
    f32 z;
    NJS_LINE line;
    s32 level;

    if (CheckRangeOut(tp))
        return;
    if (!sa2GameState.timeStopMask && IsPlayerWithinCurrent(tp)) {
        distance = GetCurrentStrengthAtPlayer(tp);
        GolemPolarPosition(work->ang.y, -distance, &x, &z);
        playertwp[0]->flag |= 0x1000;
        playertwp[0]->smode = 8;
        playermwp[0]->acc.x += x;
        playermwp[0]->acc.y += cannons_core_knuckles_upstream_acceleration_float_value;
        playermwp[0]->acc.z += z;
        playerpwp[0]->spd.y = 0.0f;

        if (playertwp[0]->mode == 10 && playerpwp[0]->m.last_nframe <= 0.0f && 0.0f < playerpwp[0]->m.nframe) {
            CreateVibSlight(0, CannonsCoreKnucklesUpstreamFlowParametersSignedWord_01, CannonsCoreKnucklesUpstreamFlowParametersSignedWord_02, CannonsCoreKnucklesUpstreamFlowParametersSignedWord_03, CannonsCoreKnucklesUpstreamFlowParametersSignedWord_04);
        }
    }

    if (!sa2GameState.timeStopMask) {
        line.px = work->pos.x;
        line.py = work->pos.y;
        line.pz = work->pos.z;
        GolemPolarPosition(work->ang.y, -tp->twp->scl.y, &line.vx, &line.vz);
        line.vy = 0.0f;

        distance = sqrtf(CalcPointSegmentDistanceSquared(&pCameraLocations[CurrentCameraNumber]->pos, &line, NULL)) - tp->twp->scl.x;
        if (distance <= CannonsCoreKnucklesUpstreamFlowParametersFloatValue_02) {
            volume = (f32)(CannonsCoreKnucklesUpstreamFlowParametersSignedWord_05 - CannonsCoreKnucklesUpstreamFlowParametersSignedWord_06) / CannonsCoreKnucklesUpstreamFlowParametersFloatValue_02;
            volume *= CannonsCoreKnucklesUpstreamFlowParametersFloatValue_02 - distance;
            level = (s32)((f32)CannonsCoreKnucklesUpstreamFlowParametersSignedWord_06 + volume);
            SE_CallTimed(5, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (s8)level);
        }
    }
}

void ObjectStreamDisp(task *tp)
{
}

BOOL IsPlayerWithinCurrent(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *player = playertwp[0];
    u8 frameTail[44]; // stack padding
    NJS_POINT3 origin;
    NJS_VECTOR relative;
    f32 x;
    f32 z;
    f32 axisLengthSquared;
    f32 along;
    f32 fraction;
    f32 axisX;
    f32 axisZ;
    f32 axisZSquared;
    f32 axisXSquared;
    f32 axisY;
    const NJS_POINT3 *originSource;

    if (!(tp->twp->pos.y - tp->twp->scl.x <= player->pos.y)
        || !(player->pos.y <= work->pos.y + tp->twp->scl.x)) {
        return FALSE;
    }

    GolemPolarPosition(work->ang.y, -work->scl.y, &x, &z);
    originSource = &work->pos;
    origin = *originSource;
    axisX = x;
    axisZ = z;
    axisZSquared = axisZ * axisZ;
    axisXSquared = axisX * axisX;
    axisY = 0.0f;
    axisLengthSquared = axisZSquared + (axisXSquared + axisY);

    relative.x = player->pos.x - origin.x;
    relative.y = player->pos.y - origin.y;
    relative.z = player->pos.z - origin.z;
    along = relative.z * axisZ + (relative.x * axisX + relative.y * axisY);

    if (along > axisY) {
        if (along >= axisLengthSquared)
            return FALSE;

        fraction = along / axisLengthSquared;
        relative.x -= fraction * axisX;
        relative.y -= fraction * axisY;
        relative.z -= fraction * axisZ;
        return relative.z * relative.z + (relative.x * relative.x + relative.y * relative.y)
             < tp->twp->scl.x * tp->twp->scl.x;
    }
    return FALSE;
}

s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_01 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersSignedWord_01
;

s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_02 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersSignedWord_02
;

s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_03 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersSignedWord_03
;

s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_04 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersSignedWord_04
;

f32 CannonsCoreKnucklesUpstreamFlowParametersFloatValue_01 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersFloatValue_01
;

s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_05 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersSignedWord_05
;

s32 CannonsCoreKnucklesUpstreamFlowParametersSignedWord_06 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersSignedWord_06
;

f32 CannonsCoreKnucklesUpstreamFlowParametersFloatValue_02 =
ASSET_CannonsCoreKnucklesUpstreamFlowParametersFloatValue_02
;

f32 cannons_core_knuckles_upstream_acceleration_float_value =
ASSET_cannons_core_knuckles_upstream_acceleration_float_value
;
