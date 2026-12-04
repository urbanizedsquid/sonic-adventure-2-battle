#include "assets/advertiseD/menu_help_and_bindings.inc"

#include <include/menu/advertise/title_menu.h>

extern MenuState advertise_title_menu_panel_state_menu_state;
extern MenuEntry advertise_title_menu_panel_state_menu_entry_values[];
MenuBinding advertise_nise_title_control_pointer_table={&advertise_title_menu_panel_state_menu_state,advertise_title_menu_panel_state_menu_entry_values};
HelpDescriptor40 advertise_menu_help_and_bindings_help_descriptor40={
#include "assets/advertiseD/advertise_menu_help_and_bindings_help_descriptor40.inc"
    advertise_menu_help_and_bindings_help_descriptor40_fields_0(&advertise_nise_title_control_pointer_table)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern TitleMenuOpacity advertise_menu_help_and_bindings_title_menu_opacity;
extern NJS_VECTOR advertise_menu_help_and_bindings_vectors;

TitleMenuOpacity advertise_menu_help_and_bindings_title_menu_opacity = {
ASSET_advertise_menu_help_and_bindings_title_menu_opacity
};

NJS_VECTOR advertise_menu_help_and_bindings_vectors = {
ASSET_advertise_menu_help_and_bindings_vectors
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_POINT3 advertise_menu_help_and_bindings_positions_01[3];
extern NJS_POINT3 advertise_menu_help_and_bindings_positions_02[3];
extern Float advertise_menu_help_and_bindings_parameters[2];

NJS_POINT3 advertise_menu_help_and_bindings_positions_01[3] = {
ASSET_advertise_menu_help_and_bindings_positions_01
};

NJS_POINT3 advertise_menu_help_and_bindings_positions_02[3] = {
ASSET_advertise_menu_help_and_bindings_positions_02
};

Float advertise_menu_help_and_bindings_parameters[2] = {
ASSET_advertise_menu_help_and_bindings_parameters
};
