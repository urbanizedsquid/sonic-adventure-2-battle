#include "assets/advertiseD/kart_selection.inc"

#include <include/menu/advertise/kart_selection.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>


int kartSelectionCharacterOrder[6] = {
ASSET_advertise_kart_selection_signed_word_values
};

/* Kart character/course selection and menu return transitions. */

/* TODO: Match the remaining controller code using canonical provider contracts. */

#include <include/menu/advertise/kart_selection.h>



char advertise_advsng_4_adx_name_02[] = {
ASSET_advertise_advsng_4_adx_name_02
};

int KartFindCardCourseSlot(void) {

    int i;

    for (i = 1; i < 100; i++) {

        SetSaveCardFilename(i);

        if (!ReadSaveCardPayload(7)) break;

    }

    if (i == 100) return 1;

    return 0;

}

int KartRefreshCardCourses(void) {

    int i;

    for (i = 1; i < 100; i++) {

        SetSaveCardFilename(i);

        if (!ReadSaveCardPayload(7)) break;

    }

    if (i == 100) {

        SetSaveCardChannel(-2);

        SetSaveCardFilename(0);

        InitializeNewSaveData();

        return 0;

    }

    InitializeNewSaveData();

    item_stock_clear_all();

    return SaveStoryProgressToCard();

}

void KartRestorePreviousMenu(void) {

    BGM_Stop();

    ADX_Close();

    InitAdxMusicTask(0);

    if (advertiseFileSelectReturnMode == 6) {

        AdvertiseCloseFileSelect();

        advertise_menu_sequence_control_menu_control.mode = 6;

        AdvertiseEnableOptions(0);

        BGM_ReplaceAndRestart(advertise_advsng_3_adx_name_02);

    }

    else if (advertiseFileSelectReturnMode == 0) {

        AdvertiseCloseFileSelect();

        advertise_menu_sequence_control_menu_control.mode = 0;

        AdvertiseResumeAlphaTitle(0);

    }

}

void KartRestoreOptionsRing(void) {

    if (advertiseFileSelectReturnMode == 6) {

        KART_RING_ACTIVE = 1;

        KART_RING_VISIBLE = 1;

        KART_RING_SELECTION = 0;

        KART_RING_CHOICE = 1;

        KART_RING_CLOSING = 0;

        OptionsBuildAvailableVariants();

        ScreenEffectChangeTheme();

        advertise_menu_state_pointer_table_menu_record14.active = 1;
    }

}

void KartOpenSelectionPanel(void) {

    AdvertiseSetScreenResources(13);

    advertise_menu_sequence_control_menu_control.state = 0;

    BGM_ReplaceAndRestart(advertise_advsng_4_adx_name_02);

    kartControllerWarningShown = 0;

    advertise_reset_two_pvs_pointer_table.state17->active = 1;

}

void KartCloseSelectionPanel(void) {

    KART_PANEL->active = 0;

    KART_PANEL->state = 0;

    KartHideReturnPanel();

}

