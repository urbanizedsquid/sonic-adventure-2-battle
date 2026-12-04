#include "assets/ChaoStgOdekake/al_odekake_menu_controller.inc"

#include <chao/odekake/outing_transfer_private.h>
extern char MainMenuBarExecutorTaskName[];

ODEKAKE_MENU_WORK *OdekakeMenuWork;

char AL_OdekakeMenuMasterTaskName[] = {
ASSET_AL_OdekakeMenuMasterTaskName
};
void MainMenuBarExecutor(task *);
void MainMenuBarDisplay(task *);
void MainMenuBarDest(task *);
void AL_OdekakeMenuMaster(task *);
void AL_OdekakeMenuMasterDisplay(task *);
void AL_OdekakeMenuMasterDest(task *);
void AL_OdekakeMenuMasterCreate(void)
{
    task *tp;
    if (OdekakeMenuWork == (ODEKAKE_MENU_WORK *)0) {
        OdekakeMenuWork = syCalloc(1, sizeof(ODEKAKE_MENU_WORK));
        if (OdekakeMenuWork) {
            tp = CreateElementalTask(2, 2, AL_OdekakeMenuMaster, AL_OdekakeMenuMasterTaskName);
            OdekakeMenuWork->owner = tp;
            tp->disp = AL_OdekakeMenuMasterDisplay;
            tp->dest = AL_OdekakeMenuMasterDest;
            AL_OdekakeBackgroundCreate();
            AL_GBAWakeManager();
        }
    }
}

void AL_OdekakeMenuMaster(task *tp)
{
    switch (OdekakeMenuWork->mode) {
    case 0:
        AL_OdekakeOperationMenu(OdekakeMenuWork);
        break;
    case 1:
        AL_OdekakeDeviceExport(OdekakeMenuWork);
        break;
    case 2:
        AL_OdekakeDeviceImport(OdekakeMenuWork);
        break;
    case 3:
        AL_OdekakeCardTransfer(OdekakeMenuWork);
        break;
    case 4:
        AL_OdekakeFarewellMenu(OdekakeMenuWork);
        break;
    case 5:
        break;
    }
    OdekakeMenuWork->event = 0;
}

void AL_OdekakeMenuMasterDisplay(task *tp)
{
}

void AL_OdekakeMenuMasterDest(task *tp)
{
    if (OdekakeMenuWork) {
        syFree(OdekakeMenuWork);
        OdekakeMenuWork = 0;
    }
    AL_GBASleepManager();
}

void AL_OdekakeMenuSetNextMode(int mode)
{
    if (OdekakeMenuWork) OdekakeMenuWork->nextMode = mode;
}

void AL_OdekakeMenuChangeMode(void)
{
    if (OdekakeMenuWork) {
        OdekakeMenuWork->previousMode = OdekakeMenuWork->mode;
        OdekakeMenuWork->mode = OdekakeMenuWork->nextMode;
        OdekakeMenuWork->state = 0;
        OdekakeMenuWork->substate = 0;
        OdekakeMenuWork->timer = 0;
        OdekakeMenuWork->event = 0;
        OdekakeMenuWork->row = 0;
        OdekakeMenuWork->column = 0;
        OdekakeMenuWork->done = 0;
    }
}

int AL_OdekakeMenuGetState(void)
{
    if (OdekakeMenuWork) return OdekakeMenuWork->state;
    else return -1;
}

void AL_OdekakeMenuSetState(int state)
{
    if (OdekakeMenuWork) {
        OdekakeMenuWork->state = state;
        OdekakeMenuWork->substate = 0;
        OdekakeMenuWork->timer = 0;
    }
}

int AL_OdekakeMenuIsDone(void)
{
    if (OdekakeMenuWork) return OdekakeMenuWork->done;
    else return 0;
}

void AL_OdekakeMenuSetDone(void)
{
    if (OdekakeMenuWork) OdekakeMenuWork->done = 1;
}

int AL_OdekakeMenuGetEvent(void)
{
    if (OdekakeMenuWork) return OdekakeMenuWork->event;
    else return -1;
}

void AL_OdekakeMenuSignalEvent(void)
{
    if (OdekakeMenuWork) OdekakeMenuWork->event = 1;
}
