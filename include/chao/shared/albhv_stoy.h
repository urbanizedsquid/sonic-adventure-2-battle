#ifndef SA2B_CHAO_ALBHV_STOY_H
#define SA2B_CHAO_ALBHV_STOY_H
#include "include/chao/shared/al_behavior.h"
s32 AL_DecideBehaviorSToy(task *tp);
s32 ALBHV_PlayWithPogoStick(task *tp);
s32 ALBHV_PlayWithSonicDoll(task *tp);
s32 ALBHV_PlayWithCar(task *tp);
s32 ALBHV_ReadPictureBook(task *tp);
s32 ALBHV_SmallToyHanabi(task *tp);
s32 ALBHV_PlayWithRattle(task *tp);
s32 ALBHV_PlayWithBroomstick(task *tp);
s32 ALBHV_PlayWithBubbleWand(task *tp);
void ALO_BookCreate(task *tp);
void BookExecutor_Destroy(task *tp);
void BookExecutor_Display(task *tp);
void BookExecutor(task *tp);
void ALO_ShabonExecutor(task *tp);
void ALO_ShabonExecutor_Display(task *tp);
s32 ALO_ShabonCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity);
extern BHV_FUNC al_small_toy_behaviors[12];
#endif
