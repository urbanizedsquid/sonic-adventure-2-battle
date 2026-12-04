#ifndef MAIN_STAGE_STATUS_LOCAL_H
#define MAIN_STAGE_STATUS_LOCAL_H
#include <sa2b_types.h>
#include <MAIN/game_startup_local.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/ninja_vertex_draw_local.h>
#include <MAIN/ninja_billboard_draw_local.h>

#include <MAIN/treasure_state.h>
extern TreasureState *treasureManagerState;
#define STAGE_TREASURE_RADAR(p, i) (((const s8 *)(p))[0xA + (u32)(i)])
#define STAGE_TREASURE_SELECTED(p) ((TreasureEntry *)((u8 *)(p) + 0x2C))

size_assert(StageRingAttack, 3);
static_assert(offsetof(StageRingAttack, first) == 0);
static_assert(offsetof(StageRingAttack, second) == 1);
static_assert(offsetof(StageRingAttack, third) == 2);
static_assert(offsetof(Sa2GameState, languageAndSystemBytes[2]) == 0x12);
static_assert(offsetof(Sa2GameState, ringAttacks) == 0x2D);
static_assert(offsetof(Sa2GameState, ringAttacks[1].third) == 0x32);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(Sa2GameState, stageTransitionBytes[0xE]) == 0x5F);
#define STAGE_VOICE_MODE (*(s8 *)&sa2GameState.languageAndSystemBytes[2])
#define STAGE_POWER_MODE (*(s8 *)&sa2GameState.stageTransitionBytes[0xE])
#define STAGE_RING_ATTACK(i) (&sa2GameState.ringAttacks[(i)])
extern u32 amyRingPowerVoiceToggle;
extern const f32 speedRaceLevelThreeDeficitRatio;
extern const f32 speedRaceLevelTwoDeficitRatio;
extern const f32 speedRaceLevelOneDeficitRatio;
extern const f32 mechLevelThreeHealthDeficit;
extern const f32 mechLevelTwoHealthDeficit;
extern const f32 mechLevelOneHealthDeficit;
s32 GetStagePlayerCharacter(s32 player);
void GetSpeedRaceGoalPosition(s32 player, NJS_POINT3 *position, s32 control);
s32 GetAlternateStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angles);
void voice_play_priority_2(s32 voice);
void AddNumRing(s32 player, s16 amount);
s32 GetBattlePowerHandicap(s32 player);
void AddPlayerLives(s32 player, s16 amount);
void AddScore(s32 amount);

/* The eight-byte popup prefix is consumed through task.awp. */
typedef struct StageScorePopup {
    s8 kind;
    u8 fadeState;
    s16 score;
    s16 age;
    s16 timer;
} StageScorePopup;
size_assert(StageScorePopup, 8);
static_assert(offsetof(StageScorePopup, fadeState) == 1);
static_assert(offsetof(StageScorePopup, score) == 2);
static_assert(offsetof(StageScorePopup, age) == 4);
static_assert(offsetof(StageScorePopup, timer) == 6);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[4]) == 0x42);
static_assert(offsetof(playerwk, item) == 0x10);
void DispTechniqueScore(task *tp);

/* Actual calloc(1,0x10) work, shared with Original result-task controllers. */
typedef struct ResultsDisplayWork {
    s8 phase;
    s8 player;
    s8 rank;
    u8 special;
    s32 animation;
    u32 bonus;
    u32 total;
} ResultsDisplayWork;
size_assert(ResultsDisplayWork, 0x10);
static_assert(offsetof(ResultsDisplayWork, player) == 1);
static_assert(offsetof(ResultsDisplayWork, rank) == 2);
static_assert(offsetof(ResultsDisplayWork, special) == 3);
static_assert(offsetof(ResultsDisplayWork, animation) == 4);
static_assert(offsetof(ResultsDisplayWork, bonus) == 8);
static_assert(offsetof(ResultsDisplayWork, total) == 0xC);

/* Keep the maintained provider tag opaque: existing clients use this tag.
 * Number/position/scale/color form the actual consumed 24-byte suffix at+8. */
#include <MAIN/number_draw_api.h>
typedef struct StageNumberValue {
    u32 number;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
} StageNumberValue;
size_assert(StageNumberValue, 0x18);
static_assert(offsetof(StageNumberValue, position) == 4);
static_assert(offsetof(StageNumberValue, scale) == 0x10);
static_assert(offsetof(StageNumberValue, color) == 0x14);
static_assert(8 + sizeof(StageNumberValue) == 0x20);


