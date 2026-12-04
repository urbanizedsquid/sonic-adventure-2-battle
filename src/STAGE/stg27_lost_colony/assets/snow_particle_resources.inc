/** Lost Colony snow effects, from item-box bursts to particles emitted as the player moves. */
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char lost_colony_roketthrust01_label_2[];
extern char lost_colony_roketthrust02_label_2[];
extern char lost_colony_roketthrust03_label_2[];
extern char lost_colony_roketthrust04_label_2[];
extern char lost_colony_roketthrust05_label_2[];
extern char lost_colony_roketthrust06_label_2[];
extern char lost_colony_roketthrust07_label_2[];
extern char lost_colony_roketthrust08_label_2[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char lost_colony_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";
char lost_colony_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";
char lost_colony_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";
char lost_colony_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";
char lost_colony_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";
char lost_colony_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";
char lost_colony_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";
char lost_colony_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME lost_colony_rocket_exhaust_textures_texture_list_names[8] = {
#include "assets/stg27D/lost_colony_rocket_exhaust_textures_texture_list_names.inc"
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_0(lost_colony_roketthrust01_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_1(lost_colony_roketthrust02_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_2(lost_colony_roketthrust03_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_3(lost_colony_roketthrust04_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_4(lost_colony_roketthrust05_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_5(lost_colony_roketthrust06_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_6(lost_colony_roketthrust07_label_2) },
    { lost_colony_rocket_exhaust_textures_texture_list_names_fields_7(lost_colony_roketthrust08_label_2) },
};

NJS_TEXLIST lost_colony_rocket_exhaust_textures_texture_list = {
#include "assets/stg27D/lost_colony_rocket_exhaust_textures_texture_list.inc"
    lost_colony_rocket_exhaust_textures_texture_list_fields_0(lost_colony_rocket_exhaust_textures_texture_list_names)
};

#include "assets/stg27D/snow_particle_collision.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST lost_colony_rocket_exhaust_textures_texture_list;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &lost_colony_rocket_exhaust_textures_texture_list, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &lost_colony_rocket_exhaust_textures_texture_list, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

CCL_INFO shared_drift_particle_and_collision_resources_collision_shapes_copy[2] = {
ASSET_shared_drift_particle_and_collision_resources_collision_shapes_copy
};

CCL_INFO shared_stop_lockon_collision_shapes_copy[1] = {
ASSET_shared_stop_lockon_collision_shapes_copy
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char lost_colony_snowp01_label_2[];
extern char lost_colony_snowp02_label_2[];
extern char lost_colony_snowp03_label_2[];
extern char lost_colony_snowp04_label_2[];
extern char lost_colony_snowp05_label_2[];
extern char lost_colony_snowp06_label_2[];
extern char lost_colony_snowp07_label_2[];
extern char lost_colony_snowp08_label_2[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char lost_colony_snowp01_label_2[8] __attribute__((aligned(4))) = "snowp01";
char lost_colony_snowp02_label_2[8] __attribute__((aligned(4))) = "snowp02";
char lost_colony_snowp03_label_2[8] __attribute__((aligned(4))) = "snowp03";
char lost_colony_snowp04_label_2[8] __attribute__((aligned(4))) = "snowp04";
char lost_colony_snowp05_label_2[8] __attribute__((aligned(4))) = "snowp05";
char lost_colony_snowp06_label_2[8] __attribute__((aligned(4))) = "snowp06";
char lost_colony_snowp07_label_2[8] __attribute__((aligned(4))) = "snowp07";
char lost_colony_snowp08_label_2[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME lost_colony_snow_particle_textures_texture_list_names[8] = {
#include "assets/stg27D/lost_colony_snow_particle_textures_texture_list_names.inc"
    { lost_colony_snow_particle_textures_texture_list_names_fields_0(lost_colony_snowp01_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_1(lost_colony_snowp02_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_2(lost_colony_snowp03_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_3(lost_colony_snowp04_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_4(lost_colony_snowp05_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_5(lost_colony_snowp06_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_6(lost_colony_snowp07_label_2) },
    { lost_colony_snow_particle_textures_texture_list_names_fields_7(lost_colony_snowp08_label_2) },
};

NJS_TEXLIST lost_colony_snow_particle_textures_texture_list = {
#include "assets/stg27D/lost_colony_snow_particle_textures_texture_list.inc"
    lost_colony_snow_particle_textures_texture_list_fields_0(lost_colony_snow_particle_textures_texture_list_names)
};

#include "assets/stg27D/snow_particle.inc"
