#ifndef RECOVERED_AL_CHAO_INFO_CONTEXT_H
#define RECOVERED_AL_CHAO_INFO_CONTEXT_H
#include "sa2b_types.h"
#include <samt/sonic/chao/al_stage.h>
#include <stddef.h>
#define AL_CreateHoldingChao SAMT_PC_CreateHoldingChao
#include "samt/sonic/task.h"
#include "samt/sonic/chao/chao.h"
#include "include/chao/shared/al_garden_info.h"
#undef AL_CreateHoldingChao
#undef pHoldingChaoSaveInfo
#undef HoldingFront
#undef pSelectedChaoSaveInfoList

extern CHAO_SAVE_INFO *pHoldingChaoSaveInfo;
extern CHAO_SAVE_INFO *alSortedSaveSlots[2][3][8];
extern CHAO_SAVE_INFO *alSelectedChaoSaveInfo[];
extern s32 gAlItemHaveNum;
extern SAlItem gAlItemHaveList[];
extern Angle MOV_CalcPlayerAngle(task *, int);
extern Angle DiffAngle(Angle, Angle);
extern eCHAO_STAGE_NUMBER AL_GetStageNumber(void);
extern void AL_GeneCreate(AL_GENE *);
extern void AL_GeneCreatePlane(AL_GENE *);
extern void AL_GeneCreate_Hero(AL_GENE *);
extern void AL_GeneCreate_Dark(AL_GENE *);
void AL_ResetHoldingChaoSaveInfo(void);
CHAO_SAVE_INFO *AL_GetHoldingChaoSaveInfo(void);
s32 AL_GetLocalChaoCount(eCHAO_STAGE_NUMBER);

typedef char save_size_check[sizeof(CHAO_SAVE_INFO) == 0x800 ? 1 : -1];
typedef char garden_chao_offset_check[offsetof(CHAO_GARDEN_INFO, chao) == 0xA64 ? 1 : -1];
typedef char save_type_offset_check[offsetof(CHAO_PARAM_GC, type) == 0x80 ? 1 : -1];
typedef char gene_offset_check[offsetof(CHAO_PARAM_GC, gene) == 0x438 ? 1 : -1];
typedef char holding_sorted_size_check[sizeof(alSortedSaveSlots)==192 ? 1 : -1];
#endif
