#ifndef SA2B_CHAO_AL_ICON_H
#define SA2B_CHAO_AL_ICON_H

#include <samt/sonic/chao/chao.h>

/* GSNE8P color calculation writes Icon.Color; it has no return value. */
void AL_IconReset(task *tp);
void AL_IconSet(task *tp, s8 type, s32 time);
void AL_IconDrawSub(task *tp);
void AL_IconControl(task *tp);
void AL_IconResetPos(task *tp);
void AL_IconShapeControl(task *tp);
s32 AL_IconMojya(task *tp);
s32 AL_IconHeart(task *tp);
s32 AL_IconHatena(task *tp);
s32 AL_IconHirameki(task *tp);
s32 AL_IconBikkuri(task *tp);
s32 AL_IconNormal(task *tp);
void AL_IconInit(task *tp);
void AL_CalcIconColor(task *tp);

#endif
