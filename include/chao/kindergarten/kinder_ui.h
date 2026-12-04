#ifndef KINDER_UI_GC_H
#define KINDER_UI_GC_H
#include "chao/kindergarten/kinder_window.h"
typedef struct KinderTextDescription {

    u8 messageBank;
    u8 flags;
    u8 selectionId;

    u32 normalColor;
    u32 selectedColor;

    s32 messageId;

    s8 *selection;

    f32 x;
    f32 y;
    f32 z;
    f32 scale;
    f32 maxWidth;

    const char *text;

}
KinderTextDescription;

typedef char kinder_text_size[sizeof(KinderTextDescription)==0x2C?1:-1];

typedef struct MessageWork {

    u8 state;
    u8 selectionStatePrefix;
    u8 selected;
    u8 flagsAlignment;

    s16 flags;

    u8 fields06[6];

    u8 *selection;

    void *resource;

    f32 x;
    f32 y;
    f32 z;
    f32 scale;

}
MessageWork;

#endif
