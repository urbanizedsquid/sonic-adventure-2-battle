#include "assets/ChaoStgEntrance/al_entrance_menu.inc"

#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_chao_info.h>
#include <include/chao/shared/al_motion.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>

extern CHAO_SAVE_INFO RaceOpponentSaveInfo[7];
extern task *EntranceRestoredChaoTasks[8];
extern NJS_POINT3 EntranceChaoPoolPositions[8];
extern int AL_GetRaceMode(void);
extern void AL_SetRaceOpponentRoster(void);
extern void MOV_SetAimPos(task *tp, const NJS_POINT3 *position);

s32 AL_EntranceRestoredChaoIdle(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 1);
        ++behavior->Mode;
        break;
    }
    return BHV_RET_CONTINUE;
}

/* Restore the selected Chao and distribute them around the entrance pool. */
void AL_EntranceRestoreSelectedChao(void)
{
    int index;
    register int angle;
    int yaw;
    float radius;
    NJS_POINT3 position;

    if (AL_GetRaceMode() != 5) {
        AL_SetRaceOpponentRoster();
        for (index = 0; index < 7; index++) {
            if (RaceOpponentSaveInfo[index].param.type > 1)
                AL_SetSelectedChaoSaveInfo(index + 1, &RaceOpponentSaveInfo[index]);
            else
                AL_SetSelectedChaoSaveInfo(index + 1, 0);
        }
    }
    for (index = 0; index < 8; index++)
        EntranceRestoredChaoTasks[index] = 0;
    for (index = 0; index < 8; index++) {
        if (AL_GetSelectedChaoSaveInfo(index)) {
            radius = 1.0f + 8.0f * ((1.0f / 32768.0f) * (float)rand());
            angle = (int)(182.04444885253906f * (360.0f * ((1.0f / 32768.0f) * (float)rand())));
            position.x = radius * njSin(angle);
            position.y = -16.0f;
            position.z = -75.0f + radius * njCos(angle);
            yaw = (int)(182.04444885253906f * (360.0f * ((1.0f / 32768.0f) * (float)rand())));
            EntranceRestoredChaoTasks[index] =
                CreateChaoExtra(&AL_GetSelectedChaoSaveInfo(index)->param, 0, 0, &position, yaw);
            if (EntranceRestoredChaoTasks[index]) {
                AL_SetBehavior(EntranceRestoredChaoTasks[index], AL_EntranceRestoredChaoIdle);
                MOV_SetAimPos(EntranceRestoredChaoTasks[index], &EntranceChaoPoolPositions[index]);
                GET_CHAOWK(EntranceRestoredChaoTasks[index])->ChaoFlag |=
                    CHAO_FLAGS_RunThinkController;
                GET_CHAOWK(EntranceRestoredChaoTasks[index])->ChaoFlag &= ~CHAO_FLAGS_CanJiggle;
            }
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/chao/shared/al_behavior.h>
extern task *EntranceRestoredChaoTasks[];
#include <chao/shared/albhv_common.h>



void AL_EntranceQueueElevatorBehaviors(void)
{
    int i;
    for (i = 0; i < 8; i++) {
        if (EntranceRestoredChaoTasks[i]) {
            AL_SetBehavior(EntranceRestoredChaoTasks[i], ALBHV_TurnToAim);
            AL_SetNextBehavior(EntranceRestoredChaoTasks[i], ALBHV_ApproachAim);
            AL_SetNextBehavior(EntranceRestoredChaoTasks[i], ALBHV_TurnHalfCircle);
        }
    }
}

/* Published callback role; retain the current GameCube linker symbol. */
/* Chao Entrance menu manager and its lifecycle callbacks. */
#include <chao/entrance_ui_private.h>
#include <common/gc_runtime_api.h>
#include <MAIN/subprogram_frame_local.h>

NJS_POINT3 EntranceChaoPoolPositions[8] = {ASSET_EntranceChaoPoolPositions};

int ChaostgentranceAlEntranceMenuSignedWordValues[7] = {
    ASSET_ChaostgentranceAlEntranceMenuSignedWordValues};

const EntranceAtlasFrames *EntranceMenuAtlasFrames;
u16 ChaostgentranceAlEntranceMenuUnsignedShortStorage_02;
u16 ChaostgentranceAlEntranceMenuUnsignedShortStorage_01;
MENU_TEXT *EntranceMenuMessageQueue __attribute__((aligned(8)));
EntranceMenuState *EntranceMenuCurrentState;

void AL_EntranceMenuManagerExecutor(task *tp)
{
    taskwk *work;
    int last_row;
    int item_count;
    int last_column;
    int garden;
    int capacity;

    work = tp->twp;
    EntranceMenuCurrentState->previous_column = EntranceMenuCurrentState->column;
    EntranceMenuCurrentState->previous_row = EntranceMenuCurrentState->row;
    switch (work->mode) {
    /* Create the shared message queue and root menu child. */
    case 0:
        work->mode = 1;
        work->smode = 0;
        AL_EntranceCreateMessageWindow(tp, 0x96U);
        AL_EntranceCreateMenuFade(tp);
        return;
    /* Build the root menu, then wait for its entrance animation. */
    case 1:
        EntranceMenuCurrentState->page = 0;
        EntranceMenuCurrentState->column = 0;
        EntranceMenuCurrentState->row = 0;
        AL_EntranceCreateUpperPageBanner(tp, 0);
        AL_EntranceCreateRaceModeRows(tp);
        work->btimer = 0;
        AL_SortChaoSaveInfo(0);
        work->mode = 2;
        work->smode = 0;
        EntranceMenuCurrentState->animation_busy = 1;
        /* fallthrough */
    /* The child tasks keep the busy flag set while animating. */
    case 2:
        if (EntranceMenuCurrentState->animation_busy == 0) {
            work->mode = 3;
            work->smode = 0;
        }
        EntranceMenuCurrentState->animation_busy = 0;
        return;
    /* Choose a root menu entry; the last row returns to the garden. */
    case 3:
        if ((playerPressedButtons[0] & 0x10) != 0) {
            if (EntranceMenuCurrentState->row == 0) {
                EntranceMenuCurrentState->row = EntranceMenuCurrentState->menu_exit_row;
            } else {
                EntranceMenuCurrentState->row -= 1;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x20) != 0) {
            if (EntranceMenuCurrentState->row >= EntranceMenuCurrentState->menu_exit_row) {
                EntranceMenuCurrentState->row = 0;
            } else {
                EntranceMenuCurrentState->row += 1;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPeripheralPorts[0]->press & 4) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->menu_exit_row) {
                FreeTask(tp);
                if (((s8)sa2GameState.stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE]) == 1) {
                    RequestStageSubprogramState(1);
                } else {
                    AL_ChangeStage(1);
                    SE_Call(0x8013, NULL, 0, 0);
                }
            } else {
                EntranceMenuCurrentState->transition = 1;
                EntranceMenuCurrentState->animation_busy = 1;
                work->mode = 4;
                work->smode = 0;
                SE_Call(0x100E, NULL, 0, 0);
            }
        }
        if ((playerPeripheralPorts[0]->press & 2) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->menu_exit_row) {
                FreeTask(tp);
                if (((s8)sa2GameState.stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE]) == 1) {
                    RequestStageSubprogramState(1);
                    return;
                }
                AL_ChangeStage(1);
                SE_Call(0x8013, NULL, 0, 0);
                return;
            }
            EntranceMenuCurrentState->row = EntranceMenuCurrentState->menu_exit_row;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            return;
        }
        break;
    /* Wait for the root menu to close. */
    case 4:
        if (EntranceMenuCurrentState->animation_busy == 0) {
            work->mode = 5;
            work->smode = 0;
            EntranceMenuCurrentState->transition = 0;
        }
        EntranceMenuCurrentState->animation_busy = 0;
        return;
    /* Open the transfer prompt for the current selection category. */
    case 5:
        EntranceMenuCurrentState->page = 1;
        AL_EntranceCreateUpperPageBanner(tp, 0);
        AL_EntranceCreateLowerPageBanner(tp, 0x14);
        switch (AL_GetRaceMode()) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            AL_CreateSelectMenu(2, 0.0f, 0.0f);
            AL_EntranceCreatePrimarySelectionButton(tp, 178.0f, 393.0f);
            break;
        case 5:
            AL_CreateSelectMenu(3, 0.0f, 0.0f);
            AL_EntranceCreatePrimarySelectionButton(tp, 219.0f, 401.0f);
            AL_EntranceCreateSecondarySelectionButton(tp, 420.0f, 401.0f);
            break;
        }
        switch (AL_GetRaceMode()) {
        case 3:
            AL_SortChaoSaveInfo(1);
            break;
        case 4:
            AL_SortChaoSaveInfo(2);
            break;
        default:
            AL_SortChaoSaveInfo(0);
            break;
        }
        AL_EntranceSetSingleMessage(0x1B);
        work->mode = 12;
        work->smode = 0;
        return;
    /* Wait for the shared transfer selector to return a result. */
    case 12:
        switch (AL_GetSelectMenuResult()) {
        case 2:
            if (alCurrentSelectMenu->result == 3) {
                EntranceMenuCurrentState->transition = 2;
            } else {
                EntranceMenuCurrentState->transition = 1;
            }
            EntranceMenuCurrentState->animation_busy = 1;
            work->mode = 13;
            work->smode = 0;
            break;
        }
        break;
    /* Wait for the prompt to close, then cancel or show selections. */
    case 13:
        if (EntranceMenuCurrentState->animation_busy == 0) {
            switch (AL_GetSelectMenuResult()) {
            case 3:
                work->mode = 1;
                work->smode = 0;
                EntranceMenuCurrentState->transition = 0;
                break;
            case 4:
                work->mode = 15;
                work->smode = 0;
                EntranceMenuCurrentState->transition = 0;
                break;
            }
        }
        EntranceMenuCurrentState->animation_busy = 0;
        return;
    /* Create category-specific selection windows and the exit row. */
    case 15:
        EntranceMenuCurrentState->page = 2;
        EntranceMenuCurrentState->column = 0;
        EntranceMenuCurrentState->row = 0;
        AL_EntranceCreateLowerPageBanner(tp, 0x1E);
        AL_SetRaceResult(0);
        switch (AL_GetRaceMode()) {
        case 0:
            AL_EntranceCreateBeginnerRaceMenu(tp);
            AL_SetRaceState(0);
            AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, EntranceMenuCurrentState->garden_exit_row);
            AL_EntranceCreateRaceInfoPanel(tp);
            EntranceMenuCurrentState->exit_row = EntranceMenuCurrentState->garden_exit_row;
            break;
        case 1:
            AL_EntranceCreateJewelRaceMenu(tp);
            AL_SetRaceState(4);
            AL_EntranceCreateExitRow(tp, 192.0f, 397.0f, EntranceMenuCurrentState->garden_exit_row);
            AL_EntranceCreateRaceInfoPanel(tp);
            EntranceMenuCurrentState->exit_row = EntranceMenuCurrentState->garden_exit_row;
            break;
        case 2:
            AL_EntranceCreateChallengeRaceMenu(tp);
            AL_SetRaceState(0xA);
            if (AL_GetRaceUnlockedLevel(0xA) < 7) {
                EntranceMenuCurrentState->exit_row = 2;
                AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, 2);
            } else {
                EntranceMenuCurrentState->exit_row = 3;
                AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, 3);
            }
            AL_EntranceCreateRaceInfoPanel(tp);
            break;
        case 3:
            AL_EntranceCreateHeroRaceMenu(tp);
            AL_SetRaceState(0xB);
            EntranceMenuCurrentState->exit_row = 1;
            AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, 1);
            AL_EntranceCreateRaceInfoPanel(tp);
            break;
        case 4:
            AL_SetRaceState(0xC);
            AL_EntranceCreateDarkRaceMenu(tp);
            EntranceMenuCurrentState->exit_row = 1;
            AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, 1);
            AL_EntranceCreateRaceInfoPanel(tp);
            break;
        case 5:
            AL_EntranceCreatePartyRaceMenu(tp);
            if (EntranceMenuCurrentState->right_count >= EntranceMenuCurrentState->left_count) {
                AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, EntranceMenuCurrentState->right_count);
                EntranceMenuCurrentState->exit_row = EntranceMenuCurrentState->right_count;
            } else {
                AL_EntranceCreateExitRow(tp, 192.0f, 391.0f, EntranceMenuCurrentState->left_count);
                EntranceMenuCurrentState->exit_row = EntranceMenuCurrentState->left_count;
            }
            AL_SetRaceState(0);
            AL_EntranceCreateRaceInfoPanel(tp);
            break;
        }
        EntranceMenuCurrentState->animation_busy = 1;
        work->mode = 16;
        work->smode = 0;
        return;
    /* Wait for the selection windows to finish opening. */
    case 16:
        if (EntranceMenuCurrentState->animation_busy == 0) {
            switch (AL_GetRaceMode()) {
            case 0:
                work->mode = 18;
                work->smode = 0;
                break;
            case 1:
                work->mode = 18;
                work->smode = 0;
                break;
            case 2:
                work->mode = 19;
                work->smode = 0;
                break;
            case 3:
                work->mode = 19;
                work->smode = 0;
                break;
            case 4:
                work->mode = 19;
                work->smode = 0;
                break;
            case 5:
                work->mode = 17;
                work->smode = 0;
                break;
            }
        }
        EntranceMenuCurrentState->animation_busy = 0;
        return;
    /* Navigate the local and other-garden transfer columns. */
    case 17:
        if ((playerPressedButtons[0] & 0x40) != 0) {
            if (EntranceMenuCurrentState->row < EntranceMenuCurrentState->left_count) {
                EntranceMenuCurrentState->column = 0;
            } else if (EntranceMenuCurrentState->row >= EntranceMenuCurrentState->right_count) {
                EntranceMenuCurrentState->column = 0;
            }
            if (EntranceMenuCurrentState->left_count <= 0) {
                EntranceMenuCurrentState->column = 1;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 5);
        }
        if ((playerPressedButtons[0] & 0x80) != 0) {
            if (EntranceMenuCurrentState->row < EntranceMenuCurrentState->right_count) {
                EntranceMenuCurrentState->column = 1;
            } else if (EntranceMenuCurrentState->row >= EntranceMenuCurrentState->left_count) {
                EntranceMenuCurrentState->column = 1;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 5);
            if (EntranceMenuCurrentState->right_count <= 0) {
                EntranceMenuCurrentState->column = 0;
            }
        }
        if (EntranceMenuCurrentState->column == 0) {
            if (EntranceMenuCurrentState->left_count <= 0) {
                if (((playerPressedButtons[0] & 0x10) != 0) ||
                    ((playerPressedButtons[0] & 0x20) != 0)) {
                    SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 5);
                }
            } else {
                if ((playerPressedButtons[0] & 0x10) != 0) {
                    if (EntranceMenuCurrentState->row > 0) {
                        if (EntranceMenuCurrentState->row >
                            (EntranceMenuCurrentState->left_count - 1)) {
                            EntranceMenuCurrentState->row =
                                EntranceMenuCurrentState->left_count - 1;
                        } else {
                            EntranceMenuCurrentState->row -= 1;
                        }
                    }
                    SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 5);
                }
                if ((playerPressedButtons[0] & 0x20) != 0) {
                    EntranceMenuCurrentState->row += 1;
                    if (EntranceMenuCurrentState->row >
                        (EntranceMenuCurrentState->left_count - 1)) {
                        if (EntranceMenuCurrentState->left_count >=
                            EntranceMenuCurrentState->right_count) {
                            EntranceMenuCurrentState->row = EntranceMenuCurrentState->left_count;
                        } else {
                            EntranceMenuCurrentState->row = EntranceMenuCurrentState->right_count;
                        }
                    }
                    SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 5);
                }
            }
        } else if (EntranceMenuCurrentState->right_count <= 0) {
            if (((playerPressedButtons[0] & 0x10) != 0) ||
                ((playerPressedButtons[0] & 0x20) != 0)) {
                SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            }
        } else {
            if ((playerPressedButtons[0] & 0x10) != 0) {
                if (EntranceMenuCurrentState->row > 0) {
                    if (EntranceMenuCurrentState->row >
                        (EntranceMenuCurrentState->right_count - 1)) {
                        EntranceMenuCurrentState->row = EntranceMenuCurrentState->right_count - 1;
                    } else {
                        EntranceMenuCurrentState->row -= 1;
                    }
                }
                SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            }
            if ((playerPressedButtons[0] & 0x20) != 0) {
                EntranceMenuCurrentState->row += 1;
                if (EntranceMenuCurrentState->row > (EntranceMenuCurrentState->right_count - 1)) {
                    if (EntranceMenuCurrentState->right_count >=
                        EntranceMenuCurrentState->left_count) {
                        EntranceMenuCurrentState->row = EntranceMenuCurrentState->right_count;
                    } else {
                        EntranceMenuCurrentState->row = EntranceMenuCurrentState->left_count;
                    }
                }
                SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            }
        }
        switch (EntranceMenuCurrentState->column) {
        case 0:
            AL_SetRaceState(EntranceMenuCurrentState->row);
            break;
        case 1:
            AL_SetRaceState(EntranceMenuCurrentState->row + 4);
            break;
        }
        AL_SetRaceResult(0);
        if ((playerPeripheralPorts[0]->press & 4) != 0) {
            if (EntranceMenuCurrentState->right_count >= EntranceMenuCurrentState->left_count) {
                if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->right_count) {
                    EntranceMenuCurrentState->transition = 2;
                    EntranceMenuCurrentState->animation_busy = 1;
                    SE_Call(0x8013, NULL, 0, 0);
                    work->mode = 20;
                    work->smode = 0;
                } else {
                    EntranceMenuCurrentState->transition = 1;
                    EntranceMenuCurrentState->animation_busy = 1;
                    work->mode = 20;
                    work->smode = 0;
                    SE_Call(0x100E, NULL, 0, 0);
                }
            } else if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->left_count) {
                EntranceMenuCurrentState->transition = 2;
                EntranceMenuCurrentState->animation_busy = 1;
                SE_Call(0x8013, NULL, 0, 0);
                work->mode = 20;
                work->smode = 0;
            } else {
                EntranceMenuCurrentState->transition = 1;
                EntranceMenuCurrentState->animation_busy = 1;
                work->mode = 20;
                work->smode = 0;
                SE_Call(0x100E, NULL, 0, 0);
            }
        }
        if ((playerPeripheralPorts[0]->press & 2) != 0) {
            if (EntranceMenuCurrentState->right_count >= EntranceMenuCurrentState->left_count) {
                if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->right_count) {
                    EntranceMenuCurrentState->transition = 2;
                    EntranceMenuCurrentState->animation_busy = 1;
                    SE_Call(0x8013, NULL, 0, 0);
                    work->mode = 20;
                    work->smode = 0;
                    return;
                }
                EntranceMenuCurrentState->row = EntranceMenuCurrentState->right_count;
                SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
                return;
            }
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->left_count) {
                EntranceMenuCurrentState->transition = 2;
                EntranceMenuCurrentState->animation_busy = 1;
                SE_Call(0x8013, NULL, 0, 0);
                work->mode = 20;
                work->smode = 0;
                return;
            }
            EntranceMenuCurrentState->row = EntranceMenuCurrentState->left_count;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            return;
        }
        break;
    /* Navigate the Chao garden and save-slot selectors. */
    case 18:
        if ((playerPressedButtons[0] & 0x40) != 0) {
            EntranceMenuCurrentState->column -= 1;
            if (EntranceMenuCurrentState->column < 0) {
                EntranceMenuCurrentState->column = 0;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x80) != 0) {
            EntranceMenuCurrentState->column += 1;
            if (EntranceMenuCurrentState->column > (EntranceMenuCurrentState->column_count - 1)) {
                EntranceMenuCurrentState->column = EntranceMenuCurrentState->column_count - 1;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x10) != 0) {
            EntranceMenuCurrentState->row -= 1;
            if (EntranceMenuCurrentState->row < 0) {
                EntranceMenuCurrentState->row = EntranceMenuCurrentState->garden_exit_row;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x20) != 0) {
            EntranceMenuCurrentState->row += 1;
            if (EntranceMenuCurrentState->row > EntranceMenuCurrentState->garden_exit_row) {
                EntranceMenuCurrentState->row = 0;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row) {
            switch (AL_GetRaceMode()) {
            case 0:
                garden = EntranceMenuCurrentState->row;
                break;
            case 1:
                garden = EntranceMenuCurrentState->row + 4;
                break;
            }
            AL_SetRaceState(garden);
            capacity = AL_GetRaceUnlockedLevel(garden) + 1;
            if (EntranceMenuCurrentState->column > capacity) {
                EntranceMenuCurrentState->column = capacity;
            }
            AL_SetRaceResult(EntranceMenuCurrentState->column);
        }
        if ((playerPeripheralPorts[0]->press & 4) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->garden_exit_row) {
                EntranceMenuCurrentState->transition = 2;
                EntranceMenuCurrentState->animation_busy = 1;
                SE_Call(0x8013, NULL, 0, 0);
                work->mode = 20;
                work->smode = 0;
            } else {
                EntranceMenuCurrentState->transition = 1;
                EntranceMenuCurrentState->animation_busy = 1;
                work->mode = 20;
                work->smode = 0;
                SE_Call(0x100E, NULL, 0, 0);
                AL_SetRaceCompletedLevel(AL_GetRaceState(), AL_GetRaceResult());
            }
        }
        if ((playerPeripheralPorts[0]->press & 2) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->garden_exit_row) {
                EntranceMenuCurrentState->transition = 2;
                EntranceMenuCurrentState->animation_busy = 1;
                SE_Call(0x8013, NULL, 0, 0);
                work->mode = 20;
                work->smode = 0;
                return;
            }
            EntranceMenuCurrentState->row = EntranceMenuCurrentState->garden_exit_row;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            return;
        }
        break;
    /* Navigate the four-column item grid, including a partial last row. */
    case 19:
        switch (AL_GetRaceMode()) {
        case 2:
            item_count = AL_GetRaceUnlockedLevel(0xA);
            break;
        case 3:
            item_count = AL_GetRaceUnlockedLevel(0xB);
            break;
        case 4:
            item_count = AL_GetRaceUnlockedLevel(0xC);
            break;
        }
        last_column = (item_count + 1) % 4;
        last_row = (item_count + 1) / 4;
        if ((playerPressedButtons[0] & 0x40) != 0) {
            if (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row) {
                EntranceMenuCurrentState->column -= 1;
                if (EntranceMenuCurrentState->column < 0) {
                    EntranceMenuCurrentState->column = 0;
                }
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x80) != 0) {
            if (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row) {
                EntranceMenuCurrentState->column += 1;
                if (last_row > EntranceMenuCurrentState->row) {
                    if (EntranceMenuCurrentState->column > 3) {
                        EntranceMenuCurrentState->column = 3;
                    }
                } else if (EntranceMenuCurrentState->column > last_column) {
                    EntranceMenuCurrentState->column = last_column;
                }
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x10) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->exit_row) {
                if (EntranceMenuCurrentState->exit_row == last_row) {
                    EntranceMenuCurrentState->row = last_row - 1;
                } else if (EntranceMenuCurrentState->column <= last_column) {
                    EntranceMenuCurrentState->row = last_row;
                } else {
                    EntranceMenuCurrentState->row = last_row - 1;
                }
            } else {
                EntranceMenuCurrentState->row -= 1;
            }
            if (EntranceMenuCurrentState->row < 0) {
                EntranceMenuCurrentState->row = 0;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        if ((playerPressedButtons[0] & 0x20) != 0) {
            /* Retail evaluates this comparison before the row update. */
            if (EntranceMenuCurrentState->exit_row == EntranceMenuCurrentState->row) {
            }
            if ((EntranceMenuCurrentState->exit_row - 1) == EntranceMenuCurrentState->row) {
                EntranceMenuCurrentState->row += 1;
            } else if ((last_row - 1) > EntranceMenuCurrentState->row) {
                EntranceMenuCurrentState->row += 1;
            } else if ((last_row - 1) == EntranceMenuCurrentState->row) {
                if (last_column >= EntranceMenuCurrentState->column) {
                    EntranceMenuCurrentState->row += 1;
                }
            } else if (last_row == EntranceMenuCurrentState->row) {
                EntranceMenuCurrentState->row = EntranceMenuCurrentState->exit_row;
            }
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
        }
        switch (AL_GetRaceMode()) {
        case 2:
            AL_SetRaceState(0xA);
            break;
        case 3:
            AL_SetRaceState(0xB);
            break;
        case 4:
            AL_SetRaceState(0xC);
            break;
        }
        AL_SetRaceResult(EntranceMenuCurrentState->column + (EntranceMenuCurrentState->row * 4));
        if ((playerPeripheralPorts[0]->press & 4) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->exit_row) {
                EntranceMenuCurrentState->transition = 2;
                EntranceMenuCurrentState->animation_busy = 1;
                SE_Call(0x8013, NULL, 0, 0);
                work->mode = 20;
                work->smode = 0;
            } else {
                EntranceMenuCurrentState->transition = 1;
                EntranceMenuCurrentState->animation_busy = 1;
                work->mode = 20;
                work->smode = 0;
                SE_Call(0x100E, NULL, 0, 0);
                AL_SetRaceCompletedLevel(AL_GetRaceState(), AL_GetRaceResult());
            }
        }
        if ((playerPeripheralPorts[0]->press & 2) != 0) {
            if (EntranceMenuCurrentState->row == EntranceMenuCurrentState->exit_row) {
                EntranceMenuCurrentState->transition = 2;
                EntranceMenuCurrentState->animation_busy = 1;
                SE_Call(0x8013, NULL, 0, 0);
                work->mode = 20;
                work->smode = 0;
                return;
            }
            EntranceMenuCurrentState->row = EntranceMenuCurrentState->exit_row;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 0x32);
            return;
        }
        break;
    /* Commit the category selection before closing its windows. */
    case 20:
        EntranceMenuCurrentState->animation_busy = 1;
        AL_CommitRaceCategory(AL_GetRaceMode());
        work->mode = 21;
        work->smode = 0;
        /* fallthrough */
    /* Wait for the selection animation, then apply or return. */
    case 21:
        if (EntranceMenuCurrentState->animation_busy == 0) {
            switch (EntranceMenuCurrentState->transition) {
            case 1:
                AL_EntranceRestoreSelectedChao();
                ALO_EntranceElevatorStart();
                work->mode = 22;
                work->smode = 0;
                work->wtimer = 0;
                work->btimer = 0;
                EntranceMenuCurrentState->transition = 4;
                AL_EntranceSetMessageWithSegments(0x35, 2U);
                break;
            case 2:
                work->mode = 5;
                work->smode = 0;
                EntranceMenuCurrentState->transition = 0;
                break;
            }
        }
        EntranceMenuCurrentState->animation_busy = 0;
        return;
    /* Wait at least 31 frames before accepting the final exit input. */
    case 22:
        if ((work->wtimer++ > 30) && ((playerPeripheralPorts[0]->press & 4) != 0)) {
            AL_ChangeStage(4);
        }
        break;
    }
}

