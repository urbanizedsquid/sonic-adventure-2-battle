char eggman_tails_ring01_label[7] __attribute__((aligned(4))) = "ring01";

char eggman_tails_ring02_label[7] __attribute__((aligned(4))) = "ring02";

char eggman_tails_ring03_label[7] __attribute__((aligned(4))) = "ring03";

char eggman_tails_ring04_label[7] __attribute__((aligned(4))) = "ring04";

char eggman_tails_ring05_label[7] __attribute__((aligned(4))) = "ring05";

char eggman_tails_ring06_label[7] __attribute__((aligned(4))) = "ring06";

char eggman_tails_ring07_label[7] __attribute__((aligned(4))) = "ring07";

char eggman_tails_ring08_label[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME eggman_tails_flutter_particle_texture_list_1_names[8] = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_1_names.inc"
    { eggman_tails_flutter_particle_texture_list_1_names_fields_0(eggman_tails_ring01_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_1(eggman_tails_ring02_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_2(eggman_tails_ring03_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_3(eggman_tails_ring04_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_4(eggman_tails_ring05_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_5(eggman_tails_ring06_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_6(eggman_tails_ring07_label) },
    { eggman_tails_flutter_particle_texture_list_1_names_fields_7(eggman_tails_ring08_label) },
};

NJS_TEXLIST eggman_tails_flutter_particle_texture_list_1 = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_1.inc"
    eggman_tails_flutter_particle_texture_list_1_fields_0(eggman_tails_flutter_particle_texture_list_1_names)
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1,      &eggman_tails_flutter_particle_texture_list_1, 0,        8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1,      &eggman_tails_flutter_particle_texture_list_1,     0,        8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0,    NULL,  NULL
};
