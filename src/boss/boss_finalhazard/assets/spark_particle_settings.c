#include <samt/core.h>
#include <include/chao/shared/al_particle_gc_local.h>

char Kiran01TextureName[] __attribute__((aligned(4))) = "kiran01";
char Kiran02TextureName[] __attribute__((aligned(4))) = "kiran02";
char Kiran03TextureName[] __attribute__((aligned(4))) = "kiran03";
char Kiran04TextureName[] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME boss_last2_spark_particle_settings_texture_names[4] = {
#include "assets/Boss_Last2D/boss_last2_spark_particle_settings_texture_names.inc"
    { boss_last2_spark_particle_settings_texture_names_fields_0(Kiran01TextureName) },
    { boss_last2_spark_particle_settings_texture_names_fields_1(Kiran02TextureName) },
    { boss_last2_spark_particle_settings_texture_names_fields_2(Kiran03TextureName) },
    { boss_last2_spark_particle_settings_texture_names_fields_3(Kiran04TextureName) },
};

NJS_TEXLIST boss_last2_spark_particle_settings_texture_list = {
#include "assets/Boss_Last2D/boss_last2_spark_particle_settings_texture_list.inc"
    boss_last2_spark_particle_settings_texture_list_fields_0(boss_last2_spark_particle_settings_texture_names)
};

s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &boss_last2_spark_particle_settings_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};
