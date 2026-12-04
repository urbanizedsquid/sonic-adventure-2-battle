#ifndef MAIN_STAGE_STATUS_API_H
#define MAIN_STAGE_STATUS_API_H
#include <types.h>

s32 ReleaseIndexedStageTextureList(s32 index);
s32 LoadIndexedStageTextureList(s32 index);
void AddEnemyTechniqueScore(s32 score);
void CreateTechniqueScoreDisplay(s32 score);
s32 HasPendingStageSequenceEvent(void);

void RestoreSavedRingTarget(void);
void RestoreSavedStageTimer(void);
void RestoreSavedPlayerRings(void);
void RestoreSavedStageScore(void);

void SaveMissionRingTarget(void);
void SaveStageScore(void);
void SavePlayerOneRings(void);
void SaveStageTimer(void);

void ClearSavedMissionRingTarget(void);
void ClearSavedStageTimer(void);
void ClearSavedRings(void);
void ClearSavedStageScore(void);

#endif
