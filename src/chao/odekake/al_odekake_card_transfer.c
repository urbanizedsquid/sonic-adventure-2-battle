#include <chao/odekake/outing_transfer_private.h>
void ChaoParamWindowExecutor(task *);
void ChaoParamWindowDisplay(task *);
void AL_OdekakeLargeTitleBarExecutor(task *);
void AL_OdekakeLargeTitleBarDisplay(task *);
void AL_OdekakeLargeTitleBarDest(task *);
void AL_OdekakeCategoryBarExecutor(task *);
void AL_OdekakeCategoryBarDisplay(task *);
void AL_OdekakeCategoryBarDest(task *);
void AL_OdekakeDecideButtonExecutor(task *);
void AL_OdekakeDecideButtonDisplay(task *);
void AL_OdekakeDecideButtonDest(task *);
void AL_OdekakeGuideButtonExecutor(task *);
void AL_OdekakeGuideButtonDisplay(task *);
void AL_OdekakeGuideButtonDest(task *);
void OdekakePortWindowExecutor(task *);
void OdekakePortWindowDisplay(task *);
void SayounaraWindowExecutor(task *);
void SayounaraWindowDisplay(task *);
void AL_OdekakeToridasuPortWindowExecutor(task *);
void AL_OdekakeToridasuPortWindowDisplay(task *);
extern task *OdekakeChaoParamWindowTask;
extern task *OdekakeSayounaraWindowTask;
void SayounaraWindowDest(task *tp)
{
    ODEKAKE_MESSAGE_WORK *work = (ODEKAKE_MESSAGE_WORK *)tp->twp;
    AL_MessageWindowFree(&work->layout);
    OdekakeSayounaraWindowTask = 0;
}

void AL_OdekakeSayounaraWindowCreate(f32 x, f32 y, u16 message_id)
{
    task *tp;
    ODEKAKE_MESSAGE_WORK *work;
    if (OdekakeSayounaraWindowTask == 0) {
        tp = CreateElementalTask(0, LEV_3, SayounaraWindowExecutor, SayounaraWindowExecutorTaskName);
        tp->twp = syCalloc(1, sizeof(ODEKAKE_MESSAGE_WORK));
        tp->disp = SayounaraWindowDisplay;
        tp->dest = SayounaraWindowDest;
        work = (ODEKAKE_MESSAGE_WORK *)tp->twp;
        work->panel.gui.delay = message_id;
        work->panel.gui.screen.integer.x = (s32)x;
        work->panel.gui.screen.integer.y = (s32)y;
        AL_MessageWindowInit(&work->layout);
        OdekakeSayounaraWindowTask = tp;
    }
}

char *AL_OdekakeGetMessageArchiveEntry(s32 *base, u32 index)
{
    return (char *)base + base[index];
}

u8 OdekakeTransferOtherGardenPlace;
u8 OdekakeTransferCurrentGardenPlace;
CHAO_SAVE_INFO *OdekakeTransferOtherGardenChao;
CHAO_SAVE_INFO *OdekakeTransferCurrentGardenChao;

