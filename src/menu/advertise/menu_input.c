#include <include/menu/advertise/menu_input.h>

void AdvertiseSetPlayerCharacter(int player, int choice) {
    int character;
    /* The original computes and stores bit7 even though it is not read later. */
    int alternateFlag;
    character = choice & ~0x80;
    alternateFlag = choice & 0x80;
    advertise_versus_character_panel_state_ad_character_panel.characters[player] = (u8)character;
    if (choice <= 7) {
        SetStagePlayerCharacter(player, character);
        (sa2GameState.stageTransitionBytes + 4)[player] = 0;
        if (advertise_versus_character_panel_state_ad_character_panel.entries[advertise_versus_character_panel_state_ad_character_panel.selection[player]].alternate == 1) (sa2GameState.stageTransitionBytes + 2)[player] = 1;
    }
    else switch (choice) {
        case 8: SetStagePlayerCharacter(player, 0);
            (sa2GameState.stageTransitionBytes + 4)[player] = 1;
            break;
        case 12: SetStagePlayerCharacter(player, 1);
            (sa2GameState.stageTransitionBytes + 4)[player] = 1;
            break;
        case 15: SetStagePlayerCharacter(player, 4);
            (sa2GameState.stageTransitionBytes + 4)[player] = 1;
            break;
        case 16: SetStagePlayerCharacter(player, 5);
            (sa2GameState.stageTransitionBytes + 4)[player] = 1;
            break;
        case 13: SetStagePlayerCharacter(player, 6);
            (sa2GameState.stageTransitionBytes + 4)[player] = 1;
            break;
        case 14: SetStagePlayerCharacter(player, 7);
            (sa2GameState.stageTransitionBytes + 4)[player] = 1;
            break;
        }
}

void AdvertiseInvalidateChangedPair(void) {
    if (versusPreviousCharacterPair[0] != advertise_versus_character_panel_state_ad_character_panel.characters[0] || versusPreviousCharacterPair[1] != advertise_versus_character_panel_state_ad_character_panel.characters[1]) *(s8 *)&(sa2GameState.controllerAndMenuBytes + 13)[1] = -1;
}

