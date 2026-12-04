#ifndef MAIN_STAGE_RESULT_CONTROLLERS_LOCAL_H
#define MAIN_STAGE_RESULT_CONTROLLERS_LOCAL_H
#include <MAIN/stage_assets_local.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/sound_voice_api.h>

#define STAGE_VERSUS_PANELS (stageResultAssets.versusPanels)

static_assert(offsetof(ResultsDisplayWork, phase) == 0);
static_assert(offsetof(Sa2GameState, languageAndSystemBytes[4]) == 0x14);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, versusRoundWins[1]) == 0x36);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[0xE]) == 0x4C);
extern const char stage_status_game2ptex_text[0xA];
extern NJS_TEXLIST multiplayerGameTextureList;
extern const f32 stageResultsWindowLeftX;
extern const f32 timeRankRingsWindowTopY;
extern const f32 timeRankRingsWindowBottomY;
extern const f32 stageResultsTimeWindowTopY;
extern const f32 totalScoreRingsWindowTopY;
extern const f32 totalScoreRingsWindowBottomY;
u32 NinjaGetCurrentGlobalIndex(void);
s32 UpdateStageRecords(s32 score);
s32 WriteCurrentSavePayload(s32 create);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s32 timer);
void DispWinnerAndContinueDisp(task *tp);
#endif
