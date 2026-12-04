#include "assets/ChaoStgOdekake/al_odekake_farewell_menu.inc"

#include <chao/odekake/outing_transfer_private.h>
char OdekakeFarewellBgmStream[] = {
ASSET_OdekakeFarewellBgmStream
};
char OdekakeFarewellExitBgmStream[] = {
ASSET_OdekakeFarewellExitBgmStream
};
void BGM_ReplaceAndRestart(const char *);
void AL_OdekakeFarewellMenu(ODEKAKE_MENU_WORK *menu)
{
    if (menu == (void *)0) return;
    switch (AL_OdekakeMenuGetState()) {
    case 0:
        AL_OdekakeLargeTitleBarCreate(4, 650.0f, 66.0f);
        AL_OdekakeChaoParamWindowCreate(160.0f, 248.0f, 20);
        AL_OdekakeSayounaraWindowCreate(480.0f, 248.0f, 20);
        AL_OdekakeLeftGuideButtonCreate(52.0f, 399.0f, 0);
        AL_OdekakeRightGuideButtonCreate(472.0f, 399.0f, 0);
        AL_OdekakeDecideButtonCreate(0, 10, 1, 320.0f, 424.0f, 0);
        AL_OdekakeMenuSetState(1);
        BGM_ReplaceAndRestart(OdekakeFarewellBgmStream);
    case 1:
        if (!AL_OdekakeMenuGetEvent()) AL_OdekakeMenuSetState(2);
        break;
    case 2:
        if (playerPressedButtons[0] & 16) {
            menu->column--;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & 32) {
            menu->column++;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (menu->column < 0) menu->column = 0;
        if (menu->column > 1) menu->column = 1;
        if (playerPeripheralPorts[0]->press & 4) {
            if (menu->column == 1) {
                AL_OdekakeMenuSetDone();
                AL_OdekakeMenuSetState(14);
                BGM_ReplaceAndRestart(OdekakeFarewellExitBgmStream);
                SE_Call(0x8013, 0, 0, 0);
            }
            else {
                AL_OdekakeMenuSetState(3);
                SE_Call(4110, 0, 0, 0);
            }
        }
        else if (playerPeripheralPorts[0]->press & 2) {
            if (menu->column == 1) {
                AL_OdekakeMenuSetDone();
                AL_OdekakeMenuSetState(14);
                BGM_SetVolume(0);
                BGM_ReplaceAndRestart(OdekakeFarewellExitBgmStream);
                SE_Call(0x8013, 0, 0, 0);
            }
            else {
                menu->column = 1;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 3:
        AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 96.0f);
        AL_MessageControllerEnableWindow(0);
        AL_MessageControllerQueueArchiveText(0, 40);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 41);
        AL_OdekakeMenuSetState(4);
        break;
    case 4:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_OpenMessageWindow(0, 80.0f, 240.0f, 120.0f);
            AL_SetMessageWindowChoice(0, 1);
            AL_OdekakeMenuSetState(5);
        }
        break;
    case 5:
        if (!AL_IsMessageWindowEnabled(0)) {
            if (!AL_GetMessageWindowChoice(0)) {
                AL_MessageControllerQueueClear(0);
                AL_OdekakeMenuSetState(6);
            }
            else {
                AL_MessageControllerDeleteWindow(0);
                AL_OdekakeMenuSetState(2);
            }
            AL_DisableMessageWindow(0);
        }
        break;
    case 6:
        AL_MessageControllerQueueArchiveText(0, 42);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 43);
        AL_OdekakeMenuSetState(7);
        break;
    case 7:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_OpenMessageWindow(0, 80.0f, 240.0f, 120.0f);
            AL_SetMessageWindowChoice(0, 1);
            AL_OdekakeMenuSetState(8);
        }
        break;
    case 8:
        if (!AL_IsMessageWindowEnabled(0)) {
            if (!AL_GetMessageWindowChoice(0)) {
                AL_MessageControllerQueueClear(0);
                AL_OdekakeMenuSetState(9);
            }
            else {
                AL_MessageControllerDeleteWindow(0);
                AL_OdekakeMenuSetState(2);
            }
            AL_DisableMessageWindow(0);
        }
        break;
    case 9:
        AL_MessageControllerQueueArchiveText(0, 44);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 45);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 46);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 47);
        AL_MessageControllerQueueButtonWait(0);
        AL_MessageControllerQueueArchiveText(0, 48);
        AL_MessageControllerQueueSquareButtonWait(0);
        AL_OdekakeMenuSetState(10);
        break;
    case 10:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_MessageControllerDeleteWindow(0);
            if (AL_GBAGetOdekakeChao() != 0) {
                AL_ClearChaoParam(AL_GBAGetOdekakeChao());
                AL_GBAClearOdekakeChao();
            }
            AL_ReturnToPreviousStage();
            AL_OdekakeMenuSetState(18);
        }
        break;
    case 11:
        AL_OdekakeMenuSetState(14);
        break;
    case 12:
        if (menu->substate++ > 60) AL_OdekakeMenuSetState(2);
        break;
    case 13:
        if (menu->substate++ > 60) AL_OdekakeMenuSetState(14);
        break;
    case 14:
        if (menu->substate++ > 30) AL_OdekakeMenuSetState(15);
        break;
    case 15:
        if (!AL_OdekakeMenuGetEvent()) AL_OdekakeMenuSetState(16);
        break;
    case 16:
        AL_OdekakeMenuSetNextMode(0);
        AL_OdekakeMenuChangeMode();
        break;
    case 17:
        if (StepStageFadeColor(255, 255, 255, 255)) AL_ReturnToPreviousStage();
        break;
    case 18:
        break;
    }
}
