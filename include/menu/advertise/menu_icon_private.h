#ifndef ADVERTISE_MENU_ICON_PRIVATE_H
#define ADVERTISE_MENU_ICON_PRIVATE_H

#include <include/menu/advertise/hud_menu_helpers.h>
#include <samt/sonic/task.h>

typedef union MenuIconPosition {
    NJS_POINT2 screen;
    NJS_POINT3 position;
} MenuIconPosition;

typedef struct MenuIconState {
    f32 alpha;
    s32 progress;
    MenuIconPosition icons[3];
    f32 overlay;
} MenuIconState;

size_assert(MenuIconPosition, 12);
size_assert(MenuIconState, 48);
static_assert(offsetof(MenuIconState, icons) == 8);

typedef struct MenuIconControl {
    int active;
    int state;
    int changed;
    int resourcesLoaded;
    int showIcons;
    int iconVisibilityState;
    int alphaChanged;
    int alphaChangeTail;
    int rotateIcons;
    int selectionActive;
    int rotationChanged;
    int rotationChangeTail;
    s8 selection;
    s8 showHelp;
    int showOverlay;
    int overlayVisibilityState;
    int overlayChanged;
    int overlayChangeTail;
    int overlayTime;
} MenuIconControl;

size_assert(MenuIconControl, 0x48);
static_assert(offsetof(MenuIconControl, selection) == 0x30);
static_assert(offsetof(MenuIconControl, showOverlay) == 0x34);

extern MenuIconState advertise_menu_icon_draw_state_menu_icon_state;
extern MenuIconControl advertise_menu_icon_control_state_menu_icon_control;
extern NJS_TEXLIST advertise_menu_icon_texture_bank_texture_list;
extern NJS_TEXANIM advertise_menu_icon_texture_bank_texture_animation_values[13];

void TvSettingDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags);
void TvSettingProjectIcons(void);
void tvSettingExec(task *tp);
void tvSettingExec_Display(task *tp);


#endif
