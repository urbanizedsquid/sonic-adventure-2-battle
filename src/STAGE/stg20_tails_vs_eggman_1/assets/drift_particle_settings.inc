char eggman_tails_roketthrust01_label[14] __attribute__((aligned(4))) = "roketthrust01";

char eggman_tails_roketthrust02_label[14] __attribute__((aligned(4))) = "roketthrust02";

char eggman_tails_roketthrust03_label[14] __attribute__((aligned(4))) = "roketthrust03";

char eggman_tails_roketthrust04_label[14] __attribute__((aligned(4))) = "roketthrust04";

char eggman_tails_roketthrust05_label[14] __attribute__((aligned(4))) = "roketthrust05";

char eggman_tails_roketthrust06_label[14] __attribute__((aligned(4))) = "roketthrust06";

char eggman_tails_roketthrust07_label[14] __attribute__((aligned(4))) = "roketthrust07";

char eggman_tails_roketthrust08_label[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME eggman_tails_flutter_particle_texture_list_2_names[8] = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_2_names.inc"
    { eggman_tails_flutter_particle_texture_list_2_names_fields_0(eggman_tails_roketthrust01_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_1(eggman_tails_roketthrust02_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_2(eggman_tails_roketthrust03_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_3(eggman_tails_roketthrust04_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_4(eggman_tails_roketthrust05_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_5(eggman_tails_roketthrust06_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_6(eggman_tails_roketthrust07_label) },
    { eggman_tails_flutter_particle_texture_list_2_names_fields_7(eggman_tails_roketthrust08_label) },
};

NJS_TEXLIST eggman_tails_flutter_particle_texture_list_2 = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_2.inc"
    eggman_tails_flutter_particle_texture_list_2_fields_0(eggman_tails_flutter_particle_texture_list_2_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u,          &eggman_tails_flutter_particle_texture_list_2,  0,        8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u,   NULL,         NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &eggman_tails_flutter_particle_texture_list_2, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};
