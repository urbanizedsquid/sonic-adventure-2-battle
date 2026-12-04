#include "assets/advertiseD/card_menu.inc"

#include <include/menu/advertise/menu_input.h>

char advertise_advsng_3_adx_name_02[] = {
ASSET_advertise_advsng_3_adx_name_02
};
static_assert(sizeof(advertise_advsng_3_adx_name_02) == 13);
void AdvertiseOpenFileSelect(void) {
    advertise_menu_sequence_control_menu_control.state = 0;
    AD_GAME_BYTE47 = 0;
    ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->message = -1;
    advertise_memory_card_menu_state_task_pointer = 0;
}

void AdvertiseCloseFileSelect(void) {
    ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->active = 0;
    ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->state = 0;
    advertise_memory_card_menu_state_task_pointer = 0;
    LoadLocalizedTextureArchives();
}
/** Drives save selection and refreshes the panel when the memory card changes. */
int AdvertiseControlFileSelect(void) {
    int slot;
    if (PollSaveCardSocketChanges()) switch (advertise_menu_sequence_control_menu_control.state) {
        case 0:
        case 14:
            break;
        default:
            CARD_MENU_PANEL.visible = 0;
            CARD_MENU_PANEL.detailsVisible = 0;
            CARD_MENU_PANEL.filesActive = 0;
            CARD_MENU_PANEL.confirmVisible = 0;
            CARD_MENU_PANEL.confirmActive = 0;
            AdvertiseOpenFileSelect();
            FileSelectRefreshCardFiles();
            break;
        }
    if (advertise_memory_card_menu_state_task_pointer && advertise_memory_card_menu_state_task_pointer->exec == advertise_memory_card_menu_state_task_pointer->dest) advertise_memory_card_menu_state_task_pointer = 0;
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        advertise_menu_sequence_control_menu_control.state = 1;
        CARD_MENU_PANEL.visible = 0;
        CARD_MENU_PANEL.detailsVisible = 0;
        CARD_MENU_PANEL.active = 1;
        CARD_MENU_PANEL.slotsVisible = 1;
        break;
    case 1:
        CARD_MENU_PANEL.confirmVisible = 0;
        CARD_MENU_PANEL.confirmActive = 0;
        CARD_MENU_PANEL.filesVisible = 0;
        CARD_MENU_PANEL.filesActive = 0;
        advertise_menu_sequence_control_menu_control.state = 2;
        CARD_MENU_FILE_SUMMARY.status = -1;
    case 2:
        for (slot = 0; slot < 2; slot++) CARD_MENU_PANEL.inserted[slot] = (s8)IsMemoryCardReady(slot);
        if (CARD_MENU_PANEL.inserted[0] && !CARD_MENU_PANEL.inserted[1]) CARD_MENU_PANEL.slot = 0;
        else if (CARD_MENU_PANEL.inserted[1] && !CARD_MENU_PANEL.inserted[0]) CARD_MENU_PANEL.slot = 1;
        if (!CARD_MENU_PANEL.busy) {
            if (playerPressedButtons[0] & 0x40) {
                if (CARD_MENU_PANEL.inserted[0] && CARD_MENU_PANEL.slot != 0) {
                    CARD_MENU_PANEL.slot = 0;
                    OpenMemoryCardChannel(CARD_MENU_PANEL.slot);
                    FileSelectRefreshCardFiles();
                }
            }
            else if (playerPressedButtons[0] & 0x80) {
                if (CARD_MENU_PANEL.inserted[1] && CARD_MENU_PANEL.slot != 1) {
                    CARD_MENU_PANEL.slot = 1;
                    OpenMemoryCardChannel(CARD_MENU_PANEL.slot);
                    FileSelectRefreshCardFiles();
                }
            }
            else if (playerPressedButtons[0] & menuConfirmButtonMask) {
                OpenMemoryCardChannel(CARD_MENU_PANEL.slot);
                FileSelectRefreshCardFiles();
                switch (CARD_MENU_FILE_SUMMARY.status) {
                case 1:
                    CARD_MENU_PANEL.filesVisible = 1;
                    CARD_MENU_PANEL.filesActive = 1;
                    if (PANEL->filesVisible && (PANEL->canCreate || PANEL->fileCount)) {
                        SE_Call(0x8001, 0, 0, 0);
                        voice_set_play(12);
                        PANEL->filesActive = 1;
                        if (PANEL->fileCount == 0) PANEL->newFile = 1;
                        else {
                            PANEL->selected = 0;
                            PANEL->newFile = 0;
                        }
                        advertise_menu_sequence_control_menu_control.state = 3;
                    }
                    else SE_Call(0x800A, 0, 0, 0);
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    SE_Call(0x800A, 0, 0, 0);
                    break;
                }
            }
            else if (playerPressedButtons[0] & menuCancelButtonMask) {
                PANEL->message = -1;
                if (advertiseFileSelectReturnMode) {
                    SE_Call(0x8009, 0, 0, 0);
                    KartRestorePreviousMenu();
                }
                else {
                    if (currentSaveCardRequest.channel >= 0) OpenMemoryCardChannel(currentSaveCardRequest.channel);
                    SetSaveCardChannel(-2);
                    InitializeNewSaveData();
                    SE_Call(0x8009, 0, 0, 0);
                    KartRestorePreviousMenu();
                }
            }
            else {
                switch (CARD_MENU_FILE_SUMMARY.status) {
                case 1:
                    if (CARD_MENU_FILE_SUMMARY.needsFormat && PANEL->canCreate && PANEL->newFile) PANEL->message = 696;
                    else PANEL->message = 15;
                    break;
                case 2:
                    PANEL->message = 691;
                    break;
                case 3:
                    if (sa2GameState.stageFrameCount % 240 > 120) PANEL->message = 692;
                    else PANEL->message = 693;
                    break;
                case 4:
                    if (sa2GameState.stageFrameCount % 240 > 120) PANEL->message = 695;
                    else PANEL->message = 693;
                    break;
                case 5:
                    PANEL->message = 695;
                    break;
                }
                if (!CARD_MENU_PANEL.inserted[0] && !CARD_MENU_PANEL.inserted[1]) PANEL->message = -1;
            }
        }
        break;
    case 3:
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            PANEL->filesActive = 0;
            SE_Call(0x8009, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 1;
            PANEL->message = 15;
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (PANEL->newFile) {
                if (PANEL->fileCount > 0) {
                    PANEL->newFile = 0;
                    PANEL->selected = PANEL->fileCount - 1;
                    SE_Call(0x8000, 0, 0, 0);
                }
            }
            else if (PANEL->selected != 0) {
                --PANEL->selected;
                SE_Call(0x8000, 0, 0, 0);
            }
            PANEL->message = 17;
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (!PANEL->newFile) {
                if (PANEL->selected != PANEL->fileCount - 1) {
                    ++PANEL->selected;
                    SE_Call(0x8000, 0, 0, 0);
                }
                else {
                    PANEL->newFile = 1;
                    SE_Call(0x8000, 0, 0, 0);
                }
            }
            PANEL->message = 17;
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            if (!PANEL->newFile) {
                PANEL->filesActive = 0;
                PANEL->confirmVisible = 1;
                if (PANEL->files[PANEL->selected].invalid) {
                    advertise_menu_sequence_control_menu_control.state = 6;
                    PANEL->confirmType = 1;
                    PANEL->choice = 1;
                }
                else {
                    advertise_menu_sequence_control_menu_control.state = 5;
                    PANEL->confirmType = 0;
                    PANEL->choice = 1;
                }
                SE_Call(0x8001, 0, 0, 0);
                PANEL->message = -1;
                voice_set_play(16);
            }
            else if (PANEL->canCreate) {
                if ((MemoryCardHasChaoSave(CARD_MENU_PANEL.slot) || PANEL->freeBlocks >= 11) && CARD_MENU_FILE_SUMMARY.device != 1) {
                    if (KartFindCardCourseSlot()) {
                        PANEL->message = 696;
                        SE_Call(0x800A, 0, 0, 0);
                    }
                    else {
                        memoryCardCheckDelayFrames = 2;
                        advertise_menu_sequence_control_menu_control.state = 12;
                        PANEL->message = -1;
                    }
                }
                else {
                    PANEL->filesActive = 0;
                    PANEL->confirmVisible = 1;
                    PANEL->confirmType = 1;
                    PANEL->choice = 1;
                    advertise_menu_sequence_control_menu_control.state = 4;
                    SE_Call(0x8001, 0, 0, 0);
                    voice_set_play(27);
                    PANEL->message = -1;
                }
            }
            else {
                if (CARD_MENU_FILE_SUMMARY.needsFormat) PANEL->message = 696;
                SE_Call(0x800A, 0, 0, 0);
            }
        }
        break;
    case 5:
        PANEL->message = 19;
        if (playerPressedButtons[0] & 0x40) {
            if (PANEL->choice != 0) {
                --PANEL->choice;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x80) {
            if (PANEL->choice != 2) {
                ++PANEL->choice;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            PANEL->message = -1;
            switch (PANEL->choice) {
            case 0:
                SE_Call(0x8001, 0, 0, 0);
                memoryCardCheckDelayFrames = 2;
                advertise_menu_sequence_control_menu_control.state = 13;
                break;
            case 1:
                PANEL->filesActive = 1;
                PANEL->confirmVisible = 0;
                advertise_menu_sequence_control_menu_control.state = 3;
                SE_Call(0x8009, 0, 0, 0);
                break;
            case 2:
                advertise_menu_sequence_control_menu_control.state = 6;
                PANEL->confirmType = 1;
                PANEL->choice = 1;
                break;
            }
        }
        else if (playerPressedButtons[0] & menuCancelButtonMask) {
            PANEL->message = -1;
            PANEL->filesActive = 1;
            PANEL->confirmVisible = 0;
            advertise_menu_sequence_control_menu_control.state = 3;
        }
        break;
    case 4:
        PANEL->message = 21;
        if (playerPressedButtons[0] & 0x40) {
            if (PANEL->choice != 0) {
                PANEL->choice = 0;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x80) {
            if (PANEL->choice == 0) {
                PANEL->choice = 1;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            PANEL->message = -1;
            switch (PANEL->choice) {
            case 0:
                SetSaveCardChannel(CARD_MENU_PANEL.slot);
                SE_Call(0x8001, 0, 0, 0);
                advertise_menu_sequence_control_menu_control.state = 11;
                memoryCardCheckDelayFrames = 2;
                break;
            case 1:
                PANEL->filesActive = 1;
                PANEL->confirmVisible = 0;
                advertise_menu_sequence_control_menu_control.state = 3;
                SE_Call(0x8009, 0, 0, 0);
                break;
            }
        }
        else if (playerPressedButtons[0] & menuCancelButtonMask) {
            PANEL->message = -1;
            PANEL->filesActive = 1;
            PANEL->confirmVisible = 0;
            advertise_menu_sequence_control_menu_control.state = 3;
        }
        break;
    case 6:
        if (PANEL->files[PANEL->selected].invalid) PANEL->message = 698;
        else PANEL->message = 20;
        if (playerPressedButtons[0] & 0x40) {
            if (PANEL->choice != 0) {
                --PANEL->choice;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x80) {
            if (PANEL->choice != 1) {
                ++PANEL->choice;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            PANEL->message = -1;
            switch (PANEL->choice) {
            case 0:
                SE_Call(0x8001, 0, 0, 0);
                memoryCardCheckDelayFrames = 2;
                advertise_menu_sequence_control_menu_control.state = 15;
                break;
            case 1:
                PANEL->filesActive = 1;
                PANEL->confirmVisible = 0;
                advertise_menu_sequence_control_menu_control.state = 3;
                SE_Call(0x8009, 0, 0, 0);
                break;
            }
        }
        else if (playerPressedButtons[0] & menuCancelButtonMask) {
            PANEL->message = -1;
            PANEL->filesActive = 1;
            PANEL->confirmVisible = 0;
            advertise_menu_sequence_control_menu_control.state = 3;
        }
        break;
    case 10:
        advertise_menu_sequence_control_menu_control.state = 8;
        KartRestorePreviousMenu();
        break;
    case 9:
        PANEL->filesVisible = 0;
        PANEL->filesActive = 0;
        PANEL->confirmVisible = 0;
        advertise_menu_sequence_control_menu_control.state = 0;
        FileSelectRefreshCardFiles();
        break;
    case 11:
        if (memoryCardCheckDelayFrames-- <= 0) {
            if (KartRefreshCardCourses()) {
                advertise_menu_sequence_control_menu_control.state = 10;
                AdvertiseResetMenuTasks();
                KartRestoreOptionsRing();
            }
            else {
                advertise_menu_sequence_control_menu_control.state = 14;
                memoryCardMessageFrames = 60;
            }
        }
        else SetMemoryCardIndicatorStatus(1);
        break;
    case 14:
        --memoryCardMessageFrames;
        if (memoryCardMessageFrames <= 0) {
            AD_GAME_BYTE14 = 0;
            CARD_MENU_PANEL.visible = 0;
            CARD_MENU_PANEL.detailsVisible = 0;
            CARD_MENU_PANEL.filesActive = 0;
            CARD_MENU_PANEL.confirmVisible = 0;
            CARD_MENU_PANEL.confirmActive = 0;
            AdvertiseOpenFileSelect();
            FileSelectRefreshCardFiles();
        }
        break;
    case 13:
        if (memoryCardCheckDelayFrames-- <= 0) {
            SetSaveCardChannel(CARD_MENU_PANEL.slot);
            SetSaveCardFilename(PANEL->files[PANEL->selected].fileNumber);
            ReadSaveCardPayload(0);
            advertise_menu_sequence_control_menu_control.state = 10;
            BGM_Stop();
            ADX_Close();
            InitAdxMusicTask(0);
            BGM_ReplaceAndRestart(advertise_advsng_3_adx_name_02);
            item_stock_clear_all();
            AdvertiseResetMenuTasks();
            KartRestoreOptionsRing();
        }
        else SetMemoryCardIndicatorStatus(2);
        break;
    case 15:
        if (memoryCardCheckDelayFrames-- <= 0) {
            SetSaveCardChannel(CARD_MENU_PANEL.slot);
            SetSaveCardFilename(PANEL->files[PANEL->selected].fileNumber);
            if (CheckSelectedSaveCardFile() == 0) {
                InitializeNewSaveData();
                advertise_menu_sequence_control_menu_control.state = 9;
                SetSaveCardChannel(-2);
                SetSaveCardFilename(0);
                item_stock_clear_all();
                AdvertiseResetMenuTasks();
                KartRestoreOptionsRing();
            }
            else {
                advertise_menu_sequence_control_menu_control.state = 14;
                memoryCardMessageFrames = 60;
            }
        }
        else SetMemoryCardIndicatorStatus(1);
        break;
    case 12:
        if (memoryCardCheckDelayFrames-- <= 0) {
            SetSaveCardChannel(CARD_MENU_PANEL.slot);
            SE_Call(0x8001, 0, 0, 0);
            if (KartRefreshCardCourses()) {
                advertise_menu_sequence_control_menu_control.state = 10;
                AdvertiseResetMenuTasks();
                KartRestoreOptionsRing();
            }
            else {
                advertise_menu_sequence_control_menu_control.state = 14;
                memoryCardMessageFrames = 60;
            }
        }
        else SetMemoryCardIndicatorStatus(1);
        break;
    }
    return 0;
}

int AdvertiseHasReadyMemoryCard(void) {
    int slot;
    for (slot = 0; slot < 2; slot++) {
        if (IsMemoryCardReady(slot)) return 1;
    }
    return 0;
}

int AdvertiseIsVibrationAvailable(void)
{
    return 1;
}


int FileSelectRefreshCardFiles(void) {
    int i;
    AssembleSavePayload();
    if (FileSelectReadCardSummary(CARD_MENU_PANEL.slot, &CARD_MENU_FILE_SUMMARY) == 1) {
        ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->selected = 0;
        ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->fileCount = CARD_MENU_FILE_SUMMARY.count;
        ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->fileSlots = (u16)CARD_MENU_FILE_SUMMARY.capacity;
        ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->freeBlocks = (u16)CARD_MENU_FILE_SUMMARY.freeBlocks;
        if (((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->fileCount == 100) {
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->canCreate = 0;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->showFormatRequired = 0;
        }
        else if (((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->freeBlocks < 3) {
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->canCreate = 0;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->showFormatRequired = 0;
        }
        else if (CARD_MENU_FILE_SUMMARY.needsFormat) {
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->canCreate = 0;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->showFormatRequired = 1;
        }
        else {
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->canCreate = 1;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->showFormatRequired = 0;
        }
        for (i = 0; i < 100; i++) {
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->files[i].category = CARD_MENU_FILE_SUMMARY.files[i].category;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->files[i].region = CARD_MENU_FILE_SUMMARY.files[i].region;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->files[i].character = CARD_MENU_FILE_SUMMARY.files[i].character;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->files[i].fileNumber = CARD_MENU_FILE_SUMMARY.files[i].fileNumber;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->files[i].playTime = CARD_MENU_FILE_SUMMARY.files[i].playTime;
            ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->files[i].invalid = CARD_MENU_FILE_SUMMARY.files[i].invalid;
        }
        ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->filesVisible = 1;
        RestoreSaveRollback();
        return 1;
    }
    else {
        ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])->filesVisible = 0;
        RestoreSaveRollback();
        return 0;
    }
}