CHAO_SAVE_INFO OdekakeTransferSavedChao;
void AL_OdekakeCardTransfer(ODEKAKE_MENU_WORK *transfer)
{
    register int system_slot;
    int selected;
    int another_selected;

    CHAO_GARDEN_INFO *garden;
    CHAO_GARDEN_INFO *another_garden;
    int another_slot;
    if (transfer == 0) return;
    switch (AL_OdekakeMenuGetState()) {
    case 0:
        AL_OdekakeLargeTitleBarCreate(3, 650.0f, 66.0f);
        AL_OdekakeMenuSetState(1);
        AL_CreateSelectMenu(4, 0.0f, 0.0f);
        AL_OdekakeLeftGuideButtonCreate(52.0f, 399.0f, 0);
        AL_OdekakeRightGuideButtonCreate(472.0f, 399.0f, 0);
        AL_OdekakeDecideButtonCreate(0, 3, 2, 320.0f, 424.0f, 0);
        OdekakeArrowCreate(320.0f, 272.0f, 68.0f, 20, 4, 2);
        break;
    case 1:
        if (!AL_OdekakeMenuGetEvent()) AL_OdekakeMenuSetState(2);
        break;
    case 2:
        transfer->row = alCurrentSelectMenu->cursor.column;
        transfer->column = alCurrentSelectMenu->cursor.row;
        switch (AL_GetSelectMenuResult()) {
        case 2:
            AL_OdekakeMenuSetDone();
            AL_OdekakeMenuSetState(6);
            break;
        case 3:
            break;
        case 4:
            AL_OdekakeMenuSetState(3);
            break;
        }
        break;
    case 3:
        garden = AL_GetGardenInfo();
        another_garden = AL_GetAnotherGardenInfo();
        system_slot = ALMC_GetSystemSlot();
        another_slot = 1 - system_slot;
        selected = alCurrentSelectMenu->gardens[system_slot].selected;
        another_selected = alCurrentSelectMenu->gardens[another_slot].selected;
        OdekakeTransferCurrentGardenChao = alSortedSaveSlots[system_slot][(selected - 1) >> 3][(selected - 1) & 7];
        OdekakeTransferOtherGardenChao = alSortedSaveSlots[another_slot][(another_selected - 1) >> 3][(another_selected - 1) & 7];
        if (OdekakeTransferOtherGardenChao != 0) OdekakeTransferOtherGardenPlace = OdekakeTransferOtherGardenChao->param.place;
        else {
            OdekakeTransferOtherGardenPlace = ((another_selected - 1) >> 3) + 1;
            OdekakeTransferOtherGardenChao = AL_AllocAnotherGardenChaoSaveInfo();
        }
        memcpy(&OdekakeTransferSavedChao, OdekakeTransferOtherGardenChao, sizeof(CHAO_SAVE_INFO));
        if (OdekakeTransferCurrentGardenChao != 0) OdekakeTransferCurrentGardenPlace = OdekakeTransferCurrentGardenChao->param.place;
        else {
            OdekakeTransferCurrentGardenPlace = ((selected - 1) >> 3) + 1;
            OdekakeTransferCurrentGardenChao = AL_AllocGardenChaoSaveInfo();
        }
        memcpy(OdekakeTransferOtherGardenChao, OdekakeTransferCurrentGardenChao, sizeof(CHAO_SAVE_INFO));
        OdekakeTransferOtherGardenChao->param.place = OdekakeTransferOtherGardenPlace;
        AL_ConfirmSaveStart_WithAnother();
        AL_OdekakeMenuSetState(4);
        break;
    case 4:
        if (!AL_ConfirmSaveIsBusy()) {
            if (AL_ConfirmSaveIsSaved()) {
                memcpy(OdekakeTransferCurrentGardenChao, &OdekakeTransferSavedChao, sizeof(CHAO_SAVE_INFO));
                OdekakeTransferCurrentGardenChao->param.place = OdekakeTransferCurrentGardenPlace;
                if (AL_ConfirmIsLoaded()) {
                    AL_ConfirmSaveStart_WithoutAnother();
                    AL_OdekakeMenuSetState(5);
                }
                else AL_OdekakeMenuSetState(9);
            }
            else {
                memcpy(OdekakeTransferOtherGardenChao, &OdekakeTransferSavedChao, sizeof(CHAO_SAVE_INFO));
                AL_OdekakeMenuSetDone();
                AL_SetSelectMenuResult(2);
                AL_OdekakeMenuSetState(6);
            }
        }
        break;
    case 5:
        if (!AL_ConfirmSaveIsBusy()) {
            if (AL_ConfirmSaveIsSaved()) AL_OdekakeMenuSetState(9);
            else {
                AL_OdekakeMenuSetDone();
                AL_SetSelectMenuResult(2);
                AL_OdekakeMenuSetState(6);
            }
        }
        break;
    case 6:
        if (transfer->substate++ > 30) AL_OdekakeMenuSetState(7);
        break;
    case 7:
        if (!AL_OdekakeMenuGetEvent() && !AL_IsSelectMenuReady()) AL_OdekakeMenuSetState(8);
        break;
    case 8:
        AL_OdekakeMenuSetNextMode(0);
        AL_OdekakeMenuChangeMode();
        break;
    case 9:
        if (StepStageFadeColor(255, 255, 255, 255)) AL_ReturnToPreviousStage();
        break;
    }
}
