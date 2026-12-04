#ifndef MAIN_STAGE_ASSETS_LOCAL_H
#define MAIN_STAGE_ASSETS_LOCAL_H
#include <MAIN/stage_result_records_local.h>

/* Retail accesses these adjacent score/HUD records from one section base. */
typedef struct StageScoreRankTable {
    StageScoreRanks entries[30];
    u32 terminator;
} StageScoreRankTable;

typedef struct StageTimeRankTable {
    StageTimeRanks entries[34];
    u16 terminator;
} StageTimeRankTable;

/* Score-panel resources immediately follow the timer descriptors. */
typedef struct StageScorePanelAssets {
    NJS_TEXNAME texture;
    StageRecordPanels panels[3];
    NJS_TEXANIM animations[21];
    NJS_VECTOR clockOffset;
    StageScorePanelGeometry geometry;
} StageScorePanelAssets;
size_assert(StageScorePanelAssets, 0x3A8);
static_assert(offsetof(StageScorePanelAssets, panels) == 0xC);
static_assert(offsetof(StageScorePanelAssets, animations) == 0x78);
static_assert(offsetof(StageScorePanelAssets, clockOffset) == 0x21C);
static_assert(offsetof(StageScorePanelAssets, geometry.draw.quads) == 0x228);
static_assert(offsetof(StageScorePanelAssets, geometry.draw.number) == 0x348);
static_assert(offsetof(StageScorePanelAssets, geometry.draw.rectangle) == 0x368);

typedef struct StageAlternateTimeRanks {
    StageTimeRanks alternateTimeRanks[30];
    u16 alternateTimeTerminator;
} StageAlternateTimeRanks;
size_assert(StageAlternateTimeRanks, 0x110);

typedef struct StageSpecialTimeRanks {
    StageTimeRanks specialTimeRanks[2][5] ATTRIBUTE_ALIGN(4);
} StageSpecialTimeRanks;
size_assert(StageSpecialTimeRanks, 0x5c);

typedef struct StageHudSelection {
    NJS_TEXLIST *characterTextures[17];
    u32 statusColors[11];
    StageNumberDrawView statusNumber;
} StageHudSelection;
size_assert(StageHudSelection, 0x90);

typedef struct StageHudImages {
    NJS_TEXANIM statusImages[11];
    NJS_SPRITE statusSprite;
    StageNumberDrawView hudNumbers[9];
    NJS_TEXTURE_VTX ringQuads[2][4];
    NJS_TEXANIM characterLife[2];
} StageHudImages;
size_assert(StageHudImages, 0x304);

typedef struct StageHudDataLayout {
    StageScoreRankTable scoreRanks[3];
    StageTimeRankTable timeRanks;
    StageTimeRanks alternateTimeRanks[30];
    u16 alternateTimeTerminator;
    StageCharacterTimeRank characterTimeRanks[30];
    u16 characterTimeTerminator;
    StageRankTime characterSpecialTimes[2];
    StageTimeRanks specialTimeRanks[2][5];
    NJS_TEXLIST *characterTextures[17];
    u32 statusColors[11];
    StageNumberDrawView statusNumber;
    NJS_TEXANIM statusImages[11];
    NJS_SPRITE statusSprite;
    StageNumberDrawView hudNumbers[9];
    NJS_TEXTURE_VTX ringQuads[2][4];
    NJS_TEXANIM characterLife[2];
    NJS_TEXANIM roundIcons[2];
    f32 lifeX[2][2];
    NJS_TEXANIM resultDigit;
    NJS_TEXTURE_VTX digitQuad[4];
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
    StageScorePanelAssets scorePanel;
} StageHudDataLayout;

static_assert(offsetof(StageHudDataLayout, statusImages) == 0x720);
static_assert(offsetof(StageHudDataLayout, resultDigit) == 0xA5C);
static_assert(offsetof(StageHudDataLayout, scorePanel) == 0x1E88);

extern StageScoreRankTable stage_score_rank_table[3];
extern StageRankTime stage_rank_time_table[2];

size_assert(StageScoreRankTable, 0x130);
size_assert(StageTimeRankTable, 0x134);
static_assert(offsetof(StageHudImages, statusSprite) == 0xDC);
static_assert(offsetof(StageHudDataLayout, lifeX) - offsetof(StageHudDataLayout, statusImages) == 0x32C);
static_assert(0x70 + 0x20 == sizeof(stageHudSelection));
static_assert(sizeof(stageResultAssets.preliminaryRankScale) == 6 * sizeof(f32));
static_assert(0x1FC + 0x20 <= sizeof(stageHudImages));
static_assert(sizeof(stageRoundPositions) == 4 * sizeof(f32));
static_assert(sizeof(stageDigitQuad) == 4 * sizeof(NJS_TEXTURE_VTX));
static_assert(sizeof(stageResultAssets.rankScale) == 6 * sizeof(f32));
static_assert(sizeof(stage_special_time_ranks.specialTimeRanks) == 0x5A);
static_assert(0x27C + 4 * sizeof(NJS_TEXTURE_VTX) <= sizeof(stageHudImages));
static_assert(offsetof(StageResultAssets, timerNumbers) + sizeof(stageResultAssets.timerNumbers) == sizeof(StageResultAssets));
static_assert(0x368 + 4 * sizeof(NJS_POLYGON_VTX) == sizeof(StageScorePanelAssets));
static_assert(0x244 + 7 * 0x30 + sizeof(f32) <= sizeof(StageScorePanelAssets));

#endif
