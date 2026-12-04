#ifndef MAIN_STAGE_HUD_VALUES_LOCAL_H
#define MAIN_STAGE_HUD_VALUES_LOCAL_H
#include <MAIN/stage_status_local.h>
#include <MAIN/ninja_texture_load_local.h>
#include <MAIN/stage_status_api.h>

/* These views stay inside the separate Original HUD owner. */
#define STAGE_SCORE_PREFIX ((StageNumberDrawView *)(((u8 *)&stageHudImages) + 0xFC))
#define STAGE_PLAYER_SCORE ((StageNumberDrawView *)(((u8 *)&stageHudImages) + 0x11C))
#define STAGE_CLOCK_VALUES ((StageNumberDrawView *)(((u8 *)&stageHudImages) + 0x13C))
#define STAGE_RING_VALUE ((StageNumberDrawView *)(((u8 *)&stageHudImages) + 0x1DC))
#define STAGE_RING_QUAD ((NJS_TEXTURE_VTX *)(((u8 *)&stageHudImages) + 0x21C))
#define STAGE_RING_OFFSET_QUAD ((NJS_TEXTURE_VTX *)(((u8 *)&stageHudImages) + 0x27C))
static_assert(0xFC + sizeof(StageNumberDrawView) == 0x11C);
static_assert(0x11C + sizeof(StageNumberDrawView) == 0x13C);
static_assert(0x13C + 5 * sizeof(StageNumberDrawView) == 0x1DC);
static_assert(0x1DC + 2 * sizeof(StageNumberDrawView) == 0x21C);
static_assert(0x21C + 4 * sizeof(NJS_TEXTURE_VTX) == 0x27C);
#define STAGE_ALTERNATE_RINGS (*(const s8 *)&sa2GameState.controllerAndMenuBytes[0xD])
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[0xD]) == 0x4B);
extern u32 screen_fade_color;
#define STAGE_FADE_CHANNELS ((u8 *)(void *)&screen_fade_color)
static_assert(4 <= sizeof(screen_fade_color));

typedef struct StageCharacterEvent {
    s16 stage;
    s16 character;
    s16 event;
} StageCharacterEvent;
size_assert(StageCharacterEvent, 6);
static_assert(offsetof(StageCharacterEvent, character) == 2);
static_assert(offsetof(StageCharacterEvent, event) == 4);
/* Fifteen records consume5A of the retained5C-byte Original owner. */
extern StageCharacterEvent stageCharacterEvents[15];
static_assert(sizeof(stageCharacterEvents) == 0x5A);
#include <MAIN/save_payload_gc.h>
extern const char stage_status_scorewindow_text[0xC];
extern const char stage_status_counterofdestructedenemy_text[0x19];
extern const char stage_status_disptechniquescore_text[0x13];
extern const f32 stageClockSecondsPerFrame;
extern const f32 stageClockCentisecondsPerSecond;
extern const f32 stage_status_float_half;
extern const f32 scoreWindowCornerExtent;
extern const f32 stageHudDefaultRingCountY;
extern const f32 stageHudCompactRingQuadTopY;
extern const f32 stageHudRingQuadLeftX;
extern const f32 stageHudRingQuadRightX;
extern const f32 draw_stage_ring_count_position_y;
extern const f32 stageHudSecondPlayerRingCountX;
extern const f32 stageHudSecondPlayerRingQuadLeftX;
extern const f32 stageHudSecondPlayerRingQuadRightX;
extern const f32 stageHudTimeColonOffsetX;
extern const f32 stageHudClockDefaultY;
extern const f32 stageHudClockSpecialY;
extern const f32 stageHudDefaultRingCountY;
extern const f32 stageHudCompactRingQuadTopY;
extern const f32 stageHudRingQuadLeftX;
extern const f32 stageHudRingQuadRightX;
extern const f32 draw_stage_ring_count_position_y;
extern const f32 stageHudSecondPlayerRingCountX;
extern const f32 stageHudSecondPlayerRingQuadLeftX;
extern const f32 stageHudSecondPlayerRingQuadRightX;
extern const f32 stageHudTimeColonOffsetX;
extern const f32 stageHudClockDefaultY;
extern const f32 stageHudClockSpecialY;
extern f32 recordedTimeNumberScale;
extern task *defeatedEnemyCounterTask;
extern void *enemyPositionTestCallback;
s32 GetPlayerCharacter(s32 player);
void LoadMiniEventFiles(s32 event);
s32 StartMiniEvent(void);
task *CreateScoreWindow(f32 left, f32 right, f32 top, f32 bottom);
void DrawStageRingCountOffset(int player, u32 color, f32 offset);
void DrawStageRecordedTime(const NJS_POINT2 *position, u32 minutes, u32 seconds, u32 fractions);
void CounterOfDestructedEnemy(task *tp);
void DispTechniqueScore_Destroy(task *tp);
int StepStageFadeColor(u8 red, u8 green, u8 blue, u8 alpha);
void StartPendingStageSequenceEvent(void);
static_assert(offsetof(Sa2GameState, missionAndAttackBytes[4]) == 0x23);
#endif
