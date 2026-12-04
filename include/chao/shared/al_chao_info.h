#ifndef CHAO_AL_CHAO_INFO_H
#define CHAO_AL_CHAO_INFO_H
#include <sa2b_types.h>
#include <stl/stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_stage.h>

#undef pHoldingChaoSaveInfo
#undef HoldingFront

typedef struct {
    s32 count[2][3];
} AL_SORT_COUNTS;
size_assert(AL_SORT_COUNTS, 0x18);

extern CHAO_SAVE_INFO *pHoldingChaoSaveInfo;
extern BOOL HoldingFront;
extern CHAO_SAVE_INFO GrowTreeInitSaveInfo[4];
extern const AL_SORT_COUNTS ChaoSortEmptyCounts;
CHAO_SAVE_INFO *AL_GetSelectedChaoSaveInfo(s32 index);
void AL_SetSelectedChaoSaveInfo(s32 index, CHAO_SAVE_INFO *info);
void AL_SetHoldingEggInfo(task *tp);
void AL_SetHoldingChaoInfo(task *tp);
CHAO_SAVE_INFO *AL_AllocAnotherGardenChaoSaveInfo(void);
CHAO_SAVE_INFO *AL_AllocGardenChaoSaveInfo(void);
void AL_ResetHoldingChaoSaveInfo(void);
CHAO_SAVE_INFO *AL_GetHoldingChaoSaveInfo(void);
s32 AL_GetChaoCapacityUsage(void);
s32 AL_GetCurrGardenChaoCount(void);
s32 AL_GetLocalChaoCount(eCHAO_STAGE_NUMBER garden);
void AL_SortChaoSaveInfo(s32 mode);
void AL_ClearChaoSaveInfo(CHAO_SAVE_INFO *info);
void AL_InitChaoSaveInfo(void);
void AL_SetColliFormat(task *tp, s16 format);
#endif
