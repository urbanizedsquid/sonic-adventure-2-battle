#ifndef SA2B_CHAO_AL_WORLD_H
#define SA2B_CHAO_AL_WORLD_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_world.h>

#undef WorldMasterTask
#undef WorldEntryList
#undef nbWorldEntry
#undef nbMaxEntry
extern u16 CommuID;
extern s32 SaveUpdated;
extern task *WorldMasterTask;
extern ALW_ENTRY_WORK WorldEntryList[11][64];
extern s32 nbWorldEntry[11];
extern NJS_MATRIX WorldInverseMatrix;
extern NJS_MATRIX WorldMatrix;
extern const u32 nbMaxEntry[11];

void *ALW_GetSaveInfo(task *tp);
ALW_ENTRY_WORK *ALW_GetEntryCount(u16 category, u16 count);
s32 ALW_HeldOn(ALW_ENTRY_WORK *entry);
s32 ALW_HeldOff(ALW_ENTRY_WORK *entry);
s32 ALW_IsHeld(task *tp);
s32 ALW_SetHeldRadius(task *tp, f32 radius);
s32 ALW_SetHeldOffset(task *tp, f32 offset);
s32 ALW_LockOn(task *tp, task *target);
task *ALW_GetLockOnTask(task *tp);
f32 ALW_CalcDistFromLockOn(task *tp);
s32 ALW_TurnToLockOn(task *tp, s32 angle);
ALW_ENTRY_WORK *ALW_IsCommunicationEX(task *tp, u16 category);
s16 ALW_ReceiveCommand(task *tp);
s32 ALW_SendCommand(task *tp, s16 command);
s32 ALW_SetEntryCommand(ALW_ENTRY_WORK *entry, s16 command, s16 value);
s32 ALW_ReceiveCommandValue(task *tp);
void ALW_ResetEntry(ALW_ENTRY_WORK *entry);
void ALW_Control(task *tp);
void ALW_Displayer(task *tp);
void ALW_Destructor(task *tp);

#endif
