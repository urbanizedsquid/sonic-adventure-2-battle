/* Placed collision shapes for stage props. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char sand_ocean_2p_stage_prop_collision_settings_ring01_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring02_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring03_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring04_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring05_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring06_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring07_name[7];
extern char sand_ocean_2p_stage_prop_collision_settings_ring08_name[7];
extern NJS_TEXNAME sand_ocean_2p_stage_prop_collision_settings_texture_names[8];
extern NJS_TEXLIST sand_ocean_2p_stage_prop_collision_settings_texture_list;

char sand_ocean_2p_stage_prop_collision_settings_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char sand_ocean_2p_stage_prop_collision_settings_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char sand_ocean_2p_stage_prop_collision_settings_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char sand_ocean_2p_stage_prop_collision_settings_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char sand_ocean_2p_stage_prop_collision_settings_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char sand_ocean_2p_stage_prop_collision_settings_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char sand_ocean_2p_stage_prop_collision_settings_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char sand_ocean_2p_stage_prop_collision_settings_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME sand_ocean_2p_stage_prop_collision_settings_texture_names[8] = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_collision_settings_texture_names.inc"
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_0(sand_ocean_2p_stage_prop_collision_settings_ring01_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_1(sand_ocean_2p_stage_prop_collision_settings_ring02_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_2(sand_ocean_2p_stage_prop_collision_settings_ring03_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_3(sand_ocean_2p_stage_prop_collision_settings_ring04_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_4(sand_ocean_2p_stage_prop_collision_settings_ring05_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_5(sand_ocean_2p_stage_prop_collision_settings_ring06_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_6(sand_ocean_2p_stage_prop_collision_settings_ring07_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_7(sand_ocean_2p_stage_prop_collision_settings_ring08_name) },
};

NJS_TEXLIST sand_ocean_2p_stage_prop_collision_settings_texture_list = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_collision_settings_texture_list.inc"
    sand_ocean_2p_stage_prop_collision_settings_texture_list_fields_0(sand_ocean_2p_stage_prop_collision_settings_texture_names)
};
