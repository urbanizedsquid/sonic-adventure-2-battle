#include "assets/advertiseD/versus_character_input.inc"

#include <samt/core.h>
#include <samt/sonic/player.h>

char advertise_advsng_2_adx_name_02[] = "advsng_2.adx";

int versusRosterCharacterIds[15] = {
ASSET_versusRosterCharacterIds
};

int versusRosterSelectionVoices[15] = {
ASSET_versusRosterSelectionVoices
};

char advertise_btl_sel_adx_name[] = "btl_sel.adx";
#include <include/menu/advertise/menu_input.h>

void AdvertiseOpenArasuji(void) {
    AdvertiseSetScreenResources(6);
    advertise_menu_sequence_control_menu_control.state = 0;
}

void AdvertiseCloseArasuji(void) {
    ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[6])->active = 0;
    ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[6])->state = 0;
}

int AdvertiseControlArasuji(void)
{
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[6])->active = 1;
        if (ArasujiIsInitialThreshold()) {
            AdvertiseCloseArasuji();
            advertise_menu_sequence_control_menu_control.state = 5;
        }
        else {
            advertise_menu_sequence_control_menu_control.state = 1;
            BGM_ReplaceAndRestart(advertise_advsng_2_adx_name_02);
        }
        break;
    case 1:
        if (((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[6])->busy == 0) {
            ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[6])->state = 1;
            advertise_menu_sequence_control_menu_control.state = 2;
        }
        break;
    case 2:
        if ((playerPressedButtons[0] & menuCancelButtonMask) != 0) {
            advertise_menu_sequence_control_menu_control.state = 3;
            AdvertiseCloseArasuji();
            ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[7])->active = 1;
        }
        else if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0 || ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[6])->done != 0) {
            advertise_menu_sequence_control_menu_control.state = 4;
            AdvertiseCloseArasuji();
            ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[7])->active = 1;
        }
        break;
    case 3:
        if (((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[7])->busy == 0) {
            AdvertiseCloseArasuji();
            AdvertiseOpenStoryMain();
            ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[7])->active = 0;
            AdvertiseRestartStorySelection(0);
            advertise_menu_sequence_control_menu_control.menu = 2;
            Serif_Stop();
            AdvertiseRestoreSequenceSelection();
        }
        break;
    case 4:
        if (((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[7])->busy == 0) {
            AdvertiseRequestSequence();
            return 1;
        }
        break;
    case 5:
        if (((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[7])->busy == 0 && ((AD_CONTINUE_PANEL *)advertise_reset_two_pvs_pointer_table[3])->busy == 0) {
            AdvertiseRequestSequence();
            return 1;
        }
        break;
    }
    return 0;
}

