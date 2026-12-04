#include "assets/stg42D/snow_particle_settings.inc"

#include <common/snow_particle.h>

char sonic_vs_shadow_final_snow_particle_settings_snowp01_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp01_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp02_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp02_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp03_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp03_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp04_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp04_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp05_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp05_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp06_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp06_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp07_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp07_name
};
char sonic_vs_shadow_final_snow_particle_settings_snowp08_name[] = {
ASSET_sonic_vs_shadow_final_snow_particle_settings_snowp08_name
};

NJS_TEXNAME sonic_vs_shadow_final_snow_particle_settings_texture_names[] = {
#include "assets/stg42D/sonic_vs_shadow_final_snow_particle_settings_texture_names.inc"
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_0(sonic_vs_shadow_final_snow_particle_settings_snowp01_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_1(sonic_vs_shadow_final_snow_particle_settings_snowp02_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_2(sonic_vs_shadow_final_snow_particle_settings_snowp03_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_3(sonic_vs_shadow_final_snow_particle_settings_snowp04_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_4(sonic_vs_shadow_final_snow_particle_settings_snowp05_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_5(sonic_vs_shadow_final_snow_particle_settings_snowp06_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_6(sonic_vs_shadow_final_snow_particle_settings_snowp07_name) },
    { sonic_vs_shadow_final_snow_particle_settings_texture_names_fields_7(sonic_vs_shadow_final_snow_particle_settings_snowp08_name) },
};
NJS_TEXLIST sonic_vs_shadow_final_snow_particle_settings_texture_list = {
#include "assets/stg42D/sonic_vs_shadow_final_snow_particle_settings_texture_list.inc"
    sonic_vs_shadow_final_snow_particle_settings_texture_list_fields_0(sonic_vs_shadow_final_snow_particle_settings_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &sonic_vs_shadow_final_snow_particle_settings_texture_list, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &sonic_vs_shadow_final_snow_particle_settings_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &sonic_vs_shadow_final_snow_particle_settings_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};
u32 SnowParticleColor =
ASSET_SnowParticleColor
;