void AdvertiseConfigureVersusMatch(void)
{
    AdvertiseStageNumber configuredStage;
    int gameType;
    register int variant;
    AdvertiseStageNumber stage;
    register int mission;
    register int category;
    register int retry;
    register int character;
    int random[2];
    int selected[2];
    u8 framePad[4]; // stack padding
    switch (advertise_versus_character_panel_state_ad_character_panel.category) {
    case 0:
        srand(sa2GameState.stageFrameCount);
    retryStageSelection:
        do {
            character = AdvertiseRandomIndex(3);
            mission = AdvertiseRandomIndex(4);
            category = AdvertiseRandomIndex(3);
            retry = 0;
            if (mission == 3) {
                character = AdvertiseRandomIndex(2);
                if (!workingSavePayload.progress.flgBoss[6 + character])
                    retry = 1;
            }
            stage = BattleBLookupStage(category, mission, character);
            if (stage < 0)
                retry = 1;
        } while (retry);

        random[0] = versusRandomCharactersByCategory[category][AdvertiseRandomIndex(4)];
        do {
            random[1] = versusRandomCharactersByCategory[category][AdvertiseRandomIndex(4)];
            ++sa2GameState.stageFrameCount;
        } while (random[0] == random[1] || random[1] == -1);

        switch (stage) {
        case 30:
        case 56:
        case 59:
            if (!workingSavePayload.progress.flgBoss[6])
                goto retryStageSelection;
            break;
        case 40:
        case 44:
        case 55:
            if (!workingSavePayload.progress.flgBoss[7])
                goto retryStageSelection;
            break;
        }
        UpdateStageNumber(stage);
        AdvertiseSetPlayerCharacter(0, random[0]);
        AdvertiseSetPlayerCharacter(1, random[1]);
        AD_GAME_BYTE53 = 0;
        AD_GAME_BYTE54 = 0;
        AdvertiseInvalidateChangedPair();
        if (category == 2) AD_GAME_BYTE20 = 0;
        else AD_GAME_BYTE20 = 1;
        sa2GameState.demoMode = 0;
        AD_GAME_BYTE23 = 0;
        AD_GAME_BYTE1F = mission + 1;
        sa2GameState.demoMode = 0;
        if (advertise_match_settings_state_ad_match_settings.options[3]) sa2GameState.TWO_PLAYER = 1;
        else sa2GameState.TWO_PLAYER = 2;
        InitStageSequence(0);
        break;
    case 1: case 2: case 3:
        switch (advertise_versus_character_panel_state_ad_character_panel.category) {
        case 1:
            if (versusRosterCharacterIds[versusRosterSlotsByCategory[1][versusCharacterCursorSlots[0]]] == 0 || versusRosterCharacterIds[versusRosterSlotsByCategory[1][versusCharacterCursorSlots[0]]] == 8) variant = 1;
            else variant = 0;
            configuredStage = versusSpeedStagePresets[variant][0];
            gameType = versusSpeedStagePresets[variant][1];
            break;
        case 2:
            if (versusRosterCharacterIds[versusRosterSlotsByCategory[2][versusCharacterCursorSlots[0]]] == 4 || versusRosterCharacterIds[versusRosterSlotsByCategory[2][versusCharacterCursorSlots[0]]] == 15) variant = 0;
            else variant = 1;
            configuredStage = versusTreasureStagePresets[variant][0];
            gameType = versusTreasureStagePresets[variant][1];
            break;
        default:
            if (versusRosterCharacterIds[versusRosterSlotsByCategory[3][versusCharacterCursorSlots[0]]] == 6 || versusRosterCharacterIds[versusRosterSlotsByCategory[3][versusCharacterCursorSlots[0]]] == 13) variant = 0;
            else variant = 1;
            configuredStage = versusWalkerStagePresets[variant][0];
            gameType = versusWalkerStagePresets[variant][1];
            break;
        }
        selected[0] = versusRosterCharacterIds[advertise_versus_character_panel_state_ad_character_panel.selection[0]];
        selected[1] = versusRosterCharacterIds[advertise_versus_character_panel_state_ad_character_panel.selection[1]];
        AdvertiseSetPlayerCharacter(0, selected[0]);
        UpdateStageNumber(configuredStage);
        AdvertiseSetPlayerCharacter(1, selected[1]);
        AdvertiseInvalidateChangedPair();
        if (gameType == 1) AD_GAME_BYTE20 = 0;
        else AD_GAME_BYTE20 = 1;
        sa2GameState.TWO_PLAYER = 2;
        AD_GAME_BYTE1F = 2;
        sa2GameState.demoMode = 0;
        InitStageSequence(0);
        break;
    case 4: case 5: case 6: break;
    }
}

void AdvertisePlayCharacterSelectionVoice(int index)
{
    int selection = versusRosterSlotsByCategory[advertise_versus_character_panel_state_ad_character_panel.category][versusCharacterCursorSlots[index]];
    if (versusRosterSelectionVoices[selection] >= 0) voice_play_priority_2(versusRosterSelectionVoices[selection]);
}

void AdvertiseResumeCharacterSelection(void)
{
    switch (advertiseMenuResumeState.nextMenu) {
    case 9:
        AdvertiseRestoreMenuSnapshot();
        AdvertiseOpenCharacterSelection();
        advertise_menu_sequence_control_menu_control.state = 0;
        advertise_menu_sequence_control_menu_control.menu = 16;
        break;
    case 10:
        AdvertiseRestoreMenuSnapshot();
        AdvertiseOpenCharacterSelection();
        advertise_match_settings_state_ad_match_settings.active = 1;
        advertise_match_settings_state_ad_match_settings.visible = 1;
        advertise_match_settings_state_ad_match_settings.shown = 1;
        advertise_menu_sequence_control_menu_control.state = 8;
        advertise_menu_sequence_control_menu_control.menu = 16;
        versusCharacterCursorSlots[0] = advertise_versus_character_panel_state_ad_character_panel.returnSelection[0];
        versusCharacterCursorSlots[1] = advertise_versus_character_panel_state_ad_character_panel.returnSelection[1];
        advertise_versus_character_panel_state_ad_character_panel.showMenu = 0;
        advertise_versus_character_panel_state_ad_character_panel.details = 1;
        break;
    }
}

void AdvertiseSaveCharacterSelection(int nextMenu)
{
    advertise_versus_character_panel_state_ad_character_panel.returnSelection[0] = (s8)versusCharacterCursorSlots[0];
    advertise_versus_character_panel_state_ad_character_panel.returnSelection[1] = (s8)versusCharacterCursorSlots[1];
    AdvertiseSaveMenuSnapshot();
    advertiseMenuResumeState.nextMenu = nextMenu;
}

