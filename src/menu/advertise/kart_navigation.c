#include "assets/advertiseD/advertisekartnavigationfloatvalues.inc"

#include "assets/advertiseD/kart_navigation.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_VECTOR kartNavigationMessageOrigin;

NJS_VECTOR kartNavigationMessageOrigin = {
ASSET_advertise_kart_navigation_vectors
};

char advertise_advsng_1_adx_name_02[] = "advsng_1.adx";
#include <include/menu/advertise/kart_selection.h>
#include <samt/sonic/input.h>

extern NJS_VECTOR kartNavigationMessageOrigin;
extern const f32 AdvertiseKartNavigationFloatValues[2];
extern int advertiseModeMenuExitRequested;

void KartOpenSelectionPanel(void);
void KartCloseModeMenu(void);
void AdvertiseSelectNextOption(KartNavigationOption *option, int count);
void AdvertiseSelectPreviousOption(KartNavigationOption *option);
void AdvertiseDrawMessage(int message, NJS_VECTOR *position, f32 scale);

int AdvertiseControlModeMenu(void)
{
    if (AreSelectedControllersConnected(1))
        KART_NAVIGATION->options[0].flags[1] = 0;
    else
        KART_NAVIGATION->options[0].flags[1] = 1;

    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        KART_NAVIGATION->active = 1;
        KART_NAVIGATION->state = 1;
        KART_NAVIGATION->options[0].active = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        break;

    case 1:
        if (!KART_NAVIGATION->busy) {
            advertise_menu_sequence_control_menu_control.state = 2;
            KART_NAVIGATION->options[0].state = 1;
        }
        break;

    case 2:
        switch (KART_NAVIGATION->options[0].selection) {
        case 0:
            AdvertiseDrawMessage(0, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 1:
            AdvertiseDrawMessage(1, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 2:
            AdvertiseDrawMessage(2, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 3:
            AdvertiseDrawMessage(3, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 4:
            AdvertiseDrawMessage(4, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        }

        if (playerPressedButtons[0] & BTN_UP) {
            --KART_NAVIGATION->options[0].selection;
            if (KART_NAVIGATION->options[0].selection < 0)
                KART_NAVIGATION->options[0].selection = 0;
            else
                SE_Call(0x8000, 0, 0, 0);
        } else if (playerPressedButtons[0] & BTN_DOWN) {
            ++KART_NAVIGATION->options[0].selection;
            if (KART_NAVIGATION->options[0].selection > 3)
                KART_NAVIGATION->options[0].selection = 3;
            else
                SE_Call(0x8000, 0, 0, 0);
        } else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            switch (KART_NAVIGATION->options[0].selection) {
            case 0:
                SE_Call(0x8001, 0, 0, 0);
                KART_NAVIGATION->options[0].active = 0;
                KART_NAVIGATION->options[0].state = 0;
                if (AdvertiseHasMultipleOptions(&KART_NAVIGATION->options[1], 4)) {
                    advertise_menu_sequence_control_menu_control.state = 3;
                    KART_NAVIGATION->options[1].active = 1;
                } else {
                    advertise_menu_sequence_control_menu_control.state = 5;
                    KART_NAVIGATION->options[1].selection = 0;
                }
                break;
            case 1:
                if (AreSelectedControllersConnected(1)) {
                    SE_Call(0x8001, 0, 0, 0);
                    KartCloseModeMenu();
                    AdvertiseCloseAlphaTitle();
                    advertise_menu_sequence_control_menu_control.state = 14;
                } else {
                    SE_Call(0x800A, 0, 0, 0);
                }
                break;
            case 2:
                SE_Call(0x8001, 0, 0, 0);
                KART_NAVIGATION->options[0].active = 0;
                KART_NAVIGATION->options[0].state = 0;
                advertise_menu_sequence_control_menu_control.state = 9;
                KART_NAVIGATION->options[3].active = 1;
                break;
            case 3:
                SE_Call(0x8001, 0, 0, 0);
                KART_NAVIGATION->options[0].active = 0;
                KART_NAVIGATION->options[0].state = 0;
                KartCloseModeMenu();
                advertise_menu_sequence_control_menu_control.state = 12;
                break;
            case 4:
                if (!KART_NAVIGATION->options[0].flags[4]) {
                    KartCloseModeMenu();
                    AdvertiseCloseAlphaTitle();
                    advertise_menu_sequence_control_menu_control.state = 13;
                    SE_Call(0x8001, 0, 0, 0);
                } else {
                    SE_Call(0x800A, 0, 0, 0);
                }
                break;
            }
        } else if (playerPressedButtons[0] & menuCancelButtonMask) {
            SE_Call(0x8009, 0, 0, 0);
            KartCloseModeMenu();
            AdvertiseOpenAlphaTitle();
            advertise_menu_sequence_control_menu_control.mode = 0;
        }
        break;

    case 3:
        if (!KART_NAVIGATION->options[1].busy) {
            KART_NAVIGATION->options[1].state = 1;
            advertise_menu_sequence_control_menu_control.state = 4;
        }
        break;

    case 4:
        switch (KART_NAVIGATION->options[1].selection) {
        case 0:
            AdvertiseDrawMessage(5, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 1:
            AdvertiseDrawMessage(7, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 2:
            AdvertiseDrawMessage(9, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 3:
            AdvertiseDrawMessage(70, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        }

        if (playerPressedButtons[0] & BTN_RIGHT) {
            AdvertiseSelectNextOption(&KART_NAVIGATION->options[1], 4);
        } else if (playerPressedButtons[0] & BTN_LEFT) {
            AdvertiseSelectPreviousOption(&KART_NAVIGATION->options[1]);
        } else if (playerPressedButtons[0] & menuCancelButtonMask) {
            advertise_menu_sequence_control_menu_control.state = 1;
            KART_NAVIGATION->options[1].active = 0;
            KART_NAVIGATION->options[1].state = 0;
            KART_NAVIGATION->options[0].active = 1;
            SE_Call(0x8009, 0, 0, 0);
        } else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            switch (KART_NAVIGATION->options[1].selection) {
            case 0:
                SE_Call(0x8001, 0, 0, 0);
                KartCloseModeMenu();
                advertise_menu_sequence_control_menu_control.state = 5;
                break;
            case 1:
                if (workingSavePayload.records.stages[13].ranks[0] ||
                    workingSavePayload.records.stages[11].ranks[0]) {
                    SE_Call(0x8001, 0, 0, 0);
                    KartCloseModeMenu();
                    AdvertiseCloseAlphaTitle();
                    advertise_menu_sequence_control_menu_control.state = 5;
                } else {
                    SE_Call(0x800A, 0, 0, 0);
                }
                break;
            case 2:
                if (workingSavePayload.records.bigCart[0].ranks[0] ||
                    workingSavePayload.records.bigCart[1].ranks[0]) {
                    SE_Call(0x8001, 0, 0, 0);
                    KartCloseModeMenu();
                    AdvertiseCloseAlphaTitle();
                    KART_PANEL->twoPlayers = 0;
                    advertise_menu_sequence_control_menu_control.state = 5;
                } else {
                    SE_Call(0x800A, 0, 0, 0);
                }
                break;
            case 3:
                SE_Call(0x8001, 0, 0, 0);
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                advertise_menu_sequence_control_menu_control.state = 5;
                break;
            default:
                SE_Call(0x800A, 0, 0, 0);
                break;
            }
        }
        break;

    case 5:
        switch (KART_NAVIGATION->options[1].selection) {
        case 0:
            KartCloseModeMenu();
            AdvertiseCloseAlphaTitle();
            AdvertiseOpenStoryMain();
            advertise_menu_sequence_control_menu_control.mode = 2;
            break;
        case 1:
            if (!KART_NAVIGATION->busy && !advertise_reset_two_pvs_pointer_table.state00->busy) {
                AdvertiseOpenStageMap();
                advertise_menu_sequence_control_menu_control.mode = 3;
            }
            break;
        case 2:
            if (!KART_NAVIGATION->busy && !advertise_reset_two_pvs_pointer_table.state00->busy) {
                KART_PANEL->entryMode = 0;
                KartOpenSelectionPanel();
                advertise_menu_sequence_control_menu_control.mode = 10;
            }
            break;
        case 3:
            if (!KART_NAVIGATION->busy && !advertise_reset_two_pvs_pointer_table.state00->busy) {
                AdvertiseOpenBossAttack();
                advertise_menu_sequence_control_menu_control.mode = 12;
            }
            break;
        }
        break;

    case 6:
        if (!KART_NAVIGATION->options[2].busy) {
            advertise_menu_sequence_control_menu_control.state = 7;
            KART_NAVIGATION->options[2].state = 1;
        }
        break;

    case 7:
        switch (KART_NAVIGATION->options[2].selection) {
        case 0:
            AdvertiseDrawMessage(8, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 1:
            AdvertiseDrawMessage(9, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 2:
            AdvertiseDrawMessage(10, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        }

        if (playerPressedButtons[0] & BTN_RIGHT) {
            AdvertiseSelectNextOption(&KART_NAVIGATION->options[2], 3);
        } else if (playerPressedButtons[0] & BTN_LEFT) {
            AdvertiseSelectPreviousOption(&KART_NAVIGATION->options[2]);
        } else if ((playerPressedButtons[0] & menuCancelButtonMask) || !AreSelectedControllersConnected(1)) {
            advertise_menu_sequence_control_menu_control.state = 1;
            KART_NAVIGATION->options[2].active = 0;
            KART_NAVIGATION->options[2].state = 0;
            KART_NAVIGATION->options[0].active = 1;
            SE_Call(0x8009, 0, 0, 0);
        } else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            switch (KART_NAVIGATION->options[2].selection) {
            case 0:
                SE_Call(0x8001, 0, 0, 0);
                KartCloseModeMenu();
                advertise_menu_sequence_control_menu_control.state = 8;
                break;
            case 1:
                if (workingSavePayload.records.bigCart[0].ranks[0] ||
                    workingSavePayload.records.bigCart[1].ranks[0]) {
                    SE_Call(0x8001, 0, 0, 0);
                    KartCloseModeMenu();
                    AdvertiseCloseAlphaTitle();
                    KART_PANEL->twoPlayers = 1;
                    advertise_menu_sequence_control_menu_control.state = 8;
                } else {
                    SE_Call(0x800A, 0, 0, 0);
                }
                break;
            case 2:
                SE_Call(0x8001, 0, 0, 0);
                AdvertiseSaveMenuSnapshot();
                advertiseMenuResumeState.nextMenu = 7;
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                advertise_menu_sequence_control_menu_control.state = 8;
                break;
            }
        }
        break;

    case 8:
        if (!KART_NAVIGATION->busy) {
            switch (KART_NAVIGATION->options[2].selection) {
            case 0:
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                AdvertiseOpenTwoPVS();
                advertise_menu_sequence_control_menu_control.mode = 4;
                break;
            case 1:
                if (!KART_NAVIGATION->busy && !advertise_reset_two_pvs_pointer_table.state00->busy) {
                    KART_PANEL->entryMode = 0;
                    KartOpenSelectionPanel();
                    advertise_menu_sequence_control_menu_control.mode = 10;
                }
                break;
            case 2:
                InitStageSequence(0);
                UpdateStageNumber(90);
                SetStagePlayerCharacter(0, 0);
                sa2GameState.playMode = 0;
                sa2GameState.TWO_PLAYER = 0;
                sa2GameState.demoMode = 0;
                sa2GameState.menuNextState = 4;
                sa2GameState.stageEntryMode = 1;
                return 1;
            }
        }
        break;

    case 9:
        if (!KART_NAVIGATION->options[3].busy) {
            advertise_menu_sequence_control_menu_control.state = 10;
            KART_NAVIGATION->options[3].state = 1;
        }
        break;

    case 10:
        switch (KART_NAVIGATION->options[3].selection) {
        case 0:
            AdvertiseDrawMessage(11, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 1:
            AdvertiseDrawMessage(12, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 2:
            AdvertiseDrawMessage(13, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        case 3:
            AdvertiseDrawMessage(22, &kartNavigationMessageOrigin, AdvertiseKartNavigationFloatValues[0]);
            break;
        }

        if (playerPressedButtons[0] & BTN_RIGHT) {
            AdvertiseSelectNextOption(&KART_NAVIGATION->options[3], 4);
        } else if (playerPressedButtons[0] & BTN_LEFT) {
            AdvertiseSelectPreviousOption(&KART_NAVIGATION->options[3]);
        } else if (playerPressedButtons[0] & menuCancelButtonMask) {
            advertise_menu_sequence_control_menu_control.state = 1;
            KART_NAVIGATION->options[3].active = 0;
            KART_NAVIGATION->options[3].state = 0;
            KART_NAVIGATION->options[0].active = 1;
            SE_Call(0x8009, 0, 0, 0);
        } else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            switch (KART_NAVIGATION->options[3].selection) {
            case 0:
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                advertise_menu_sequence_control_menu_control.state = 11;
                SE_Call(0x8001, 0, 0, 0);
                break;
            case 1:
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                advertise_menu_sequence_control_menu_control.state = 11;
                SE_Call(0x8001, 0, 0, 0);
                break;
            case 2:
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                advertise_menu_sequence_control_menu_control.state = 11;
                SE_Call(0x8001, 0, 0, 0);
                break;
            case 3:
                KartCloseModeMenu();
                AdvertiseCloseAlphaTitle();
                advertise_menu_sequence_control_menu_control.state = 11;
                SE_Call(0x8001, 0, 0, 0);
                break;
            }
        }
        break;

    case 11:
        if (!KART_NAVIGATION->busy) {
            switch (KART_NAVIGATION->options[3].selection) {
            case 0:
                break;
            case 1:
                AdvertiseOpenTutorial();
                advertise_menu_sequence_control_menu_control.mode = 13;
                break;
            case 2:
                AdvertiseOpenEmblemResult();
                advertise_menu_sequence_control_menu_control.mode = 15;
                break;
            case 3:
                AdvertiseOpenSoundTest();
                advertise_menu_sequence_control_menu_control.mode = 8;
                break;
            }
        }
        break;

    case 12:
        if (!KART_NAVIGATION->busy) {
            AdvertiseOpenOptions();
            advertise_menu_sequence_control_menu_control.mode = 6;
        }
        break;

    case 13:
        if (!KART_NAVIGATION->busy) {
            sa2GameState.menuNextState = 2;
            advertiseModeMenuExitRequested = 1;
            return 1;
        }
        break;

    case 14:
        if (!KART_NAVIGATION->busy) {
            AdvertiseOpenCharacterSelection();
            advertise_menu_sequence_control_menu_control.mode = 16;
        }
        break;
    }

    return 0;
}

const f32 AdvertiseKartNavigationFloatValues[2] = {
ASSET_AdvertiseKartNavigationFloatValues
};

void AdvertiseSelectNextOption(KartNavigationOption *option, int count)
{
    int i;
    int next;
    next = -1;
    for (i = option->selection + 1; i < count; ++i) {
        if (option->flags[i] == 0) {
            next = i;
            break;
        }
    }
    if (next >= 0) {
        SE_Call(32768, 0, 0, 0);
        option->selection = next;
    }
}

void AdvertiseSelectPreviousOption(KartNavigationOption *option)
{
    int i;
    int next;
    next = -1;
    for (i = option->selection - 1; i >= 0; --i) {
        if (option->flags[i] == 0) {
            next = i;
            break;
        }
    }
    if (next >= 0) {
        SE_Call(32768, 0, 0, 0);
        option->selection = next;
    }
}

int AdvertiseHasMultipleOptions(KartNavigationOption *option, int count)
{
    int i;
    int available;
    available = 0;
    for (i = 0; i < count; ++i) {
        if (option->flags[i] == 0) {
            ++available;
        }
    }
    if (available >= 2) {
        return 1;
    }
    return 0;
}
