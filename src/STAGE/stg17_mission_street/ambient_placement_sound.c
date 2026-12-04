/** Mission Street wind sound placements and their animated particle effect. */

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/sound_voice_api.h>
#include <set.h>

#define PITCH_BEND_RANGE 16384.0f

extern const camposwk *pCameraLocations[4];
extern s32 PitchVolume;
extern f32 mission_street_pitch_distance_limit;

void PitchDraw(task *tp);
void PitchUpdate(task *tp);
void PitchDestroy(task *tp);

void PitchCreate(task *tp)
{
    taskwk *work = tp->twp;

    if (work->smode || !CheckRangeOut(tp)) {
        tp->disp = PitchDraw;
        tp->exec = PitchUpdate;
        tp->dest = PitchDestroy;
        work->mode = 0;
    }
}




void PitchDestroy(task *tp)
{
}


void PitchUpdate(task *tp)
{
    taskwk *work = tp->twp;
    float difference;
    int pitch;

    if (!work->smode && CheckRangeOut(tp))
        return;
    SE_CallV2_Timer(7, work, 1, (s16)PitchVolume, 10, &work->pos);
    work->scl.y = work->scl.x;
    work->scl.x = njDistanceP2P(&pCameraLocations[0]->pos, &work->pos);
    difference = work->scl.x - work->scl.y;
    if (difference >= mission_street_pitch_distance_limit)
        difference = mission_street_pitch_distance_limit;
    if (difference <= -mission_street_pitch_distance_limit)
        difference = -mission_street_pitch_distance_limit;
    difference = -(difference / mission_street_pitch_distance_limit);
    difference *= PITCH_BEND_RANGE;
    if ((pitch = (int)difference) > 0x3FFF)
        pitch = 0x3FFF;
    if (pitch < -0x3FFF)
        pitch = -0x3FFF;
    SE_SetVoicePitch(work, -1, (s16)pitch);
}

/* Ambient pitch emitters have no visual output. */
void PitchDraw(task *tp)
{
}

#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

float fabsf(float value);

extern s32 mission_street_ambient_placement_sound_signed_words_1;
extern s32 mission_street_ambient_placement_sound_signed_words_2;
extern f32 mission_street_wind_sound_trigger_probability;
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

#define RANDOM_UNIT (0.000030517578125f * (float)rand())

void ObjectSeKazeDest(task *tp);
void ObjectSeKazeExec(task *tp);
void ObjectSeKazeDisp(task *tp);
void ObjectSeToppuDest(task *tp);
void ObjectSeToppuExec(task *tp);
void ObjectSeToppuDisp(task *tp);

void ObjectSeKaze(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSeKazeDisp;
        tp->exec = ObjectSeKazeExec;
        tp->dest = ObjectSeKazeDest;
        work->mode = 0;
    }
}


void ObjectSeKazeDest(task *tp)
{
}


void ObjectSeKazeExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 relative;
    NJS_POINT3 position;

    if (CheckRangeOut(tp))
        return;
    if (playertwp[0] && RANDOM_UNIT < mission_street_wind_sound_trigger_probability) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint(NULL, &playertwp[0]->pos, &relative);
        njPopMatrixEx();
        if (fabsf(relative.x) < work->scl.x && fabsf(relative.z) < work->scl.z &&
            fabsf(relative.y) < work->scl.y) {
            position = playertwp[0]->pos;
            position.x += 530.0f * (RANDOM_UNIT - 0.5f);
            position.y += 530.0f * (RANDOM_UNIT - 0.5f);
            position.z += 530.0f * (RANDOM_UNIT - 0.5f);
            SE_CallAtPoint(15, NULL, 0, (s16)mission_street_ambient_placement_sound_signed_words_1,
                           &position);
        }
    }
}

void ObjectSeKazeDisp(task *tp)
{
}

void ObjectSeToppu(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSeToppuDisp;
        tp->exec = ObjectSeToppuExec;
        tp->dest = ObjectSeToppuDest;
        work->mode = 0;
    }
}

void ObjectSeToppuDest(task *tp)
{
}


void ObjectSeToppuExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp))
        SE_CallV2_Timer(16, tp, 1, (s16)mission_street_ambient_placement_sound_signed_words_2, 120,
                        &work->pos);
}

void ObjectSeToppuDisp(task *tp)
{
}

#include <sa2b_types.h>

s32 mission_street_ambient_placement_sound_signed_words_2;

s32 mission_street_ambient_placement_sound_signed_words_1;

s32 PitchVolume;
