#include <chao/odekake/outing_transfer_private.h>
s32 GetGbaLinkResult(s32);
/* The selected parameter is the first member of its saved Chao record. */
static_assert(OFFSET_OF(CHAO_SAVE_INFO, param) == 0);
/** Send the selected Chao to a Game Boy Advance and clear the local record after a successful cartridge transfer. */
void AL_OdekakeDeviceExport(ODEKAKE_MENU_WORK *menu)
{
    float y;
    float x;
    float spacing;
    int delay;
    int delay_step;
    if (menu == (void *)0) return;
    switch (AL_OdekakeMenuGetState()) {
    case 0:
        AL_OdekakeLargeTitleBarCreate(1, 650.0f, 66.0f);
        x = 480.0f;
        y = 144.0f;
        spacing = 84.0f;
        delay = 30;
        delay_step = 8;
        OdekakePortWindowCreate(1, x, y, delay);
        y += spacing;
        delay += delay_step;
        OdekakePortWindowCreate(2, x, y, delay);
        y += spacing;
        delay += delay_step;
        OdekakePortWindowCreate(3, x, y, delay);
        AL_OdekakeCategoryBarCreate(1, 136.0f, 140.0f, 208.0f, 30);
        AL_OdekakeCategoryBarCreate(0, x, 140.0f, 224.0f, 30);
        AL_OdekakeLeftGuideButtonCreate(92.0f, 399.0f, 0);
        AL_OdekakeRightGuideButtonCreate(432.0f, 399.0f, 0);
        AL_OdekakeChaoParamWindowCreate(136.0f, 271.0f, 30);
        AL_OdekakeDecideButtonCreate(0, 0, 3, 320.0f, 424.0f, 0);
        AL_OdekakeMenuSetState(1);
    case 1:
        if (!AL_OdekakeMenuGetEvent()) AL_OdekakeMenuSetState(3);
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
        if (menu->column < 0) menu->column = 0;
        if (menu->column > 3) menu->column = 3;
        if ((playerPeripheralPorts[0]->press & 4) && !AL_GBAIsManagerBusy()) {
            if (menu->column == 3) {
                AL_OdekakeMenuSetDone();
                AL_OdekakeMenuSetState(18);
                SE_Call(0x8013, 0, 0, 0);
            }
            else switch (AL_GBAGetPortKind(menu->column + 1)) {
                case 0:
                    AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
                    AL_MessageControllerEnableWindow(0);
                    AL_MessageControllerQueueArchiveText(0, 20);
                    AL_MessageControllerQueueButtonWait(0);
                    AL_MessageControllerQueueArchiveText(0, 21);
                    AL_MessageControllerQueueButtonWait(0);
                    AL_OdekakeMenuSetState(16);
                    break;
                case 1:
                    AL_OdekakeMenuSetState(4);
                    break;
                case 2:
                    break;
                case 3:
                    if (AL_GBAGetPortSaveInfo(menu->column + 1)->param.GBAChao == 255) {
                        if (AL_GBAIsROM(menu->column + 1)) {
                            AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 120.0f);
                            AL_MessageControllerEnableWindow(0);
                            AL_OdekakeMenuSetState(10);
                        }
                    else AL_OdekakeMenuSetState(7);
                    }
                else {
                        AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
                        AL_MessageControllerEnableWindow(0);
                        AL_MessageControllerQueueArchiveText(0, 22);
                        AL_MessageControllerQueueButtonWait(0);
                        AL_MessageControllerQueueArchiveText(0, 23);
                        AL_MessageControllerQueueButtonWait(0);
                        AL_OdekakeMenuSetState(16);
                    }
                    break;
                }
        }
        if (playerPeripheralPorts[0]->press & 2) {
            if (menu->column == 3) {
                AL_OdekakeMenuSetDone();
                AL_OdekakeMenuSetState(18);
                SE_Call(0x8013, 0, 0, 0);
            }
            else menu->column = 3;
        }
        break;
    case 4:
        AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 120.0f);
        AL_MessageControllerEnableWindow(0);
        AL_MessageControllerQueueArchiveText(0, 25);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 26);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 27);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 28);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 29);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueClear(0);
        AL_MessageControllerQueueArchiveText(0, 24);
        AL_MessageControllerQueueArchiveText(0, 36);
        AL_OdekakeMenuSetState(5);
        break;
    case 5:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_OpenMessageWindow(0, 80.0f, 272.0f, 120.0f);
            AL_SetMessageWindowChoice(0, 1);
            AL_OdekakeMenuSetState(6);
        }
        break;
    case 6:
        if (!AL_IsMessageWindowEnabled(0)) {
            if (!AL_GetMessageWindowChoice(0)) AL_OdekakeMenuSetState(12);
            else {
                AL_MessageControllerDeleteWindow(0);
                AL_OdekakeMenuSetState(3);
            }
            AL_DisableMessageWindow(0);
        }
        break;
    case 7:
        AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 120.0f);
        AL_MessageControllerEnableWindow(0);
        AL_MessageControllerQueueArchiveText(0, 25);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 26);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 27);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 28);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 29);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueClear(0);
        AL_MessageControllerQueueArchiveText(0, 24);
        AL_MessageControllerQueueArchiveText(0, 36);
        AL_OdekakeMenuSetState(8);
        break;
    case 8:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_OpenMessageWindow(0, 80.0f, 272.0f, 120.0f);
            AL_SetMessageWindowChoice(0, 1);
            AL_OdekakeMenuSetState(9);
        }
        break;
    case 9:
        if (!AL_IsMessageWindowEnabled(0)) {
            if (!AL_GetMessageWindowChoice(0)) {
                AL_OdekakeMenuSetState(10);
                AL_MessageControllerQueueClear(0);
            }
            else {
                AL_MessageControllerDeleteWindow(0);
                AL_OdekakeMenuSetState(3);
            }
            AL_DisableMessageWindow(0);
        }
        break;
    case 10:
        if (AL_GBAOdekake(menu->column + 1, (CHAO_SAVE_INFO *)AL_GBAGetOdekakeChao())) {
            AL_MessageControllerQueueArchiveText(0, 31);
            AL_OdekakeMenuSetState(11);
            AL_OdekakeActivateChaoParamWindow();
            SE_Call(4110, 0, 0, 0);
        }
        else {
            AL_MessageControllerQueueArchiveText(0, 11);
            AL_MessageControllerQueueButtonWait(0);
            AL_OdekakeMenuSetState(16);
        }
        break;
    case 11:
        switch (GetGbaLinkResult(menu->column + 1)) {
        case 1:
            if (AL_GBAGetOdekakeChao() != 0 && AL_GBAIsROM(menu->column + 1)) {
                AL_ClearChaoParam(AL_GBAGetOdekakeChao());
                AL_GBAClearOdekakeChao();
            }
            AL_OdekakeMenuSetState(14);
            break;
        case 2:
            AL_MessageControllerQueueArchiveText(0, 11);
            AL_MessageControllerQueueButtonWait(0);
            AL_OdekakeMenuSetState(16);
            break;
        }
        break;
    case 12:
        if (AL_GBAOdekakeJoyBoot(menu->column + 1, (CHAO_SAVE_INFO *)AL_GBAGetOdekakeChao())) {
            AL_OdekakeActivateChaoParamWindow();
            AL_OdekakeMenuSetState(13);
            SE_Call(4110, 0, 0, 0);
            AL_MessageControllerQueueClear(0);
            AL_MessageControllerQueueArchiveText(0, 31);
        }
        else {
            AL_MessageControllerQueueClear(0);
            AL_MessageControllerQueueArchiveText(0, 11);
            AL_MessageControllerQueueButtonWait(0);
            AL_OdekakeMenuSetState(16);
        }
        break;
    case 13:
        switch (GetGbaLinkResult(menu->column + 1)) {
        case 1:
            AL_OdekakeMenuSetState(14);
            break;
        case 2:
            AL_MessageControllerQueueArchiveText(0, 11);
            AL_MessageControllerQueueButtonWait(0);
            AL_OdekakeMenuSetState(16);
            break;
        }
        break;
    case 14:
        if (AL_ConfirmIsLoaded()) {
            AL_MessageControllerDeleteWindow(0);
            AL_ConfirmSaveStart_WithoutAnother();
            AL_OdekakeMenuSetState(15);
        }
        else AL_OdekakeMenuSetState(21);
        break;
    case 15:
        if (!AL_ConfirmSaveIsBusy()) {
            if (AL_ConfirmSaveIsSaved()) AL_OdekakeMenuSetState(21);
            else {
                AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 120.0f);
                AL_MessageControllerEnableWindow(0);
                AL_MessageControllerQueueArchiveText(0, 11);
                AL_MessageControllerQueueButtonWait(0);
                AL_OdekakeMenuSetState(16);
            }
        }
        break;
    case 16:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_MessageControllerDeleteWindow(0);
            AL_OdekakeMenuSetState(3);
        }
        break;
    case 17:
        if (menu->substate++ > 60) AL_OdekakeMenuSetState(18);
        break;
    case 18:
        if (menu->substate++ > 30) AL_OdekakeMenuSetState(19);
        break;
    case 19:
        if (!AL_OdekakeMenuGetEvent()) AL_OdekakeMenuSetState(20);
        break;
    case 20:
        AL_OdekakeMenuSetNextMode(0);
        AL_OdekakeMenuChangeMode();
        break;
    case 21:
        AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 120.0f);
        AL_MessageControllerEnableWindow(0);
        AL_MessageControllerQueueArchiveText(0, 32);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 33);
        AL_MessageControllerQueueButtonWait(0);
        AL_OdekakeMenuSetState(22);
        break;
    case 22:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_MessageControllerDeleteWindow(0);
            AL_OdekakeMenuSetState(23);
        }
        break;
    case 23:
        if (StepStageFadeColor(255, 255, 255, 255)) AL_ReturnToPreviousStage();
        break;
    }
}
