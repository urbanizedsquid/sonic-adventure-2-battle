#ifndef SA2B_CHAO_AL_SELECT_MENU_H
#define SA2B_CHAO_AL_SELECT_MENU_H
#include "include/chao/shared/al_chao_info.h"
#include <stddef.h>
typedef struct {
    s32 garden;
    s32 dirty;
    s32 selected;
} AL_SELECT_GARDEN_TAB;
typedef struct {
    CHAO_SAVE_INFO *info;
    s32 dirty;
} AL_SELECT_CHOSEN;
typedef struct {
    s32 dirty;
    s32 cursorStatusWord;
    s32 column;
    s32 row;
} AL_SELECT_CURSOR;
typedef struct {
    s32 kind; s32 legacyPlacementXWord; s32 legacyPlacementYWord; task *manager;
    s32 exitRequested; s32 ready; s32 menuCompletionWord; s32 result;
    AL_SELECT_CURSOR cursor;
    AL_SELECT_GARDEN_TAB gardens[2];
    AL_SELECT_CHOSEN chosen[4];
} AL_SELECT_MENU;
typedef char select_menu_class_check[offsetof(CHAO_SAVE_INFO,param.ClassNum)==0x84?1:-1];
typedef char select_menu_size_check[sizeof(AL_SELECT_MENU)==0x68?1:-1];
typedef char select_menu_cursor_check[offsetof(AL_SELECT_MENU,cursor)==0x20?1:-1];
typedef char select_menu_gardens_check[offsetof(AL_SELECT_MENU,gardens)==0x30?1:-1];
typedef char select_menu_chosen_check[offsetof(AL_SELECT_MENU,chosen)==0x48?1:-1];
extern AL_SELECT_MENU *alCurrentSelectMenu;
extern s32 al_select_menu_result;
/* Original Entrance callers supply two unused legacy placement floats. */
void AL_CreateSelectMenu(s32 kind, f32 x, f32 y);
CHAO_SAVE_INFO *AL_GetSelectMenuChao(s32 index);
BOOL AL_IsSelectMenuCursorInRightGrid(void);
BOOL AL_IsSelectMenuCursorInLeftGrid(void);
s32 AL_IsSelectMenuReady(void);
void AL_DisableSelectMenuInput(void);
void AL_EnableSelectMenuInput(void);
void AL_RequestSelectMenuExit(void);
BOOL AL_IsSelectMenuExitRequested(void);
s32 AL_GetSelectMenuResult(void);
void AL_SetSelectMenuResult(s32 result);
void ChaoSelectMenuManagerDest(task *tp);
void ChaoSelectMenuManager(task *tp);
void AL_SelectMenuTransferExec(task *tp);
void AL_SelectMenuKarateMultiplayerExec(task *tp);
void AL_SelectMenuRaceMultiplayerExec(task *tp);
void AL_SelectMenuSinglePlayerExec(task *tp);
#endif
