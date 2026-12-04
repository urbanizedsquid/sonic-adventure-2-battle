#include "src/OBJECT/shared/assets/platform/launchers/trajectory_launcher_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#include <common/trajectory_launcher_types.h>

extern NJS_TEXLIST GreenHillRocketThrustTextureList;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *green_hill_trajectory_launcher_settings_texture_list_table[5] = {
#include "assets/stg31D/green_hill_trajectory_launcher_settings_texture_list_table.inc"
    green_hill_trajectory_launcher_settings_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &GreenHillRocketThrustTextureList, &al_fast_animated_particle_textures),
};
