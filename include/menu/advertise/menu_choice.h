#ifndef ADVERTISE_MENU_CHOICE_H
#define ADVERTISE_MENU_CHOICE_H
#include <include/menu/advertise/menu_framework_api.h>
#include <common/advertise_projection.h>
#include <samt/sonic/task.h>

typedef struct ItemAnimationState {
    int open;
    int selected;
    int changed;
    int animationStateTail;
    s8 cursor;
    s8 attributes[8];
    s8 chosen;
} ItemAnimationState;

typedef struct {
    int active;
    int state;
    int busy;
    int resourcesLoaded;
    union {
        u32 persisted[36];
        struct {
            s8 language;
            ItemAnimationState groups[5];
        };
    };
} MenuChoicePanel;

typedef struct {
    s32 first;
    s32 second;
    s32 alternate;
} MenuItemTextures;
typedef union {
    NJS_POINT3 position;
    NJS_POINT2 screen;
} MenuChoicePosition;
typedef struct {
    NJS_POINT3 position;
    Angle angle;
} IconPlacement16;
typedef struct {
    s32 progress;
    s32 count;
    MenuChoicePosition positions[8];
} MenuDrawState104;
typedef struct {
    IconPlacement16 *entries;
    s32 count;
    MenuDrawState104 *state;
    ItemAnimationState *animation;
} MenuGroup16;

size_assert(ItemAnimationState, 0x1C);
size_assert(MenuChoicePanel, 0xA0);
size_assert(MenuChoicePosition, 0x0C);
size_assert(IconPlacement16, 0x10);
size_assert(MenuItemTextures, 0x0C);
size_assert(MenuDrawState104, 0x68);
size_assert(MenuGroup16, 0x10);
static_assert(offsetof(MenuChoicePanel, groups) == 0x14);
static_assert(offsetof(ItemAnimationState, cursor) == 0x10 &&
              offsetof(ItemAnimationState, chosen) == 0x19);
static_assert(offsetof(MenuDrawState104, positions) == 8);
static_assert(offsetof(MenuChoicePosition, position) == 0 && offsetof(MenuChoicePosition, screen) == 0);

void SaveConstantAttr(void);
void LoadConstantAttr(void);
void constant_material_set(float, float, float, float);
int ApproachAdvertiseInteger(s32 *, int, int);

typedef struct {
    s32 progress;
    MenuChoicePosition points[8];
} MenuGridMotion100;
typedef struct {
    IconPlacement16 *starts;
    int count;
    MenuGridMotion100 *motion;
} MenuGridGroup;
typedef struct {
    MenuDrawState104 groups[5];
} NewMenuDrawTable;
typedef struct {
    MenuGridMotion100 groups[5];
} MainMenuDrawTable;
typedef struct {
    const NJS_POINT3 *start;
    f32 startTime;
    const NJS_POINT3 *end;
    f32 endTime;
    f32 currentTime;
    NJS_POINT3 *output;
} VectorInterpolation;
void InterpolateAdvertiseMenuPosition(VectorInterpolation *);
size_assert(MenuGridMotion100, 0x64);
size_assert(MenuGridGroup, 0xC);
size_assert(NewMenuDrawTable, 0x208);
size_assert(MainMenuDrawTable, 0x1F4);
size_assert(VectorInterpolation, 0x18);
static_assert(offsetof(MenuGridMotion100, points) == 4);
static_assert(offsetof(MenuGroup16, state) == 8 && offsetof(MenuGroup16, animation) == 12);
extern NewMenuDrawTable advertise_menu_item_layout_and_draw_tables_new_menu_draw_table;
extern NewMenuDrawTable AdvertiseNewMenuNewMenuDrawTable;
extern MainMenuDrawTable advertise_title_transition_main_menu_draw_table;
extern MainMenuDrawTable AdvertiseMainMenuMainMenuDrawTable;
extern MenuChoicePanel advertise_menu_choice_panel_state_menu_choice_panel;
extern MenuChoicePanel advertise_main_menu_choice_state_menu_choice_panel;
extern MenuItemTextures advertise_menu_item_layout_and_draw_tables_menu_item_textures[16][2], advertise_title_transition_menu_item_textures[16][2];

#endif
