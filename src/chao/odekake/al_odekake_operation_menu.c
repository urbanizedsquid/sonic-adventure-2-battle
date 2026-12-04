#include <chao/odekake/outing_transfer_private.h>
#include <chao/odekake/outing_menu_textures.h>

void AL_OdekakeOperationMenu(ODEKAKE_MENU_WORK *menu)
{
    float y;
    float x;
    float spacing;
    int delay;
    int delayStep;

    if (menu == NULL)
        return;

    switch (AL_OdekakeMenuGetState()) {
    case 0:
        if (StepStageFadeColor(0, 255, 255, 255))
            AL_OdekakeMenuSetState(1);
        break;
    case 1:
        if (AL_GBAGetOdekakeChao() != 0) {
            OdekakeMenuStorage.transferEnabled[0] = 1;
            OdekakeMenuStorage.transferEnabled[1] = 0;
            OdekakeMenuStorage.transferEnabled[2] = 0;
            OdekakeMenuStorage.transferEnabled[3] = 1;
            // DEV: original bug - Cancel uses a fifth flag past the four-element array and overwrites the first texture filename.
            OdekakeMenuStorage.textures.cancelEnabled = 1;
        } else {
            OdekakeMenuStorage.transferEnabled[0] = 0;
            OdekakeMenuStorage.transferEnabled[1] = 1;
            OdekakeMenuStorage.transferEnabled[2] = 1;
            OdekakeMenuStorage.transferEnabled[3] = 0;
            OdekakeMenuStorage.textures.cancelEnabled = 1;
        }

        AL_OdekakeLargeTitleBarCreate(0, 650.0f, 66.0f);
        x = 320.0f;
        y = 153.0f;
        spacing = 56.0f;
        delay = 30;
        delayStep = 8;

        AL_OdekakeCardSelectorCreate(0, x, y, delay, &OdekakeMenuStorage.transferEnabled[0]);
        y += spacing;
        delay += delayStep;
        AL_OdekakeCardSelectorCreate(1, x, y, delay, &OdekakeMenuStorage.transferEnabled[1]);
        y += spacing;
        delay += delayStep;
        AL_OdekakeCardSelectorCreate(2, x, y, delay, &OdekakeMenuStorage.transferEnabled[2]);
        y += spacing;
        delay += delayStep;
        AL_OdekakeCardSelectorCreate(3, x, y, delay, &OdekakeMenuStorage.transferEnabled[3]);
        y += spacing;
        delay += delayStep;
        AL_OdekakeCardSelectorCreate(4, x, y, delay, &OdekakeMenuStorage.textures.cancelEnabled);
        AL_OdekakeMenuSetState(2);
        /* Fall through to poll the new panels. */
    case 2:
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
        if (menu->column < 0)
            menu->column = 4;
        if (menu->column > 4)
            menu->column = 0;
        if (playerPeripheralPorts[0]->press & 4) {
            if (menu->column == 4) {
                AL_ReturnToPreviousStage();
                SE_Call(0x8013, 0, 0, 0);
            } else if (OdekakeMenuStorage.transferEnabled[menu->column] != 0) {
                AL_OdekakeMenuSetDone();
                AL_OdekakeMenuSetState(4);
                AL_OdekakeMenuSetNextMode(menu->column + 1);
                SE_Call(4110, 0, 0, 0);
            } else {
                if (AL_GBAGetOdekakeChao() != 0) {
                    AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
                    AL_MessageControllerEnableWindow(0);
                    AL_MessageControllerQueueArchiveText(0, 7);
                    AL_MessageControllerQueueButtonWait(0);
                    AL_MessageControllerQueueArchiveText(0, 9);
                    AL_MessageControllerQueueButtonWait(0);
                } else {
                    AL_MessageControllerCreateWindow(0, 80.0f, 120.0f, 480.0f, 94.0f);
                    AL_MessageControllerEnableWindow(0);
                    AL_MessageControllerQueueArchiveText(0, 7);
                    AL_MessageControllerQueueButtonWait(0);
                    AL_MessageControllerQueueArchiveText(0, 8);
                    AL_MessageControllerQueueButtonWait(0);
                }
                AL_OdekakeMenuSetState(5);
            }
        }
        if (playerPeripheralPorts[0]->press & 2) {
            if (menu->column == 4) {
                AL_ReturnToPreviousStage();
                SE_Call(0x8013, 0, 0, 0);
            } else {
                menu->column = 4;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 4:
        if (menu->substate++ > 60)
            AL_OdekakeMenuSetState(6);
        break;
    case 5:
        if (!AL_MessageControllerIsWindowBusy(0)) {
            AL_MessageControllerDeleteWindow(0);
            AL_OdekakeMenuSetState(3);
        }
        break;
    case 6:
        if (!AL_OdekakeMenuGetEvent())
            AL_OdekakeMenuSetState(7);
        break;
    case 7:
        AL_OdekakeMenuChangeMode();
        break;
    }
}
