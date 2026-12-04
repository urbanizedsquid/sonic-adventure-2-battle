#ifndef MAIN_SUBPROGRAM_FRAME_LOCAL_H
#define MAIN_SUBPROGRAM_FRAME_LOCAL_H
#include <MAIN/subprogram_flow_local.h>
#include <MAIN/runtime_video.h>
#include <MAIN/subprogram_state_local.h>
#include <MAIN/subprogram_display_local.h>
#include <samt/shinobi/sg_pad.h>
#define SUBPROGRAM_FRAME_TIMES (sa2GameState.playerStatus.frameTimes)
extern s32 targetRetraceCount;
extern s16 loadedSubprogramStageNumber;
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern u32 playerPressedButtons[4];
extern NJS_TEXTURE_VTX run_stage_gameplay_frame_textured_vertices[4];
extern NJS_TEXTURE_VTX stageFrameOverlayQuad[4];
extern s8 ginjaFogEnabled;
#include <MAIN/lighting_local.h>
size_assert(LIGHT[12], 0x180);
size_assert(LIGHT_GC[12], 0x240);
extern const char subprogram_manager_pfo_exec_subprgmanager_text[];
extern const char subprogram_manager_game2ptex_text[];
f32 njRoundUp(f32);
f32 ReadFrameTimerLap(void);
f32 __fmsubs(f32,f32,f32);
void FinishStageRun(s32 winner);
void RunPausedStageFrame(void);
void WaitForRetraceCountdown(s32 count);
void SampleFrameTimerTicks(void);
void StageTimerUpdate(void);
void item_stock_clear_all(void);
void AdvanceSavePlayCounters(void);
void RunTaskLevel(s32);
void ConfigureRetraceWait(s32,s32);
void ClearCollisionLists(void);
void set_reactivate(void);
void CreateStageCountdown(void);
void CreateTwoPlayerStartPose(void);
void SoundLoadStagePlayerBanks(void);
void LoadCurrentStageModule(void);
void CallActiveSubprogramProlog(void);
s32 InitializeLandCollisionPools(void);
void gjResumeFog(void);
void njSetFogColor(u32);
void RecordStageTime(void);
void CreateTotalBossScore(void);
void CreateStageResults(s32);
void set_reset(void);
void ResetSetObjectsKeepPersistentFlag(void);
void InitLightState(void);
#endif
