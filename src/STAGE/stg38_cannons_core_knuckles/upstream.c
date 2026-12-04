/** Vertical water currents and tapered passages in Knuckles's Cannon's Core section. */
#include "assets/stg38D/upstream.inc"

#include <samt/core.h>

s32 CannonsCoreKnucklesUpstreamSignedWordStorage;

#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmath.h>
#include <set.h>

static_assert(OFFSET_OF(playerwk, m.nframe) == 0x184);
static_assert(OFFSET_OF(playerwk, m.last_nframe) == 0x188);
#include <MAIN/camera_position_api.h>
extern const camposwk *pCameraLocations[4];
extern s32 CannonsCoreKnucklesUpstreamSignedWordStorage;

f32 CannonsCoreKnucklesUpstreamFloatValue_01 =
ASSET_CannonsCoreKnucklesUpstreamFloatValue_01
;
s32 CannonsCoreKnucklesUpstreamSignedWord_01 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_01
;
s32 CannonsCoreKnucklesUpstreamSignedWord_02 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_02
;
f32 CannonsCoreKnucklesUpstreamFloatValue_02 =
ASSET_CannonsCoreKnucklesUpstreamFloatValue_02
;
f32 CannonsCoreKnucklesUpstreamFloatValue_03 =
ASSET_CannonsCoreKnucklesUpstreamFloatValue_03
;
f32 CannonsCoreKnucklesUpstreamFloatValue_04 =
ASSET_CannonsCoreKnucklesUpstreamFloatValue_04
;
s32 CannonsCoreKnucklesUpstreamSignedWord_03 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_03
;
s32 CannonsCoreKnucklesUpstreamSignedWord_04 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_04
;
s32 CannonsCoreKnucklesUpstreamSignedWord_05 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_05
;
s32 CannonsCoreKnucklesUpstreamSignedWord_06 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_06
;
s32 CannonsCoreKnucklesUpstreamSignedWord_07 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_07
;
s32 CannonsCoreKnucklesUpstreamSignedWord_08 =
ASSET_CannonsCoreKnucklesUpstreamSignedWord_08
;

task *CreateRisingField(task *parent, s32 player, s32 count, task **owner);
void ObjectUpstreamDest(task *);
void ObjectUpstreamExec(task *);
void ObjectUpstreamDisp(task *);
f32 sqrtf(f32);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void SetPlayerUpdraft(s32 player, f32 x, f32 y, f32 z);
void CreateVibSlight(s32, s32, s32, s32, s32);
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);

void ObjectUpstream(task *tp)
{
    f32 volume;
    s32 count;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectUpstreamDisp;
        tp->exec = ObjectUpstreamExec;
        tp->dest = ObjectUpstreamDest;
        volume = CannonsCoreKnucklesUpstreamFloatValue_03 * ((tp->twp->scl.y / 10.0f) *
                                     ((tp->twp->scl.z / 10.0f) * (tp->twp->scl.z / 10.0f)));
        count = (s32)volume;
        if ((s32)volume <= 0)
            count = 1;
        CreateRisingField(tp, 0, count, &tp->awp_task);
        tp->twp->ang.z = 0;
        tp->work.f = playertwp[0]->pos.y;
    }
}

void ObjectUpstreamDest(task *tp)
{
    if (tp->awp_task != NULL)
        FreeTask(tp->awp_task);
    tp->awp_task = NULL;
}

extern const f32 CannonsCoreKnucklesUpstreamFloatConstant_01;
extern const f32 CannonsCoreKnucklesUpstreamFloatConstant_02;
extern const f32 CannonsCoreKnucklesUpstreamFloatConstant_03;

f32 GetUpstreamCurrentHeight(task *tp)
{
    f32 height =
        CannonsCoreKnucklesUpstreamFloatValue_01 * (1.5f - (playertwp[0]->pos.y - tp->twp->pos.y) / tp->twp->scl.y);
    f32 oscillation = CannonsCoreKnucklesUpstreamFloatConstant_02 + njCos(sa2GameState.stageFrameCount << 10);
    oscillation *= CannonsCoreKnucklesUpstreamFloatConstant_03;
    return height * (CannonsCoreKnucklesUpstreamFloatConstant_01 + oscillation);
}

const f32 CannonsCoreKnucklesUpstreamFloatConstant_01 =
ASSET_CannonsCoreKnucklesUpstreamFloatConstant_01
;
const f32 CannonsCoreKnucklesUpstreamFloatConstant_02 =
ASSET_CannonsCoreKnucklesUpstreamFloatConstant_02
;
const f32 CannonsCoreKnucklesUpstreamFloatConstant_03 =
ASSET_CannonsCoreKnucklesUpstreamFloatConstant_03
;