void AL_EntranceMenuManagerExecutor_DisplayDelayed(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void AL_EntranceMenuManagerDestructor(task *tp)
{

    taskwk *work = tp->twp;
    u8 pad
        [4]; // stack padding

    FreeTaskC(tp);
    syFree(EntranceMenuCurrentState);
    EntranceMenuCurrentState = NULL;
}

char AL_EntranceMenuManagerExecutorTaskName[] = {ASSET_AL_EntranceMenuManagerExecutorTaskName};

void AL_EntranceCreateMenuManager(void)
{
    if (EntranceMenuCurrentState == NULL) {
        task *tp = CreateElementalTask(2, 2, AL_EntranceMenuManagerExecutor,
                                       AL_EntranceMenuManagerExecutorTaskName);

        EntranceMenuCurrentState = syCalloc(1, sizeof(EntranceMenuManager));
        EntranceMenuCurrentState->controllerTask = tp;
        tp->disp_dely = AL_EntranceMenuManagerExecutor_DisplayDelayed;
        tp->dest = AL_EntranceMenuManagerDestructor;
        EntranceMenuCurrentState->initialized = 1;

        if (AL_GetRaceUnlockedLevel(0) >= 2 && AL_GetRaceUnlockedLevel(1) >= 2 &&
            AL_GetRaceUnlockedLevel(2) >= 2 && AL_GetRaceUnlockedLevel(3) >= 2) {
            AL_UnlockRaceMenuEntry(1);
            AL_UnlockRaceMenuEntry(2);
            if (AL_CheckGardenFlag(0x30) && AL_CheckGardenFlag(0xC0)) {
                AL_UnlockRaceMenuEntry(3);
                AL_UnlockRaceMenuEntry(4);
            }
        }

        switch ((s8)sa2GameState.stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE]) {
        case 0: {
            s32 index;
            EntranceMenuCurrentState->menu_exit_row = 0;
            for (index = 0; index <= 5; ++index) {
                switch (AL_GetRaceLaneStatus(index)) {
                case 0:
                    break;
                case 1:
                case 2:
                case 3:
                    ++EntranceMenuCurrentState->menu_exit_row;
                    break;
                }
            }
            break;
        }
        case 1:
            EntranceMenuCurrentState->menu_exit_row = 1;
            break;
        case 2:
            break;
        case 3: {
            s32 index;
            EntranceMenuCurrentState->menu_exit_row = 0;
            for (index = 0; index <= 4; ++index) {
                switch (AL_GetRaceLaneStatus(index)) {
                case 0:
                    break;
                case 1:
                case 2:
                case 3:
                    ++EntranceMenuCurrentState->menu_exit_row;
                    break;
                }
            }
            break;
        }
        }
    }
}

task *EntranceRestoredChaoTasks[8];
