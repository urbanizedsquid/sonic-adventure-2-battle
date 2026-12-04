#ifndef SA2B_CHAO_AL_SELECT_MENU_ENTRY_H
#define SA2B_CHAO_AL_SELECT_MENU_ENTRY_H
#include "include/chao/shared/al_select_menu_grid.h"
typedef struct {
    s8 mode;
    s8 timerAlignment;
    s16 timer;
    task *chao;
    s32 port;
    f32 x;
    f32 y;
    f32 width;
} AL_SELECT_ENTRY;
typedef char select_entry_size_check[sizeof(AL_SELECT_ENTRY)==24?1:-1];
typedef char select_entry_chao_check[offsetof(AL_SELECT_ENTRY,chao)==4?1:-1];
typedef char select_entry_width_check[offsetof(AL_SELECT_ENTRY,width)==20?1:-1];
void AL_CreateSelectEntryPort(s32 kind,s32 port,f32 x,f32 y);
void EntryPortExec(task *tp);
void AL_SelectEntryPortDisp(task *tp);
void AL_SelectEntryFreeChaoTask(task *tp);
void AL_SelectEntryUpdateChao(AL_SELECT_ENTRY *entry);
void AL_SelectEntryFreeChao(AL_SELECT_ENTRY *entry);
#endif
