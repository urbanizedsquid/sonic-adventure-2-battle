#include "assets/ChaoStgKarate/al_karate_menu_controller.inc"

/* Karate controller lifecycle and mode, competition, and competitor menus. */
#include <chao/karate/ui_private.h>
#include <include/chao/shared/al_select_menu.h>
#include <include/chao/shared/al_garden_info.h>

static_assert(offsetof(CHAO_SAVE_INFO, param.karate) == 0x10A);
task *al_karate_arena_scenery_task_pointer;
KarateMatch *al_karate_arena_scenery_word_state;
extern u32 playerPressedButtons[];
extern char KarateMainExecTaskName[];
extern char chao_stg_karate_c_btl_sl_adx_name[];
task *AL_KarateCreateHintPanel(task *, u8);
task *AL_KarateCreateCameraTask(void);
void KarateMainExec(task *);
void AL_KarateCreateBoutOfficials(task *);
void AL_KarateMenuDestructor(task *);
void AL_SetSelectMenuTextures(NJS_TEXLIST *, s32, s32, s32);
void BGM_ReplaceAndRestart(const char *);

const CCL_INFO ChaostgkarateAlKarateMenuControllerCollisionShapes = {
    ASSET_ChaostgkarateAlKarateMenuControllerCollisionShapes};