/* These are separate existing Original owners, not one oversized34C8 pool. */
extern struct StageHudSelection stageHudSelection;
typedef struct StageDigitVertex {
    NJS_POINT3 position;
    f32 u;
    f32 v;
    u32 color;
} StageDigitVertex;
size_assert(StageDigitVertex, sizeof(NJS_TEXTURE_VTX));
typedef union StageDigitGeometry {
    StageDigitVertex attributes[4];

    NJS_TEXTURE_VTX vertices[4];
    struct {
        NJS_TEXTURE_VTX topLeft;
        NJS_TEXTURE_VTX bottomLeft;
        NJS_TEXTURE_VTX topRight;
        NJS_TEXTURE_VTX bottomRight;
    } corners;
} StageDigitGeometry;
size_assert(StageDigitGeometry, 4 * sizeof(NJS_TEXTURE_VTX));

extern struct StageHudImages stageHudImages;
extern NJS_TEXANIM stageRoundIcons[2];
extern f32 stageRoundPositions[2][2];
extern NJS_TEXANIM draw_stage_hud_texture_animation;
extern StageDigitGeometry stageDigitQuad;
extern NJS_TEXLIST consoleHudTextureList;
extern NJS_TEXLIST stageResultTextureList;
extern u8 techniqueScoreDisplayCount;
extern u8 techniqueScoreDisplayRow;
#define STAGE_HUD_IMAGE(i) ((NJS_TEXANIM *)((u32)((u8 *)&stageHudImages) + (u32)(i) * sizeof(NJS_TEXANIM)))
#define STAGE_HUD_STATUS_COLOR(i) (*(s32 *)((u32)((u8 *)&stageHudSelection) + 0x44 + (u32)(i) * 4))
#define STAGE_HUD_NUMBER ((const NumberDraw *)(((u8 *)&stageHudSelection) + 0x70))
#define STAGE_HUD_VALUE ((StageNumberValue *)(((u8 *)&stageHudSelection) + 0x78))
#define STAGE_RESULT_NUMBER(i) ((const NumberDraw *)&stageResultAssets.resultNumbers[(i)])
#define STAGE_RESULT_VALUE(i) ((StageNumberValue *)&stageResultAssets.resultNumbers[(i)].number)
#define STAGE_RESULT_SCALE(i) (stageResultAssets.clockScale[(i)])
#define STAGE_RESULT_COLOR(i) (stageResultAssets.resultColor[(i)])
#define STAGE_RESULT_QUAD(i) (stageResultAssets.resultQuads[(i)])
#define STAGE_RESULT_POINTS ((const NJS_POINT3 *)stageResultAssets.preliminaryRankPoints)
#define STAGE_RESULT_TRANSLATION ((const NJS_POINT3 *)&stageResultAssets.preliminaryRankPosition)
#define STAGE_RESULT_ROTATION(i) (stageResultAssets.preliminaryRankAngle[(i)])
#define STAGE_RESULT_RANK_SCALE(i) (stageResultAssets.preliminaryRankScale[(i)])
size_assert(NJS_TEXTURE_VTX, 24);
size_assert(NJS_TEXANIM, 20);
static_assert(0xEC + 10 * 0x20 == 0x22C);
static_assert(0x25C + 31 * 0x60 == 0xDFC);
static_assert(0xDFC + 4 * sizeof(NJS_POINT3) == 0xE2C);
extern const f32 stageClockSecondsPerFrame;
extern const f32 stageClockCentisecondsPerSecond;
extern const f32 stage_status_float_one;
extern const f32 stageResultIdleNumberScale;
extern const f32 techniqueScorePopupOriginY;
extern const f32 stageHudImageQuadDepth;
extern const f32 stageHudTextureCoordinateDivisor;
extern const f32 techniqueScoreValueOriginY;
void DispTechniqueScore_DisplayLate(task *tp);
void CalcTotalScoreDisp(task *tp);

#include <MAIN/number_draw.h>
typedef NumberDraw StageNumberDrawView;
size_assert(StageNumberDrawView, 0x20);
static_assert(offsetof(StageNumberDrawView, maximum) == 4);
static_assert(offsetof(StageNumberDrawView, number) == 8);
static_assert(offsetof(StageNumberDrawView, position) == 0xC);
static_assert(offsetof(StageNumberDrawView, scale) == 0x18);
static_assert(offsetof(StageNumberDrawView, color) == 0x1C);

typedef struct StageVersusPanels { NJS_TEXTURE_VTX quads[8][4]; } StageVersusPanels;
size_assert(StageVersusPanels, 0x300);

typedef struct StageResultAssets {
    s32 scoreVoices[6][5];
    StageNumberDrawView resultNumbers[10];
    f32 clockScale[6];
    u32 resultColor[6];
    NJS_TEXTURE_VTX resultQuads[31][4];
    NJS_POINT3 preliminaryRankPoints[4];
    NJS_POINT3 preliminaryRankPosition;
    Angle preliminaryRankAngle[6];
    f32 preliminaryRankScale[6];
    s32 timeVoices[6][5];
    StageNumberDrawView clockLabel;
    StageNumberDrawView resultClock[5];
    NJS_TEXTURE_VTX endQuad[4];
    NJS_POINT3 rankPoints[4];
    NJS_POINT3 rankPosition;
    Angle rankAngle[6];
    f32 rankScale[6];
    StageVersusPanels versusPanels;
    StageNumberDrawView timerNumbers[6];
} StageResultAssets;
size_assert(StageResultAssets, 0x13B8);
extern StageResultAssets stageResultAssets;

