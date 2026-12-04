#ifndef SA2B_CHAO_AL_GBA_MANAGER_H
#define SA2B_CHAO_AL_GBA_MANAGER_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_gba_manager.h>

extern GBA_MANAGER_WORK *ChaoGBAManagerWork;

s32 AL_GBAIsManagerBusy(void);
void AL_GBASleepManager(void);
void AL_GBAWakeManager(void);
void AL_GBAManagerDestructor(task *tp);
CHAO_SAVE_INFO *AL_GBAGetPortSaveInfo(s32 channel);
void AL_GBAManagerExecutor(task *tp);
void AL_GBAUpdatePortTransfer(s32 channel);
void AL_GBAToggleToridasuItem(s32 channel, s32 item);
s32 AL_GBAGetToridasuFlag(s32 channel, s32 item);
s32 AL_GBAGetPortItemExistFlag(s32 channel, s32 item);
void AL_GBARefreshPortItemFlags(s32 channel);

#endif
