#ifndef CHAO_STG_ENTRANCE_ATLAS_FRAMES_H
#define CHAO_STG_ENTRANCE_ATLAS_FRAMES_H

#include <types.h>

/* Two 25-word atlas maps at data158 and data158+100. The controller chooses
 * the map; widget constructors consume its logical button/cursor/option groups. */
typedef struct EntranceAtlasFrames {
    s32 buttons[4];
    s32 cursor[7];
    s32 leftOptions[4];
    s32 rightOptions[6];
    s32 remaining[4];
} EntranceAtlasFrames;
extern const EntranceAtlasFrames *EntranceMenuAtlasFrames;
extern EntranceAtlasFrames ChaostgentranceAlEntranceMenuBankEntranceAtlasFrames[2];

#endif
