#include <OBJECT/particle_gc_phase_local.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char eggman_tails_2_tsuchi_yama_text_2[] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME eggman_tails_2_spinning_particle_and_archive_settings_texture_list_1_names[1] = { { eggman_tails_2_tsuchi_yama_text_2, 0, 0 } };
NJS_TEXLIST eggman_tails_2_spinning_particle_and_archive_settings_texture_list_1 = { eggman_tails_2_spinning_particle_and_archive_settings_texture_list_1_names, 1 };

GC_FLOAT_PHASE_INITIAL eggman_tails_2_spinning_particle_and_archive_settings_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2u, &eggman_tails_2_spinning_particle_and_archive_settings_texture_list_1, 0, 1,
    0.016666668f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &eggman_tails_2_spinning_particle_and_archive_settings_particle_initial_state, 0, NULL, NULL,
};

char eggman_tails_2_sikake_37_32_label_2[13] __attribute__((aligned(8))) = "sikake_37_32";
NJS_TEXNAME eggman_tails_2_spinning_particle_and_archive_settings_texture_list_2_names[1] = { { eggman_tails_2_sikake_37_32_label_2, 0, 0 } };
NJS_TEXLIST eggman_tails_2_spinning_particle_and_archive_settings_texture_list_2 = { eggman_tails_2_spinning_particle_and_archive_settings_texture_list_2_names, 1 };

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1u, &eggman_tails_2_spinning_particle_and_archive_settings_texture_list_2, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char StageLanguageLetters[8] __attribute__((aligned(8))) = "jefsg";
char StageArchiveExtension[] __attribute__((aligned(4))) = ".prs";
