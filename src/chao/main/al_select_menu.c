#include "assets/ChaoMain/al_select_menu.inc"

#include <sa2b_types.h>
#include <include/chao/shared/al_select_menu.h>
#include <include/chao/shared/al_memory_card.h>
#include <include/chao/shared/al_select_menu_grid.h>
#include <stdlib.h>
void *syCalloc(u32 count, u32 size);
void syFree(void *ptr);
s32 AL_GetRaceMode(void);
void AL_CreateChaoSelectWindow(s32, s32, f32, f32);
void AL_CreateChaoParamWindow(f32, f32);
void AL_CreateSelectEntryPort(s32, s32, f32, f32);
size_assert(AL_SELECT_MENU, 0x68);
size_assert(AL_SELECT_CURSOR, 0x10);

const char ChaoSelectMenuManagerTaskName[] = {
ASSET_ChaoSelectMenuManagerTaskName
};
void ChaoSelectMenuManager(task *tp)
{
    AL_SELECT_MENU **holder = &alCurrentSelectMenu;
    taskwk *work = tp->twp;
    AL_SELECT_MENU *state = *holder;
    if (state) {
        switch (work->mode) {
        case 0:
            if (!AL_IsSelectMenuReady()) {
                work->mode = 5;
                work->smode = 0;
            }
            AL_DisableSelectMenuInput();
            break;
        case 5:
            {
            s32 sort = 0;
            state->gardens[0].dirty = 1;
            (*holder)->gardens[1].dirty = 1;
            switch ((*holder)->kind) {
            case 2:
            case 3:
                switch (AL_GetRaceMode()) {
                case 3:
                    sort = 1;
                    break;
                case 4:
                    sort = 2;
                    break;
                }
                break;
            case 4:
                sort = 3;
                break;
            }
            AL_SortChaoSaveInfo(sort);
            work->mode = 6;
            work->smode = 0;
            AL_SetSelectMenuResult(1);
        }
        case 6:
            switch ((*holder)->kind) {
            case 0:
            case 2:
                AL_SelectMenuSinglePlayerExec(tp);
                break;
            case 1:
                AL_SelectMenuKarateMultiplayerExec(tp);
                break;
            case 3:
                AL_SelectMenuRaceMultiplayerExec(tp);
                break;
            case 4:
                AL_SelectMenuTransferExec(tp);
                break;
            }
            break;
        case 7:
            if (AL_GetSelectMenuResult() == 2) {
                work->mode = 13;
                work->smode = 0;
                AL_RequestSelectMenuExit();
                AL_EnableSelectMenuInput();
            }
            break;
        case 12:
            work->mode = 13;
            work->smode = 0;
            AL_SetSelectMenuResult(2);
            AL_RequestSelectMenuExit();
            AL_EnableSelectMenuInput();
            break;
        case 13:
            if (!AL_IsSelectMenuReady()) {
                FreeTask(tp);
                AL_SetSelectMenuResult((*holder)->result);
            }
            AL_DisableSelectMenuInput();
            break;
        }
    }
}

void ChaoSelectMenuManagerDest(task *tp)
{
    if (alCurrentSelectMenu) {
        syFree(alCurrentSelectMenu);
        alCurrentSelectMenu = NULL;
    }
}

void AL_SetSelectMenuResult(s32 result)
{
    al_select_menu_result = result;
}

s32 AL_GetSelectMenuResult(void)
{
    return al_select_menu_result;
}

BOOL AL_IsSelectMenuExitRequested(void)
{
    if (alCurrentSelectMenu) return alCurrentSelectMenu->exitRequested;
    return FALSE;
}

void AL_RequestSelectMenuExit(void)
{
    if (alCurrentSelectMenu) alCurrentSelectMenu->exitRequested = 1;
}

void AL_EnableSelectMenuInput(void)
{
    if (alCurrentSelectMenu) alCurrentSelectMenu->ready = 1;
}

