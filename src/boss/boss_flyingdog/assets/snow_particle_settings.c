#if defined(BOSS_BOSS_BIGFOOT_SNOW_PARTICLE_SETTINGS_VARIANT)
#define Snowp01TextureName big_foot_snowp01_label_2
#define Snowp02TextureName big_foot_snowp02_label_2
#define Snowp03TextureName big_foot_snowp03_label_2
#define Snowp04TextureName big_foot_snowp04_label_2
#define Snowp05TextureName big_foot_snowp05_label_2
#define Snowp06TextureName big_foot_snowp06_label_2
#define Snowp07TextureName big_foot_snowp07_label_2
#define Snowp08TextureName big_foot_snowp08_label_2
#define flying_dog_snow_particle_settings_texture_list big_foot_snow_particle_settings_texture_lists
#define flying_dog_snow_particle_settings_texture_list_fields_0 big_foot_snow_particle_settings_texture_lists_fields_0
#define flying_dog_snow_particle_settings_texture_list_names big_foot_snow_particle_settings_texture_names
#define flying_dog_snow_particle_settings_texture_list_names_fields_0 big_foot_snow_particle_settings_texture_names_fields_0
#define flying_dog_snow_particle_settings_texture_list_names_fields_1 big_foot_snow_particle_settings_texture_names_fields_1
#define flying_dog_snow_particle_settings_texture_list_names_fields_2 big_foot_snow_particle_settings_texture_names_fields_2
#define flying_dog_snow_particle_settings_texture_list_names_fields_3 big_foot_snow_particle_settings_texture_names_fields_3
#define flying_dog_snow_particle_settings_texture_list_names_fields_4 big_foot_snow_particle_settings_texture_names_fields_4
#define flying_dog_snow_particle_settings_texture_list_names_fields_5 big_foot_snow_particle_settings_texture_names_fields_5
#define flying_dog_snow_particle_settings_texture_list_names_fields_6 big_foot_snow_particle_settings_texture_names_fields_6
#define flying_dog_snow_particle_settings_texture_list_names_fields_7 big_foot_snow_particle_settings_texture_names_fields_7
#endif

#if defined(BOSS_BOSS_BIGFOOT_SNOW_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_bigfootD/snow_particle_settings.inc"
#else
#include "assets/boss_fdogD/snow_particle_settings.inc"
#endif

#include <common/snow_particle.h>

char Snowp01TextureName[] __attribute__((aligned(4))) = "snowp01";
char Snowp02TextureName[] __attribute__((aligned(4))) = "snowp02";
char Snowp03TextureName[] __attribute__((aligned(4))) = "snowp03";
char Snowp04TextureName[] __attribute__((aligned(4))) = "snowp04";
char Snowp05TextureName[] __attribute__((aligned(4))) = "snowp05";
char Snowp06TextureName[] __attribute__((aligned(4))) = "snowp06";
char Snowp07TextureName[] __attribute__((aligned(4))) = "snowp07";
char Snowp08TextureName[] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME flying_dog_snow_particle_settings_texture_list_names[8] = {
#if defined(BOSS_BOSS_BIGFOOT_SNOW_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_bigfootD/big_foot_snow_particle_settings_texture_names.inc"
#else
#include "assets/boss_fdogD/flying_dog_snow_particle_settings_texture_list_names.inc"
#endif
    { flying_dog_snow_particle_settings_texture_list_names_fields_0(Snowp01TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_1(Snowp02TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_2(Snowp03TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_3(Snowp04TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_4(Snowp05TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_5(Snowp06TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_6(Snowp07TextureName) },
    { flying_dog_snow_particle_settings_texture_list_names_fields_7(Snowp08TextureName) },
};

NJS_TEXLIST flying_dog_snow_particle_settings_texture_list = {
#if defined(BOSS_BOSS_BIGFOOT_SNOW_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_bigfootD/big_foot_snow_particle_settings_texture_lists.inc"
#else
#include "assets/boss_fdogD/flying_dog_snow_particle_settings_texture_list.inc"
#endif
    flying_dog_snow_particle_settings_texture_list_fields_0(flying_dog_snow_particle_settings_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &flying_dog_snow_particle_settings_texture_list, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &flying_dog_snow_particle_settings_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &flying_dog_snow_particle_settings_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
