#include <common/drift_particle.h>

char big_foot_roketthrust01_label_2[] __attribute__((aligned(4))) = "roketthrust01";
char big_foot_roketthrust02_label_2[] __attribute__((aligned(4))) = "roketthrust02";
char big_foot_roketthrust03_label_2[] __attribute__((aligned(4))) = "roketthrust03";
char big_foot_roketthrust04_label_2[] __attribute__((aligned(4))) = "roketthrust04";
char big_foot_roketthrust05_label_2[] __attribute__((aligned(4))) = "roketthrust05";
char big_foot_roketthrust06_label_2[] __attribute__((aligned(4))) = "roketthrust06";
char big_foot_roketthrust07_label_2[] __attribute__((aligned(4))) = "roketthrust07";
char big_foot_roketthrust08_label_2[] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME big_foot_rocket_thrust_particles_texture_list_names[8] = {
#include "assets/boss_bigfootD/big_foot_rocket_thrust_particles_texture_list_names.inc"
    { big_foot_rocket_thrust_particles_texture_list_names_fields_0(big_foot_roketthrust01_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_1(big_foot_roketthrust02_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_2(big_foot_roketthrust03_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_3(big_foot_roketthrust04_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_4(big_foot_roketthrust05_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_5(big_foot_roketthrust06_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_6(big_foot_roketthrust07_label_2) },
    { big_foot_rocket_thrust_particles_texture_list_names_fields_7(big_foot_roketthrust08_label_2) },
};

NJS_TEXLIST big_foot_rocket_thrust_particles_texture_list = {
#include "assets/boss_bigfootD/big_foot_rocket_thrust_particles_texture_list.inc"
    big_foot_rocket_thrust_particles_texture_list_fields_0(big_foot_rocket_thrust_particles_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &big_foot_rocket_thrust_particles_texture_list, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &big_foot_rocket_thrust_particles_texture_list, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
