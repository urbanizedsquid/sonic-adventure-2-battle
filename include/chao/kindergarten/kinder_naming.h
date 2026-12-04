#ifndef KINDER_NAMING_GC_H
#define KINDER_NAMING_GC_H
#include "include/chao/shared/al_message_window_local.h"
#include "samt/sonic/task.h"
typedef struct PreviewMotion {

    union {
        u8 fields00[4];
        task *owner;
    };
    s32 state;
    u8 previewFrameIndex;
    s8 state9;
    s8 blending;
    s8 from;
    s8 to;
    u8 previewMotionStateByte;

    s16 phase;
    f32 ratio;
    f32 fromFrame;
    f32 toFrame;

}
PreviewMotion;

/* Names at 0x48 and keyboard fields retain the existing NamingPanel contract.
Its legacy length member is the insertion cursor; cursor is the used length. */
typedef struct NamingPanel {

    union {
        PreviewMotion preview;
        task *owner;
    };
    task *selected;

    const char *messages;
    const char *randomNames;
    s32 nameCount;

    s8 result;
    s8 accepted;
    u8 fields2E[2];
    task *controls[4];

    s8 visible;
    u8 fields41[3];
    MESSAGE_WINDOW *window;

    union {
        char name[8];
        u8 nameBytes[8];
    };
    s8 state;
    s8 phase;
    s8 length;
    s8 cursor;

    s16 rows;
    s16 columns;
    s16 limit;
    s16 selection;
    s16 page;

}
NamingPanel;

typedef char kinder_naming_size[sizeof(NamingPanel)==0x60?1:-1];

typedef char kinder_naming_name[offsetof(NamingPanel,name)==0x48?1:-1];

typedef struct PreviewGlyph {
    u8 fields00[8];
    s16 u0;
    s16 u1;
    s16 v0;
    s16 v1;
}
PreviewGlyph;

#endif