int KartSelectionController(void) {

    int allowCancel = 1;

    int count;

    if (!AreSelectedControllersConnected(1) && KART_PANEL->twoPlayers && !kartControllerWarningShown) {

        KartCloseSelectionPanel();

        advertise_menu_sequence_control_menu_control.state = 10;

        SE_Call(0x8009, 0, 0, 0);

        allowCancel = 0;

        kartControllerWarningShown = 1;

        return 0;

    }

    switch (advertise_menu_sequence_control_menu_control.state) {

    case 0:

        KART_PANEL->active = 1;

        KART_PANEL->visible = 1;

        advertise_menu_sequence_control_menu_control.state = 1;

        KART_MESSAGE_STATE = 0;

        break;

    case 1:

        if (!KART_PANEL->busy) {

            KART_PANEL->charactersVisible = 1;

            if (KART_PANEL->twoPlayers) {

                KART_PANEL->secondHint = 1;

                KART_PANEL->characters[0].selected = 0;

                KART_PANEL->characters[1].selected = 3;

            }

            else {

                KART_PANEL->secondHint = 0;

                KART_PANEL->characters[0].selected = 0;

                KART_PANEL->characters[1].selected = -1;

            }

            if (KART_COSTUME_FLAG(KART_PANEL->characters[0].selected)) KART_PANEL->characters[0].available = 1;

            else {

                KART_PANEL->characters[0].available = 0;

                KART_PANEL->characters[0].costume = 0;

            }

            if (KART_COSTUME_FLAG(KART_PANEL->characters[1].selected)) KART_PANEL->characters[1].available = 1;

            else {

                KART_PANEL->characters[1].available = 0;

                KART_PANEL->characters[1].costume = 0;

            }

            advertise_menu_sequence_control_menu_control.state = 2;

            voice_set_play(20);

        }

        break;

    case 2:

        if (!KART_PANEL->busy) {

            KART_PANEL->hints = 1;

            advertise_menu_sequence_control_menu_control.state = 3;

            kartDriverConfirmed[0] = 0;

            kartDriverConfirmed[1] = 0;

            advertise_kart_record_state_ad_kart_panel.courseHints = 1;

        }

        break;

    case 3:

        if (KART_COSTUME_FLAG(KART_PANEL->characters[0].selected)) KART_PANEL->characters[0].available = 1;

        else {

            KART_PANEL->characters[0].available = 0;

            KART_PANEL->characters[0].costume = 0;

        }

        if (KART_COSTUME_FLAG(KART_PANEL->characters[1].selected)) KART_PANEL->characters[1].available = 1;

        else {

            KART_PANEL->characters[1].available = 0;

            KART_PANEL->characters[1].costume = 0;

        }

        if (!kartDriverConfirmed[0]) {

            if (playerPressedButtons[0] & menuCancelButtonMask) {

                KartCloseSelectionPanel();

                advertise_menu_sequence_control_menu_control.state = 10;

                SE_Call(0x8009, 0, 0, 0);

                allowCancel = 0;

            }

            else if (playerPressedButtons[0] & 0x40) {

                if (KART_PANEL->characters[0].selected != 0) {

                    if (KART_PANEL->characters[0].selected - 1 == KART_PANEL->characters[1].selected) {

                        if (KART_PANEL->characters[0].selected > 1) {

                            KART_PANEL->characters[0].selected -= 2;

                            KART_PANEL->characters[0].costume = 0;

                            SE_Call(0x8000, 0, 0, 0);

                        }

                    }

                    else {

                        KART_PANEL->characters[0].costume = 0;

                        --KART_PANEL->characters[0].selected;

                        SE_Call(0x8000, 0, 0, 0);

                    }

                }

            }

            else if (playerPressedButtons[0] & 0x80) {

                if (KART_PANEL->characters[0].selected < 5) {

                    if (KART_PANEL->characters[0].selected + 1 == KART_PANEL->characters[1].selected) {

                        if (KART_PANEL->characters[0].selected < 4) {

                            KART_PANEL->characters[0].selected += 2;

                            KART_PANEL->characters[0].costume = 0;

                        }

                    }

                    else {

                        KART_PANEL->characters[0].costume = 0;

                        ++KART_PANEL->characters[0].selected;

                    }

                    SE_Call(0x8000, 0, 0, 0);

                }

            }

            else if (playerPressedButtons[0] & 0x10) {

                if (KART_PANEL->characters[0].available) {

                    KART_PANEL->characters[0].costume = !KART_PANEL->characters[0].costume;

                    SE_Call(0x8000, 0, 0, 0);

                }

            }

            else if (playerPressedButtons[0] & menuConfirmButtonMask) {

                SE_Call(0x8001, 0, 0, 0);

                kartDriverConfirmed[0] = 1;

            }

        }

        else if (playerPressedButtons[0] & menuCancelButtonMask) kartDriverConfirmed[0] = 0;

        if (KART_PANEL->twoPlayers == 1) {

            if (!kartDriverConfirmed[1]) {

                if ((playerPressedButtons[1] & menuCancelButtonMask) && allowCancel) {

                    KartCloseSelectionPanel();

                    advertise_menu_sequence_control_menu_control.state = 10;

                    SE_Call(0x8009, 0, 0, 0);

                }

                else if (playerPressedButtons[1] & 0x40) {

                    if (KART_PANEL->characters[1].selected != 0) {

                        if (KART_PANEL->characters[1].selected - 1 == KART_PANEL->characters[0].selected) {

                            if (KART_PANEL->characters[1].selected > 1) {

                                KART_PANEL->characters[1].selected -= 2;

                                KART_PANEL->characters[1].costume = 0;

                                SE_Call(0x8000, 0, 0, 0);

                            }

                        }

                        else {

                            --KART_PANEL->characters[1].selected;

                            KART_PANEL->characters[1].costume = 0;

                            SE_Call(0x8000, 0, 0, 0);

                        }

                    }

                }

                else if (playerPressedButtons[1] & 0x80) {

                    if (KART_PANEL->characters[1].selected < 5) {

                        if (KART_PANEL->characters[1].selected + 1 == KART_PANEL->characters[0].selected) {

                            if (KART_PANEL->characters[1].selected < 4) {

                                KART_PANEL->characters[1].selected += 2;

                                KART_PANEL->characters[1].costume = 0;

                                SE_Call(0x8000, 0, 0, 0);

                            }

                        }

                        else {

                            ++KART_PANEL->characters[1].selected;

                            KART_PANEL->characters[1].costume = 0;

                            SE_Call(0x8000, 0, 0, 0);

                        }

                    }

                }

                else if (playerPressedButtons[1] & 0x10) {

                    if (KART_PANEL->characters[1].available) {

                        KART_PANEL->characters[1].costume = !KART_PANEL->characters[1].costume;

                        SE_Call(0x8000, 0, 0, 0);

                    }

                }

                else if (playerPressedButtons[1] & menuConfirmButtonMask) {

                    SE_Call(0x8001, 0, 0, 0);

                    kartDriverConfirmed[1] = 1;

                }

            }

            else if (playerPressedButtons[1] & menuCancelButtonMask) kartDriverConfirmed[1] = 0;

        }

        else kartDriverConfirmed[1] = 1;

        if (kartDriverConfirmed[0] == 1 && kartDriverConfirmed[1] == 1) {

            advertise_menu_sequence_control_menu_control.state = 4;

            advertise_kart_record_state_ad_kart_panel.courseHints = 0;

            KART_PANEL->charactersVisible = 0;

            KART_PANEL->modeVisible = 1;

        }

        break;

    case 4:

        if (!KART_PANEL->busy) {

            advertise_menu_sequence_control_menu_control.state = 5;

            advertise_kart_record_state_ad_kart_panel.courseHints = 1;

        }

        break;

    case 5:

        if ((playerPressedButtons[0] & menuCancelButtonMask) || ((playerPressedButtons[1] & menuCancelButtonMask) && KART_PANEL->twoPlayers)) {

            advertise_menu_sequence_control_menu_control.state = 2;

            KART_PANEL->charactersVisible = 1;

            KART_PANEL->modeVisible = 0;

            SE_Call(0x8009, 0, 0, 0);

            advertise_kart_record_state_ad_kart_panel.courseHints = 0;

        }

        else if ((playerPressedButtons[0] & 0x10) || ((playerPressedButtons[1] & 0x10) && KART_PANEL->twoPlayers)) {

            if (KART_PANEL->mode != 0) {

                --KART_PANEL->mode;

                SE_Call(0x8000, 0, 0, 0);

            }

        }

        else if ((playerPressedButtons[0] & 0x20) || ((playerPressedButtons[1] & 0x20) && KART_PANEL->twoPlayers)) {

            if (KART_PANEL->mode < 2) {

                ++KART_PANEL->mode;

                SE_Call(0x8000, 0, 0, 0);

            }

        }

        else if ((playerPressedButtons[0] & menuConfirmButtonMask) || ((playerPressedButtons[1] & menuConfirmButtonMask) && KART_PANEL->twoPlayers)) {

            advertise_kart_record_state_ad_kart_panel.courseHints = 0;

            switch (KART_PANEL->mode) {

            case 0:

            case 1:

            case 2:

                SE_Call(6, 0, 0, 0);

                AdvertiseSaveMenuSnapshot();

                advertiseMenuResumeState.nextMenu = 4;

                KartCloseSelectionPanel();

                advertise_menu_sequence_control_menu_control.state = 11;

                advertise_reset_two_pvs_pointer_table.state17->active = 0;

                break;

            case 3:

                SE_Call(0x8001, 0, 0, 0);

                KART_PANEL->modeVisible = 0;

                KART_PANEL->hints = 0;

                advertise_menu_sequence_control_menu_control.state = 6;

                advertise_kart_record_state_ad_kart_panel.courseHints = 1;

                advertise_kart_record_state_ad_kart_panel.scanning = 1;

                voice_set_play(25);

                sa2GameState.playerStatus.menuControl.downloadedKartNormalRules = 1;

                break;

            }

        }

        break;

    case 6:

        if (!KART_PANEL->busy) {

            count = ListDownloadedKartCourses(downloadedKartCourses, 8);
            SetKartRecordMenuData(downloadedKartCourses, count);

            if (advertise_kart_record_state_ad_kart_panel.count) {

                KART_PANEL->courseVisible = 1;

                advertise_menu_sequence_control_menu_control.state = 7;

            }

            else {

                KART_PANEL->warningVisible = 1;

                KART_PANEL->warningHint = 1;

                advertise_menu_sequence_control_menu_control.state = 9;

                SE_Call(5, 0, 0, 0);

            }

            advertise_kart_record_state_ad_kart_panel.scanning = 0;

        }

        break;

    case 7:

        if (!KART_PANEL->busy) {

            advertise_menu_sequence_control_menu_control.state = 8;

            PollSaveCardSocketChanges();

        }

        break;

    case 8:

        if ((playerPressedButtons[0] & menuCancelButtonMask) || ((playerPressedButtons[1] & menuCancelButtonMask) && KART_PANEL->twoPlayers) || PollSaveCardSocketChanges()) {

            KART_PANEL->courseVisible = 0;

            KART_PANEL->modeVisible = 1;

            KART_PANEL->hints = 1;

            advertise_menu_sequence_control_menu_control.state = 4;

            SE_Call(0x8009, 0, 0, 0);

            advertise_kart_record_state_ad_kart_panel.courseHints = 0;

        }

        else if (playerPressedButtons[0] & 0x10) {

            if (KART_PANEL->course != 0) {

                --KART_PANEL->course;

                SE_Call(0x8000, 0, 0, 0);

            }

        }

        else if (playerPressedButtons[0] & 0x20) {

            if (KART_PANEL->course < KART_PANEL->count - 1) {

                ++KART_PANEL->course;

                SE_Call(0x8000, 0, 0, 0);

            }

        }

        else if (playerPressedButtons[0] & menuConfirmButtonMask) {

            SE_Call(6, 0, 0, 0);

            KART_PANEL->courseVisible = 0;

            KART_PANEL->modeVisible = 1;

            KART_PANEL->hints = 1;

            AdvertiseSaveMenuSnapshot();

            advertiseMenuResumeState.nextMenu = 4;

            KartCloseSelectionPanel();

            advertise_menu_sequence_control_menu_control.state = 11;

            advertise_reset_two_pvs_pointer_table.state17->active = 0;

        }

        break;

    case 9:

        if ((playerPressedButtons[0] & menuConfirmButtonMask) || (playerPressedButtons[0] & menuCancelButtonMask) || ((playerPressedButtons[1] & menuConfirmButtonMask) && KART_PANEL->twoPlayers) || ((playerPressedButtons[1] & menuCancelButtonMask) && KART_PANEL->twoPlayers)) {

            KART_PANEL->courseVisible = 0;

            KART_PANEL->modeVisible = 1;

            KART_PANEL->hints = 1;

            KART_PANEL->warningVisible = 0;

            advertise_menu_sequence_control_menu_control.state = 4;

            SE_Call(0x8009, 0, 0, 0);

            advertise_kart_record_state_ad_kart_panel.courseHints = 0;

        }

        break;

    case 10:

        if (!KART_PANEL->busy) KartReturnToPreviousPanel();

        break;

    case 11:

        if (!KART_PANEL->busy) {

            UpdateStageNumber(71);

            SetStagePlayerCharacter(0, kartSelectionCharacterOrder[KART_PANEL->characters[0].selected]);

            if (KART_PANEL->twoPlayers) {

                SetStagePlayerCharacter(1, kartSelectionCharacterOrder[KART_PANEL->characters[1].selected]);

                sa2GameState.playMode = 1;

                sa2GameState.TWO_PLAYER = 1;

            }

            else {

                sa2GameState.playMode = 0;

                sa2GameState.TWO_PLAYER = 0;

            }

            sa2GameState.demoMode = 0;

            sa2GameState.missionIndex = 0;

            sa2GameState.menuNextState = 4;

            sa2GameState.playerStatus.menuControl.loadModeB0 = KART_PANEL->mode;

            if (KART_PANEL->characters[0].costume) KART_FIRST_CHARACTER = kartSelectionCharacterOrder[KART_PANEL->characters[0].selected] | 0x80;

            else KART_FIRST_CHARACTER = kartSelectionCharacterOrder[KART_PANEL->characters[0].selected];

            /* Single-player selection is -1. Preserve the original 32-bit address read of the preceding table relocation. */

            if (KART_PANEL->characters[1].costume) KART_SECOND_CHARACTER = *(int *)((u32)kartSelectionCharacterOrder + (u32)(KART_PANEL->characters[1].selected * 4)) | 0x80;

            else KART_SECOND_CHARACTER = *(int *)((u32)kartSelectionCharacterOrder + (u32)(KART_PANEL->characters[1].selected * 4));

            if (KART_PANEL->mode == 3) {

                CartAssetFilename = downloadedKartCourses[KART_PANEL->course];

                SetSaveSnapshotChannel(CartAssetFilename.slot);

                SetDownloadedKartFilename(CartAssetFilename.index);

                LoadDownloadedKartCourseData(CART_COURSE_LOAD_BUFFER);
            }

            InitStageSequence(0);

            return 1;

        }

        break;

    case 12:

        if (kartSelectionMessageFrames-- < 0) advertise_menu_sequence_control_menu_control.state = 4;

        break;

    }

    return 0;

}

