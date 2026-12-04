char flying_dog_kiran01_label[] __attribute__((aligned(4))) = "kiran01";
char flying_dog_kiran02_label[] __attribute__((aligned(4))) = "kiran02";
char flying_dog_kiran03_label[] __attribute__((aligned(4))) = "kiran03";
char flying_dog_kiran04_label[] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME flying_dog_spark_particle_settings_texture_list_names[4] = {
#include "assets/boss_fdogD/flying_dog_spark_particle_settings_texture_list_names.inc"
    { flying_dog_spark_particle_settings_texture_list_names_fields_0(flying_dog_kiran01_label) },
    { flying_dog_spark_particle_settings_texture_list_names_fields_1(flying_dog_kiran02_label) },
    { flying_dog_spark_particle_settings_texture_list_names_fields_2(flying_dog_kiran03_label) },
    { flying_dog_spark_particle_settings_texture_list_names_fields_3(flying_dog_kiran04_label) },
};

NJS_TEXLIST flying_dog_spark_particle_settings_texture_list = {
#include "assets/boss_fdogD/flying_dog_spark_particle_settings_texture_list.inc"
    flying_dog_spark_particle_settings_texture_list_fields_0(flying_dog_spark_particle_settings_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &flying_dog_spark_particle_settings_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};
