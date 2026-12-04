#ifndef SA2B_CHAO_AL_GBA_TRANSFER_H
#define SA2B_CHAO_AL_GBA_TRANSFER_H

#include <sa2b_types.h>
#include <samt/sonic/chao/al_gba_manager.h>

extern GBA_MANAGER_WORK *ChaoGBAManagerWork;

s32 AL_GBAWriteOdekakeSaveInfo(s32 channel, CHAO_SAVE_INFO *data);
s32 AL_GBAWriteToridasuSaveInfo(s32 channel, CHAO_SAVE_INFO *data);
s32 AL_GBAReadSaveInfo(s32 channel, CHAO_SAVE_INFO *data);
void AL_GBASetPortCommand(s32 channel, s32 commandIndex);
void AL_GBAFreeTransferHook(void);
void AL_GBAInitTransferHook(void);
s32 AL_GBAIsROM(s32 channel);
CHAO_SAVE_INFO *AL_GBAFindGardenChao(s32 channel);
s32 AL_GBAIsToridasuChao(CHAO_PARAM_GC *param);
s32 AL_GBATakeToridasuFruit(void);
s32 AL_GBATakeToridasuRings(void);
s32 AL_GBATakeToridasuEgg(void);
CHAO_PARAM_GC *AL_GBATakeToridasuChao(void);
s32 AL_GBAHasToridasuItems(void);
CHAO_PARAM_GC *AL_GBAGetOdekakeChao(void);
s32 AL_GBAIsOdekake(void);
void AL_GBAClearOdekakeChao(void);
void AL_GBASetOdekakeChao(CHAO_PARAM_GC *param);
s32 AL_GBAGetPortKind(s32 channel);
s32 AL_GBAToridasu(s32 channel);
s32 AL_GBAOdekakeJoyBoot(s32 channel, CHAO_SAVE_INFO *source);
s32 AL_GBAOdekake(s32 channel, CHAO_SAVE_INFO *source);

#endif
