#ifndef SA2B_CHAO_AL_GARDEN_INFO_H
#define SA2B_CHAO_AL_GARDEN_INFO_H

#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/chao/al_garden_info.h"

#undef GardenInfoList
#undef HoldingItemInfo
extern CHAO_GARDEN_INFO GardenInfoList[2];

extern AL_HOLDING_ITEM_INFO HoldingItemInfo;

extern s32 gIsAnotherGardenLoaded;

CHAO_GARDEN_INFO *AL_GetGardenInfo(void);

CHAO_GARDEN_INFO *AL_GetAnotherGardenInfo(void);

GARDEN_ID *AL_GetCurrGarden(void);

KINDER_SAVE_INFO *AL_GetKinderSaveInfo(void);

void AL_OnGardenFlagIndex(s32 index);

BOOL AL_CheckGardenFlagIndex(s32 index);

void AL_ClearItemSaveInfo(ITEM_SAVE_INFO *info);

void AL_ClearItemSaveInfoList(s32 category);

void AL_ClearItemSaveInfoPtr(task *tp);

ITEM_SAVE_INFO *AL_GetItemSaveInfo(task *tp);

s32 AL_GetMaxItemNum(s32 category);

s32 Al_GetExistItemNum(s32 category);

void InitializeChaoGardenIDs(void);

void AL_InitRaceData(void);

void AL_InitTreeSaveInfo(void);

void AL_nop(void);

s32 AL_LoadAnotherGardenInfoStart(void);

void AL_SetAnotherGardenLoaded(void);

s32 AL_GetAnotherGardenLoaded(void);

s32 AL_LoadGardenInfoStart(s32 slot);

u32 GetChaoCrc(const void *data, u32 size);

BOOL AL_CheckCurrChaoCrc(void);

#endif
