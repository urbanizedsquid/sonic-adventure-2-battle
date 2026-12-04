/** Drives screen fades and dispatches scripted story transitions among stages, events, and menus. */
#include "assets/main/stage_transition.inc"

#include <MAIN/stage_result_records_local.h>

extern task_exec makethread[2];
u32 screen_fade_color =
ASSET_screen_fade_color
;

NJS_POLYGON_VTX stageFadeVertices[4] ATTRIBUTE_ALIGN(8) = {
    {0.0f, 0.0f, 0.999000013f, 0x00000000},
    {0.0f, 480.0f, 0.999000013f, 0x00000000},
    {640.0f, 0.0f, 0.999000013f, 0x00000000},
    {640.0f, 480.0f, 0.999000013f, 0x00000000},
};

s32 stageSequenceCommandWords[4] ATTRIBUTE_ALIGN(8);

/** Moves each fade channel toward its target and returns true once all four have reached it. */
int StepStageFadeColor(u8 red, u8 green, u8 blue, u8 alpha)
{
    int complete = 1;
    int step;
    int value;
    if (*(const s8 *)&sa2GameState.mode == 2 && !makethread[0]) step = 6;
    else step = 5;

    if (STAGE_FADE_CHANNELS[0] > red + step) {
        value = STAGE_FADE_CHANNELS[0] - step;
        complete = 0;
    } else if (STAGE_FADE_CHANNELS[0] < red - step) {
        value = STAGE_FADE_CHANNELS[0] + step;
        complete = 0;
    } else {
        value = red;
    }
    STAGE_FADE_CHANNELS[0] = value;

    if (STAGE_FADE_CHANNELS[1] > green + step) {
        value = STAGE_FADE_CHANNELS[1] - step;
        complete = 0;
    } else if (STAGE_FADE_CHANNELS[1] < green - step) {
        value = STAGE_FADE_CHANNELS[1] + step;
        complete = 0;
    } else {
        value = green;
    }
    STAGE_FADE_CHANNELS[1] = value;

    if (STAGE_FADE_CHANNELS[2] > blue + step) {
        value = STAGE_FADE_CHANNELS[2] - step;
        complete = 0;
    } else if (STAGE_FADE_CHANNELS[2] < blue - step) {
        value = STAGE_FADE_CHANNELS[2] + step;
        complete = 0;
    } else {
        value = blue;
    }
    STAGE_FADE_CHANNELS[2] = value;

    if (STAGE_FADE_CHANNELS[3] > alpha + step) {
        value = STAGE_FADE_CHANNELS[3] - step;
        complete = 0;
    } else if (STAGE_FADE_CHANNELS[3] < alpha - step) {
        value = STAGE_FADE_CHANNELS[3] + step;
        complete = 0;
    } else {
        value = alpha;
    }
    STAGE_FADE_CHANNELS[3] = value;
    return complete;
}

/** Moves the fade opacity toward a target and returns true if it was already there. */
s32 StepStageFadeCoverage(u32 target)
{
    u32 value = STAGE_FADE_CHANNELS[0];
    int step;
    int mode = sa2GameState.mode;

    if (mode == 2 && !makethread[0]) step = 6;
    else step = 5;
    if (value == target) return 1;
    if (value > target + step) value -= step;
    else if (value < target - step) value += step;
    else value = target;
    STAGE_FADE_CHANNELS[0] = value;
    return 0;
}

s32 StepStageFadeCoverageToOpaque(void)
{
    u32 value = STAGE_FADE_CHANNELS[0];
    int step;
    int mode = sa2GameState.mode;

    if (mode == 2 && !makethread[0]) step = 6;
    else step = 5;
    if (value == 255) return 1;
    if ((int)value > 255 - step) value = 255;
    else value += step;
    STAGE_FADE_CHANNELS[0] = value;
    return 0;
}

void ResetScreenFadeState(void)
{
    sa2GameState.fadeState = 0;
}

s32 StepScreenFadeAlphaDown(void)
{
    u32 value = STAGE_FADE_CHANNELS[0];
    int step;
    int mode = sa2GameState.mode;

    if (mode == 2 && !makethread[0]) step = 6;
    else step = 5;
    if (value == 0) return 1;
    if ((int)value < step) value = 0;
    else value -= step;
    STAGE_FADE_CHANNELS[0] = value;
    return 0;
}

