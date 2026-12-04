/** Mission Street's localized wind sounds and motion-dependent pitch effects. */
#include "assets/stg39D/distance_pitch_sound.inc"

#include <sa2b_types.h>

s32 Mission2pPitchVolume;






extern const float Mission2pDistancePitchSoundFloatValues[2];
#define PITCH_BEND_RANGE Mission2pDistancePitchSoundFloatValues[0]

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/sound_voice_api.h>
#include <set.h>


extern const camposwk *pCameraLocations[4];
extern s32 Mission2pPitchVolume;
extern f32 mission_street_2p_pitch_distance_limit;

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


/** Varies the moving prop's sound with its motion relative to the camera. */
void PitchUpdate(task *tp)
{
    taskwk *work = tp->twp;
    float difference;
    int pitch;

    if (!work->smode && CheckRangeOut(tp))
        return;
    SE_CallV2_Timer(7, work, 1, (s16)Mission2pPitchVolume, 10, &work->pos);
    work->scl.y = work->scl.x;
    work->scl.x = njDistanceP2P(&pCameraLocations[0]->pos, &work->pos);
    difference = work->scl.x - work->scl.y;
    if (difference >= mission_street_2p_pitch_distance_limit)
        difference = mission_street_2p_pitch_distance_limit;
    if (difference <= -mission_street_2p_pitch_distance_limit)
        difference = -mission_street_2p_pitch_distance_limit;
    difference = -(difference / mission_street_2p_pitch_distance_limit);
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


const float Mission2pDistancePitchSoundFloatValues[2] = {
ASSET_Mission2pDistancePitchSoundFloatValues
};

#include "assets/stg39D/hinged_prop_and_sound_settings.inc"

f32 mission_street_2p_pitch_distance_limit =
ASSET_lbl_39_data_497E8
;