void KartReturnToPreviousPanel(void) {

    if (KART_PANEL->entryMode == 1) {

        AdvertiseOpenEmblemResult();

        advertise_menu_sequence_control_menu_control.mode = 15;

        KART_PANEL->entryMode = 0;

    }

    else if (KART_PANEL->entryMode == 2) {

        AdvertiseOpenCharacterSelection();

        advertise_menu_sequence_control_menu_control.mode = 16;

        KART_PANEL->entryMode = 0;

    }

    else {

        KartBuildModeMenu();

        if (KART_PANEL->twoPlayers == 0) KartActivateModeOption(0);

        else KartActivateModeOption(1);

        advertise_menu_sequence_control_menu_control.mode = 1;

    }

}

void KartHideReturnPanel(void) {

    switch (KART_PANEL->entryMode) {

    case 0:

    case 2:

        advertise_reset_two_pvs_pointer_table.state17->active = 0;

        break;

    case 1:

        break;

    }

}

void KartReturnWithTransition(void) {

    AdvertiseRestoreMenuSnapshot();

    KartOpenSelectionPanel();

    advertise_menu_sequence_control_menu_control.mode = 10;

    advertise_menu_sequence_control_menu_control.state = 12;

    kartSelectionMessageFrames = 60;

}

void KartBuildModeMenu(void) {

    if (KART_RUNTIME_SPECIAL) KART_NAVIGATION->options[0].flags[4] = 0;

    else KART_NAVIGATION->options[0].flags[4] = 1;

    advertise_reset_two_pvs_pointer_table.state00->active = 1;

    advertise_reset_two_pvs_pointer_table.state00->state = 0;

    AdvertiseSetScreenResources(5);

    advertise_menu_sequence_control_menu_control.state = 0;

    BGM_ReplaceAndRestart(advertise_advsng_1_adx_name_02);

    KART_NAVIGATION->language = (s8)(sa2GameState.language > (s8)0);

    if (workingSavePayload.records.stages[13].ranks[0] || workingSavePayload.records.stages[11].ranks[0]) KART_NAVIGATION->options[1].flags[1] = 0;

    else KART_NAVIGATION->options[1].flags[1] = 1;

    if (workingSavePayload.records.bigCart[0].ranks[0] || workingSavePayload.records.bigCart[1].ranks[0]) KART_NAVIGATION->options[1].flags[2] = 0;

    else KART_NAVIGATION->options[1].flags[2] = 1;

    if (workingSavePayload.progress.flgBoss[6] || workingSavePayload.progress.flgBoss[7]) KART_NAVIGATION->options[1].flags[3] = 0;

    else KART_NAVIGATION->options[1].flags[3] = 1;

    if (workingSavePayload.records.bigCart[0].ranks[0] && workingSavePayload.records.bigCart[1].ranks[0]) KART_NAVIGATION->options[2].flags[1] = 0;

    else KART_NAVIGATION->options[2].flags[1] = 1;

    if (workingSavePayload.progress.flgChao[5] || workingSavePayload.progress.flgChao[6] || workingSavePayload.progress.flgChao[7] || workingSavePayload.progress.flgChao[8] || workingSavePayload.progress.flgChao[9] || workingSavePayload.progress.flgChao[10] || workingSavePayload.progress.flgChao[11] || workingSavePayload.progress.flgChao[12]) KART_NAVIGATION->options[2].flags[2] = 0;

    else KART_NAVIGATION->options[2].flags[2] = 1;

    KART_NAVIGATION->options[3].flags[0] = 1;

    advertise_reset_two_pvs_pointer_table.state17->active = 0;

}

