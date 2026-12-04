#ifndef KINDER_MESSAGE_GC_H
#define KINDER_MESSAGE_GC_H
#include "chao/kindergarten/kinder_ui.h"
typedef struct KinderMessageIndex {
    s16 text;
    s16 next;
}
KinderMessageIndex;

typedef struct MessageMotion {

    f32 width;
    f32 height;

    u8 fields08[0x10];

    u32 normalColor;
    u32 selectedColor;

}
MessageMotion;

typedef char message_motion_size[sizeof(MessageMotion)==0x20?1:-1];

#endif
