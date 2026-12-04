#ifndef MAIN_STAGE_RESULT_RECORDS_LOCAL_H
#define MAIN_STAGE_RESULT_RECORDS_LOCAL_H
#include <MAIN/stage_hud_resources_local.h>
#include <MAIN/stage_score_local.h>
#include <MAIN/stage_timer_local.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

#define STAGE_RECORD_REVEAL (stage_result_record_storage.state.reveal)
static_assert(4 + sizeof(StageRecordReveal) == 0x10);
static_assert(0x14 + 22 * sizeof(StageRecordedTime) <= sizeof(stage_result_record_storage));

typedef struct StageRecordPanels {
    f32 bounds[2][4];
    s32 rowCount;
} StageRecordPanels;
size_assert(StageRecordPanels, 0x24);
static_assert(offsetof(StageRecordPanels, rowCount) == 0x20);
extern StageRecordPanels stageScorePanels[3];
extern NJS_TEXANIM stageScoreAnimations[21];
extern NJS_VECTOR stageScoreClockOffset;
#define STAGE_RECORD_PANELS(i) (&stageScorePanels[(i)])
#define STAGE_RECORD_ANIMATIONS (stageScoreAnimations)
#define STAGE_RECORD_CLOCK_OFFSET (&stageScoreClockOffset)
static_assert(0xC + 3 * sizeof(StageRecordPanels) == 0x78);
static_assert(0x78 + 21 * sizeof(NJS_TEXANIM) == 0x21C);
static_assert(0x21C + sizeof(NJS_VECTOR) == 0x228);
extern const char stage_status_bossresult_text[];
extern const char stage_status_exectotalbossscore_text[];
extern const char stage_status_rndclear_adx_text[];
extern const char stage_status_result_text[7];
extern f32 bossResultTimeRowSpacing;
extern f32 bossResultSelectionStandardOffsetY;
extern f32 bossResultSelectionFinalOffsetY;
extern f32 total_boss_score_disp_position_x;
extern f32 bossTimeFirstRecordY;
extern f32 bossTimeSecondRecordY;
extern f32 total_boss_score_disp_position_y;
extern const f32 stage_status_float_one;
extern const f32 speedRaceGoalDistanceTieMargin;
extern u32 playerPressedButtons[4];
extern s32 menuConfirmButtonMask;
void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void TotalBossScoreDisp(task *tp);
void execTotalBossScore(task *tp);
void CreateTotalBossScore(void);
void SumFinalBossTimes(void);
void SumStageTimes(StageRecordedTime *result, s32 start, s32 count);
void RecordExtraStageTime(int stage, int minutes, int seconds, int centiseconds);
s32 CheckCurrentSaveSnapshot(s32 allowWrite);
s32 SaveStoryProgressToCard(void);
void FinishStageRun(s32 winner);
void StartStageWinnerScene(s32 player);
void BGM_Resume(void);
void BGM_QueueTrack(const char *name);
static_assert(offsetof(playerwk, hp) == 0x48);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[9]) == 0x47);

/* Nine-byte time-rank records contain one stage byte and four time pairs. */
typedef struct StageTimeRanks {
    s8 stage;
    StageRankTime limit[4];
} StageTimeRanks;
size_assert(StageTimeRanks, 9);
static_assert(offsetof(StageTimeRanks, limit) == 1);
extern struct StageTimeRankTable stage_time_rank_table;
extern struct StageAlternateTimeRanks stage_alternate_time_ranks;
/* Two character groups of five real records; Native adds two alignment bytes. */
extern struct StageSpecialTimeRanks stage_special_time_ranks;
typedef union StageScoreRanks {
    s16 words[5];
    struct {
        s16 stage;
        s16 limit[4];
    };
} StageScoreRanks;
size_assert(StageScoreRanks, 0xA);
static_assert(offsetof(StageScoreRanks, limit) == 2);
#define STAGE_RESULT_SCORE (*(u32 *)(sa2GameState.playerStatusBytes))
static_assert(offsetof(Sa2GameState, playerStatusBytes) == 0x9C);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[3]) == 0x41);
static_assert(offsetof(SavedState, clock[3]) == 3);
void CalcCharacterTimeRank(ResultsDisplayWork *work);
void CalcStageTimeRank(ResultsDisplayWork *work);
void CalcStageScoreRank(ResultsDisplayWork *work);

typedef struct StageSequenceCommand {
    u8 kind;
    u8 mission;
    u8 stage;
    s16 words[4];
} StageSequenceCommand;
size_assert(StageSequenceCommand, 0xC);
static_assert(offsetof(StageSequenceCommand, mission) == 1);
static_assert(offsetof(StageSequenceCommand, stage) == 2);
static_assert(offsetof(StageSequenceCommand, words) == 4);
extern StageSequenceCommand stageSequenceCommands[158];
static_assert(sizeof(stageSequenceCommands) == 0x768);
extern s32 stageSequenceCommandWords[4];
extern NJS_POLYGON_VTX stageFadeVertices[4];
static_assert(sizeof(stageFadeVertices) == 0x40);
static_assert(offsetof(NJS_POLYGON_VTX, col) == 0xC);
s32 DispatchStageSequenceCommand(const StageSequenceCommand *command);
void RunCurrentStageSequenceStep(void);
void UpdateStageNumber(s32 stage);
extern OBJ_EDITENTRY *activeSetEditEntries;
extern OBJ_EDITTABLE *stageRingPlacementTable;
extern OBJ_ITEMTABLE *currentSetObjectTable;
size_assert(OBJ_EDITENTRY, 0x20);
size_assert(OBJ_ITEMENTRY, 0x10);
static_assert(offsetof(OBJ_EDITENTRY, usID) == 0);
static_assert(offsetof(OBJ_EDITENTRY, xscl) == 0x14);
static_assert(offsetof(OBJ_EDITENTRY, zscl) == 0x1C);
static_assert(offsetof(OBJ_EDITTABLE, ulCount) == 0);
static_assert(offsetof(OBJ_ITEMENTRY, ssAttribute) == 2);
static_assert(offsetof(OBJ_ITEMTABLE, pObjItemEntry) == 4);
#endif
