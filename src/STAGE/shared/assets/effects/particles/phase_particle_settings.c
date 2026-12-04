#if defined(STG17_MISSION_STREET_PHASE_PARTICLE_SETTINGS_SCOPED_BINDINGS)
#define big_foot_dust01_label_2 mission_street_dust01_label
#define big_foot_dust02_label_2 mission_street_dust02_label
#define big_foot_dust03_label_2 mission_street_dust03_label
#define big_foot_dust04_label_2 mission_street_dust04_label
#define big_foot_dust05_label_2 mission_street_dust05_label
#define big_foot_dust06_label_2 mission_street_dust06_label
#define big_foot_dust07_label_2 mission_street_dust07_label
#define big_foot_dust08_label_2 mission_street_dust08_label
#define big_foot_phase_particle_settings_texture_list_names mission_street_phase_particle_settings_texture_list_names
#define big_foot_phase_particle_settings_texture_list mission_street_phase_particle_settings_texture_lists
#endif

#include <common/phase_particle.h>

char big_foot_dust01_label_2[] __attribute__((aligned(4))) = "dust01";
char big_foot_dust02_label_2[] __attribute__((aligned(4))) = "dust02";
char big_foot_dust03_label_2[] __attribute__((aligned(4))) = "dust03";
char big_foot_dust04_label_2[] __attribute__((aligned(4))) = "dust04";
char big_foot_dust05_label_2[] __attribute__((aligned(4))) = "dust05";
char big_foot_dust06_label_2[] __attribute__((aligned(4))) = "dust06";
char big_foot_dust07_label_2[] __attribute__((aligned(4))) = "dust07";
char big_foot_dust08_label_2[] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME big_foot_phase_particle_settings_texture_list_names[8] = {
#include "assets/boss_bigfootD/big_foot_phase_particle_settings_texture_list_names.inc"
    { big_foot_phase_particle_settings_texture_list_names_fields_0(big_foot_dust01_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_1(big_foot_dust02_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_2(big_foot_dust03_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_3(big_foot_dust04_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_4(big_foot_dust05_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_5(big_foot_dust06_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_6(big_foot_dust07_label_2) },
    { big_foot_phase_particle_settings_texture_list_names_fields_7(big_foot_dust08_label_2) },
};

NJS_TEXLIST big_foot_phase_particle_settings_texture_list = {
#include "assets/boss_bigfootD/big_foot_phase_particle_settings_texture_list.inc"
    big_foot_phase_particle_settings_texture_list_fields_0(big_foot_phase_particle_settings_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &big_foot_phase_particle_settings_texture_list, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &big_foot_phase_particle_settings_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &big_foot_phase_particle_settings_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &big_foot_phase_particle_settings_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};
