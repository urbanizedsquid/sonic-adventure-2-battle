#include "assets/ChaoStgStadium/al_cave_menu.inc"

#include <chao/menu_selection.h>
#include <include/chao/shared/al_runtime_api.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/sonic/sound.h>

void AL_CreateCaveMenu(void)
{
    task *menuTask;
    if (CaveMenuWork == (StadiumMenuStorage *)0) {
        CaveMenuWork = syCalloc(1, sizeof(StadiumMenuStorage));
        if (CaveMenuWork) {
            menuTask = CreateElementalTask(2, LEV_2, AL_CaveMenuMaster, AL_CaveMenuMasterTaskName);
            STADIUM_MENU_TASK(CaveMenuWork) = menuTask;
            menuTask->disp = AL_CaveMenuMasterDisplay;
            menuTask->dest = AL_CaveMenuMasterDest;
        }
    }
    AL_CreateBackButton(2, CaveMenuCenterX, CaveMenuBackButtonY, 20);
    AL_CreateWelcomePanel(CaveMenuCenterX, CaveMenuWelcomePanelY, 20);
    AL_CreateCaveArrow(0, CaveMenuCenterX, CaveMenuFirstArrowY, 20);
    AL_CreateCaveArrow(1, CaveMenuCenterX, CaveMenuSecondArrowY[0], 20);
}

StadiumMenuStorage *CaveMenuWork;
char AL_CaveMenuMasterTaskName[18] = {
ASSET_AL_CaveMenuMasterTaskName
};

const f32 CaveMenuCenterX =
ASSET_CaveMenuCenterX
;
const f32 CaveMenuBackButtonY =
ASSET_CaveMenuBackButtonY
;
const f32 CaveMenuWelcomePanelY =
ASSET_CaveMenuWelcomePanelY
;
const f32 CaveMenuFirstArrowY =
ASSET_CaveMenuFirstArrowY
;
const f32 CaveMenuSecondArrowY[1] = {
ASSET_CaveMenuSecondArrowY
};

extern u32 playerPressedButtons;
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);

void AL_CaveMenuMaster(task *tp)
{
    if (CaveMenuWork != NULL) {
        if (playerPressedButtons & PDD_DGT_KU) {
            if (CaveMenuWork->values[STADIUM_MENU_SELECTION] > 0)
                --CaveMenuWork->values[STADIUM_MENU_SELECTION];
            SE_Call(0x8000, NULL, 0, 0);
        }
        if (playerPressedButtons & PDD_DGT_KD) {
            if (CaveMenuWork->values[STADIUM_MENU_SELECTION] < 2)
                ++CaveMenuWork->values[STADIUM_MENU_SELECTION];
            SE_Call(0x8000, NULL, 0, 0);
        }
        if (playerPressedButtons & PDD_DGT_TA) {
            switch (CaveMenuWork->values[STADIUM_MENU_SELECTION]) {
            case 0:
                AL_ChangeStage(CHAO_STG_ENTRANCE);
                SE_Call(0x100E, NULL, 0, 0);
                break;
            case 1:
                AL_ChangeStage(CHAO_STG_KARATE);
                SE_Call(0x100E, NULL, 0, 0);
                break;
            case 2:
                AL_ChangeStage(CHAO_STG_NEUT);
                SE_Call(0x8013, NULL, 0, 0);
                break;
            }
        }
        if (playerPeripheralPorts[0]->press & PDD_DGT_TB) {
            if (CaveMenuWork->values[STADIUM_MENU_SELECTION] != 2) {
                CaveMenuWork->values[STADIUM_MENU_SELECTION] = 2;
                SE_Call(0x8000, NULL, 0, 0);
            } else {
                AL_ChangeStage(CHAO_STG_NEUT);
                SE_Call(0x8013, NULL, 0, 0);
            }
        }
        CaveMenuWork->values[STADIUM_MENU_ANIMATING] = 0;
    }
}

void AL_CaveMenuMasterDisplay(task *tp)
{
}

void AL_CaveMenuMasterDest(task *tp)
{
    if (CaveMenuWork) {
        syFree(CaveMenuWork);
        CaveMenuWork = NULL;
    }
}

s32 AL_CaveMenuIsClosing(void)
{
    if (CaveMenuWork)
        return CaveMenuWork->values[STADIUM_MENU_CLOSING];
    return 0;
}

void AL_CaveMenuStartAnimation(void)
{
    if (CaveMenuWork)
        CaveMenuWork->values[STADIUM_MENU_ANIMATING] = 1;
}
