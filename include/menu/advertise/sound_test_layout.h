#ifndef ADVERTISE_SOUND_TEST_LAYOUT_H
#define ADVERTISE_SOUND_TEST_LAYOUT_H
#include <include/menu/advertise/menu_framework_api.h>
typedef struct SoundMenuRow {
    float alpha;
    int top;
    int selected;
    MenuScroll scroll;
} SoundMenuRow;
typedef struct AdvertiseModelState {
    float alpha;
    NJS_POINT3 position;
    NJS_ANGLE3 rotation;
    SoundMenuRow rows[7];
} AdvertiseModelState;
size_assert(SoundMenuRow, 28);
size_assert(AdvertiseModelState, 224);
static_assert(offsetof(AdvertiseModelState, rows) == 28);
static_assert(offsetof(AdvertiseModelState, position) == 4);
static_assert(offsetof(AdvertiseModelState, rotation) == 0x10);

typedef struct SoundTestTrack {
    Sint32 track;
    Sint32 firstIndex;
    Sint32 secondIndex;
    Sint32 message;
} SoundTestTrack;
typedef struct SoundTestGroup {
    Sint32 *tracks;
    Sint32 count;
} SoundTestGroup;
size_assert(SoundTestTrack, 16);
size_assert(SoundTestGroup, 8);

typedef union SoundTestIndices {
    s32 group[7][64];
    s32 all[7 * 64];
} SoundTestIndices;
size_assert(SoundTestIndices, 0x700);

extern SoundTestTrack soundTestTrackCatalog[111];
extern SoundTestGroup soundTestTrackGroups[6];
extern MenuTextures AdvertiseSoundTestMenuTextures[7][64];
extern SoundTestIndices AdvertiseSoundTestSoundTestIndices;
extern AdvertiseModelState AdvertiseSoundTestAdvertiseModelState_01;
#endif
