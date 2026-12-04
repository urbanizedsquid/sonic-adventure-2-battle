#ifndef ADVERTISE_DEMO_MENU_DRAW_STATE_H
#define ADVERTISE_DEMO_MENU_DRAW_STATE_H

#include <samt/core.h>

typedef struct DemoMenuDrawState {
    f32 alpha;
    f32 overlay;
    int scroll;
} DemoMenuDrawState;
size_assert(DemoMenuDrawState, 12);

extern DemoMenuDrawState advertise_multiplayer_menu_scene_and_motion_demo_menu_draw_state;

#endif
