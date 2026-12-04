#ifndef SA2B_CHAO_AL_CLASSROOM_CHAO_H
#define SA2B_CHAO_AL_CLASSROOM_CHAO_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
task *AL_CreateClassroomChao(s32 classNum,NJS_POINT3 *position,Angle angle);
s32 AL_SetClassNum(task *tp,s32 classNum);
s32 AL_GetClassroomClock(void);
s32 AL_GetTasteGroup(task *tp);
#endif
