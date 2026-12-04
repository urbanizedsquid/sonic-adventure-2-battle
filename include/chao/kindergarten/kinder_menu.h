#ifndef SA2B_KINDER_MENU_GC_LOCAL_H
#define SA2B_KINDER_MENU_GC_LOCAL_H
#include "include/chao/shared/al_message_window_local.h"
#include "samt/sonic/chao/al_itemshop.h"
#include "samt/sonic/task.h"
typedef struct KinderMenu KinderMenu;

/* A40 allocates 0xD4 bytes. The market controller and its menu helpers
* share this record; task callbacks belong to task, outside this allocation. */
struct KinderMenu {

    task *owner;
    u32 menuState;
    s8 choice;
    u8 currentAlignment;
    s16 current;
    s16 target;

    u8 fields0E[2];
    const char *messages;

    task *choicePanel;
    task *buttons[3];
    task *labels[3];

    s8 choiceActive;
    s8 panel1;
    s8 panel2;
    s8 panel3;
    s8 panel4;
    u8 fields35[3];

    f32 frame;
    MESSAGE_WINDOW *window;
    u8 state;
    u8 fields41[3];
    s32 timer;

    const char *itemMessages;
    s8 iconEnabled;
    s8 dialogEnabled;
    s8 dialogMode;
    s8 dialogReady;

    SAlItem item;
    u8 fields52[2];
    SAlItemInfo *itemDescription;
    MESSAGE_WINDOW embeddedWindow;

    s32 previewPitch;
    s32 previewYaw;
    f32 previewZoom;
    f32 previewFrame;
    s8 enabled98;
    s8 submode99;
    s8 stockChanged;
    u8 selectionAlignment;

    s32 selection;
    s32 firstVisibleItem;
    s32 buyItemSpin;
    s8 purchaseChoice;
    u8 fieldsA9[3];
    task *children[4];

    s8 sellActive;
    s8 sellChoice;
    u8 fieldsBE[2];
    task *sellButtons[2];
    task *sellLabels[2];

    s8 deviceTimer;
    s8 deviceAvailable;
    u8 fieldsD2[2];

};

typedef char KinderMenuSize[sizeof(KinderMenu)==0xD4?1:-1];

typedef char KinderMenuWindow[offsetof(KinderMenu,embeddedWindow)==0x58?1:-1];

typedef char KinderMenuChildren[offsetof(KinderMenu,children)==0xAC?1:-1];

#endif
