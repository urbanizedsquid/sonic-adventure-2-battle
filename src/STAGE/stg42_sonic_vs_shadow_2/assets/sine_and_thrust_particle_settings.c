#include <common/sine_particle.h>

extern s32 UpdateClampedStageParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME sonic_vs_shadow_final_sine_and_thrust_particle_settings_01_texture_names[8] = { { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring01_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring02_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring03_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring04_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring05_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring06_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring07_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sine_and_thrust_particle_settings_ring08_name, 0x0u, 0x0u } };

NJS_TEXLIST sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_01 = { sonic_vs_shadow_final_sine_and_thrust_particle_settings_01_texture_names, 8 };

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1u, &sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_01, 0u, 8u,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1u, &sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_01, 0u, 8u,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0u, NULL, NULL,
};

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";
char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";
char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";
char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";
char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";
char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";
char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";
char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME sonic_vs_shadow_final_sine_and_thrust_particle_settings_02_texture_names[8] = {
    { TextureNameRoketthrust01, 0, 0 },
    { TextureNameRoketthrust02, 0, 0 },
    { TextureNameRoketthrust03, 0, 0 },
    { TextureNameRoketthrust04, 0, 0 },
    { TextureNameRoketthrust05, 0, 0 },
    { TextureNameRoketthrust06, 0, 0 },
    { TextureNameRoketthrust07, 0, 0 },
    { TextureNameRoketthrust08, 0, 0 },
};

NJS_TEXLIST sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_02 = { sonic_vs_shadow_final_sine_and_thrust_particle_settings_02_texture_names, 8 };

AL_PARTICLE_GC_DESCRIPTOR sonic_vs_shadow_final_sine_and_thrust_particle_settings_particle_descriptors = {
    1u, &sonic_vs_shadow_final_sine_and_thrust_particle_settings_texture_list_02, 0u, 8u,
    0.5f, 0.93f, 0.007f, 0.07f,
    UpdateClampedStageParticle, 22500.0f, NULL, 0u, NULL, NULL,
};