void KartCloseModeMenu(void) {

    KART_NAVIGATION->active = 0;

    KART_NAVIGATION->state = 0;

}

void KartActivateModeOption(int mode) {

    switch (mode) {

    case 0:

        if (AdvertiseHasMultipleOptions(&KART_NAVIGATION->options[1], 4)) {

            KART_NAVIGATION->active = 1;

            KART_NAVIGATION->options[1].active = 1;

            advertise_menu_sequence_control_menu_control.state = 3;

        }

        else {

            KART_NAVIGATION->active = 1;

            KART_NAVIGATION->options[0].active = 1;

            advertise_menu_sequence_control_menu_control.state = 1;

        }

        break;

    case 1:

        if (AdvertiseHasMultipleOptions(&KART_NAVIGATION->options[2], 3)) {

            KART_NAVIGATION->active = 1;

            KART_NAVIGATION->options[2].active = 1;

            advertise_menu_sequence_control_menu_control.state = 6;

        }

        else {

            KART_NAVIGATION->active = 1;

            KART_NAVIGATION->options[0].active = 1;

            advertise_menu_sequence_control_menu_control.state = 1;

        }

        break;

    case 2:

        KART_NAVIGATION->active = 1;

        KART_NAVIGATION->options[3].active = 1;

        advertise_menu_sequence_control_menu_control.state = 9;

        break;

    case 3:

        KART_NAVIGATION->active = 1;

        KART_NAVIGATION->options[0].active = 1;

        advertise_menu_sequence_control_menu_control.state = 1;

        break;

    }

}
