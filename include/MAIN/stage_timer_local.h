#ifndef MAIN_STAGE_TIMER_LOCAL_H
#define MAIN_STAGE_TIMER_LOCAL_H
#include <MAIN/stage_status_local.h>
#include <MAIN/stage_goal_time.h>
#include <samt/shinobi/sg_maloc.h>

/* These six physical records occupy the exact tail of the result owner. */
#define STAGE_TIMER_NUMBERS (stageResultAssets.timerNumbers)
extern const char stage_status_countdowntimerfortimelimit2p_text[0x1D];
extern const char stage_status_countdowntimerforgameover_text[];
/* The maintained manager tag stays opaque. Native timeout writes byte+1. */
#define STAGE_TREASURE_RESET(p) (((u8 *)(p))[1])
size_assert(anywk, 0x10);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_late) == 0x24);
static_assert(offsetof(anywk, work) == 0);
void CreateStageCountdown(void);
void CountDownTimerForGameOver(task *tp);
void CountDownTimerForGameOver_DisplayLate(task *tp);
void CountDownTimerForTimeLimit2P(task *tp);
void CountDownTimerForTimeLimit2P_DisplayLate(task *tp);
void CreateStageResults(s32 player);
void DispWinnerAndContinueDest(task *tp);
void DispWinnerAndContinue(task *tp);
void NotCalcTotalScoreDest(task *tp);
void NotCalcTotalScoreDisp(task *tp);
void NotCalcTotalScore(task *tp);
void CalcTotalTimeDest(task *tp);
void CalcTotalTime(task *tp);
void CalcTotalScoreDest(task *tp);
void CalcTotalScore(task *tp);
/* Actual maintained task.c provider. */
void no_op_80071F58(task *tp);
void DisableStagePauseInput(void);
void RequestStageSubprogramState(s32 mode);
void ResetPlayerCheckpoint(s32 player);
void BGM_Pause(void);
void BGM_Stop(void);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
#endif