void AdvertiseOpenCharacterSelection(void)
{
    u8 frameReserve[8]; // stack padding
    int completed;
    AdvertiseSetScreenResources(19);
    advertise_menu_sequence_control_menu_control.state = 0;
    advertise_versus_character_panel_state_ad_character_panel.selection[2] = 0;
    advertise_versus_character_panel_state_ad_character_panel.selection[3] = 0;
    advertise_versus_character_panel_state_ad_character_panel.details = 0;
    versusPreviousCharacterPair[0] = advertise_versus_character_panel_state_ad_character_panel.characters[0];
    versusPreviousCharacterPair[1] = advertise_versus_character_panel_state_ad_character_panel.characters[1];
    BGM_ReplaceAndRestart(advertise_btl_sel_adx_name);
    if (workingSavePayload.progress.flgBoss[0]) advertise_versus_character_panel_state_ad_character_panel.entries[0].alternateUnlocked = 1;
    else advertise_versus_character_panel_state_ad_character_panel.entries[0].alternateUnlocked = 0;
    if (workingSavePayload.progress.flgBoss[2]) advertise_versus_character_panel_state_ad_character_panel.entries[2].alternateUnlocked = 1;
    else advertise_versus_character_panel_state_ad_character_panel.entries[2].alternateUnlocked = 0;
    if (workingSavePayload.progress.flgBoss[4]) advertise_versus_character_panel_state_ad_character_panel.entries[4].alternateUnlocked = 1;
    else advertise_versus_character_panel_state_ad_character_panel.entries[4].alternateUnlocked = 0;
    if (workingSavePayload.progress.flgBoss[1]) advertise_versus_character_panel_state_ad_character_panel.entries[1].alternateUnlocked = 1;
    else advertise_versus_character_panel_state_ad_character_panel.entries[1].alternateUnlocked = 0;
    if (workingSavePayload.progress.flgBoss[3]) advertise_versus_character_panel_state_ad_character_panel.entries[3].alternateUnlocked = 1;
    else advertise_versus_character_panel_state_ad_character_panel.entries[3].alternateUnlocked = 0;
    if (workingSavePayload.progress.flgBoss[5]) advertise_versus_character_panel_state_ad_character_panel.entries[5].alternateUnlocked = 1;
    else advertise_versus_character_panel_state_ad_character_panel.entries[5].alternateUnlocked = 0;
    AD_GAME_BYTE53 = 0;
    AD_GAME_BYTE54 = 0;
    advertise_versus_character_panel_state_ad_character_panel.available[0] = 1;
    advertise_versus_character_panel_state_ad_character_panel.available[1] = 1;
    advertise_versus_character_panel_state_ad_character_panel.available[2] = 1;
    advertise_versus_character_panel_state_ad_character_panel.available[3] = 1;
    completed = 0;
    if (MemoryCardHasChaoSave(currentSaveCardRequest.channel)) {
        completed = workingSavePayload.progress.raceAvailable;
        if (completed) advertise_versus_character_panel_state_ad_character_panel.available[4] = 1;
        else advertise_versus_character_panel_state_ad_character_panel.available[4] = 0;
        if (workingSavePayload.progress.karateAvailable) advertise_versus_character_panel_state_ad_character_panel.available[5] = 1;
        else advertise_versus_character_panel_state_ad_character_panel.available[5] = 0;
    }
    else {
        advertise_versus_character_panel_state_ad_character_panel.available[4] = 0;
        advertise_versus_character_panel_state_ad_character_panel.available[5] = 0;
    }
    if (workingSavePayload.records.bigCart[0].ranks[0] && workingSavePayload.records.bigCart[1].ranks[0]) advertise_versus_character_panel_state_ad_character_panel.available[6] = 1;
    else advertise_versus_character_panel_state_ad_character_panel.available[6] = 0;
    if (workingSavePayload.progress.flgBoss[6]) advertise_match_settings_state_ad_match_settings.flags[1 + 0] = 1;
    else advertise_match_settings_state_ad_match_settings.flags[1 + 0] = 0;
    if (workingSavePayload.progress.flgBoss[7]) advertise_match_settings_state_ad_match_settings.flags[1 + 1] = 1;
    else advertise_match_settings_state_ad_match_settings.flags[1 + 1] = 0;
}

void AdvertiseCloseCharacterSelection(void)
{
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[19])->active = 0;
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[19])->state = 0;
    ((AD_SELECTION_PANEL *)advertise_reset_two_pvs_pointer_table[19])->selectionMode = 0;
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[21])->active = 0;
}

