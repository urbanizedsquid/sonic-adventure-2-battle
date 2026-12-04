#ifndef CHAO_ALBHV_ART_H
#define CHAO_ALBHV_ART_H
#include <samt/sonic/chao/al_behavior.h>
BOOL AL_DecideBehaviorArt(task *tp);
s32 AL_ChooseRakugakiSubject(task *tp);
s32 ALBHV_Rakugaki(task *tp);
s32 ALO_RakugakiCreate(s32 texture, const NJS_POINT3 *position, Angle angle);
void ALO_RakugakiDest(task *tp);
void ALO_RakugakiDisplay(task *tp);
void ALO_RakugakiExecutor(task *tp);
#endif
