#include "assets/stg20D/flutter_particle.inc"

char eggman_tails_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char eggman_tails_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char eggman_tails_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char eggman_tails_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char eggman_tails_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char eggman_tails_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char eggman_tails_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char eggman_tails_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME eggman_tails_flutter_particle_texture_list_3_names[8] = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_3_names.inc"
    { eggman_tails_flutter_particle_texture_list_3_names_fields_0(eggman_tails_snowp01_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_1(eggman_tails_snowp02_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_2(eggman_tails_snowp03_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_3(eggman_tails_snowp04_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_4(eggman_tails_snowp05_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_5(eggman_tails_snowp06_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_6(eggman_tails_snowp07_label) },
    { eggman_tails_flutter_particle_texture_list_3_names_fields_7(eggman_tails_snowp08_label) },
};

NJS_TEXLIST eggman_tails_flutter_particle_texture_list_3 = {
#include "assets/stg20D/eggman_tails_flutter_particle_texture_list_3.inc"
    eggman_tails_flutter_particle_texture_list_3_fields_0(eggman_tails_flutter_particle_texture_list_3_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1,     &eggman_tails_flutter_particle_texture_list_3,       0,        8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0,     NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1,     &eggman_tails_flutter_particle_texture_list_3, 0,        8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0,    NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &eggman_tails_flutter_particle_texture_list_3,        0,        8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0,    NULL,  NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