void AL_DisableSelectMenuInput(void)
{
    if (alCurrentSelectMenu) alCurrentSelectMenu->ready = 0;
}

/* Retail has no return when the menu is absent. */
s32 AL_IsSelectMenuReady(void)
{
    if (alCurrentSelectMenu != NULL) return alCurrentSelectMenu->ready;
}

BOOL AL_IsSelectMenuCursorInLeftGrid(void)
{
    if (alCurrentSelectMenu->cursor.row >= 2) {
        if (alCurrentSelectMenu->cursor.column < 4) return TRUE;
    }
    return FALSE;
}

BOOL AL_IsSelectMenuCursorInRightGrid(void)
{
    if (alCurrentSelectMenu->cursor.row >= 2) {
        if (alCurrentSelectMenu->cursor.column >= 4) return TRUE;
    }
    return FALSE;
}

CHAO_SAVE_INFO *AL_GetSelectMenuChao(s32 index)
{
    return AL_GetSelectedChaoSaveInfo(index);
}

void AL_CreateSelectMenu(s32 kind, f32 x, f32 y)
{
    if (!alCurrentSelectMenu) {
        alCurrentSelectMenu = syCalloc(1, sizeof(AL_SELECT_MENU));
        if (alCurrentSelectMenu) {
            task *tp = CreateElementalTask(2, LEV_2, ChaoSelectMenuManager, ChaoSelectMenuManagerTaskName);
            tp->dest = ChaoSelectMenuManagerDest;
            alCurrentSelectMenu->manager = tp;
            alCurrentSelectMenu->gardens[0].garden = 1;
            alCurrentSelectMenu->gardens[1].garden = 1;
            alCurrentSelectMenu->cursor.dirty = 1;
            alCurrentSelectMenu->kind = kind;
        }
    }
    switch (kind) {
    case 0:
        AL_CreateChaoSelectWindow(0, ALMC_GetSystemSlot(), 184.0f, 280.0f);
        AL_CreateChaoParamWindow(464.0f, 248.0f);
        break;
    case 1:
        AL_CreateChaoSelectWindow(1, 0, 184.0f, 286.0f);
        AL_CreateChaoSelectWindow(1, 1, 456.0f, 286.0f);
        AL_CreateSelectEntryPort(1, 0, 140.0f, 114.0f);
        AL_CreateSelectEntryPort(1, 1, 284.0f, 114.0f);
        break;
    case 2:
        AL_CreateChaoSelectWindow(2, ALMC_GetSystemSlot(), 184.0f, 288.0f);
        AL_CreateChaoParamWindow(464.0f, 250.0f);
        break;
    case 3:
        AL_CreateChaoSelectWindow(3, 0, 184.0f, 312.0f);
        AL_CreateChaoSelectWindow(3, 1, 456.0f, 312.0f);
        AL_CreateSelectEntryPort(3, 0, 104.0f, 136.0f);
        AL_CreateSelectEntryPort(3, 1, 248.0f, 136.0f);
        AL_CreateSelectEntryPort(3, 2, 392.0f, 136.0f);
        AL_CreateSelectEntryPort(3, 3, 536.0f, 136.0f);
        break;
    case 4:
        AL_CreateChaoSelectWindow(4, 0, 160.0f, 272.0f);
        AL_CreateChaoSelectWindow(4, 1, 480.0f, 272.0f);
        break;
    }
    AL_SetSelectMenuResult(0);
}

s32 al_select_menu_result;
AL_SELECT_MENU *alCurrentSelectMenu;

AL_SELECT_MENU_TEXTURE al_select_menu_texture;
void AL_SetSelectMenuTextures(NJS_TEXLIST *textureList, s32 grid, s32 panel, s32 player) {
    al_select_menu_texture.textureList = textureList;
    al_select_menu_texture.gridTexture = grid;
    al_select_menu_texture.panelTexture = panel;
    al_select_menu_texture.playerTexture = player;
}
