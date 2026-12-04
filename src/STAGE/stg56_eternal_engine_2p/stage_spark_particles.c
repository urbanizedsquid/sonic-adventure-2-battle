#include <STAGE/eternal_engine_2p/flutter_particles.h>

extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSparkParticleStyle;

struct SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EternalEngine2pSparkParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->phase = 0;
    }
    return (struct SparkParticleHandle *)particle;
}

s32 UpdateStageSparkParticle(const AL_PARTICLE_GC_DESCRIPTOR *settings, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += settings->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= settings->drag;
    particle->velocity.y = settings->gravity + (particle->velocity.y * settings->drag);
    particle->velocity.z *= settings->drag;
    particle->animationFrame += settings->frameSpeed;
    particle->tilt = ((int)((182.044449f) * ((10.0f) * njSin(particle->phase)))) + 0x4000;
    particle->phase += 0x222;
    if (((short)particle->animationFrame) >= settings->frameCount)
  {
        particle->animationFrame = (float)(settings->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        return 0;
    }
    return 1;
}


char stg56_kiran01_name[] __attribute__((aligned(4))) = "kiran01";
char stg56_kiran02_name[] __attribute__((aligned(4))) = "kiran02";
char stg56_kiran03_name[] __attribute__((aligned(4))) = "kiran03";
char stg56_kiran04_name[] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME stg56_spark_particle_settings_pointer_table[4] = {
#include "assets/boss_fdogD/flying_dog_spark_particle_settings_texture_list_names.inc"
    { flying_dog_spark_particle_settings_texture_list_names_fields_0(stg56_kiran01_name) },
    { flying_dog_spark_particle_settings_texture_list_names_fields_1(stg56_kiran02_name) },
    { flying_dog_spark_particle_settings_texture_list_names_fields_2(stg56_kiran03_name) },
    { flying_dog_spark_particle_settings_texture_list_names_fields_3(stg56_kiran04_name) },
};

NJS_TEXLIST eternal_engine_2p_omochao_models_texture_list = {
#include "assets/boss_fdogD/flying_dog_spark_particle_settings_texture_list.inc"
    flying_dog_spark_particle_settings_texture_list_fields_0(stg56_spark_particle_settings_pointer_table)
};

AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSparkParticleStyle = {
    1, &eternal_engine_2p_omochao_models_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    UpdateStageSparkParticle, 40000.0f, NULL, 0, NULL, NULL,
};
