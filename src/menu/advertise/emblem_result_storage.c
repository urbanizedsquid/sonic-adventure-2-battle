#include <include/menu/advertise/menu_input.h>

ChallengePanel emblemResultChallengePanel;

#include <include/menu/advertise/menu_input.h>

s8 emblemResultMessageTextBuffer[0x404];
s32 emblemResultHighlightAngleDegrees;
u32 emblemResultMessageTextColor;
f32 emblemResultMessageYOffset;
f32 emblemResultMessageMarkerXOffset;
f32 emblemResultMissionRowYOffset;
f32 emblemResultSummaryTimeYOffset;
f32 emblemResultCompletionCountYOffset;
f32 emblemResultRowStepZ;
f32 emblemResultRowStepX;
f32 emblemResultCharacterMarkerYOffset;
task *emblemResultTask;

#include <include/menu/advertise/menu_input.h>
#include <stddef.h>
/* StageEntry records have two bytes of tail padding in the GameCube layout. */



#include <samt/core.h>

typedef char AdvertiseStageEntryLayout[(
    sizeof(StageEntry) == 36 &&
    offsetof(StageEntry, stage) == 0 &&
    offsetof(StageEntry, character) == 4 &&
    offsetof(StageEntry, label1) == 8 &&
    offsetof(StageEntry, label2) == 12 &&
    offsetof(StageEntry, mode) == 16 &&
    offsetof(StageEntry, missionCount) == 20 &&
    offsetof(StageEntry, ranks) == 24
) ? 1 : -1];

typedef char AssertStageEntrySize[(sizeof(StageEntry) == 36) ? 1 : -1];
typedef char AssertLabelMotionSize[(sizeof(MenuLabelBank) == 4136) ? 1 : -1];


MenuLabelBank emblemResultStageLabelBank;
StageEntry emblemResultCategory8Entries[48];
StageEntry emblemResultCategory7Entries[48];
StageEntry emblemResultCategory6Entries[48];
StageEntry emblemResultCategory5Entries[48];
StageEntry emblemResultCategory4Entries[24];
StageEntry emblemResultCategory3Entries[24];
StageEntry emblemResultCategory2Entries[24];
StageEntry emblemResultCategory1Entries[24];
