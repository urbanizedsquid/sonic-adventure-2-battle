#include "assets/advertiseD/menu_transition_colors.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

NJS_ARGB advertise_menu_transition_colors_njs_argb = {
ASSET_advertise_menu_transition_colors_njs_argb
};

#define TRANSITION_COLOR(red, green, blue) \
    { 1.0f, (red) / 256.0f, (green) / 256.0f, (blue) / 256.0f }

NJS_ARGB advertise_menu_transition_colors_njs_argb_values[13] = {
    { 1.0f, 1.0f, 1.0f, 1.0f },
    TRANSITION_COLOR(256, 160, 160),
    TRANSITION_COLOR( 60, 210, 255),
    TRANSITION_COLOR(128, 128, 128),
    TRANSITION_COLOR(255, 144,   0),
    TRANSITION_COLOR(255,  80,   0),
    TRANSITION_COLOR(100, 180,  32),
    TRANSITION_COLOR(255, 160, 245),
    TRANSITION_COLOR(160,   0,   0),
    TRANSITION_COLOR(  0, 210, 180),
    TRANSITION_COLOR(  0, 128, 255),
    TRANSITION_COLOR(255, 200,   0),
    TRANSITION_COLOR(192, 192, 192),
};

#include "assets/advertiseD/menu_transition_colors_part_02.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef struct {
    Sint16 x;
    Sint16 y;
} ScreenPoint16;
typedef char ScreenPoint16Layout[(
    sizeof(ScreenPoint16) == 4 &&
    offsetof(ScreenPoint16, x) == 0 &&
    offsetof(ScreenPoint16, y) == 2
) ? 1 : -1];

extern ScreenPoint16 advertise_menu_fade_and_texture_layout_screen_point16_values[8];

ScreenPoint16 advertise_menu_fade_and_texture_layout_screen_point16_values[8] = {
ASSET_advertise_menu_fade_and_texture_layout_screen_point16_values
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include "include/menu/advertise/ring_menu_context.h"

#include <include/menu/advertise/menu_fade.h>

extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_01[7];

MenuFadeValues advertise_menu_fade_and_texture_layout_menu_fade_values = {
ASSET_advertise_menu_fade_and_texture_layout_menu_fade_values
};

NJS_POLYGON_VTX advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values[4] = { { 0.0f, 0.0f, 0.899999976f, 0x00000000u }, { 0.0f, 480.0f, 0.899999976f, 0x00000000u }, { 640.0f, 0.0f, 0.899999976f, 0x00000000u }, { 640.0f, 480.0f, 0.899999976f, 0x00000000u } };

char advertise_fade_manager_exec_name[16] ATTRIBUTE_ALIGN(4) = "fadeManagerExec";

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_01[7] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_01
};

#include "include/menu/advertise/ring_menu_context.h"

MenuLayout advertise_menu_fade_and_texture_layout_menu_layout = {
ASSET_advertise_menu_fade_and_texture_layout_menu_layout
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_POINT3 advertise_menu_fade_and_texture_layout_positions[2];

NJS_POINT3 advertise_menu_fade_and_texture_layout_positions[2] = {
ASSET_advertise_menu_fade_and_texture_layout_positions
};

#include "common/advertise_projection.h"

extern AdvertiseCircularPath advertise_menu_fade_and_texture_layout_advertise_circular_path_01;
extern AdvertiseCircularPath advertise_menu_fade_and_texture_layout_advertise_circular_path_02;

AdvertiseCircularPath advertise_menu_fade_and_texture_layout_advertise_circular_path_01 = { -3.0f, 1.0f };

AdvertiseCircularPath advertise_menu_fade_and_texture_layout_advertise_circular_path_02 = { -3.0f, 1.0f };

#include "include/menu/advertise/ring_menu_context.h"

extern int optionsMenuSpriteIndices[11];
extern Float optionsMenuLabelX;
extern Float optionsMenuLabelY;
extern Float optionsSpeechLabelY;
extern Float optionsMenuLabelZ;
extern Float optionsMenuLabelRowSpacing;
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_02[2];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_03[2];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_04[2];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_05[2];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_06[5];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_07[2];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_08[2];

int optionsMenuSpriteIndices[11] = {
ASSET_lbl_91_data_890
};

Float optionsMenuLabelX =
ASSET_lbl_91_data_8BC
;

Float optionsMenuLabelY =
ASSET_lbl_91_data_8C0
;

Float optionsSpeechLabelY =
ASSET_lbl_91_data_8C4
;

Float optionsMenuLabelZ =
ASSET_lbl_91_data_8C8
;

Float optionsMenuLabelRowSpacing =
ASSET_lbl_91_data_8CC
;

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_02[2] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_02
};

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_03[2] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_03
};

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_04[2] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_04
};

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_05[2] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_05
};

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_06[5] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_06
};

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_07[2] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_07
};

MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_08[2] = {
ASSET_advertise_menu_fade_and_texture_layout_menu_textures_08
};

char advertise_menu_fade_and_texture_layout_optionsexec_name[12] = {
ASSET_advertise_menu_fade_and_texture_layout_optionsexec_name
};
char advertise_menu_fade_and_texture_layout_options_name[8] = {
ASSET_advertise_menu_fade_and_texture_layout_options_name
};