#pragma optimization_level 0
// Create the match state, officials and camera used by the karate menu.
task *AL_KarateCreateMenuController(void)
{
    register task *task = CreateElementalTask(2, 2, KarateMainExec, KarateMainExecTaskName);
    register KarateMatch *match;
    taskwk *work;
    if (task == (void *)0)
        return 0;
    task->dest = AL_KarateMenuDestructor;
    work = task->twp;
    match = syCalloc(1, sizeof(KarateMatch));
    if (match == (void *)0) {
        DestroyTask(task);
        return 0;
    }
    al_karate_arena_scenery_word_state = match;
    task->awp = (void *)match;
    work->mode = 0;
    AL_KarateCreateBoutOfficials(task);
    CCL_Init(task, (CCL_INFO *)&ChaostgkarateAlKarateMenuControllerCollisionShapes, 1, 4);
    CCL_SetRange(task, 800.0f);
    match->presentation = AL_KarateCreateCameraTask();
    al_karate_arena_scenery_task_pointer = task;
    AL_SetSelectMenuTextures(&chaostgkarate_al_karate_match_models_texture_list_02, 7, 8, 6);
    if (AL_GetStageNumber() == 11)
        work->flag |= 0x400;
    else
        work->flag &= ~0x400;
    return task;
}
// Release the camera and clear the shared match and controller pointers.
void AL_KarateMenuDestructor(task *task)
{
    FreeTaskC(task);
    if (al_karate_arena_scenery_word_state->presentation) {
        FreeTask(al_karate_arena_scenery_word_state->presentation);
        al_karate_arena_scenery_word_state->presentation = 0;
    }
    al_karate_arena_scenery_task_pointer = 0;
    al_karate_arena_scenery_word_state = 0;
}
// Open the panel and choose the initial menu for the current stage.
void AL_KarateOpenMenuPanel(task *task)
{
    taskwk *work = task->twp;
    al_karate_arena_scenery_word_state->menu = AL_KarateCreateMenuPanel(task);
    AL_KarateCreateMenuSlidingStrip(task);
    AL_KarateCreateMenuSideDecoration(task);
    if (al_karate_arena_scenery_task_pointer->twp->flag & 0x400) {
        al_karate_arena_scenery_word_state->two_player = 1;
        work->mode = 6;
        work->smode = 0;
    } else {
        work->flag &= ~0x800;
        work->mode = 3;
        work->smode = 0;
    }
    BGM_ReplaceAndRestart(chao_stg_karate_c_btl_sl_adx_name);
}
// Handle the choice between single-player, versus and leaving the menu.
void AL_KarateChooseMatchMode(task *task)
{
    taskwk *work = task->twp;
    switch (work->smode) {
    case 0:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_KarateCreateMenuHeading(task, 0);
            AL_KarateCreateMenuOptions(task, 0);
            AL_KarateCreateHintMessage(task, 30);
            al_karate_arena_scenery_word_state->choice = 0;
            work->smode++;
        }
        break;
    case 1:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_KarateQueueHintMessage(0);
            if (playerPressedButtons[0] & 0x10) {
                switch (al_karate_arena_scenery_word_state->choice) {
                case 0:
                    AL_KarateSetHintMessage(1);
                    break;
                case 1:
                    al_karate_arena_scenery_word_state->choice = 0;
                    AL_KarateSetHintMessage(1);
                    break;
                case -1:
                    al_karate_arena_scenery_word_state->choice = 1;
                    AL_KarateSetHintMessage(3);
                    break;
                }
                SE_Call(32768, 0, 0, 0);
            }
            if (playerPressedButtons[0] & 0x20) {
                switch (al_karate_arena_scenery_word_state->choice) {
                case 0:
                    al_karate_arena_scenery_word_state->choice = 1;
                    AL_KarateSetHintMessage(3);
                    break;
                case 1:
                    al_karate_arena_scenery_word_state->choice = -1;
                    AL_KarateSetHintMessage(4);
                    break;
                case -1:
                    AL_KarateSetHintMessage(4);
                    break;
                }
                SE_Call(32768, 0, 0, 0);
            }
            if (playerPeripheralPorts[0]->press & 4) {
                if (al_karate_arena_scenery_word_state->choice == -1) {
                    work->mode = 15;
                    work->smode = 0;
                } else {
                    const int choice = al_karate_arena_scenery_word_state->choice;
                    al_karate_arena_scenery_word_state->two_player = (signed char)choice;
                    if (choice == 0) {
                        work->mode = 4;
                        work->smode = 0;
                    } else {
                        work->mode = 6;
                        work->smode = 0;
                    }
                    al_karate_arena_scenery_word_state->phase = 1;
                    AL_KarateSetHintMessage(-1);
                    SE_Call(4110, 0, 0, 0);
                }
            }
            if (playerPeripheralPorts[0]->press & 2) {
                if (al_karate_arena_scenery_word_state->choice == -1) {
                    work->mode = 15;
                    work->smode = 0;
                } else {
                    al_karate_arena_scenery_word_state->choice = -1;
                    AL_KarateSetHintMessage(4);
                }
            }
        }
        break;
    }
}
// Select a tournament from the available levels or return to the preceding menu.
void AL_KarateChooseTournament(task *task)
{
    taskwk *work = task->twp;
    switch (work->smode) {
    case 0:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_KarateCreateMenuHeading(task, 2);
            AL_KarateCreateMenuOptions(task, 1);
            al_karate_arena_scenery_word_state->choice = 0;
            work->smode++;
        }
        break;
    case 1:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_KarateQueueHintMessage(16);
            if (playerPressedButtons[0] & 0x10) {
                switch (al_karate_arena_scenery_word_state->choice) {
                case -1:
                    if (work->flag & 0x100)
                        al_karate_arena_scenery_word_state->choice = 3;
                    else
                        al_karate_arena_scenery_word_state->choice = 2;
                    break;
                case 0:
                    break;
                default:
                    al_karate_arena_scenery_word_state->choice =
                        al_karate_arena_scenery_word_state->choice - 1;
                    break;
                }
                SE_Call(32768, 0, 0, 0);
            }
            if (playerPressedButtons[0] & 0x20) {
                switch (al_karate_arena_scenery_word_state->choice) {
                case 3:
                    if (work->flag & 0x100)
                        al_karate_arena_scenery_word_state->choice = -1;
                    break;
                case 2:
                    if (!(work->flag & 0x100))
                        al_karate_arena_scenery_word_state->choice = -1;
                    else
                        al_karate_arena_scenery_word_state->choice =
                            al_karate_arena_scenery_word_state->choice + 1;
                    break;
                case -1:
                    break;
                default:
                    al_karate_arena_scenery_word_state->choice =
                        al_karate_arena_scenery_word_state->choice + 1;
                    break;
                }
                SE_Call(32768, 0, 0, 0);
            }
            if (playerPeripheralPorts[0]->press & 4) {
                if (al_karate_arena_scenery_word_state->choice == -1) {
                    al_karate_arena_scenery_word_state->phase = 2;
                    work->mode = 3;
                    work->smode = 0;
                    AL_KarateSetHintMessage(-1);
                } else {
                    al_karate_arena_scenery_word_state->competition =
                        al_karate_arena_scenery_word_state->choice;
                    al_karate_arena_scenery_word_state->phase = 1;
                    work->mode = 7;
                    work->smode = 0;
                }
                SE_Call(4110, 0, 0, 0);
            } else if (playerPeripheralPorts[0]->press & 2) {
                if (al_karate_arena_scenery_word_state->choice == -1) {
                    al_karate_arena_scenery_word_state->phase = 2;
                    work->mode = 4;
                    work->smode = 0;
                    AL_KarateSetHintMessage(-1);
                    SE_Call(32787, 0, 0, 0);
                } else
                    al_karate_arena_scenery_word_state->choice = -1;
            }
        }
        break;
    }
}
// Select the entrant and read its level and rank before choosing a tournament.
void AL_KarateSelectTournamentChao(task *task)
{
    register taskwk *work = task->twp;
    register KarateMatch *match = al_karate_arena_scenery_word_state;
    AL_KARATE_PERSONAL_INFO *info;
    switch (work->smode) {
    case 0:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_KarateCreateMenuHeading(task, 1);
            match->left_entry = 0;
            match->right_entry = 0;
            al_karate_arena_scenery_word_state->choice = 0;
            work->flag &= ~0x200;
            work->smode++;
        }
        break;
    case 1:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_CreateSelectMenu(0, 0.0f, 0.0f);
            AL_KarateCreateHintPanel(task, 0);
            work->wtimer = 20;
            work->smode++;
        }
        break;
    case 2:
        if (--work->wtimer == 0)
            work->smode++;
        break;
    case 3:
        AL_KarateQueueHintMessage(7);
        if (AL_IsSelectMenuCursorInLeftGrid())
            work->flag |= 0x200;
        else
            work->flag &= ~0x200;
        if (AL_GetSelectMenuResult() == 4) {
            match->left_entry = AL_GetSelectMenuChao(0);
            info = &((CHAO_SAVE_INFO *)match->left_entry)->param.karate;
            match->grade = info->level;
            if (info->rank >= 15)
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
            al_karate_arena_scenery_word_state->phase = 1;
            AL_KarateSetHintMessage(-1);
            SE_Call(4110, 0, 0, 0);
            work->mode = 5;
            work->smode = 0;
        }
        if (AL_GetSelectMenuResult() == 3) {
            al_karate_arena_scenery_word_state->phase = 2;
            work->mode = 3;
            work->smode = 0;
            AL_KarateSetHintMessage(-1);
            SE_Call(32787, 0, 0, 0);
        }
        break;
    }
}
// Select two entrants for a versus match or return from the selection screen.
void AL_KarateSelectVersusChao(task *task)
{
    register taskwk *work = task->twp;
    KarateMatch *match = al_karate_arena_scenery_word_state;
    switch (work->smode) {
    case 0:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_KarateCreateMenuHeading(task, 1);
            match->left_entry = 0;
            match->right_entry = 0;
            al_karate_arena_scenery_word_state->choice = 0;
            work->flag &= ~0x200;
            work->smode++;
        }
        break;
    case 1:
        if (al_karate_arena_scenery_word_state->busy == 0) {
            AL_CreateSelectMenu(1, 0.0f, 0.0f);
            if (al_karate_arena_scenery_task_pointer->twp->mode & 0x400)
                AL_KarateCreateHintPanel(task, 1);
            else
                AL_KarateCreateHintPanel(task, 0);
            work->wtimer = 20;
            work->smode++;
        }
        break;
    case 2:
        if (--work->wtimer == 0)
            work->smode++;
        break;
    case 3:
        AL_KarateQueueHintMessage(12);
        if (AL_IsSelectMenuCursorInLeftGrid())
            work->flag |= 0x200;
        else
            work->flag &= ~0x200;
        if (AL_GetSelectMenuResult() == 4) {
            CHAO_GARDEN_INFO *garden = AL_GetGardenInfo();
            match->left_entry = AL_GetSelectMenuChao(0);
            match->right_entry = AL_GetSelectMenuChao(1);
            al_karate_arena_scenery_word_state->phase = 1;
            work->mode = 7;
            work->smode = 0;
            AL_KarateSetHintMessage(-1);
            SE_Call(4110, 0, 0, 0);
        }
        if (AL_GetSelectMenuResult() == 3) {
            if (al_karate_arena_scenery_task_pointer->twp->flag & 0x400) {
                work->mode = 15;
                work->smode = 0;
            } else {
                al_karate_arena_scenery_word_state->phase = 2;
                work->mode = 3;
                work->smode = 0;
            }
            AL_KarateSetHintMessage(-1);
            SE_Call(32787, 0, 0, 0);
        }
        break;
    }
}

