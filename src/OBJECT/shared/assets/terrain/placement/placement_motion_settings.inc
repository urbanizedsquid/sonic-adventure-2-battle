/* Local placement motion settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char sand_ocean_2p_placement_motion_settings_roketthrust01_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust02_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust03_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust04_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust05_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust06_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust07_name[14];
extern char sand_ocean_2p_placement_motion_settings_roketthrust08_name[14];
extern NJS_TEXNAME sand_ocean_2p_placement_motion_settings_texture_names[8];
extern NJS_TEXLIST sand_ocean_2p_placement_motion_settings_texture_list;

char sand_ocean_2p_placement_motion_settings_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char sand_ocean_2p_placement_motion_settings_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char sand_ocean_2p_placement_motion_settings_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char sand_ocean_2p_placement_motion_settings_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char sand_ocean_2p_placement_motion_settings_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char sand_ocean_2p_placement_motion_settings_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char sand_ocean_2p_placement_motion_settings_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char sand_ocean_2p_placement_motion_settings_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME sand_ocean_2p_placement_motion_settings_texture_names[8] = {
#include "assets/stg45D/sand_ocean_2p_placement_motion_settings_texture_names.inc"
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_0(sand_ocean_2p_placement_motion_settings_roketthrust01_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_1(sand_ocean_2p_placement_motion_settings_roketthrust02_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_2(sand_ocean_2p_placement_motion_settings_roketthrust03_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_3(sand_ocean_2p_placement_motion_settings_roketthrust04_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_4(sand_ocean_2p_placement_motion_settings_roketthrust05_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_5(sand_ocean_2p_placement_motion_settings_roketthrust06_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_6(sand_ocean_2p_placement_motion_settings_roketthrust07_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_7(sand_ocean_2p_placement_motion_settings_roketthrust08_name) },
};

NJS_TEXLIST sand_ocean_2p_placement_motion_settings_texture_list = {
#include "assets/stg45D/sand_ocean_2p_placement_motion_settings_texture_list.inc"
    sand_ocean_2p_placement_motion_settings_texture_list_fields_0(sand_ocean_2p_placement_motion_settings_texture_names)
};
