#if defined(BOSS_BOSS_HOTSHOT_SPARK_PARTICLE_SETTINGS_VARIANT)
#define big_foot_spark_particle_settings_texture_names hot_shot_spark_particle_settings_texture_list_names
#define big_foot_spark_particle_settings_texture_names_fields_0 hot_shot_spark_particle_settings_texture_list_names_fields_0
#define big_foot_spark_particle_settings_texture_names_fields_1 hot_shot_spark_particle_settings_texture_list_names_fields_1
#define big_foot_spark_particle_settings_texture_names_fields_2 hot_shot_spark_particle_settings_texture_list_names_fields_2
#define big_foot_spark_particle_settings_texture_names_fields_3 hot_shot_spark_particle_settings_texture_list_names_fields_3
#define shared_spark_particle_settings_texture_list hot_shot_spark_particle_settings_texture_list
#define shared_spark_particle_settings_texture_list_fields_0 hot_shot_spark_particle_settings_texture_list_fields_0
#endif

#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

char Kiran01TextureName[] __attribute__((aligned(4))) = "kiran01";
char Kiran02TextureName[] __attribute__((aligned(4))) = "kiran02";
char Kiran03TextureName[] __attribute__((aligned(4))) = "kiran03";
char Kiran04TextureName[] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME big_foot_spark_particle_settings_texture_names[4] = {
#if defined(BOSS_BOSS_HOTSHOT_SPARK_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_hotshotD/hot_shot_spark_particle_settings_texture_list_names.inc"
#else
#include "assets/boss_bigfootD/big_foot_spark_particle_settings_texture_names.inc"
#endif
    { big_foot_spark_particle_settings_texture_names_fields_0(Kiran01TextureName) },
    { big_foot_spark_particle_settings_texture_names_fields_1(Kiran02TextureName) },
    { big_foot_spark_particle_settings_texture_names_fields_2(Kiran03TextureName) },
    { big_foot_spark_particle_settings_texture_names_fields_3(Kiran04TextureName) },
};

NJS_TEXLIST shared_spark_particle_settings_texture_list = {
#if defined(BOSS_BOSS_HOTSHOT_SPARK_PARTICLE_SETTINGS_VARIANT)
#include "assets/boss_hotshotD/hot_shot_spark_particle_settings_texture_list.inc"
#else
#include "assets/boss_bigfootD/shared_spark_particle_settings_texture_list.inc"
#endif
    shared_spark_particle_settings_texture_list_fields_0(big_foot_spark_particle_settings_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &shared_spark_particle_settings_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};