int AdvertiseControlCharacterSelection(void)
{
    register int permitted;
    register int stage;
    advertise_versus_character_panel_state_ad_character_panel.message = -1;
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        advertise_versus_character_panel_state_ad_character_panel.active = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        advertise_versus_character_panel_state_ad_character_panel.visible = 1;
        voice_set_play(7);
        break;
    case 1:
        if (!advertise_versus_character_panel_state_ad_character_panel.busy) {
            advertise_menu_sequence_control_menu_control.state = 2;
            advertise_versus_character_panel_state_ad_character_panel.drawDetail = 1;
        }
        break;
    case 2:
        AdvertiseSetVisibleCharacters();
        advertise_versus_character_panel_state_ad_character_panel.showMenu = 1;
        switch (advertise_versus_character_panel_state_ad_character_panel.category) {
        case 0: advertise_versus_character_panel_state_ad_character_panel.message = 541;
            break;
        case 1: advertise_versus_character_panel_state_ad_character_panel.message = 542;
            break;
        case 2: advertise_versus_character_panel_state_ad_character_panel.message = 543;
            break;
        case 3: advertise_versus_character_panel_state_ad_character_panel.message = 544;
            break;
        case 4: advertise_versus_character_panel_state_ad_character_panel.message = 546;
            break;
        case 5: advertise_versus_character_panel_state_ad_character_panel.message = 545;
            break;
        case 6: advertise_versus_character_panel_state_ad_character_panel.message = 547;
            break;
        }
        if (!advertise_versus_character_panel_state_ad_character_panel.busy) {
            if ((playerPressedButtons[0] & 128) | (playerPressedButtons[1] & 128)) {
                advertise_versus_character_panel_state_ad_character_panel.category++;
                if (advertise_versus_character_panel_state_ad_character_panel.category >= 7) {
                    advertise_versus_character_panel_state_ad_character_panel.category = 6;
                    SE_Call(32778, 0, 0, 0);
                }
                else SE_Call(32768, 0, 0, 0);
            }
            else if ((playerPressedButtons[0] & 64) | (playerPressedButtons[1] & 64)) {
                advertise_versus_character_panel_state_ad_character_panel.category--;
                if (advertise_versus_character_panel_state_ad_character_panel.category < 0) {
                    advertise_versus_character_panel_state_ad_character_panel.category = 0;
                    SE_Call(32778, 0, 0, 0);
                }
                else SE_Call(32768, 0, 0, 0);
            }
            else if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask)) {
                switch (advertise_versus_character_panel_state_ad_character_panel.category) {
                case 0: advertise_menu_sequence_control_menu_control.state = 7;
                    AdvertiseCloseCharacterSelection();
                    SE_Call(32769, 0, 0, 0);
                    advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    break;
                case 1: SE_Call(32769, 0, 0, 0);
                    advertise_versus_character_panel_state_ad_character_panel.details = 1;
                    versusCharacterCursorSlots[0] = 1;
                    versusCharacterCursorSlots[1] = 2;
                    advertise_menu_sequence_control_menu_control.state = 3;
                    advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    voice_set_play(2);
                    break;
                case 2: SE_Call(32769, 0, 0, 0);
                    advertise_versus_character_panel_state_ad_character_panel.details = 1;
                    versusCharacterCursorSlots[0] = 0;
                    versusCharacterCursorSlots[1] = 3;
                    advertise_menu_sequence_control_menu_control.state = 3;
                    advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    voice_set_play(2);
                    break;
                case 3: SE_Call(32769, 0, 0, 0);
                    advertise_versus_character_panel_state_ad_character_panel.details = 1;
                    versusCharacterCursorSlots[0] = 0;
                    versusCharacterCursorSlots[1] = 3;
                    advertise_menu_sequence_control_menu_control.state = 3;
                    advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    voice_set_play(2);
                    break;
                case 5:
                    if (advertise_versus_character_panel_state_ad_character_panel.available[5]) {
                        advertise_menu_sequence_control_menu_control.state = 7;
                        AdvertiseCloseCharacterSelection();
                        SE_Call(32769, 0, 0, 0);
                        advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    }
                    else SE_Call(32778, 0, 0, 0);
                    break;
                case 4:
                    if (advertise_versus_character_panel_state_ad_character_panel.available[4]) {
                        advertise_menu_sequence_control_menu_control.state = 7;
                        AdvertiseCloseCharacterSelection();
                        SE_Call(32769, 0, 0, 0);
                        advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    }
                    else SE_Call(32778, 0, 0, 0);
                    break;
                case 6:
                    if (advertise_versus_character_panel_state_ad_character_panel.available[6]) {
                        SE_Call(32769, 0, 0, 0);
                        AdvertiseCloseCharacterSelection();
                        advertise_menu_sequence_control_menu_control.state = 12;
                        advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
                    }
                    else SE_Call(32778, 0, 0, 0);
                    break;
                }
            }
            else if ((playerPressedButtons[0] & menuCancelButtonMask) | (playerPressedButtons[1] & menuCancelButtonMask)) {
                AdvertiseCloseCharacterSelection();
                advertise_menu_sequence_control_menu_control.state = 6;
                SE_Call(32777, 0, 0, 0);
                advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
            }
        }
        break;
    case 3:
        AdvertiseUpdateCharacterSelection();
        AdvertiseSetVisibleCharacters();
        advertise_versus_character_panel_state_ad_character_panel.drawCaption = 1;
        advertise_versus_character_panel_state_ad_character_panel.message = 548;
        if (playerPressedButtons[0] & 128) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[2]) AdvertiseMoveCharacterCursor(0, 0);
        }
        else if (playerPressedButtons[0] & 64) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[2]) AdvertiseMoveCharacterCursor(0, 1);
        }
        else if (playerPressedButtons[0] & 16) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[2] && advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[0]].alternateUnlocked) {
                advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[0]].alternate = !advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[0]].alternate;
                SE_Call(32768, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[2]) {
                advertise_versus_character_panel_state_ad_character_panel.selection[2] = 1;
                AdvertisePlayCharacterSelectionVoice(0);
                if (advertise_versus_character_panel_state_ad_character_panel.selection[3] == 1) {
                    versusCharacterConfirmationTimer = 0;
                    advertise_menu_sequence_control_menu_control.state = 4;
                }
            }
        }
        else if (playerPressedButtons[0] & menuCancelButtonMask) {
            if (advertise_versus_character_panel_state_ad_character_panel.selection[2] == 1) advertise_versus_character_panel_state_ad_character_panel.selection[2] = 0;
            else {
                advertise_menu_sequence_control_menu_control.state = 2;
                advertise_versus_character_panel_state_ad_character_panel.selection[2] = 0;
                advertise_versus_character_panel_state_ad_character_panel.selection[3] = 0;
                advertise_versus_character_panel_state_ad_character_panel.details = 0;
                advertise_versus_character_panel_state_ad_character_panel.drawCaption = 0;
            }
            SE_Call(32777, 0, 0, 0);
        }
        else if (playerPressedButtons[1] & 128) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[3]) AdvertiseMoveCharacterCursor(1, 0);
        }
        else if (playerPressedButtons[1] & 64) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[3]) AdvertiseMoveCharacterCursor(1, 1);
        }
        else if (playerPressedButtons[1] & 16) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[3] && advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[1]].alternateUnlocked) {
                advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[1]].alternate = !advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[1]].alternate;
                SE_Call(32768, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[1] & menuConfirmButtonMask) {
            if (!advertise_versus_character_panel_state_ad_character_panel.selection[3]) {
                AdvertisePlayCharacterSelectionVoice(1);
                advertise_versus_character_panel_state_ad_character_panel.selection[3] = 1;
                if (advertise_versus_character_panel_state_ad_character_panel.selection[2] == 1) {
                    versusCharacterConfirmationTimer = 0;
                    advertise_menu_sequence_control_menu_control.state = 4;
                }
            }
        }
        else if (playerPressedButtons[1] & menuCancelButtonMask) {
            if (advertise_versus_character_panel_state_ad_character_panel.selection[3] == 1) advertise_versus_character_panel_state_ad_character_panel.selection[3] = 0;
            else {
                advertise_menu_sequence_control_menu_control.state = 2;
                advertise_versus_character_panel_state_ad_character_panel.selection[2] = 0;
                advertise_versus_character_panel_state_ad_character_panel.selection[3] = 0;
                advertise_versus_character_panel_state_ad_character_panel.details = 0;
                advertise_versus_character_panel_state_ad_character_panel.drawCaption = 0;
            }
            SE_Call(32777, 0, 0, 0);
        }
        break;
    case 4: if (versusCharacterConfirmationTimer++ > 180) advertise_menu_sequence_control_menu_control.state = 5;
        break;
    case 5:
        advertise_match_settings_state_ad_match_settings.active = 1;
        advertise_match_settings_state_ad_match_settings.visible = 1;
        advertise_match_settings_state_ad_match_settings.shown = 1;
        advertise_menu_sequence_control_menu_control.state = 8;
        advertise_versus_character_panel_state_ad_character_panel.drawCaption = 0;
        voice_set_play(3);
        break;
    case 7:
        if (!advertise_versus_character_panel_state_ad_character_panel.busy) {
            switch (advertise_versus_character_panel_state_ad_character_panel.category) {
            default: AdvertiseConfigureVersusMatch();
                AdvertiseSaveCharacterSelection(9);
                sa2GameState.menuNextState = 4;
                return 1;
            case 4: case 5:
                AdvertiseSaveCharacterSelection(9);
                if (advertise_versus_character_panel_state_ad_character_panel.category == 5) AD_GAME_BYTE57 = 2;
                else AD_GAME_BYTE57 = 1;
                InitStageSequence(0);
                UpdateStageNumber(90);
                SetStagePlayerCharacter(0, 0);
                AD_GAME_BYTE20 = 0;
                sa2GameState.TWO_PLAYER = 0;
                sa2GameState.demoMode = 0;
                sa2GameState.menuNextState = 4;
                return 1;
            }
        }
        break;
    case 6: if (!advertise_versus_character_panel_state_ad_character_panel.busy) {
            KartBuildModeMenu();
            KartActivateModeOption(3);
            advertise_menu_sequence_control_menu_control.menu = 1;
        }
        break;
    case 12: if (!advertise_versus_character_panel_state_ad_character_panel.busy) {
            KartOpenSelectionPanel();
            ((AD_KART_PANEL *)advertise_reset_two_pvs_pointer_table[13])->entryMode = 2;
            ((AD_KART_PANEL *)advertise_reset_two_pvs_pointer_table[13])->twoPlayers = 1;
            advertise_menu_sequence_control_menu_control.menu = 10;
        }
        break;
    case 8:
        AdvertiseUpdateCharacterSelection();
        AdvertiseSetVisibleCharacters();
        if (advertise_match_settings_state_ad_match_settings.confirmation) advertise_versus_character_panel_state_ad_character_panel.message = 625;
        else if (advertise_match_settings_state_ad_match_settings.selection) advertise_versus_character_panel_state_ad_character_panel.message = 619;
        else advertise_versus_character_panel_state_ad_character_panel.message = advertise_match_settings_state_ad_match_settings.mode + 621;
        permitted = AdvertiseCanConfirmMatchOption();
        if (!permitted) advertise_versus_character_panel_state_ad_character_panel.message = 620;
        if (!advertise_match_settings_state_ad_match_settings.busy) {
            if ((playerPressedButtons[0] & menuCancelButtonMask) | (playerPressedButtons[1] & menuCancelButtonMask)) {
                advertise_menu_sequence_control_menu_control.state = 9;
                advertise_match_settings_state_ad_match_settings.active = 0;
                advertise_versus_character_panel_state_ad_character_panel.drawCaption = 1;
            }
            else if ((playerPressedButtons[0] & 16) | (playerPressedButtons[1] & 16)) {
                if (!advertise_match_settings_state_ad_match_settings.confirmation) {
                    advertise_match_settings_state_ad_match_settings.mode--;
                    SE_Call(32768, 0, 0, 0);
                    if (advertise_match_settings_state_ad_match_settings.mode < 0) {
                        advertise_match_settings_state_ad_match_settings.confirmation = 1;
                        advertise_match_settings_state_ad_match_settings.mode = 0;
                    }
                    else if (advertise_match_settings_state_ad_match_settings.selection > 2 && BattleBGetSelectedStage() < 0) advertise_match_settings_state_ad_match_settings.selection--;
                }
            }
            else if ((playerPressedButtons[0] & 32) | (playerPressedButtons[1] & 32)) {
                advertise_match_settings_state_ad_match_settings.mode++;
                advertise_match_settings_state_ad_match_settings.limit = 4;
                if (advertise_match_settings_state_ad_match_settings.confirmation) {
                    SE_Call(32768, 0, 0, 0);
                    advertise_match_settings_state_ad_match_settings.confirmation = 0;
                    advertise_match_settings_state_ad_match_settings.mode = 0;
                }
                else if (advertise_match_settings_state_ad_match_settings.mode >= advertise_match_settings_state_ad_match_settings.limit) advertise_match_settings_state_ad_match_settings.mode = advertise_match_settings_state_ad_match_settings.limit - 1;
                else {
                    SE_Call(32768, 0, 0, 0);
                    if (advertise_match_settings_state_ad_match_settings.selection && BattleBGetSelectedStage() < 0) advertise_match_settings_state_ad_match_settings.selection--;
                }
            }
            else if ((playerPressedButtons[0] & 64) | (playerPressedButtons[1] & 64)) {
                if (!advertise_match_settings_state_ad_match_settings.confirmation) {
                    advertise_match_settings_state_ad_match_settings.selection--;
                    if (advertise_match_settings_state_ad_match_settings.selection < 0) advertise_match_settings_state_ad_match_settings.selection = 0;
                    else SE_Call(32768, 0, 0, 0);
                }
            }
            else if ((playerPressedButtons[0] & 128) | (playerPressedButtons[1] & 128)) {
                if (!advertise_match_settings_state_ad_match_settings.confirmation) {
                    advertise_match_settings_state_ad_match_settings.selection++;
                    if (advertise_match_settings_state_ad_match_settings.selection > 3 || BattleBGetSelectedStage() < 0) advertise_match_settings_state_ad_match_settings.selection--;
                    else SE_Call(32768, 0, 0, 0);
                }
            }
            else if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask)) {
                if (advertise_match_settings_state_ad_match_settings.confirmation) {
                    advertise_match_settings_state_ad_match_settings.optionsOpen = 1;
                    advertise_match_settings_state_ad_match_settings.visible = 0;
                    advertise_match_settings_state_ad_match_settings.flags[0] = 1;
                    advertise_match_settings_state_ad_match_settings.exitSelected = 0;
                    advertise_menu_sequence_control_menu_control.state = 10;
                    SE_Call(32769, 0, 0, 0);
                }
                else if (permitted) {
                    AdvertiseSaveCharacterSelection(10);
                    advertise_menu_sequence_control_menu_control.state = 11;
                    advertise_card_confirmation_state_card_panel.active = 1;
                    SE_Call(32769, 0, 0, 0);
                }
                else SE_Call(32778, 0, 0, 0);
            }
        }
        break;
    case 9:
        if (!advertise_match_settings_state_ad_match_settings.busy) {
            advertise_versus_character_panel_state_ad_character_panel.selection[2] = 0;
            advertise_versus_character_panel_state_ad_character_panel.selection[3] = 0;
            advertise_menu_sequence_control_menu_control.state = 3;
        }
        break;
    case 10:
        if (advertise_match_settings_state_ad_match_settings.exitSelected) advertise_versus_character_panel_state_ad_character_panel.message = 626;
        else advertise_versus_character_panel_state_ad_character_panel.message = advertise_match_settings_state_ad_match_settings.option + 627;
        if ((playerPressedButtons[0] & 16) | (playerPressedButtons[1] & 16)) {
            if (advertise_match_settings_state_ad_match_settings.exitSelected) advertise_match_settings_state_ad_match_settings.exitSelected = 0;
            else advertise_match_settings_state_ad_match_settings.option--;
            if (advertise_match_settings_state_ad_match_settings.option < 0) advertise_match_settings_state_ad_match_settings.option = 0;
            else SE_Call(32768, 0, 0, 0);
        }
        else if ((playerPressedButtons[0] & 32) | (playerPressedButtons[1] & 32)) {
            if (!advertise_match_settings_state_ad_match_settings.exitSelected) {
                advertise_match_settings_state_ad_match_settings.option++;
                if (advertise_match_settings_state_ad_match_settings.option > 3) {
                    advertise_match_settings_state_ad_match_settings.option = 3;
                    advertise_match_settings_state_ad_match_settings.exitSelected = 1;
                }
                SE_Call(32768, 0, 0, 0);
            }
        }
        else if (((playerPressedButtons[0] & 64) | (playerPressedButtons[1] & 64)) && !advertise_match_settings_state_ad_match_settings.exitSelected) {
            switch (advertise_match_settings_state_ad_match_settings.option) {
            case 0: if (advertise_match_settings_state_ad_match_settings.options[0]) {
                    advertise_match_settings_state_ad_match_settings.options[0] = 0;
                    AD_GAME_BYTE5F = advertise_match_settings_state_ad_match_settings.options[1] + 1;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            case 1: if (!advertise_match_settings_state_ad_match_settings.options[0] && advertise_match_settings_state_ad_match_settings.options[1]) {
                    advertise_match_settings_state_ad_match_settings.options[1] = 0;
                    AD_GAME_BYTE5F = 1;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            case 2: if (advertise_match_settings_state_ad_match_settings.options[2]) {
                    advertise_match_settings_state_ad_match_settings.options[2] = 0;
                    AD_GAME_BYTE60 = 1;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            case 3: if (advertise_match_settings_state_ad_match_settings.options[3]) {
                    advertise_match_settings_state_ad_match_settings.options[3] = 0;
                    sa2GameState.TWO_PLAYER = 2;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            }
        }
        else if (((playerPressedButtons[0] & 128) | (playerPressedButtons[1] & 128)) && !advertise_match_settings_state_ad_match_settings.exitSelected) {
            switch (advertise_match_settings_state_ad_match_settings.option) {
            case 0: if (advertise_match_settings_state_ad_match_settings.options[0] != 1) {
                    advertise_match_settings_state_ad_match_settings.options[0] = 1;
                    AD_GAME_BYTE5F = 0;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            case 1: if (!advertise_match_settings_state_ad_match_settings.options[0] && advertise_match_settings_state_ad_match_settings.options[1] != 1) {
                    advertise_match_settings_state_ad_match_settings.options[1] = 1;
                    AD_GAME_BYTE5F = 2;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            case 2: if (advertise_match_settings_state_ad_match_settings.options[2] != 1) {
                    advertise_match_settings_state_ad_match_settings.options[2] = 1;
                    AD_GAME_BYTE60 = 0;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            case 3: if (advertise_match_settings_state_ad_match_settings.options[3] != 1) {
                    advertise_match_settings_state_ad_match_settings.options[3] = 1;
                    sa2GameState.TWO_PLAYER = 1;
                    SE_Call(32769, 0, 0, 0);
                }
                break;
            }
        }
        else if ((playerPressedButtons[0] & menuCancelButtonMask) | (playerPressedButtons[1] & menuCancelButtonMask)) {
            advertise_match_settings_state_ad_match_settings.optionsOpen = 0;
            advertise_match_settings_state_ad_match_settings.visible = 1;
            advertise_match_settings_state_ad_match_settings.flags[0] = 0;
            SE_Call(32769, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 8;
        }
        else if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask)) {
            if (advertise_match_settings_state_ad_match_settings.exitSelected) {
                advertise_match_settings_state_ad_match_settings.optionsOpen = 0;
                advertise_match_settings_state_ad_match_settings.visible = 1;
                advertise_match_settings_state_ad_match_settings.flags[0] = 0;
                SE_Call(32769, 0, 0, 0);
                advertise_menu_sequence_control_menu_control.state = 8;
            }
        }
        break;
    case 11: {
        int character[2];
            u8 frameReserve[4]; // stack padding
        if (!advertise_card_confirmation_state_card_panel.busy) {
            character[0] = versusRosterCharacterIds[advertise_versus_character_panel_state_ad_character_panel.selection[0]];
            character[1] = versusRosterCharacterIds[advertise_versus_character_panel_state_ad_character_panel.selection[1]];
            AdvertiseSetPlayerCharacter(0, character[0]);
            AdvertiseSetPlayerCharacter(1, character[1]);
            if (advertise_match_settings_state_ad_match_settings.selection) UpdateStageNumber(BattleBGetSelectedStage());
            else {
                advertise_match_settings_state_ad_match_settings.selection = sa2GameState.stageFrameCount & 127;
                do {
                    advertise_match_settings_state_ad_match_settings.selection = advertise_match_settings_state_ad_match_settings.selection % 3 + 1;
                    stage = BattleBGetSelectedStage();
                }
                    while (stage < 0);
                UpdateStageNumber(stage);
                advertise_match_settings_state_ad_match_settings.selection = 0;
            }
            AdvertiseInvalidateChangedPair();
            if (advertise_versus_character_panel_state_ad_character_panel.category == 3) AD_GAME_BYTE20 = 0;
            else AD_GAME_BYTE20 = 1;
            AD_GAME_BYTE1F = advertise_match_settings_state_ad_match_settings.mode + 1;
            if (advertise_match_settings_state_ad_match_settings.options[0]) AD_GAME_BYTE5F = 0;
            else AD_GAME_BYTE5F = advertise_match_settings_state_ad_match_settings.options[1] + 1;
            if (advertise_match_settings_state_ad_match_settings.options[2]) AD_GAME_BYTE60 = 0;
            else AD_GAME_BYTE60 = 1;
            if (advertise_match_settings_state_ad_match_settings.options[3]) sa2GameState.TWO_PLAYER = 1;
            else sa2GameState.TWO_PLAYER = 2;
            sa2GameState.demoMode = 0;
            InitStageSequence(0);
            sa2GameState.menuNextState = 4;
            return 1;
        }
        break;
    }
    }
    return 0;
}

int AdvertiseCanConfirmMatchOption(void)
{
    if (advertise_match_settings_state_ad_match_settings.confirmation) {
        return 1;
    }
    if (advertise_match_settings_state_ad_match_settings.mode != 3) {
        return 1;
    }
    if (advertise_match_settings_state_ad_match_settings.selection == 0) {
        if (!advertise_match_settings_state_ad_match_settings.choiceEnabled[0] || !advertise_match_settings_state_ad_match_settings.choiceEnabled[1]) {
            return 0;
        }
    } else if (!advertise_match_settings_state_ad_match_settings.choiceEnabled[advertise_match_settings_state_ad_match_settings.selection - 1]) {
        return 0;
    }
    return 1;
}

void AdvertiseSetVisibleCharacters(void)
{
    int i;
    int j;
    int entry;
    for (i = 0; i < 15; i++) advertise_versus_character_panel_state_ad_character_panel.entries[i].visible = 0;
    i = advertise_versus_character_panel_state_ad_character_panel.category;
    for (j = 0; j < 12; j++) {
        entry = versusRosterSlotsByCategory[i][j];
        if (entry >= 0) advertise_versus_character_panel_state_ad_character_panel.entries[entry].visible = 1;
    }
}

void AdvertiseMoveCharacterCursor(int player, int direction) {
    int selection = versusCharacterCursorSlots[player];
    int language = advertise_versus_character_panel_state_ad_character_panel.category;
    if (direction == 0) {
        selection++;
        if (selection >= 12) {
            SE_Call(0x800A, 0, 0, 0);
            return;
        }
        if (selection == versusCharacterCursorSlots[!player]) {
            selection++;
            if (selection >= 12) {
                SE_Call(0x800A, 0, 0, 0);
                return;
            }
        }
        if (versusRosterSlotsByCategory[language][selection] >= 0) {
            SE_Call(0x8000, 0, 0, 0);
            versusCharacterCursorSlots[player] = selection;
        }
        else SE_Call(0x800A, 0, 0, 0);
    }
    else {
        selection--;
        if (selection < 0) {
            SE_Call(0x800A, 0, 0, 0);
            return;
        }
        if (selection == versusCharacterCursorSlots[!player]) {
            selection--;
            if (selection < 0) {
                SE_Call(0x800A, 0, 0, 0);
                return;
            }
        }
        if (versusRosterSlotsByCategory[language][selection] >= 0) {
            SE_Call(0x8000, 0, 0, 0);
            versusCharacterCursorSlots[player] = selection;
        }
        else SE_Call(0x800A, 0, 0, 0);
    }
}

void AdvertiseUpdateCharacterSelection(void)
{
    advertise_versus_character_panel_state_ad_character_panel.selection[0] = (s8)versusRosterSlotsByCategory[advertise_versus_character_panel_state_ad_character_panel.category][versusCharacterCursorSlots[0]];
    if (versusCharacterCursorSlots[1] >= 0) advertise_versus_character_panel_state_ad_character_panel.selection[1] = (s8)versusRosterSlotsByCategory[advertise_versus_character_panel_state_ad_character_panel.category][versusCharacterCursorSlots[1]];
    else advertise_versus_character_panel_state_ad_character_panel.selection[1] = -1;
}
