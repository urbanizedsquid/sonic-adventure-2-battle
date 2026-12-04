#ifndef ADVERTISE_KART_MENU_TYPES_H
#define ADVERTISE_KART_MENU_TYPES_H
#include <samt/core.h>
#include <stddef.h>
/* Existing canonical character and kart panel records, shared with menu_input. */
typedef struct AD_KART_CHARACTER {
    s8 selected;
    union {
        struct {
            s8 speed;
            s8 acceleration;
            s8 braking;
            s8 grip;
        };
        u8 stats[4];
    };
    u8 costume;
    u8 available;
} AD_KART_CHARACTER;

typedef struct AD_KART_PANEL {
    s32 active;
    s32 state;
    s32 busy;
    s32 opaqueWordBeforeVisible;
    s32 visible;
    s32 visibilityState;
    s32 backgroundMoving;
    s32 retainedBackgroundMotionWord;
    s32 messageState;
    s32 charactersVisible;
    s32 opaqueWordAfterCharactersVisible;
    s32 charactersMoving;
    s32 characterMotionTail;
    AD_KART_CHARACTER characters[2]; u16 characterAlignment;
    s32 modeVisible;
    s32 modeVisibilityState;
    s32 coursePanelsMoving;
    s32 coursePanelMotionTail;
    s32 mode;
    s32 courseVisible;
    s32 opaqueWordAfterCourseVisible;
    s32 opaqueWordBeforeCourse;
    s32 retainedCourseWord;
    s32 course;
    s32 count;
    s32 warningVisible;
    s32 warningVisibilityState;
    s32 warningWindowMoving;
    s32 opaqueWordBeforeWarningHint;
    s8 opaqueByteBeforeWarningHint; union { u8 warningHint; s8 warningPrompt; }; u16 warningHintAlignment;
    union {
        u8 hints;
        s8 showModel;
    };
    union {
        u8 secondHint;
        s8 showSecondPlayer;
    };
    union { u16 courseScanStateWord; struct { s8 courseHints,scanning; }; };
    s8 twoPlayers,entryMode; u16 entryModeAlignment;
} AD_KART_PANEL;


size_assert(AD_KART_CHARACTER,7);
static_assert(offsetof(AD_KART_CHARACTER,stats)==1);
size_assert(AD_KART_PANEL,0x8C);
#endif
