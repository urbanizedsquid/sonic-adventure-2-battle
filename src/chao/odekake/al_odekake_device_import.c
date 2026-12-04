#include <OBJECT/chao_saved_item_api.h>
/** Count pending device item selections against the garden's item capacity. */
int AL_OdekakeCountImportedItemSlots(void)
{
    int count = 0;
    int garden;
    int slot;
    for (garden = 1; garden < 4; garden++) {
        for (slot = 3; slot < 11; slot++)
            count += AL_GBAGetToridasuFlag(garden, slot) ? 1 : 0;
    }
    return count;
}

#include <chao/odekake/outing_transfer_private.h>
/** Queue Chao, eggs, and items from connected devices, checking room for new arrivals before transfer. */
void AL_OdekakeDeviceImport(ODEKAKE_MENU_WORK *menu)
{
    float y;
    float x;
    float spacing;
    int delay;
    int full;
    int delay_step;
    void *existing;
    if (menu == (void *)0)
        return;
    switch (AL_OdekakeMenuGetState()) {
    case 0:
        AL_OdekakeLargeTitleBarCreate(2, 650.0f, 66.0f);
        x = 320.0f;
        y = 140.0f;
        spacing = 84.0f;
        delay = 30;
        delay_step = 8;
        AL_OdekakeToridasuPortWindowCreate(1, x, y, delay);
        y += spacing;
        delay += delay_step;
        AL_OdekakeToridasuPortWindowCreate(2, x, y, delay);
        y += spacing;
        delay += delay_step;
        AL_OdekakeToridasuPortWindowCreate(3, x, y, delay);
        AL_OdekakeCategoryBarCreate(0, 320.0f, 134.0f, 388.0f, 30);
        AL_OdekakeLeftGuideButtonCreate(52.0f, 399.0f, 0);
        AL_OdekakeRightGuideButtonCreate(472.0f, 399.0f, 0);
        AL_OdekakeDecideButtonCreate(0, 5, 3, 242.0f, 424.0f, 0);
        AL_OdekakeDecideButtonCreate(1, 5, 3, 388.0f, 424.0f, 0);
        AL_OdekakeMenuSetState(1);
    case 1:
        if (!AL_OdekakeMenuGetEvent())
            AL_OdekakeMenuSetState(3);
        break;
    case 3:
        if (playerPressedButtons[0] & 16) {
            menu->column--;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & 32) {
            menu->column++;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & 64) {
            menu->row--;
            if (menu->column == 3)
                menu->row = 3;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & 128) {
            menu->row++;
            if (menu->column == 3)
                menu->row = 6;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (menu->column < 0)
            menu->column = 0;
        if (menu->column > 3)
            menu->column = 3;
        if (menu->column != 3) {
            if (menu->row < 0)
                menu->row = 0;
            if (menu->row > 10)
                menu->row = 10;
        }
        if (playerPeripheralPorts[0]->press & 4) {
            if (menu->column == 3) {
                if (menu->row <= 4) {
                    AL_OdekakeMenuSetDone();
                    AL_OdekakeMenuSetState(15);
                    SE_Call(0x8013, 0, 0, 0);
                } else {
                    AL_GBARemoveSelectedItems();
                    AL_OdekakeMenuSetState(9);
                    AL_GBAToridasu(1);
                    AL_GBAToridasu(2);
                    AL_GBAToridasu(3);
                    SE_Call(4110, 0, 0, 0);
                }
            } else {
                switch (AL_GBAGetPortKind(menu->column + 1)) {
                case 0:
                    AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
                    AL_MessageControllerEnableWindow(0);
                    AL_MessageControllerQueueArchiveText(0, 20);
                    AL_MessageControllerQueueButtonWait(0);
                    AL_MessageControllerQueueArchiveText(0, 21);
                    AL_MessageControllerQueueButtonWait(0);
                    AL_OdekakeMenuSetState(13);
                    break;
                case 3:
                    if (AL_GBAGetPortItemExistFlag(menu->column + 1, menu->row)) {
                        if (!AL_GBAGetToridasuFlag(menu->column + 1, menu->row)) {
                            full = 0;
                            switch (menu->row) {
                            case 0:
                                if (AL_GetLocalChaoCount(AL_GetPreStageNumber()) +
                                            AL_GBAGetTransferCount() >=
                                        8 ||
                                    AL_GetChaoCapacityUsage() + AL_GBAGetTransferCount() >= 24) {
                                    existing = AL_GBAFindGardenChao(menu->column + 1);
                                    if (existing == 0)
                                        full = 1;
                                }
                                break;
                            case 1:
                                if (AL_GetLocalChaoCount(AL_GetPreStageNumber()) +
                                            AL_GBAGetTransferCount() >=
                                        8 ||
                                    AL_GetChaoCapacityUsage() + AL_GBAGetTransferCount() >= 24)
                                    full = 1;
                                break;
                            case 2:
                                break;
                            case 3:
                            case 4:
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            case 10:
                                if (Al_GetExistItemNum(3) + AL_OdekakeCountImportedItemSlots() >=
                                    40)
                                    full = 1;
                                break;
                            }
                            if (full) {
                                AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
                                AL_MessageControllerEnableWindow(0);
                                AL_MessageControllerQueueArchiveText(0, 37);
                                AL_MessageControllerQueueArchiveText(0, 38);
                                AL_MessageControllerQueueButtonWait(0);
                                AL_OdekakeMenuSetState(13);
                            } else {
                                switch (menu->row) {
                                case 0:
                                    AL_OdekakeMenuSetState(4);
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                case 10:
                                    AL_OdekakeMenuSetState(8);
                                    break;
                                }
                            }
                        } else
                            AL_OdekakeMenuSetState(8);
                    }
                    break;
                }
            }
        }
        if (playerPeripheralPorts[0]->press & 2) {
            if (menu->column == 3) {
                if (menu->row <= 4) {
                    AL_OdekakeMenuSetDone();
                    AL_OdekakeMenuSetState(15);
                    SE_Call(0x8013, 0, 0, 0);
                } else {
                    menu->row = 3;
                    SE_Call(0x8000, 0, 0, 0);
                }
            } else {
                menu->column = 3;
                menu->row = 3;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 4:
        if (AL_GBAFindGardenChao(menu->column + 1) != 0)
            AL_OdekakeMenuSetState(5);
        else
            AL_OdekakeMenuSetState(8);
        break;
    case 5:
        AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
        AL_MessageControllerEnableWindow(0);
        AL_MessageControllerQueueArchiveText(0, 34);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 35);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 36);
        AL_OdekakeMenuSetState(6);
        break;
    case 6:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_OpenMessageWindow(0, 80.0f, 240.0f, 120.0f);
            AL_SetMessageWindowChoice(0, 1);
            AL_OdekakeMenuSetState(7);
        }
        break;
    case 7:
        if (!AL_IsMessageWindowEnabled(0)) {
            if (!AL_GetMessageWindowChoice(0)) {
                AL_MessageControllerDeleteWindow(0);
                AL_OdekakeMenuSetState(8);
            } else {
                AL_MessageControllerDeleteWindow(0);
                AL_OdekakeMenuSetState(3);
            }
            AL_DisableMessageWindow(0);
        }
        break;
    case 8:
        AL_GBAToggleToridasuItem(menu->column + 1, menu->row);
        AL_OdekakeMenuSetState(3);
        break;
    case 9:
        AL_OdekakeMenuSetState(10);
        break;
    case 12:
        AL_OdekakeMenuSetState(10);
        break;
    case 10:
        if (menu->substate++ > 90)
            AL_OdekakeMenuSetState(20);
        break;
    case 13:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_MessageControllerDeleteWindow(0);
            AL_OdekakeMenuSetState(3);
        }
        break;
    case 14:
        if (menu->substate++ > 20)
            AL_OdekakeMenuSetState(15);
        break;
    case 15:
        if (menu->substate++ > 10)
            AL_OdekakeMenuSetState(16);
        break;
    case 16:
        if (!AL_OdekakeMenuGetEvent())
            AL_OdekakeMenuSetState(17);
        break;
    case 17:
        AL_OdekakeMenuSetNextMode(0);
        AL_GBAClearToridasuFlags();
        AL_OdekakeMenuChangeMode();
        break;
    case 20:
        if (StepStageFadeColor(255, 255, 255, 255))
            AL_ReturnToPreviousStage();
        break;
    }
}
