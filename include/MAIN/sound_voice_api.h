#ifndef MAIN_SOUND_VOICE_API_H
#define MAIN_SOUND_VOICE_API_H
#include <types.h>

struct taskwk;
struct njpt3;

/* Tone selectors are full GameCube words; owner keys are compared as data
 * pointers. The call routines return the signed-byte voice slot or -1. */
void SE_UpdatePositionForPitch(s32 tone,const void *owner,const struct njpt3 *position);
void SE_UpdatePositionForPan(s32 tone,const void *owner,const struct njpt3 *position);
void SE_SetVoicePitch(void *owner,int tone,s16 pitch);
void SE_SetVoicePan(struct taskwk *owner,s32 tone,s8 status);
void SE_SetVoiceVolume(const void *owner,s32 tone,s8 volume);
void SE_Stop(s32 tone,const void *owner);
void SE_Stop_ID(const void *owner);
void SE_Stop_Tone(s32 tone);
s8 SE_RestartAtPointForFrames(s32 tone,const void *owner,s32 priority,s32 volume,s32 timer,const struct njpt3 *position);
s8 SE_RestartForFrames(s32 tone,const void *owner,s32 priority,s32 volume,s32 timer);
void PlayerMotionSoundHook(void);
#endif
