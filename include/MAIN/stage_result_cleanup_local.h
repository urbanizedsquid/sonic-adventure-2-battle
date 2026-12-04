#ifndef MAIN_STAGE_RESULT_CLEANUP_LOCAL_H
#define MAIN_STAGE_RESULT_CLEANUP_LOCAL_H

#include <MAIN/stage_timer_local.h>
#include <MAIN/stage_score_local.h>

extern NJS_TEXLIST multiplayerGameTextureList;
extern NJS_TEXLIST bossResultTextureList;
extern s32 suppressTotalStageScore;
/* Actual maintained ninja_texture_resources.c definition. */
s32 njReleaseTextureList(NJS_TEXLIST *list);
void ResetStageTimeRecords(s32 mode);
BOOL IsPlayerOneDarkStageSide(void);
void TotalBossScoreDest(task *tp);
void AdvanceStageSequence(void);

static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(anywk, work) == 0);
static_assert(offsetof(Sa2GameState, stageControlBytes[0]) == 0x3A);
static_assert(0x21 < sizeof(save_sequence_gc.cardTransfer.header));
static_assert(31 * 3 * sizeof(u32) == sizeof(stage_result_record_storage));

#endif