int AdvertiseRandomIndex(int range) {
    return rand() % range;
}

char advertise_advsng_4_adx_name_01[] ATTRIBUTE_ALIGN(8) = "advsng_4.adx";

void AdvertiseOpenBossAttack(void)
{
    AdvertiseSetScreenResources(15);
    advertise_menu_sequence_control_menu_control.state = 0;
    BGM_ReplaceAndRestart(advertise_advsng_4_adx_name_01);
    ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[17])->active = 1;
}

void AdvertiseCloseBossAttack(void) {
    ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->active = 0;
    ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->state = 0;
}

int AdvertiseControlBossAttack(void)
{
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0: ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->active = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        break;
    case 1: if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->timer == 0) advertise_menu_sequence_control_menu_control.state = 2;
        break;
    case 2:
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            AdvertiseCloseBossAttack();
            advertise_menu_sequence_control_menu_control.state = 3;
            if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->returnToSelection == 0) ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
            SE_Call(0x8009, 0, 0, 0);
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected != 0) {
                ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected--;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected == 1) {
                if (workingSavePayload.progress.flgBoss[8]) {
                    ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected++;
                    SE_Call(0x8000, 0, 0, 0);
                }
            }
            else if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected == 0) {
                ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected++;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            if (workingSavePayload.progress.flgBoss[6 + ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected]) {
                SE_Call(0x8001, 0, 0, 0);
                advertiseMenuResumeState.nextMenu = 5;
                AdvertiseSaveMenuSnapshot();
                AdvertiseCloseBossAttack();
                ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
                advertise_menu_sequence_control_menu_control.state = 4;
                ResetStageTimeRecords(((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected);
            }
            else SE_Call(0x800A, 0, 0, 0);
        }
        break;
    case 4:
        if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->timer == 0) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = 0;
            sa2GameState.menuNextState = 4;
            AdvertiseStartSequence(((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->selected + 12);
            return 1;
        }
        break;
    case 3:
        if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->timer == 0) {
            if (((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->returnToSelection) {
                AdvertiseOpenEmblemResult();
                advertise_menu_sequence_control_menu_control.menu = 15;
            }
            else {
                KartBuildModeMenu();
                KartActivateModeOption(0);
                advertise_menu_sequence_control_menu_control.menu = 1;
            }
        }
        break;
    }
    return 0;
}

void AdvertiseResumeBossAttack(void)
{
    AdvertiseRestoreMenuSnapshot();
    AdvertiseOpenBossAttack();
    advertise_menu_sequence_control_menu_control.menu = 12;
    advertise_menu_sequence_control_menu_control.state = 0;
}

void AdvertiseCloseCourseMenu(void)
{
    COURSE_MENU->active = 0;
    COURSE_MENU->state = 0;
}

int AdvertiseControlDownloadedCourses(void)
{
    int i;
    CartCourseRecordGC *course;
    int eligible;
    int count;
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        COURSE_MENU->active = 1;
        COURSE_MENU->visible = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        advertise_kart_record_state_ad_kart_panel.messageState = 1;
        PollSaveCardSocketChanges();
        break;
    case 1:
        if (!COURSE_MENU->busy) {
            advertise_kart_record_state_ad_kart_panel.courseHints = 1;
            advertise_kart_record_state_ad_kart_panel.scanning = 1;
            count = ListDownloadedKartCourses(downloadedKartCourses, 14);
            SetKartRecordMenuData(downloadedKartCourses, count);
            if (COURSE_MENU->count) {
                COURSE_MENU->courseVisible = 1;
                advertise_menu_sequence_control_menu_control.state = 2;
            }
            else {
                COURSE_MENU->warningVisible = 1;
                COURSE_MENU->warningHint = 1;
                advertise_menu_sequence_control_menu_control.state = 6;
                SE_Call(5, 0, 0, 0);
            }
            advertise_kart_record_state_ad_kart_panel.scanning = 0;
        }
        break;
    case 2:
        if (!COURSE_MENU->busy) {
            advertise_menu_sequence_control_menu_control.state = 3;
            COURSE_MENU->courseHints = 1;
        }
        break;
    case 3:
        if (playerPressedButtons[0] & menuConfirmButtonMask) {
            COURSE_MENU->warningVisible = 1;
            COURSE_MENU->courseVisible = 0;
            COURSE_MENU->courseHints = 0;
            advertise_menu_sequence_control_menu_control.state = 5;
            SE_Call(0x8001, 0, 0, 0);
        }
        else if (playerPressedButtons[0] & menuCancelButtonMask) {
            AdvertiseCloseCourseMenu();
            SE_Call(0x8009, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 7;
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (COURSE_MENU->course) {
                --COURSE_MENU->course;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (COURSE_MENU->course < COURSE_MENU->count - 1) {
                ++COURSE_MENU->course;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (PollSaveCardSocketChanges()) {
            AdvertiseCloseCourseMenu();
            advertise_menu_sequence_control_menu_control.state = 0;
        }
        break;
    case 5:
        if (!COURSE_MENU->busy) {
            advertise_menu_sequence_control_menu_control.state = 4;
            COURSE_MENU->courseHints = 1;
        }
        break;
    case 4:
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            COURSE_MENU->warningVisible = 0;
            COURSE_MENU->courseVisible = 1;
            COURSE_MENU->courseHints = 0;
            advertise_menu_sequence_control_menu_control.state = 2;
            SE_Call(0x8009, 0, 0, 0);
        }
        else if (playerPressedButtons[0] & 0x40) {
            if (COURSE_MENU->opaqueByteBeforeWarningHint) {
                COURSE_MENU->opaqueByteBeforeWarningHint = 0;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x80) {
            if (!COURSE_MENU->opaqueByteBeforeWarningHint) {
                COURSE_MENU->opaqueByteBeforeWarningHint = 1;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            if (COURSE_MENU->opaqueByteBeforeWarningHint) {
                COURSE_MENU->warningVisible = 0;
                COURSE_MENU->courseVisible = 1;
                COURSE_MENU->courseHints = 0;
                advertise_menu_sequence_control_menu_control.state = 3;
                SE_Call(0x8009, 0, 0, 0);
            }
            else {
                course = &downloadedKartCourses[COURSE_MENU->course];
                eligible = 1;
                for (i = 0; i < 8; i++)
                    if (course->stages[i] > 0) {
                        switch (course->stages[i]) {
                        case 70:
                            if (!workingSavePayload.records.bigCart[0].ranks[0] && !workingSavePayload.records.bigCart[1].ranks[0])
                                eligible = 0;
                            break;
                        default:
                            if (!SAVED_STAGE_AVAILABLE(course->stages[i]))
                                eligible = 0;
                            break;
                        }
                    }
                if (eligible) {
                    SE_Call(0x8001, 0, 0, 0);
                    switch (course->kind) {
                    case 1:
                    case 2:
                        break;
                    case 3:
                        UpdateStageNumber(71);
                        SetStagePlayerCharacter(0, 0);
                        AD_GAME_BYTE20 = 0;
                        sa2GameState.TWO_PLAYER = 0;
                        sa2GameState.demoMode = 0;
                        (sa2GameState.missionAndAttackBytes + 2)[2] = 0;
                        sa2GameState.menuNextState = 4;
                        sa2GameState.playerStatus.menuControl.loadModeB0 = 3;
                        CartAssetFilename = *course;
                        SetSaveSnapshotChannel(course->slot);
                        SetDownloadedKartFilename(course->index);
                        advertise_menu_sequence_control_menu_control.state = 8;
                        AdvertiseCloseCourseMenu();
                        sa2GameState.playerStatus.menuControl.downloadedKartNormalRules = 1;
                        ((AD_CONFIRMATION *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
                        break;
                    case 4:
                        UpdateStageNumber(71);
                        SetStagePlayerCharacter(0, 0);
                        AD_GAME_BYTE20 = 0;
                        sa2GameState.TWO_PLAYER = 0;
                        sa2GameState.demoMode = 0;
                        (sa2GameState.missionAndAttackBytes + 2)[2] = 0;
                        sa2GameState.menuNextState = 4;
                        sa2GameState.playerStatus.menuControl.loadModeB0 = 3;
                        CartAssetFilename = *course;
                        SetSaveSnapshotChannel(course->slot);
                        SetDownloadedKartFilename(course->index);
                        advertise_menu_sequence_control_menu_control.state = 8;
                        AdvertiseCloseCourseMenu();
                        sa2GameState.playerStatus.menuControl.downloadedKartNormalRules = 0;
                        ((AD_CONFIRMATION *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
                        break;
                    }
                }
                else
                    SE_Call(0x800A, 0, 0, 0);
            }
        }
        else if (PollSaveCardSocketChanges()) {
            AdvertiseCloseCourseMenu();
            advertise_menu_sequence_control_menu_control.state = 0;
        }
        break;
    case 6:
        if ((playerPressedButtons[0] & menuConfirmButtonMask) || (playerPressedButtons[0] & menuCancelButtonMask)) {
            AdvertiseCloseCourseMenu();
            SE_Call(0x8009, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 7;
        }
        else if (PollSaveCardSocketChanges()) {
            AdvertiseCloseCourseMenu();
            advertise_menu_sequence_control_menu_control.state = 0;
        }
        break;
    case 7:
        if (!COURSE_MENU->busy) {
            KartBuildModeMenu();
            KartActivateModeOption(2);
            advertise_menu_sequence_control_menu_control.menu = 1;
        }
        break;
    case 8:
        if (!COURSE_MENU->busy) {
            AdvertiseSaveMenuSnapshot();
            advertiseMenuResumeState.nextMenu = 8;
            InitStageSequence(0);
            LoadDownloadedKartCourseData(CART_COURSE_LOAD_BUFFER);
            return 1;
        }
        break;
    }
    return 0;
}

void AdvertiseResumeCourseMenu(void) {
    AdvertiseRestoreMenuSnapshot();
    KartOpenSelectionPanel();
    advertise_menu_sequence_control_menu_control.menu = 11;
    advertise_menu_sequence_control_menu_control.state = 0;
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[17])->active = 1;
}

char advertise_advsng_3_adx_name_01[] ATTRIBUTE_ALIGN(8) = "advsng_3.adx";

void AdvertiseOpenEmblemResult(void) {
    AdvertiseSetScreenResources(18);
    advertise_menu_sequence_control_menu_control.state = 0;
    EmblemResultBuildCategoryEntries();
    BGM_ReplaceAndRestart(advertise_advsng_3_adx_name_01);
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[17])->active = 1;
}

void AdvertiseCloseEmblemResult(void) {
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[18])->active = 0;
    ((AD_PANEL_PREFIX *)advertise_reset_two_pvs_pointer_table[18])->state = 0;
}

#include <include/menu/advertise/menu_input.h>

int AdvertiseControlEmblemResult(void) {
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0: ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->active = 1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->visible = 1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->categoryVisible = 1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->opaqueWordBeforeBytes3C = 0;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->opaqueWordBeforeBytes50 = 1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->opaqueWordBeforeBytes60 = 1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->opaqueWordBeforeBytes74 = 1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->voice = -1;
        ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->entryStateByte = 0;
        advertise_menu_sequence_control_menu_control.state = 1;
        break;
    case 1: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            advertise_menu_sequence_control_menu_control.state = 2;
            voice_set_play(19);
        }
        break;
    case 2:
        EmblemResultSelectHelpMessage();
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            SE_Call(0x8009, 0, 0, 0);
            AdvertiseCloseEmblemResult();
            advertise_menu_sequence_control_menu_control.state = 3;
            ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->voice = -1;
            ((AD_CONFIRMATION *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
        }
        else if (playerPressedButtons[0] & 0x40) {
            ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->stage = 0;
            --((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category;
            SE_Call(0x8000, 0, 0, 0);
            if (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category == 2 && (!workingSavePayload.progress.flgBoss[6 + 0] || !workingSavePayload.progress.flgBoss[6 + 1])) --((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category;
            else if (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category < 0) ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category = 3;
        }
        else if (playerPressedButtons[0] & 0x80) {
            ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->stage = 0;
            ++((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category;
            SE_Call(0x8000, 0, 0, 0);
            if (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category == 2 && (!workingSavePayload.progress.flgBoss[6 + 0] || !workingSavePayload.progress.flgBoss[6 + 1])) ++((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category;
            else if (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category > 3) ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category = 0;
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->stage) {
                --((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->stage;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->stage < ((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->count - 1) {
                ++((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->stage;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            switch (EmblemResultLaunchChallenge()) {
            case 0: SE_Call(0x8001, 0, 0, 0);
                AdvertiseSaveMenuSnapshot();
                advertiseMenuResumeState.nextMenu = 6;
                AdvertiseCloseEmblemResult();
                ((AD_CONFIRMATION *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
                advertise_menu_sequence_control_menu_control.state = 5;
                SE_Call(0x8001, 0, 0, 0);
                break;
            case 2: SE_Call(0x8001, 0, 0, 0);
                AdvertiseSaveMenuSnapshot();
                advertiseMenuResumeState.nextMenu = 6;
                AdvertiseCloseEmblemResult();
                ((AD_CONFIRMATION *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
                advertise_menu_sequence_control_menu_control.state = 9;
                break;
            case 3: SE_Call(0x8001, 0, 0, 0);
                AdvertiseSaveMenuSnapshot();
                advertiseMenuResumeState.nextMenu = 6;
                AdvertiseCloseEmblemResult();
                ((AD_CONFIRMATION *)advertise_reset_two_pvs_pointer_table[17])->active = 0;
                advertise_menu_sequence_control_menu_control.state = 10;
                break;
            case 4: if (workingSavePayload.records.bigCart[0].ranks[0] || workingSavePayload.records.bigCart[1].ranks[0]) {
                    SE_Call(0x8001, 0, 0, 0);
                    AdvertiseCloseEmblemResult();
                    advertise_menu_sequence_control_menu_control.state = 6;
                    ((AD_KART_PANEL *)advertise_reset_two_pvs_pointer_table[13])->entryMode = 1;
                    ((AD_KART_PANEL *)advertise_reset_two_pvs_pointer_table[13])->twoPlayers = 0;
                }
                else SE_Call(0x800A, 0, 0, 0);
                break;
            case 5: SE_Call(0x8001, 0, 0, 0);
                AdvertiseCloseEmblemResult();
                advertise_menu_sequence_control_menu_control.state = 7;
                ((AD_SPECIAL_MODE_PANEL *)advertise_reset_two_pvs_pointer_table[15])->returnToSelection = 1;
                break;
            case 1: SE_Call(0x8001, 0, 0, 0);
                AdvertiseCloseEmblemResult();
                advertise_menu_sequence_control_menu_control.state = 8;
                ((CharacterCategoryReturn *)advertise_reset_two_pvs_pointer_table[3])->battleReturn = 1;
                break;
            default: SE_Call(0x800A, 0, 0, 0);
                break;
            }
        }
        break;
    case 3: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            KartBuildModeMenu();
            KartActivateModeOption(2);
            advertise_menu_sequence_control_menu_control.menu = 1;
        }
        break;
    case 6: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            KartOpenSelectionPanel();
            advertise_menu_sequence_control_menu_control.menu = 10;
        }
        break;
    case 7: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            AdvertiseOpenBossAttack();
            advertise_menu_sequence_control_menu_control.menu = 12;
        }
        break;
    case 5: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            AdvertiseOpenBossAttack();
            advertise_menu_sequence_control_menu_control.menu = 12;
            InitStageSequence(0);
            return 1;
        }
        break;
    case 8: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            switch (((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->category) {
            case 0: AdvertiseSetSequenceSelection(1, workingSavePayload.header.selections[0]);
                AdvertiseRequestSequence();
                break;
            case 1: AdvertiseSetSequenceSelection(2, workingSavePayload.header.selections[1]);
                AdvertiseRequestSequence();
                break;
            case 2: AdvertiseSetSequenceSelection(3, workingSavePayload.header.selections[2]);
                AdvertiseRequestSequence();
                break;
            }
            return 1;
        }
        break;
    case 9: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            InitStageSequence(0);
            UpdateStageNumber(90);
            SetStagePlayerCharacter(0, 0);
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            sa2GameState.menuNextState = 4;
            AD_GAME_BYTE57 = 0;
            return 1;
        }
        break;
    case 10: if (!((BattlePanel *)advertise_reset_two_pvs_pointer_table[18])->busy) {
            InitStageSequence(0);
            UpdateStageNumber(90);
            SetStagePlayerCharacter(0, 0);
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            sa2GameState.menuNextState = 4;
            AD_GAME_BYTE57 = 0;
            return 1;
        }
        break;
    }
    return 0;
}

void AdvertiseResumeEmblemResult(void) {
    AdvertiseRestoreMenuSnapshot();
    AdvertiseOpenEmblemResult();
    advertise_menu_sequence_control_menu_control.menu = 15;
    advertise_menu_sequence_control_menu_control.state = 1;
}
