#include "assets/advertiseD/title_transition_assets.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/alpha_title.h>
#include <include/menu/advertise/menu_choice.h>

extern TransitionParameters164 advertise_title_transition_transition_parameters164;
extern TransitionState24 advertise_title_transition_transition_state24;

TransitionParameters164 advertise_title_transition_transition_parameters164 = {
ASSET_advertise_title_transition_transition_parameters164
};

TransitionState24 advertise_title_transition_transition_state24 = {
ASSET_advertise_title_transition_transition_state24
};

float advertise_title_transition_parameters[2] = {
ASSET_advertise_title_transition_parameters
};
char advertise_title_transition_alphatitleexec_name[] = {
ASSET_advertise_title_transition_alphatitleexec_name
};
char advertise_title_transition_alphatitle_e_name[] = {
ASSET_advertise_title_transition_alphatitle_e_name
};
char advertise_title_transition_alphatitle_name[] = {
ASSET_advertise_title_transition_alphatitle_name
};
char advertise_title_transition_texture_names_texture_name[] = {
ASSET_advertise_title_transition_texture_names_texture_name
};
char advertise_title_transition_texture_names_texture_name_01[] = {
ASSET_advertise_title_transition_texture_names_texture_name_01
};
char Sa2bJpLogoaTextureName[] = {
ASSET_Sa2bJpLogoaTextureName
};
char Sa2bTitlebackATextureName[] = {
ASSET_Sa2bTitlebackATextureName
};
char Sa2bTitlebackBTextureName[] = {
ASSET_Sa2bTitlebackBTextureName
};
char Sa2bTitlebackCTextureName[] = {
ASSET_Sa2bTitlebackCTextureName
};
char Sa2bTitlebackDTextureName[] = {
ASSET_Sa2bTitlebackDTextureName
};
char Sa2bTitlebackETextureName[] = {
ASSET_Sa2bTitlebackETextureName
};
char Sa2bTitlebackFTextureName[] = {
ASSET_Sa2bTitlebackFTextureName
};
char Sa2bTitleEffect1TextureName[] = {
ASSET_Sa2bTitleEffect1TextureName
};
char Sa2bTitleEffect2TextureName[] = {
ASSET_Sa2bTitleEffect2TextureName
};
char Sa2bTitleEffect3TextureName[] = {
ASSET_Sa2bTitleEffect3TextureName
};

NJS_TEXNAME advertise_title_transition_texture_names[12] = {
#include "assets/advertiseD/advertise_title_transition_texture_names.inc"
    { advertise_title_transition_texture_names_fields_0(advertise_title_transition_texture_names_texture_name) },
    { advertise_title_transition_texture_names_fields_1(advertise_title_transition_texture_names_texture_name_01) },
    { advertise_title_transition_texture_names_fields_2(Sa2bJpLogoaTextureName) },
    { advertise_title_transition_texture_names_fields_3(Sa2bTitlebackATextureName) },
    { advertise_title_transition_texture_names_fields_4(Sa2bTitlebackBTextureName) },
    { advertise_title_transition_texture_names_fields_5(Sa2bTitlebackCTextureName) },
    { advertise_title_transition_texture_names_fields_6(Sa2bTitlebackDTextureName) },
    { advertise_title_transition_texture_names_fields_7(Sa2bTitlebackETextureName) },
    { advertise_title_transition_texture_names_fields_8(Sa2bTitlebackFTextureName) },
    { advertise_title_transition_texture_names_fields_9(Sa2bTitleEffect1TextureName) },
    { advertise_title_transition_texture_names_fields_10(Sa2bTitleEffect2TextureName) },
    { advertise_title_transition_texture_names_fields_11(Sa2bTitleEffect3TextureName) },
};
NJS_TEXLIST advertise_title_transition_texture_list = {
#include "assets/advertiseD/advertise_title_transition_texture_list.inc"
    advertise_title_transition_texture_list_fields_0(advertise_title_transition_texture_names)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_TEXANIM advertise_title_transition_texture_animation_values[12];

NJS_TEXANIM advertise_title_transition_texture_animation_values[12] = {
ASSET_advertise_title_transition_texture_animation_values
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/menu_choice.h>

MainMenuDrawTable advertise_title_transition_main_menu_draw_table = { { { 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } }, { 0, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } } } } };

MenuItemTextures advertise_title_transition_menu_item_textures[16][2] = {
    { { 0, 1, 0 }, { 32, 33, 0 } },
    { { 2, 3, 0 }, { 34, 35, 0 } },
    { { 4, 5, 0 }, { 36, 37, 0 } },
    { { 6, 7, 0 }, { 38, 39, 0 } },
    { { 8, 9, 0 }, { 40, 41, 0 } },
    { { 10, 11, 0 }, { 42, 43, 0 } },
    { { 12, 13, 0 }, { 44, 45, 0 } },
    { { 14, 15, 0 }, { 46, 47, 0 } },
    { { 16, 17, 0 }, { 48, 49, 0 } },
    { { 18, 19, 0 }, { 50, 51, 0 } },
    { { 14, 15, 0 }, { 46, 47, 0 } },
    { { 20, 21, 0 }, { 52, 53, 0 } },
    { { 22, 23, 24 }, { 54, 55, 56 } },
    { { 25, 26, 0 }, { 57, 58, 0 } },
    { { 27, 28, 0 }, { 59, 60, 0 } },
    { { 29, 30, 31 }, { 61, 62, 63 } },
};

IconPlacement16 advertise_title_transition_icon_placement16_values_01[5] = {
ASSET_advertise_title_transition_icon_placement16_values_01
};

IconPlacement16 advertise_title_transition_icon_placement16_values_02[4] = {
ASSET_advertise_title_transition_icon_placement16_values_02
};

IconPlacement16 advertise_title_transition_icon_placement16_values_03[3] = {
ASSET_advertise_title_transition_icon_placement16_values_03
};

IconPlacement16 advertise_title_transition_icon_placement16_values_04[4] = {
ASSET_advertise_title_transition_icon_placement16_values_04
};

MenuGridGroup advertise_title_transition_menu_grid_group_values[5] = {
#include "assets/advertiseD/advertise_title_transition_menu_grid_group_values.inc"
    { advertise_title_transition_menu_grid_group_values_fields_0(advertise_title_transition_icon_placement16_values_01, &AdvertiseMainMenuMainMenuDrawTable.groups[0]) },
    { advertise_title_transition_menu_grid_group_values_fields_1(advertise_title_transition_icon_placement16_values_02, &AdvertiseMainMenuMainMenuDrawTable.groups[1]) },
    { advertise_title_transition_menu_grid_group_values_fields_2(advertise_title_transition_icon_placement16_values_03, &AdvertiseMainMenuMainMenuDrawTable.groups[2]) },
    { advertise_title_transition_menu_grid_group_values_fields_3(advertise_title_transition_icon_placement16_values_04, &AdvertiseMainMenuMainMenuDrawTable.groups[3]) },
    { advertise_title_transition_menu_grid_group_values_fields_4(NULL, &AdvertiseMainMenuMainMenuDrawTable.groups[4]) },
};