void SetScreenFadeBlack(void)
{
    screen_fade_color = 0xFF000000;
    sa2GameState.fadeState = 0;
}

void StagePauseFrameHook(void)
{
}

/** Draws the full-screen fade between task display layers, with a solid pass at full coverage. */
void DrawStageFadeOverlay(void)
{
    int mode;
    u8 coverage = STAGE_FADE_CHANNELS[0];

    if (coverage != 0) {
        if (coverage == 255) {
            mode = 0;
        } else {
            mode = 1;
        }
        stageFadeVertices[0].col = stageFadeVertices[1].col =
            stageFadeVertices[2].col = stageFadeVertices[3].col = screen_fade_color;

        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        chDrawBillboardColorRectangle(stageFadeVertices, 4, mode);
        njEnableFog();
        gjSetFog();
    }
}

u32 GetScreenFadeColor(void)
{
    return screen_fade_color;
}

void SetScreenFadeColor(u32 color)
{
    screen_fade_color = color;
    sa2GameState.fadeState = 0;
}

/** Turns a story-sequence command into the next startup mode and its stage or event parameters. */
s32 DispatchStageSequenceCommand(const StageSequenceCommand *command)
{
    switch (command->kind) {
    case 0:
        stageSequenceCommandWords[0] = command->words[0];
        stageSequenceCommandWords[1] = command->words[1];
        stageSequenceCommandWords[2] = command->words[2];
        stageSequenceCommandWords[3] = command->words[3];
        STARTUP_MODES.mode = 7;
        STARTUP_MODES.savedMode = 12;
        break;
    case 1:
        switch (command->stage) {
        case 0x22:
        case 0x23:
        case 0x25:
        case 0x26:
            STARTUP_MODES.mode = 6;
            break;
        default:
            STARTUP_MODES.mode = 4;
            break;
        }
        sa2GameState.missionAndAttackBytes[1] = 0;
        sa2GameState.TWO_PLAYER = 0;
        sa2GameState.demoMode = 0;
        SetStagePlayerCharacter(0, command->mission);
        UpdateStageNumber(command->stage);
        break;
    case 3:
        STARTUP_MODES.mode = 15;
        STARTUP_MODES.savedMode = 12;
        break;
    case 2:
        STARTUP_MODES.mode = 2;
        break;
    }
    // DEV: The stage sequence dispatcher falls through without a value, and its only caller discards the result.
}

/** Checks whether the current stage and character have a queued story event. */
s32 HasPendingStageSequenceEvent(void)
{
    if (save_sequence_gc.bytes[0x21]) {
        s32 stage = GetStageNum();
        s32 character = GetPlayerCharacter(0);
        if (save_sequence_gc.bytes[0x20]) {
            int i;
            for (i = 0; i < 15; i++) {
                if (stage == stageCharacterEvents[i].stage && character == stageCharacterEvents[i].character) return 1;
            }
        }
    }
    return 0;
}

/** Starts the event for the current stage and character and clears its pending flag. */
void StartPendingStageSequenceEvent(void)
{
    unsigned char *enabled = &save_sequence_gc.bytes[0x21];
    if (*enabled) {
        s32 stage = GetStageNum();
        s32 character = GetPlayerCharacter(0);
        if (save_sequence_gc.bytes[0x20]) {
            int i;
            for (i = 0; i < 15; i++) {
                if (stage == stageCharacterEvents[i].stage && character == stageCharacterEvents[i].character) {
                    LoadMiniEventFiles(stageCharacterEvents[i].event);
                    StartMiniEvent();
                    *enabled = 0;
                    break;
                }
            }
        }
    }
}

/** Moves to the next story-sequence slot and enables its once-per-stage event check. */
void AdvanceStageSequence(void)
{
    ++save_sequence_gc.bytes[0x1E];
    save_sequence_gc.bytes[0x21] = 1;
}

