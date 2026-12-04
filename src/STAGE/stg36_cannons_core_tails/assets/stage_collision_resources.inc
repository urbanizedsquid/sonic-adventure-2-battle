#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cannons_core_tails_rocket_thrust_textures_roketthrust01_texture_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust02_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust03_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust04_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust05_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust06_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust07_name[14];
extern char cannons_core_tails_rocket_thrust_textures_roketthrust08_name[14];
extern NJS_TEXNAME cannons_core_tails_rocket_thrust_textures_texture_names[8];
extern NJS_TEXLIST cannons_core_tails_rocket_thrust_textures_texture_list;

char cannons_core_tails_rocket_thrust_textures_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cannons_core_tails_rocket_thrust_textures_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cannons_core_tails_rocket_thrust_textures_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cannons_core_tails_rocket_thrust_textures_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cannons_core_tails_rocket_thrust_textures_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cannons_core_tails_rocket_thrust_textures_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cannons_core_tails_rocket_thrust_textures_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME cannons_core_tails_rocket_thrust_textures_texture_names[8] = {
#include "assets/stg36D/cannons_core_tails_rocket_thrust_textures_texture_names.inc"
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_0(cannons_core_tails_rocket_thrust_textures_roketthrust01_texture_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_1(cannons_core_tails_rocket_thrust_textures_roketthrust02_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_2(cannons_core_tails_rocket_thrust_textures_roketthrust03_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_3(cannons_core_tails_rocket_thrust_textures_roketthrust04_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_4(cannons_core_tails_rocket_thrust_textures_roketthrust05_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_5(cannons_core_tails_rocket_thrust_textures_roketthrust06_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_6(cannons_core_tails_rocket_thrust_textures_roketthrust07_name) },
    { cannons_core_tails_rocket_thrust_textures_texture_names_fields_7(cannons_core_tails_rocket_thrust_textures_roketthrust08_name) },
};

NJS_TEXLIST cannons_core_tails_rocket_thrust_textures_texture_list = {
#include "assets/stg36D/cannons_core_tails_rocket_thrust_textures_texture_list.inc"
    cannons_core_tails_rocket_thrust_textures_texture_list_fields_0(cannons_core_tails_rocket_thrust_textures_texture_names)
};

#define weapons_bed_rocket_thrust_texture_resources_texture_list cannons_core_tails_rocket_thrust_textures_texture_list
#define shared_drift_particle_and_collision_resources_collision_shapes_copy CannonsCoreTailsStageCollisionVolumesCollisionShapes_01

#include <src/OBJECT/shared/assets/effects/particles/drift_particle_settings.inc>

#include "assets/stg36D/stage_collision_volumes.inc"
