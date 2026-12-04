#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char final_rush_rocket_thrust_textures_roketthrust01_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust02_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust03_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust04_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust05_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust06_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust07_texture_name[14];
extern char final_rush_rocket_thrust_textures_roketthrust08_texture_name[14];
extern NJS_TEXNAME final_rush_rocket_thrust_textures_texture_descriptors[8];
extern NJS_TEXLIST FinalRushRocketThrustTexturesTextureList;

char final_rush_rocket_thrust_textures_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char final_rush_rocket_thrust_textures_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char final_rush_rocket_thrust_textures_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char final_rush_rocket_thrust_textures_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char final_rush_rocket_thrust_textures_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char final_rush_rocket_thrust_textures_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char final_rush_rocket_thrust_textures_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME final_rush_rocket_thrust_textures_texture_descriptors[8] = {
#include "assets/stg30D/final_rush_rocket_thrust_textures_texture_descriptors.inc"
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_0(final_rush_rocket_thrust_textures_roketthrust01_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_1(final_rush_rocket_thrust_textures_roketthrust02_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_2(final_rush_rocket_thrust_textures_roketthrust03_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_3(final_rush_rocket_thrust_textures_roketthrust04_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_4(final_rush_rocket_thrust_textures_roketthrust05_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_5(final_rush_rocket_thrust_textures_roketthrust06_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_6(final_rush_rocket_thrust_textures_roketthrust07_texture_name) },
    { final_rush_rocket_thrust_textures_texture_descriptors_fields_7(final_rush_rocket_thrust_textures_roketthrust08_texture_name) },
};

NJS_TEXLIST FinalRushRocketThrustTexturesTextureList = {
#include "assets/stg30D/FinalRushRocketThrustTexturesTextureList.inc"
    FinalRushRocketThrustTexturesTextureList_fields_0(final_rush_rocket_thrust_textures_texture_descriptors)
};

#include "src/OBJECT/shared/assets/effects/particles/drift_particle_resources.inc"

#include "assets/stg30D/stage_collision_volumes.inc"