#include <chao/karate/combat_private.h>
void AL_KarateSetHintMessage(s16);
void AL_KarateQueueHintMessage(s16);
void AL_KarateCloseMenuPanel(task *);
void BGM_FadeOut(void);
s8 AL_KarateGetCurrentHintCursorWord(void);
// Leave the result screen on confirmation or when the hint cursor runs out.
void AL_KarateWaitForResultExit(task *tp)
{
    taskwk *twp = tp->twp;
    KarateMatch *menu = al_karate_arena_scenery_word_state;
    switch (twp->smode) {
    case 0:
        AL_KarateSetHintMessage(27);
        AL_KarateQueueHintMessage(-1);
        twp->smode++;
        break;
    case 1:
        if (!al_karate_arena_scenery_word_state->busy) {
            if ((playerPeripheralPorts[0]->press & 4) ||
                (al_karate_arena_scenery_word_state->two_player == 1 &&
                 (playerPeripheralPorts[1]->press & 4))) {
                al_karate_arena_scenery_word_state->phase = 3;
                twp->mode = 8;
                twp->smode = 0;
                SE_Call(0x100E, 0, 0, 0);
                AL_KarateSetHintMessage(-1);
            }
            if (AL_KarateGetCurrentHintCursorWord() < 0) {
                al_karate_arena_scenery_word_state->phase = 3;
                twp->mode = 8;
                twp->smode = 0;
                AL_KarateSetHintMessage(-1);
            }
        }
        break;
    }
}
// Close the panel, wait two ticks and fade the music before starting the next mode.
void AL_KarateCloseResultMenu(task *tp)
{
    taskwk *twp = tp->twp;
    KarateMatch *menu = al_karate_arena_scenery_word_state;
    switch (twp->smode) {
    case 0:
        twp->smode++;
        break;
    case 1:
        if (!al_karate_arena_scenery_word_state->busy) {
            AL_KarateCloseMenuPanel(al_karate_arena_scenery_word_state->menu);
            al_karate_arena_scenery_word_state->menu = 0;
            twp->wtimer = 2;
            twp->smode++;
        }
        break;
    case 2:
        if (twp->wtimer)
            twp->wtimer--;
        if (twp->wtimer == 0 && !al_karate_arena_scenery_word_state->busy) {
            menu->bout = 0;
            BGM_FadeOut();
            twp->mode = 9;
            twp->smode = 0;
        }
        break;
    }
}
