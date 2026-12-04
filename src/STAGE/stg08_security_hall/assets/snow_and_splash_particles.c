#include "assets/stg08D/snow_and_splash_particles.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njtexture.h"
#include "common/snow_particle.h"
#include "common/randomized_particle.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/task.h"





extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char security_hall_snowp01_label_2[8] __attribute__((aligned(4))) = "snowp01";

char security_hall_snowp02_label_2[8] __attribute__((aligned(4))) = "snowp02";

char security_hall_snowp03_label_2[8] __attribute__((aligned(4))) = "snowp03";

char security_hall_snowp04_label_2[8] __attribute__((aligned(4))) = "snowp04";

char security_hall_snowp05_label_2[8] __attribute__((aligned(4))) = "snowp05";

char security_hall_snowp06_label_2[8] __attribute__((aligned(4))) = "snowp06";

char security_hall_snowp07_label_2[8] __attribute__((aligned(4))) = "snowp07";

char security_hall_snowp08_label_2[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME security_hall_snow_and_splash_particles_texture_list_1_names[8] = {
    { security_hall_snowp01_label_2, 0x0u, 0x0u },
    { security_hall_snowp02_label_2, 0x0u, 0x0u },
    { security_hall_snowp03_label_2, 0x0u, 0x0u },
    { security_hall_snowp04_label_2, 0x0u, 0x0u },
    { security_hall_snowp05_label_2, 0x0u, 0x0u },
    { security_hall_snowp06_label_2, 0x0u, 0x0u },
    { security_hall_snowp07_label_2, 0x0u, 0x0u },
    { security_hall_snowp08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST security_hall_snow_and_splash_particles_texture_list_1 = {
#include "assets/stg08D/security_hall_snow_and_splash_particles_texture_list_1.inc"
    security_hall_snow_and_splash_particles_texture_list_1_fields_0(security_hall_snow_and_splash_particles_texture_list_1_names)
};

AL_PARTICLE_GC_DESCRIPTOR security_hall_snow_particle_fading_style = {
    1, &security_hall_snow_and_splash_particles_texture_list_1, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR security_hall_snow_particle_style = {
    1, &security_hall_snow_and_splash_particles_texture_list_1, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR security_hall_snow_particle_colored_style = {
    0x101, &security_hall_snow_and_splash_particles_texture_list_1, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

u32 security_hall_snow_particle_color =
ASSET_security_hall_snow_particle_color
;

AL_PARTICLE_GC_DESCRIPTOR security_hall_snow_player_style = { 1, &security_hall_snow_and_splash_particles_texture_list_1, 0, 8, 0.0500000007f, 0.995000005f, 0.000500000024f, 0.0149999997f, SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL };

task *security_hall_snow_player_tasks[2] = { NULL, NULL };

char security_hall_white_breath_exec_text[16] __attribute__((aligned(4))) = "WhiteBreathExec";

f32 security_hall_player_snow_spawn_distance =
ASSET_lbl_8_data_5364C
;

f32 security_hall_player_snow_velocity_scale =
ASSET_lbl_8_data_53650
;

f32 security_hall_player_snow_particle_size =
ASSET_lbl_8_data_53654
;

char security_hall_splash_a01_label_2[11] __attribute__((aligned(4))) = "splash_a01";

char security_hall_splash_a02_label_2[11] __attribute__((aligned(4))) = "splash_a02";

char security_hall_splash_a03_label_2[11] __attribute__((aligned(4))) = "splash_a03";

char security_hall_splash_a04_label_2[11] __attribute__((aligned(4))) = "splash_a04";

char security_hall_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";

char security_hall_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";

char security_hall_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";

char security_hall_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME security_hall_snow_and_splash_particles_texture_list_2_names[8] = {
    { security_hall_splash_a01_label_2, 0x0u, 0x0u },
    { security_hall_splash_a02_label_2, 0x0u, 0x0u },
    { security_hall_splash_a03_label_2, 0x0u, 0x0u },
    { security_hall_splash_a04_label_2, 0x0u, 0x0u },
    { security_hall_splash_a05_label_2, 0x0u, 0x0u },
    { security_hall_splash_a06_label_2, 0x0u, 0x0u },
    { security_hall_splash_a07_label_2, 0x0u, 0x0u },
    { security_hall_splash_a08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST security_hall_snow_and_splash_particles_texture_list_2 = {
#include "assets/stg08D/security_hall_snow_and_splash_particles_texture_list_2.inc"
    security_hall_snow_and_splash_particles_texture_list_2_fields_0(security_hall_snow_and_splash_particles_texture_list_2_names)
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &security_hall_snow_and_splash_particles_texture_list_2, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &security_hall_snow_and_splash_particles_texture_list_2, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};
