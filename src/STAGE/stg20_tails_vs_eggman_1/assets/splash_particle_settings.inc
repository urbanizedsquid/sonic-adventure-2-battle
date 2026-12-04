char eggman_tails_splash_a01_label[11] __attribute__((aligned(8))) = "splash_a01";

char eggman_tails_splash_a02_label[11] __attribute__((aligned(4))) = "splash_a02";

char eggman_tails_splash_a03_label[11] __attribute__((aligned(4))) = "splash_a03";

char eggman_tails_splash_a04_label[11] __attribute__((aligned(4))) = "splash_a04";

char eggman_tails_splash_a05_label[11] __attribute__((aligned(4))) = "splash_a05";

char eggman_tails_splash_a06_label[11] __attribute__((aligned(4))) = "splash_a06";

char eggman_tails_splash_a07_label[11] __attribute__((aligned(4))) = "splash_a07";

char eggman_tails_splash_a08_label[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME eggman_tails_flutter_particle_texture_list_4_names[8] = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_4_names.inc"
    { eggman_tails_flutter_particle_texture_list_4_names_fields_0(eggman_tails_splash_a01_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_1(eggman_tails_splash_a02_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_2(eggman_tails_splash_a03_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_3(eggman_tails_splash_a04_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_4(eggman_tails_splash_a05_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_5(eggman_tails_splash_a06_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_6(eggman_tails_splash_a07_label) },
    { eggman_tails_flutter_particle_texture_list_4_names_fields_7(eggman_tails_splash_a08_label) },
};

NJS_TEXLIST eggman_tails_flutter_particle_texture_list_4 = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_4.inc"
    eggman_tails_flutter_particle_texture_list_4_fields_0(eggman_tails_flutter_particle_texture_list_4_names)
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1,      &eggman_tails_flutter_particle_texture_list_4,       0,        8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0,    NULL,  NULL
};
