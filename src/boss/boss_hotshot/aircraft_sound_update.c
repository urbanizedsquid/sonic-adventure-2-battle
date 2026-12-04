#include "assets/boss_hotshotD/aircraft_sound_update.inc"

typedef struct Work {
    signed char mode;
    signed char submode;
    unsigned char modeTimerStateBytes[4];
    unsigned short timer;
    int pitch;
    unsigned char volumePrefixBytes[0x14];
    float volume;
} Work;
typedef struct Object {
    unsigned char taskHeader[0x34];
    Work *work;
} Object;
extern signed char sa2GameState[];
extern void FreeTask(Object *);
extern void SE_SetVoiceVolume(Object *, int, signed char);
extern void SE_SetVoicePitch(Object *, int, short);
extern signed char SE_CallTimed(int, const void *, int, int, signed short);
const float hotShotAircraftPitchToVolume[] = {
    ASSET_lbl_83_rodata_1FF8};
const float hotShotAircraftVolumeFadeStep[] = {
    ASSET_lbl_83_rodata_1FFC};
const float hotShotAircraftSoundFadeStopThreshold[] = {
    ASSET_lbl_83_rodata_2000};
void UpdateGroboTimedAircraftSound(Object *object)
{
    Work *work = object->work;
    if (!sa2GameState[0x37] && !sa2GameState[9]) {
        switch (work->mode) {
        case 0:
            if (work->pitch < 0)
                work->pitch += 32;
            work->volume = hotShotAircraftPitchToVolume[0] * work->pitch;
            break;
        case 1:
            work->volume -= hotShotAircraftVolumeFadeStep[0];
            if ((float)work->submode <=
                hotShotAircraftSoundFadeStopThreshold[0]) {
                FreeTask(object);
                return;
            }
            break;
        }
        SE_CallTimed(5, object, 1, 0, 5);
        SE_SetVoiceVolume(object, -1, (signed char)work->volume);
        SE_SetVoicePitch(object, -1, (short)work->pitch);
        if (!--work->timer) {
            FreeTask(object);
            return;
        }
    }
}
