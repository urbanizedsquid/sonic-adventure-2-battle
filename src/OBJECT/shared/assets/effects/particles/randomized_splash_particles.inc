#if defined(BOSS_BOSS_BIGFOOT_RANDOMIZED_SPLASH_PARTICLES_VARIANT)
#define SplashA01TextureName big_foot_splash_a01_label_2
#define SplashA02TextureName big_foot_splash_a02_label_2
#define SplashA03TextureName big_foot_splash_a03_label_2
#define SplashA04TextureName big_foot_splash_a04_label_2
#define SplashA05TextureName big_foot_splash_a05_label_2
#define SplashA06TextureName big_foot_splash_a06_label_2
#define SplashA07TextureName big_foot_splash_a07_label_2
#define SplashA08TextureName big_foot_splash_a08_label_2
#define flying_dog_randomized_splash_particles_texture_list big_foot_randomized_splash_particles_texture_lists
#define flying_dog_randomized_splash_particles_texture_list_fields_0 big_foot_randomized_splash_particles_texture_lists_fields_0
#define flying_dog_randomized_splash_particles_texture_list_names big_foot_randomized_splash_particles_texture_names
#define flying_dog_randomized_splash_particles_texture_list_names_fields_0 big_foot_randomized_splash_particles_texture_names_fields_0
#define flying_dog_randomized_splash_particles_texture_list_names_fields_1 big_foot_randomized_splash_particles_texture_names_fields_1
#define flying_dog_randomized_splash_particles_texture_list_names_fields_2 big_foot_randomized_splash_particles_texture_names_fields_2
#define flying_dog_randomized_splash_particles_texture_list_names_fields_3 big_foot_randomized_splash_particles_texture_names_fields_3
#define flying_dog_randomized_splash_particles_texture_list_names_fields_4 big_foot_randomized_splash_particles_texture_names_fields_4
#define flying_dog_randomized_splash_particles_texture_list_names_fields_5 big_foot_randomized_splash_particles_texture_names_fields_5
#define flying_dog_randomized_splash_particles_texture_list_names_fields_6 big_foot_randomized_splash_particles_texture_names_fields_6
#define flying_dog_randomized_splash_particles_texture_list_names_fields_7 big_foot_randomized_splash_particles_texture_names_fields_7
#endif

#include <common/randomized_particle.h>

char SplashA01TextureName[] __attribute__((aligned(4))) = "splash_a01";
char SplashA02TextureName[] __attribute__((aligned(4))) = "splash_a02";
char SplashA03TextureName[] __attribute__((aligned(4))) = "splash_a03";
char SplashA04TextureName[] __attribute__((aligned(4))) = "splash_a04";
char SplashA05TextureName[] __attribute__((aligned(4))) = "splash_a05";
char SplashA06TextureName[] __attribute__((aligned(4))) = "splash_a06";
char SplashA07TextureName[] __attribute__((aligned(4))) = "splash_a07";
char SplashA08TextureName[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME flying_dog_randomized_splash_particles_texture_list_names[8] = {
#if defined(BOSS_BOSS_BIGFOOT_RANDOMIZED_SPLASH_PARTICLES_VARIANT)
#include "assets/boss_bigfootD/big_foot_randomized_splash_particles_texture_names.inc"
#else
#include "assets/boss_fdogD/flying_dog_randomized_splash_particles_texture_list_names.inc"
#endif
    { flying_dog_randomized_splash_particles_texture_list_names_fields_0(SplashA01TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_1(SplashA02TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_2(SplashA03TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_3(SplashA04TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_4(SplashA05TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_5(SplashA06TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_6(SplashA07TextureName) },
    { flying_dog_randomized_splash_particles_texture_list_names_fields_7(SplashA08TextureName) },
};

NJS_TEXLIST flying_dog_randomized_splash_particles_texture_list = {
#if defined(BOSS_BOSS_BIGFOOT_RANDOMIZED_SPLASH_PARTICLES_VARIANT)
#include "assets/boss_bigfootD/big_foot_randomized_splash_particles_texture_lists.inc"
#else
#include "assets/boss_fdogD/flying_dog_randomized_splash_particles_texture_list.inc"
#endif
    flying_dog_randomized_splash_particles_texture_list_fields_0(flying_dog_randomized_splash_particles_texture_list_names)
};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &flying_dog_randomized_splash_particles_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &flying_dog_randomized_splash_particles_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