/* Task work: mode and timer precede four current/target window corners. */
typedef struct StageWindowGeometry {
    s8 mode;
    s32 timer;
    NJS_POINT3 current[4];
    NJS_POINT3 target[4];
} StageWindowGeometry;
size_assert(StageWindowGeometry, 0x68);
static_assert(offsetof(StageWindowGeometry, timer) == 4);
static_assert(offsetof(StageWindowGeometry, current) == 8);
static_assert(offsetof(StageWindowGeometry, target) == 0x38);
#include <MAIN/hud_callbacks.h>
#include <MAIN/stage_number_api.h>
#define STAGE_CHARACTER_TEXTURES ((NJS_TEXLIST **)(void *)((u8 *)&stageHudSelection))
#define STAGE_LIVES_NUMBER ((const NumberDraw *)(((u8 *)&stageHudImages) + 0x1FC))
#define STAGE_LIVES_VALUE ((StageNumberValue *)(((u8 *)&stageHudImages) + 0x204))
#define STAGE_CHARACTER_ANIM ((NJS_TEXANIM *)(((u8 *)&stageHudImages) + 0x2DC))
#define STAGE_LIFE_ON (stageRoundIcons[0])
#define STAGE_LIFE_OFF (stageRoundIcons[1])
#define STAGE_LIVES_X (&stageRoundPositions[0][0])
#define STAGE_DIGIT_QUAD (stageDigitQuad.vertices)
static_assert(0x2DC + 2 * sizeof(NJS_TEXANIM) == 0x304);
static_assert(0x318 + sizeof(NJS_TEXANIM) == 0x32C);
static_assert(offsetof(Sa2GameState, hudControlBytes[2]) == 0xC);
static_assert(offsetof(Sa2GameState, hudControlBytes[3]) == 0xD);
static_assert(offsetof(Sa2GameState, hudControlBytes[4]) == 0xE);
static_assert(offsetof(Sa2GameState, versusRoundWins) == 0x35);
extern const f32 stage_status_float_zero;
extern const f32 stage_status_float_half;
extern const f32 scoreWindowCornerExtent;
extern const f32 scoreWindowFlaggedDepth;
extern const f32 scoreWindowDefaultDepth;
extern const f32 scoreWindowHorizontalSlideStep;
extern const f32 stageNumberBaseDepth;
extern const f32 stageNumberLayerDepthStep;
extern const f32 stageNumberTallFormatOffsetY;
void __njColorBlendingMode(int source, int mode);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void gjTextureFilterMode(u32 mode);
f32 ApproachFloat(f32 current, f32 target, f32 step);
void DrawStageRingCount(int player, u32 color, int mode);
void DrawStageClock(int mode);
void DrawStageScore(int mode);
void ScoreWindow_DisplayDelayed(task *tp);
void ScoreWindow(task *tp);
void DrawStageHud(void);
void DrawStageRoundIcon(s32 player);
void DrawStageLivesForCharacter(s32 player, s32 character);
void DrawStagePlayerLives(s32 player);

/* Final result clock and transformed rank use their own later records. */
#define STAGE_FINAL_QUADS (stageResultAssets.resultQuads)
#define STAGE_FINAL_NUMBER_SCALE (stageResultAssets.clockScale)
#define STAGE_FINAL_ALPHA (stageResultAssets.resultColor)
#define STAGE_FINAL_CLOCK (stageResultAssets.resultClock)
#define STAGE_FINAL_END_QUAD (stageResultAssets.endQuad)
#define STAGE_FINAL_POINTS ((const NJS_POINT3 *)stageResultAssets.rankPoints)
#define STAGE_FINAL_TRANSLATE ((const NJS_POINT3 *)&stageResultAssets.rankPosition)
#define STAGE_FINAL_ROTATE (stageResultAssets.rankAngle)
#define STAGE_FINAL_SCALE (stageResultAssets.rankScale)
static_assert(0xF00 + 5 * sizeof(StageNumberDrawView) == 0xFA0);
static_assert(0xFA0 + 4 * sizeof(NJS_TEXTURE_VTX) == 0x1000);
static_assert(0x1000 + 4 * sizeof(NJS_POINT3) == 0x1030);
static_assert(0x103C + 6 * sizeof(Angle) == 0x1054);
void CalcTotalTimeDisp(task *tp);
f32 njRoundUp(f32 value);
#endif
