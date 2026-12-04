#ifndef ADVERTISE_CARD_PANEL_TYPES_H
#define ADVERTISE_CARD_PANEL_TYPES_H

#include <samt/core.h>
#include <stddef.h>

typedef struct AD_CARD_PLAY_TIME {
    s32 hours;
    s32 minutes;
    s32 seconds;
} AD_CARD_PLAY_TIME;

typedef struct AD_CARD_FILE {
    union {
        u8 category;
        s8 selectionCategory;
    };
    union {
        u8 region;
        s8 characterIconIndex;
    };
    u8 character;
    u8 fileNumber;
    union {
        struct {
            s32 hours;
            s32 minutes;
            s32 seconds;
        };
        AD_CARD_PLAY_TIME playTime;
    };
    s8 invalid;
} AD_CARD_FILE;

typedef struct AD_CARD_SUMMARY {
    s32 capacity;
    s32 freeBlocks;
    s32 count;
    s32 needsFormat;
    s32 status;
    s32 device;
    AD_CARD_FILE files[100];
} AD_CARD_SUMMARY;

typedef struct AD_CARD_PANEL {
    s32 active;
    s32 state;
    s32 busy;
    s32 resourcesLoaded;
    s32 visible;
    s32 detailsVisible;
    s32 iconsSliding;
    s32 iconMotionTail;
    s32 opaqueWordBeforeFilesVisible;
    s32 retainedFileListWord;
    s32 opaqueWordBeforeFilesVisible2;
    s32 filesVisible;
    s32 filesActive;
    s32 fileListTransitioning;
    s32 opaqueWordBeforeFiles;
    AD_CARD_FILE files[100];
    s32 fileCount;
    u16 freeBlocks;
    u16 fileSlots;
    s8 selected;
    s8 canCreate;
    s8 newFile;
    s8 showFormatRequired;
    s32 confirmVisible;
    s32 confirmActive;
    s32 confirmBusyState;
    s32 confirmationStateTail;
    s8 confirmType;
    s8 choice;
    u16 confirmChoiceAlignment;
    s32 slotsVisible;
    s32 slotVisibilityState;
    s32 slotModelsTransitioning;
    s32 slotMotionTail;
    s8 inserted[2];
    s8 slot;
    s8 slotAlignment;
    s32 message;
} AD_CARD_PANEL;

size_assert(AD_CARD_FILE, 0x14);
size_assert(AD_CARD_PANEL, 0x844);

#endif
