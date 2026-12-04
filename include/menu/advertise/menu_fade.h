#ifndef ADVERTISE_MENU_FADE_H
#define ADVERTISE_MENU_FADE_H

#include <sa2b_types.h>

typedef struct MenuFadeValues {
    s32 alpha;
    s32 timer;
} MenuFadeValues;

size_assert(MenuFadeValues, 8);
size_assert(NJS_POLYGON_VTX, 16);

extern MenuFadeValues advertise_menu_fade_and_texture_layout_menu_fade_values;
extern NJS_POLYGON_VTX advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values[4];
extern char advertise_fade_manager_exec_name[16];

#endif