StageSequenceCommand stageSequenceCommands[158] = {
    /* Sequence group 1. */
    {0, 0, 0, {0, -1, -1, -1}},
    {1, 0, 13, {-1, -1, -1, -1}},
    {1, 0, 60, {-1, -1, -1, -1}},
    {0, 0, 0, {2, 3, -1, -1}},
    {1, 4, 16, {-1, -1, -1, -1}},
    {0, 0, 0, {4, -1, -1, -1}},
    {1, 6, 20, {-1, -1, -1, -1}},
    {0, 0, 0, {5, -1, -1, -1}},
    {1, 6, 9, {-1, -1, -1, -1}},
    {0, 0, 0, {6, -1, -1, -1}},
    {1, 0, 10, {-1, -1, -1, -1}},
    {1, 0, 19, {-1, -1, -1, -1}},
    {1, 0, 3, {-1, -1, -1, -1}},
    {0, 0, 0, {409, 50, -1, -1}},
    {1, 4, 5, {-1, -1, -1, -1}},
    {0, 0, 0, {51, 411, 11, -1}},
    {1, 6, 17, {-1, -1, -1, -1}},
    {0, 0, 0, {52, -1, -1, -1}},
    {1, 4, 7, {-1, -1, -1, -1}},
    {0, 0, 0, {14, -1, -1, -1}},
    {1, 6, 70, {-1, -1, -1, -1}},
    {0, 0, 0, {15, 16, -1, -1}},
    {1, 6, 23, {-1, -1, -1, -1}},
    {1, 0, 28, {-1, -1, -1, -1}},
    {0, 0, 0, {17, -1, -1, -1}},
    {1, 4, 25, {-1, -1, -1, -1}},
    {1, 4, 63, {-1, -1, -1, -1}},
    {0, 0, 0, {19, -1, -1, -1}},
    {1, 0, 64, {-1, -1, -1, -1}},
    {0, 0, 0, {420, 21, -1, -1}},
    {1, 6, 24, {-1, -1, -1, -1}},
    {0, 0, 0, {22, 53, -1, -1}},
    {1, 4, 32, {-1, -1, -1, -1}},
    {1, 4, 33, {-1, -1, -1, -1}},
    {0, 0, 0, {24, 54, -1, -1}},
    {1, 0, 22, {-1, -1, -1, -1}},
    {0, 0, 0, {25, -1, -1, -1}},
    {1, 6, 29, {-1, -1, -1, -1}},
    {0, 0, 0, {26, -1, -1, -1}},
    {1, 0, 30, {-1, -1, -1, -1}},
    {0, 0, 0, {27, -1, -1, -1}},
    {1, 0, 42, {-1, -1, -1, -1}},
    {0, 0, 0, {28, -1, -1, -1}},
    {3, 0, 0, {-1, -1, -1, -1}},
    {0, 0, 0, {429, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 2. */
    {0, 0, 0, {100, -1, -1, -1}},
    {1, 7, 11, {-1, -1, -1, -1}},
    {0, 0, 0, {101, -1, -1, -1}},
    {1, 1, 61, {-1, -1, -1, -1}},
    {0, 0, 0, {102, 103, -1, -1}},
    {1, 5, 18, {-1, -1, -1, -1}},
    {0, 0, 0, {150, -1, -1, -1}},
    {1, 7, 21, {-1, -1, -1, -1}},
    {0, 0, 0, {105, 106, -1, -1}},
    {1, 1, 14, {-1, -1, -1, -1}},
    {0, 0, 0, {107, 151, -1, -1}},
    {1, 5, 26, {-1, -1, -1, -1}},
    {0, 0, 0, {109, 152, -1, -1}},
    {1, 7, 27, {-1, -1, -1, -1}},
    {0, 0, 0, {111, 112, -1, -1}},
    {1, 7, 12, {-1, -1, -1, -1}},
    {0, 0, 0, {113, -1, -1, -1}},
    {1, 7, 20, {-1, -1, -1, -1}},
    {1, 5, 8, {-1, -1, -1, -1}},
    {1, 5, 62, {-1, -1, -1, -1}},
    {0, 0, 0, {116, -1, -1, -1}},
    {1, 1, 4, {-1, -1, -1, -1}},
    {1, 1, 19, {-1, -1, -1, -1}},
    {0, 0, 0, {118, 409, 119, -1}},
    {0, 0, 0, {153, 411, 120, 154}},
    {1, 5, 70, {-1, -1, -1, -1}},
    {1, 1, 6, {-1, -1, -1, -1}},
    {0, 0, 0, {122, 123, -1, -1}},
    {1, 7, 67, {-1, -1, -1, -1}},
    {0, 0, 0, {524, 124, -1, -1}},
    {1, 5, 44, {-1, -1, -1, -1}},
    {1, 5, 33, {-1, -1, -1, -1}},
    {0, 0, 0, {126, 127, -1, -1}},
    {1, 7, 43, {-1, -1, -1, -1}},
    {0, 0, 0, {128, -1, -1, -1}},
    {1, 7, 29, {-1, -1, -1, -1}},
    {0, 0, 0, {129, -1, -1, -1}},
    {1, 1, 40, {-1, -1, -1, -1}},
    {0, 0, 0, {130, -1, -1, -1}},
    {1, 1, 42, {-1, -1, -1, -1}},
    {0, 0, 0, {131, -1, -1, -1}},
    {3, 0, 0, {-1, -1, -1, -1}},
    {0, 0, 0, {532, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 3. */
    {0, 0, 0, {200, 201, 602, 203}},
    {1, 6, 36, {-1, -1, -1, -1}},
    {0, 0, 0, {204, 205, -1, -1}},
    {1, 1, 65, {-1, -1, -1, -1}},
    {0, 0, 0, {206, 207, -1, 0}},
    {1, 0, 66, {-1, -1, -1, -1}},
    {0, 0, 0, {208, 210, 211, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 4. */
    {0, 0, 0, {360, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 5. */
    {0, 0, 0, {0, -1, -1, -1}},
    {1, 0, 13, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 6. */
    {1, 0, 13, {-1, -1, -1, -1}},
    {0, 0, 0, {532, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 7. */
    {1, 6, 9, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 8. */
    {0, 0, 0, {3, -1, -1, -1}},
    {1, 4, 16, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 9. */
    {1, 1, 14, {-1, -1, -1, -1}},
    {0, 0, 0, {429, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 10. */
    {1, 7, 21, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 11. */
    {0, 0, 0, {103, -1, -1, -1}},
    {1, 5, 18, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 12. */
    {1, 0, 60, {-1, -1, -1, -1}},
    {1, 6, 20, {-1, -1, -1, -1}},
    {1, 0, 19, {-1, -1, -1, -1}},
    {1, 4, 63, {-1, -1, -1, -1}},
    {1, 0, 64, {-1, -1, -1, -1}},
    {1, 4, 33, {-1, -1, -1, -1}},
    {1, 6, 29, {-1, -1, -1, -1}},
    {1, 0, 42, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 13. */
    {1, 1, 61, {-1, -1, -1, -1}},
    {1, 7, 20, {-1, -1, -1, -1}},
    {1, 5, 62, {-1, -1, -1, -1}},
    {1, 1, 19, {-1, -1, -1, -1}},
    {1, 7, 67, {-1, -1, -1, -1}},
    {1, 5, 33, {-1, -1, -1, -1}},
    {1, 7, 29, {-1, -1, -1, -1}},
    {1, 1, 42, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 14. */
    {1, 0, 60, {-1, -1, -1, -1}},
    {1, 6, 20, {-1, -1, -1, -1}},
    {1, 0, 19, {-1, -1, -1, -1}},
    {1, 4, 63, {-1, -1, -1, -1}},
    {1, 0, 64, {-1, -1, -1, -1}},
    {1, 4, 33, {-1, -1, -1, -1}},
    {1, 6, 29, {-1, -1, -1, -1}},
    {1, 0, 42, {-1, -1, -1, -1}},
    {1, 1, 61, {-1, -1, -1, -1}},
    {1, 7, 20, {-1, -1, -1, -1}},
    {1, 5, 62, {-1, -1, -1, -1}},
    {1, 1, 19, {-1, -1, -1, -1}},
    {1, 7, 67, {-1, -1, -1, -1}},
    {1, 5, 33, {-1, -1, -1, -1}},
    {1, 7, 29, {-1, -1, -1, -1}},
    {1, 1, 42, {-1, -1, -1, -1}},
    {1, 1, 65, {-1, -1, -1, -1}},
    {1, 0, 66, {-1, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
    /* Sequence group 15. */
    {0, 0, 0, {350, -1, -1, -1}},
    {2, 0, 0, {0, 0, 0, 0}},
};

StageCharacterEvent stageCharacterEvents[15] = {
    {60, 0, 1},
    {19, 0, 7},
    {3, 0, 8},
    {5, 4, 10},
    {7, 4, 13},
    {63, 4, 18},
    {33, 4, 23},
    {21, 7, 104},
    {26, 5, 108},
    {27, 7, 110},
    {8, 5, 114},
    {62, 5, 115},
    {19, 1, 117},
    {6, 1, 121},
    {33, 5, 125},
};

static inline void RunStageGroupCommand(const StageSequenceCommand *command, s32 groupStart)
{
    DispatchStageSequenceCommand(command + groupStart);
}

/** Dispatches the saved sequence's current command and records which step ran. */
void RunCurrentStageSequenceStep(void)
{
    const StageSequenceCommand *commands = stageSequenceCommands;
    switch (save_sequence_gc.bytes[0x20]) {
    case 1: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 0);
    break;
    case 2: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 46);
    break;
    case 3: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 90);
    break;
    case 4: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 98);
    break;
    case 5: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 100);
    break;
    case 6: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 103);
    break;
    case 7: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 106);
    break;
    case 8: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 108);
    break;
    case 9: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 111);
    break;
    case 10: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 114);
    break;
    case 11: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 116);
    break;
    case 12: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 119);
    break;
    case 13: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 128);
    break;
    case 14: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 137);
    break;
    case 15: RunStageGroupCommand(&commands[save_sequence_gc.bytes[0x1E]], 156);
    break;
    }
    save_sequence_gc.bytes[0x1F] = save_sequence_gc.bytes[0x1E];
}

/** Starts a story sequence and skips its opening step if that event is already marked seen. */
void InitStageSequence(int sequenceType)
{
    save_sequence_gc.bytes[0x20] = sequenceType;
    save_sequence_gc.bytes[0x1E] = 0;
    save_sequence_gc.bytes[0x1F] = save_sequence_gc.bytes[0x1E];
    save_sequence_gc.bytes[0x21] = 1;
    if (sequenceType) sa2GameState.missionAndAttackBytes[4] = 0;
    if (sequenceType == 5 && unpackedSaveEventFlags[0]) {
        save_sequence_gc.bytes[0x1E]++;
        save_sequence_gc.bytes[0x21] = 1;
    }
}

/** Tallies loose rings, ring groups, and ring boxes in the active placement set for the mission ring target. */
void CountStageRingPlacements(void)
{
    s32 total;
    OBJ_EDITENTRY *edit;
    const OBJ_ITEMENTRY *items;
    s32 count;
    s32 i;
    s32 amount;
    RestoreSavedRingTarget();
    total = sa2GameState.missionRingTarget;
    if (currentSetObjectTable == NULL || activeSetEditEntries == NULL) return;
    edit = activeSetEditEntries;
    items = currentSetObjectTable->pObjItemEntry;
    count = (s32)stageRingPlacementTable->ulCount;
    for (i = 0; i < count; i++, edit++) {
        if ((items[edit->usID & 0x7FFF].ssAttribute & 0x70) == 0) continue;
        switch (items[edit->usID & 0x7FFF].ssAttribute & 0x70) {
        case 0x10: total += (u32)1;
        break;
        case 0x20:
            /* Native converts before clamping; valid SET scales fit s32. */
            amount = (s32)edit->zscl;
            if (amount < 1) amount = 1;
            else if (amount > 8) amount = 8;
            total += (u32)amount;
            break;
        case 0x30:
            switch ((s32)edit->xscl) {
            case 1: total += (u32)5;
            break;
            case 3: total += (u32)10;
            break;
            case 4: total += (u32)20;
            break;
            }
            break;
        }
    }
    sa2GameState.missionRingTarget = (s16)total;
    stageSavedState->savedMissionRingTarget = (s16)total;
}
