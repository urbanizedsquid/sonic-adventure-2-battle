
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_records.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_assets_100_a88_ring01_texture_name[7];
extern char shared_assets_100_a88_ring02_texture_name[7];
extern char shared_assets_100_a88_ring03_texture_name[7];
extern char shared_assets_100_a88_ring04_texture_name[7];
extern char shared_assets_100_a88_ring05_texture_name[7];
extern char shared_assets_100_a88_ring06_texture_name[7];
extern char shared_assets_100_a88_ring07_texture_name[7];
extern char shared_assets_100_a88_ring08_texture_name[7];
extern NJS_TEXNAME shared_assets_100_a88_texture_names_copy[8];
extern NJS_TEXLIST RingGroupTextures;

char shared_assets_100_a88_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char shared_assets_100_a88_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char shared_assets_100_a88_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char shared_assets_100_a88_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char shared_assets_100_a88_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char shared_assets_100_a88_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char shared_assets_100_a88_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char shared_assets_100_a88_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME shared_assets_100_a88_texture_names_copy[8] = {
#include "assets/Boss_Last2D/shared_assets_100_a88_texture_names_copy.inc"
    { shared_assets_100_a88_texture_names_copy_fields_0(shared_assets_100_a88_ring01_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_1(shared_assets_100_a88_ring02_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_2(shared_assets_100_a88_ring03_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_3(shared_assets_100_a88_ring04_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_4(shared_assets_100_a88_ring05_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_5(shared_assets_100_a88_ring06_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_6(shared_assets_100_a88_ring07_texture_name) },
    { shared_assets_100_a88_texture_names_copy_fields_7(shared_assets_100_a88_ring08_texture_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/Boss_Last2D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(shared_assets_100_a88_texture_names_copy)
};

#include "src/OBJECT/shared/assets/effects/particles/sine_particle_styles.inc"

#include "assets/stg17D/drift_particle_and_collision_resources.inc"

#include <common/drift_particle.h>

char mission_street_roketthrust01_label[] __attribute__((aligned(4))) = "roketthrust01";
char mission_street_roketthrust02_label[] __attribute__((aligned(4))) = "roketthrust02";
char mission_street_roketthrust03_label[] __attribute__((aligned(4))) = "roketthrust03";
char mission_street_roketthrust04_label[] __attribute__((aligned(4))) = "roketthrust04";
char mission_street_roketthrust05_label[] __attribute__((aligned(4))) = "roketthrust05";
char mission_street_roketthrust06_label[] __attribute__((aligned(4))) = "roketthrust06";
char mission_street_roketthrust07_label[] __attribute__((aligned(4))) = "roketthrust07";
char mission_street_roketthrust08_label[] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME mission_street_rocket_thrust_particles_texture_list_names[8] = {
#include "assets/boss_bigfootD/big_foot_rocket_thrust_particles_texture_list_names.inc"
    { big_foot_rocket_thrust_particles_texture_list_names_fields_0(mission_street_roketthrust01_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_1(mission_street_roketthrust02_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_2(mission_street_roketthrust03_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_3(mission_street_roketthrust04_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_4(mission_street_roketthrust05_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_5(mission_street_roketthrust06_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_6(mission_street_roketthrust07_label) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_7(mission_street_roketthrust08_label) },
};

NJS_TEXLIST mission_street_drift_particle_and_collision_resources_texture_lists = {
#include "assets/boss_bigfootD/big_foot_rocket_thrust_particles_texture_list.inc"
    big_foot_rocket_thrust_particles_texture_list_fields_0(mission_street_rocket_thrust_particles_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &mission_street_drift_particle_and_collision_resources_texture_lists, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &mission_street_drift_particle_and_collision_resources_texture_lists, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO shared_drift_particle_and_collision_resources_collision_shapes_copy[2] = {
ASSET_shared_drift_particle_and_collision_resources_collision_shapes_copy
};

CCL_INFO shared_stop_lockon_collision_shapes_copy[1] = {
ASSET_shared_stop_lockon_collision_shapes_copy
};
