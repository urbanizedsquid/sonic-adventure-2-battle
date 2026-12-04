#ifndef ADVERTISE_MATCH_SETTINGS_LAYOUT_H
#define ADVERTISE_MATCH_SETTINGS_LAYOUT_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct MatchMenuLayout {
    NJS_POINT3 overlay;
    NJS_POINT3 origin;
    NJS_POINT3 rowStep;
    NJS_POINT3 firstSlot;
    NJS_POINT3 slotStep;
    NJS_POINT2 backgroundScale;
    NJS_POINT2 itemScale;
    NJS_POINT3 position4C;
    NJS_POINT2 helpScale;
    NJS_POINT3 upArrow;
    NJS_POINT3 downArrow;
    NJS_POINT3 optionsOrigin;
    NJS_POINT2 titleScale;
    NJS_POINT2 markerScale;
    NJS_POINT3 firstColumn;
    NJS_POINT3 secondColumn;
    NJS_POINT3 thirdColumn;
    f32 optionRowStep;
    NJS_POINT3 footer;
    NJS_POINT3 overlayOffset;
    NJS_POINT2 overlayScale;
    NJS_POINT3 badgeOffset;
    NJS_POINT3 badgeNext;
    NJS_POINT2 badgeScale;
    NJS_POINT3 helpPositions[3];
    f32 helpX[3];
} MatchMenuLayout;
typedef struct MatchMenuDraw {
    f32 listX;
    f32 listY;
    f32 overlay;
    int firstRow;
    int helpPosition;
} MatchMenuDraw;
typedef struct MatchMenuItem {
    int stage;
    int texture;
    int help[2];
} MatchMenuItem;
size_assert(MatchMenuLayout, 0x12C);
static_assert(offsetof(MatchMenuLayout, optionsOrigin) == 0x78);
static_assert(offsetof(MatchMenuLayout, badgeOffset) == 0xDC);
size_assert(MatchMenuDraw, 0x14);
size_assert(MatchMenuItem, 16);
extern MatchMenuLayout advertise_match_settings_layout_match_menu_layout;
extern MatchMenuDraw advertise_match_settings_layout_match_menu_draw;
extern MatchMenuItem advertise_match_settings_layout_match_menu_item_values[3][4][3];

#endif
