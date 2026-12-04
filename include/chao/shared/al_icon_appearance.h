#ifndef CHAO_AL_ICON_APPEARANCE_H
#define CHAO_AL_ICON_APPEARANCE_H

#include <samt/core.h>
#include <stddef.h>

typedef u8 IconColorPalette[6][3];
typedef struct IconAppearanceData {
    s32 TextureByViewAngle[181];
    IconColorPalette Neutral[6];
    IconColorPalette Hero[6];
    IconColorPalette Dark[6];
} IconAppearanceData;

typedef char icon_appearance_size[(sizeof(IconAppearanceData) == 0x418) ? 1 : -1];
typedef char icon_neutral_palette_offset[(offsetof(IconAppearanceData, Neutral) == 0x2D4) ? 1 : -1];
typedef char icon_hero_palette_offset[(offsetof(IconAppearanceData, Hero) == 0x340) ? 1 : -1];
typedef char icon_dark_palette_offset[(offsetof(IconAppearanceData, Dark) == 0x3AC) ? 1 : -1];

extern IconAppearanceData ChaoIconAppearance;

#endif
