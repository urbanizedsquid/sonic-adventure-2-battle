#ifndef MAIN_BGM_CONTROL_API_H
#define MAIN_BGM_CONTROL_API_H
#include <types.h>

extern void Serif_StopNum(s32);
extern s32 voice_play(s32,s32);
extern void BGM_FadeOut(void);
extern void BGM_SetVolume(s32);
extern void BGM_Stop(void);
extern void BGM_ReplaceAndRestart(const char*);
#endif
