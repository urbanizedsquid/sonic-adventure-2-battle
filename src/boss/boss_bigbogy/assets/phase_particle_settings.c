#if defined(BOSS_BOSS_FLYINGDOG_PHASE_PARTICLE_SETTINGS_VARIANT)
#define king_boom_boo_dust01_label Dust01TextureName
#define king_boom_boo_dust02_label Dust02TextureName
#define king_boom_boo_dust03_label Dust03TextureName
#define king_boom_boo_dust04_label Dust04TextureName
#define king_boom_boo_dust05_label Dust05TextureName
#define king_boom_boo_dust06_label Dust06TextureName
#define king_boom_boo_dust07_label Dust07TextureName
#define king_boom_boo_dust08_label Dust08TextureName
#define king_boom_boo_phase_particle_settings_texture_list flying_dog_phase_particle_settings_texture_list
#define king_boom_boo_phase_particle_settings_texture_list_fields_0 flying_dog_phase_particle_settings_texture_list_fields_0
#define king_boom_boo_phase_particle_settings_texture_list_names flying_dog_phase_particle_settings_texture_list_names
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_0 flying_dog_phase_particle_settings_texture_list_names_fields_0
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_1 flying_dog_phase_particle_settings_texture_list_names_fields_1
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_2 flying_dog_phase_particle_settings_texture_list_names_fields_2
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_3 flying_dog_phase_particle_settings_texture_list_names_fields_3
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_4 flying_dog_phase_particle_settings_texture_list_names_fields_4
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_5 flying_dog_phase_particle_settings_texture_list_names_fields_5
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_6 flying_dog_phase_particle_settings_texture_list_names_fields_6
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_7 flying_dog_phase_particle_settings_texture_list_names_fields_7
#endif

#if defined(BOSS_BOSS_HOTSHOT_PHASE_PARTICLE_SETTINGS_VARIANT)
#define king_boom_boo_dust01_label Dust01TextureName
#define king_boom_boo_dust02_label Dust02TextureName
#define king_boom_boo_dust03_label Dust03TextureName
#define king_boom_boo_dust04_label Dust04TextureName
#define king_boom_boo_dust05_label Dust05TextureName
#define king_boom_boo_dust06_label Dust06TextureName
#define king_boom_boo_dust07_label Dust07TextureName
#define king_boom_boo_dust08_label Dust08TextureName
#define king_boom_boo_phase_particle_settings_texture_list hot_shot_phase_particle_settings_texture_list
#define king_boom_boo_phase_particle_settings_texture_list_fields_0 hot_shot_phase_particle_settings_texture_list_fields_0
#define king_boom_boo_phase_particle_settings_texture_list_names hot_shot_phase_particle_settings_texture_list_names
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_0 hot_shot_phase_particle_settings_texture_list_names_fields_0
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_1 hot_shot_phase_particle_settings_texture_list_names_fields_1
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_2 hot_shot_phase_particle_settings_texture_list_names_fields_2
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_3 hot_shot_phase_particle_settings_texture_list_names_fields_3
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_4 hot_shot_phase_particle_settings_texture_list_names_fields_4
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_5 hot_shot_phase_particle_settings_texture_list_names_fields_5
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_6 hot_shot_phase_particle_settings_texture_list_names_fields_6
#define king_boom_boo_phase_particle_settings_texture_list_names_fields_7 hot_shot_phase_particle_settings_texture_list_names_fields_7
#endif

#include <common/phase_particle.h>

char king_boom_boo_dust01_label[] __attribute__((aligned(4))) = "dust01";
char king_boom_boo_dust02_label[] __attribute__((aligned(4))) = "dust02";
char king_boom_boo_dust03_label[] __attribute__((aligned(4))) = "dust03";
char king_boom_boo_dust04_label[] __attribute__((aligned(4))) = "dust04";
char king_boom_boo_dust05_label[] __attribute__((aligned(4))) = "dust05";
char king_boom_boo_dust06_label[] __attribute__((aligned(4))) = "dust06";
char king_boom_boo_dust07_label[] __attribute__((aligned(4))) = "dust07";
char king_boom_boo_dust08_label[] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME king_boom_boo_phase_particle_settings_texture_list_names[8] = {
#if defined(BOSS_BOSS_FLYINGDOG_PHASE_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_fdogD/flying_dog_phase_particle_settings_texture_list_names.inc"
#elif defined(BOSS_BOSS_HOTSHOT_PHASE_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_hotshotD/hot_shot_phase_particle_settings_texture_list_names.inc"
#else
#include "assets/boss_bigbogyD/king_boom_boo_phase_particle_settings_texture_list_names.inc"
#endif
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_0(king_boom_boo_dust01_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_1(king_boom_boo_dust02_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_2(king_boom_boo_dust03_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_3(king_boom_boo_dust04_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_4(king_boom_boo_dust05_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_5(king_boom_boo_dust06_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_6(king_boom_boo_dust07_label) },
    { king_boom_boo_phase_particle_settings_texture_list_names_fields_7(king_boom_boo_dust08_label) },
};

NJS_TEXLIST king_boom_boo_phase_particle_settings_texture_list = {
#if defined(BOSS_BOSS_FLYINGDOG_PHASE_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_fdogD/flying_dog_phase_particle_settings_texture_list.inc"
#elif defined(BOSS_BOSS_HOTSHOT_PHASE_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_hotshotD/hot_shot_phase_particle_settings_texture_list.inc"
#else
#include "assets/boss_bigbogyD/king_boom_boo_phase_particle_settings_texture_list.inc"
#endif
    king_boom_boo_phase_particle_settings_texture_list_fields_0(king_boom_boo_phase_particle_settings_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &king_boom_boo_phase_particle_settings_texture_list, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &king_boom_boo_phase_particle_settings_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &king_boom_boo_phase_particle_settings_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &king_boom_boo_phase_particle_settings_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};
