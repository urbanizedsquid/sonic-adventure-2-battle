#include "assets/stg45D/scenery_collision_definitions.inc"

/* Scenery collision definitions and placement bindings. */

#include "sa2b_types.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
extern char sand_ocean_2p_splash_a01_name[11];
extern char sand_ocean_2p_splash_a02_name[11];
extern char sand_ocean_2p_splash_a03_name[11];
extern char sand_ocean_2p_splash_a04_name[11];
extern char sand_ocean_2p_splash_a05_name[11];
extern char sand_ocean_2p_splash_a06_name[11];
extern char sand_ocean_2p_splash_a07_name[11];
extern char sand_ocean_2p_splash_a08_name[11];
extern NJS_TEXNAME sand_ocean_2p_scenery_collision_definitions_01_texture_names[8];
extern NJS_TEXLIST sand_ocean_2p_scenery_collision_definitions_texture_list_01;
extern AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle;
extern char sand_ocean_2p_p_exp_name[6];
extern NJS_TEXNAME sand_ocean_2p_scenery_collision_definitions_texture_names[1];
extern NJS_TEXLIST six_point_texture_list;
extern Float six_point_drag;
extern Float six_point_bounce;
extern Float six_point_gravity;
extern Float six_point_size;
extern char six_point_name[12];
extern char sand_ocean_2p_tsuchi_yama_name[12];
extern NJS_TEXNAME sand_ocean_2p_scenery_collision_definitions_02_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_scenery_collision_definitions_texture_list_02;

char sand_ocean_2p_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char sand_ocean_2p_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char sand_ocean_2p_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char sand_ocean_2p_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char sand_ocean_2p_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char sand_ocean_2p_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char sand_ocean_2p_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char sand_ocean_2p_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME sand_ocean_2p_scenery_collision_definitions_01_texture_names[8] = {
    { sand_ocean_2p_splash_a01_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a02_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a03_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a04_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a05_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a06_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a07_name,0x0u,0x0u },
    { sand_ocean_2p_splash_a08_name,0x0u,0x0u }
};

NJS_TEXLIST sand_ocean_2p_scenery_collision_definitions_texture_list_01 = {
#include "assets/stg45D/sand_ocean_2p_scenery_collision_definitions_texture_list_01.inc"
    sand_ocean_2p_scenery_collision_definitions_texture_list_01_fields_0(sand_ocean_2p_scenery_collision_definitions_01_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = { 0x1u, &sand_ocean_2p_scenery_collision_definitions_texture_list_01,0,8, 0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f, RandomizedParticleUpdate, 75000.0f, NULL,0x0u,NULL, NULL };

char sand_ocean_2p_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

NJS_TEXNAME sand_ocean_2p_scenery_collision_definitions_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_scenery_collision_definitions_texture_names.inc"
    { sand_ocean_2p_scenery_collision_definitions_texture_names_fields_0(sand_ocean_2p_p_exp_name) },
};

NJS_TEXLIST six_point_texture_list = {
#include "assets/stg45D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(sand_ocean_2p_scenery_collision_definitions_texture_names)
};

Float six_point_drag =
ASSET_six_point_drag
;

Float six_point_bounce =
ASSET_six_point_bounce
;

Float six_point_gravity =
ASSET_six_point_gravity
;

Float six_point_size =
ASSET_six_point_size
;

char six_point_name[12] __attribute__((aligned(4))) = "SpSparkExec";

char sand_ocean_2p_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME sand_ocean_2p_scenery_collision_definitions_02_texture_names[1] = { { sand_ocean_2p_tsuchi_yama_name,0x0u,0x0u } };

NJS_TEXLIST sand_ocean_2p_scenery_collision_definitions_texture_list_02 = {
#include "assets/stg45D/sand_ocean_2p_scenery_collision_definitions_texture_list_02.inc"
    sand_ocean_2p_scenery_collision_definitions_texture_list_02_fields_0(sand_ocean_2p_scenery_collision_definitions_02_texture_names)
};

#include <MAIN/late_particle_draw_local.h>
#include <common/drifting_particle.h>

extern NJS_TEXLIST sand_ocean_2p_scenery_collision_definitions_texture_list_02;

LateParticlePrefix sand_ocean_2p_spinning_particle_and_activation_trail_late_particle_prefix = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &sand_ocean_2p_scenery_collision_definitions_texture_list_02, 0, 1, 0.0166666675f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &sand_ocean_2p_spinning_particle_and_activation_trail_late_particle_prefix, 0, NULL, NULL
};

char sand_ocean_2p_spinning_particle_and_activation_trail_sikake_37_32_name[13] __attribute__((aligned(8))) = "sikake_37_32";
NJS_TEXNAME sand_ocean_2p_spinning_particle_and_activation_trail_texture_names[1] = { { sand_ocean_2p_spinning_particle_and_activation_trail_sikake_37_32_name, 0, 0 } };
NJS_TEXLIST sand_ocean_2p_spinning_particle_and_activation_trail_texture_list = { sand_ocean_2p_spinning_particle_and_activation_trail_texture_names, 1 };

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &sand_ocean_2p_spinning_particle_and_activation_trail_texture_list, 0, 1, 0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};