/** Lifts Knuckles in the water column and pulls him inward where the column narrows. */
void ObjectUpstreamExec(task *tp)
{
    u8 conversionGap[8]; // stack padding
    f32 horizontalScale;
    f32 horizontalX;
    f32 horizontalZ;
    NJS_VECTOR inward;
    taskwk *work = tp->twp;
    taskwk *current;
    register f32 force;
    f32 dx;
    f32 dz;
    f32 distance;
    f32 baseRadius;
    f32 height;
    f32 radiusDifference;
    f32 apexHeight;
    f32 ratio;
    f32 edgeDistance;
    f32 volumeStep;
    s32 volume;
    if (CheckRangeOut(tp) != 0)
        return;
    dx = playertwp[0]->pos.x - work->pos.x;
    distance = dx * dx;
    dz = playertwp[0]->pos.z - work->pos.z;
    distance = sqrtf(distance + dz * dz);
    current = tp->twp;
    baseRadius = current->scl.x;
    radiusDifference = baseRadius - current->scl.z;
    if (0.0f != radiusDifference) {
        height = current->scl.y;
        apexHeight = baseRadius * (height / radiusDifference);
        if (work->pos.y - 2.0f <= playertwp[0]->pos.y &&
            playertwp[0]->pos.y <= 2.0f + (work->pos.y + height) &&
            distance < (baseRadius / (apexHeight + work->pos.y)) *
                           ((apexHeight + work->pos.y) - playertwp[0]->pos.y)) {
            if (current->ang.z == 0)
                SetPlayerRumble(0, CannonsCoreKnucklesUpstreamSignedWord_07, CannonsCoreKnucklesUpstreamSignedWord_08, CannonsCoreKnucklesUpstreamSignedWordStorage);
            tp->twp->ang.z = 1;
            force = GetUpstreamCurrentHeight(tp);
            inward.x = work->pos.x - playertwp[0]->pos.x;
            inward.y = (work->pos.y + apexHeight) - playertwp[0]->pos.y;
            inward.z = work->pos.z - playertwp[0]->pos.z;
            njUnitVector(&inward);
            horizontalScale = 2.5f;
            horizontalX = horizontalScale * (inward.x * (ratio = force / inward.y));
            horizontalZ = horizontalScale * (inward.z * ratio);
            SetPlayerUpdraft(0, horizontalX, force, horizontalZ);
            if (playertwp[0]->mode == 0xa && playerpwp[0]->m.last_nframe <= 0.0f &&
                0.0f < playerpwp[0]->m.nframe &&
                playertwp[0]->pos.y - tp->work.f < CannonsCoreKnucklesUpstreamFloatValue_04)
                CreateVibSlight(0, CannonsCoreKnucklesUpstreamSignedWord_03, CannonsCoreKnucklesUpstreamSignedWord_04, CannonsCoreKnucklesUpstreamSignedWord_05,
                                CannonsCoreKnucklesUpstreamSignedWord_06);
        } else
            current->ang.z = 0;
    } else {
        if (work->pos.y - 2.0f <= playertwp[0]->pos.y &&
            playertwp[0]->pos.y <= 2.0f + (work->pos.y + current->scl.y)) {
            if (distance < baseRadius) {
                if (current->ang.z == 0)
                    SetPlayerRumble(0, CannonsCoreKnucklesUpstreamSignedWord_07, CannonsCoreKnucklesUpstreamSignedWord_08, CannonsCoreKnucklesUpstreamSignedWordStorage);
                tp->twp->ang.z = 1;
                force = GetUpstreamCurrentHeight(tp);
                SetPlayerUpdraft(0, 0.0f, force, 0.0f);
                if (playertwp[0]->mode == 0xa && playerpwp[0]->m.last_nframe <= 0.0f &&
                    0.0f < playerpwp[0]->m.nframe &&
                    playertwp[0]->pos.y - tp->work.f < CannonsCoreKnucklesUpstreamFloatValue_04)
                    CreateVibSlight(0, CannonsCoreKnucklesUpstreamSignedWord_03, CannonsCoreKnucklesUpstreamSignedWord_04, CannonsCoreKnucklesUpstreamSignedWord_05,
                                    CannonsCoreKnucklesUpstreamSignedWord_06);
            } else
                current->ang.z = 0;
        } else
            current->ang.z = 0;
    }
    if (sa2GameState.timeStopMask == 0 && (tp->twp->ang.x & 1)) {
        NJS_LINE axis;
        axis.px = work->pos.x;
        axis.py = work->pos.y;
        axis.pz = work->pos.z;
        axis.vx = 0.0f;
        axis.vy = tp->twp->scl.y;
        axis.vz = 0.0f;
        edgeDistance =
            sqrtf(CalcPointSegmentDistanceSquared(&pCameraLocations[CurrentCameraNumber]->pos, &axis, NULL)) -
                       tp->twp->scl.z;
        if (edgeDistance <= CannonsCoreKnucklesUpstreamFloatValue_02) {
            volumeStep = (f32)(CannonsCoreKnucklesUpstreamSignedWord_01 - CannonsCoreKnucklesUpstreamSignedWord_02) / CannonsCoreKnucklesUpstreamFloatValue_02;
            volumeStep *= CannonsCoreKnucklesUpstreamFloatValue_02 - edgeDistance;
            volume = (s32)((f32)CannonsCoreKnucklesUpstreamSignedWord_02 + volumeStep);
            SE_CallTimed(5, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, volume);
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void ObjectUpstreamDisp(task *tp)
{
}
