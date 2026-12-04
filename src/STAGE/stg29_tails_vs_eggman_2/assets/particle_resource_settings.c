/* Particle resource settings used by the stage. */

#include "sa2b_types.h"
#include "common/sine_particle.h"

char eggman_tails_2_ring01_label_2[7] __attribute__((aligned(4))) = "ring01";
char eggman_tails_2_ring02_label_2[7] __attribute__((aligned(4))) = "ring02";
char eggman_tails_2_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";
char eggman_tails_2_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";
char eggman_tails_2_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";
char eggman_tails_2_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";
char eggman_tails_2_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";
char eggman_tails_2_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME eggman_tails_2_particle_resource_settings_texture_list_names[8] = {
    { eggman_tails_2_ring01_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring02_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring03_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring04_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring05_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring06_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring07_label_2, 0x0u, 0x0u },
    { eggman_tails_2_ring08_label_2, 0x0u, 0x0u },
};

NJS_TEXLIST eggman_tails_2_particle_resource_settings_texture_list = {
#include "assets/stg29D/eggman_tails_2_particle_resource_settings_texture_list.inc"
    eggman_tails_2_particle_resource_settings_texture_list_fields_0(eggman_tails_2_particle_resource_settings_texture_list_names)
};


AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &eggman_tails_2_particle_resource_settings_texture_list, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &eggman_tails_2_particle_resource_settings_texture_list, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char eggman_tails_2_roketthrust01_label_2[] __attribute__((aligned(4))) = "roketthrust01";

char eggman_tails_2_roketthrust02_label_2[] __attribute__((aligned(4))) = "roketthrust02";

char eggman_tails_2_roketthrust03_label_2[] __attribute__((aligned(4))) = "roketthrust03";

char eggman_tails_2_roketthrust04_label_2[] __attribute__((aligned(4))) = "roketthrust04";

char eggman_tails_2_roketthrust05_label_2[] __attribute__((aligned(4))) = "roketthrust05";

char eggman_tails_2_roketthrust06_label_2[] __attribute__((aligned(4))) = "roketthrust06";

char eggman_tails_2_roketthrust07_label_2[] __attribute__((aligned(4))) = "roketthrust07";

char eggman_tails_2_roketthrust08_label_2[] __attribute__((aligned(4))) = "roketthrust08";

#include "assets/stg29D/particle_resource_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char eggman_tails_2_roketthrust01_label_2[];
extern char eggman_tails_2_roketthrust02_label_2[];
extern char eggman_tails_2_roketthrust03_label_2[];
extern char eggman_tails_2_roketthrust04_label_2[];
extern char eggman_tails_2_roketthrust05_label_2[];
extern char eggman_tails_2_roketthrust06_label_2[];
extern char eggman_tails_2_roketthrust07_label_2[];
extern char eggman_tails_2_roketthrust08_label_2[];

NJS_TEXNAME eggman_tails_2_drift_particle_texture_bindings_texture_list_1_names[8] = {
    { eggman_tails_2_roketthrust01_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust02_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust03_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust04_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust05_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust06_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust07_label_2, 0x0u, 0x0u },
    { eggman_tails_2_roketthrust08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_1 = { eggman_tails_2_drift_particle_texture_bindings_texture_list_1_names, 8 };

#include <common/drift_particle.h>

extern NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_1;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &eggman_tails_2_drift_particle_texture_bindings_texture_list_1, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &eggman_tails_2_drift_particle_texture_bindings_texture_list_1, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};


#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO shared_stop_lockon_collision_shapes_copy[1] = {
ASSET_shared_stop_lockon_collision_shapes_copy
};

char eggman_tails_2_snowp01_label_2[8] __attribute__((aligned(4))) = "snowp01";

char eggman_tails_2_snowp02_label_2[8] __attribute__((aligned(4))) = "snowp02";

char eggman_tails_2_snowp03_label_2[8] __attribute__((aligned(4))) = "snowp03";

char eggman_tails_2_snowp04_label_2[8] __attribute__((aligned(4))) = "snowp04";

char eggman_tails_2_snowp05_label_2[8] __attribute__((aligned(4))) = "snowp05";

char eggman_tails_2_snowp06_label_2[8] __attribute__((aligned(4))) = "snowp06";

char eggman_tails_2_snowp07_label_2[8] __attribute__((aligned(4))) = "snowp07";

char eggman_tails_2_snowp08_label_2[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME eggman_tails_2_drift_particle_texture_bindings_texture_list_2_names[8] = {
    { eggman_tails_2_snowp01_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp02_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp03_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp04_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp05_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp06_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp07_label_2, 0x0u, 0x0u },
    { eggman_tails_2_snowp08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_2 = { eggman_tails_2_drift_particle_texture_bindings_texture_list_2_names, 8 };

s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_2;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &eggman_tails_2_drift_particle_texture_bindings_texture_list_2, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &eggman_tails_2_drift_particle_texture_bindings_texture_list_2, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &eggman_tails_2_drift_particle_texture_bindings_texture_list_2, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;


char eggman_tails_2_splash_a01_label_2[] __attribute__((aligned(8))) = "splash_a01";
char eggman_tails_2_splash_a02_label_2[] __attribute__((aligned(4))) = "splash_a02";
char eggman_tails_2_splash_a03_label_2[] __attribute__((aligned(4))) = "splash_a03";
char eggman_tails_2_splash_a04_label_2[] __attribute__((aligned(4))) = "splash_a04";
char eggman_tails_2_splash_a05_label_2[] __attribute__((aligned(4))) = "splash_a05";
char eggman_tails_2_splash_a06_label_2[] __attribute__((aligned(4))) = "splash_a06";
char eggman_tails_2_splash_a07_label_2[] __attribute__((aligned(4))) = "splash_a07";
char eggman_tails_2_splash_a08_label_2[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME eggman_tails_2_drift_particle_texture_bindings_texture_list_3_names[8] = {
    { eggman_tails_2_splash_a01_label_2, 0, 0 },
    { eggman_tails_2_splash_a02_label_2, 0, 0 },
    { eggman_tails_2_splash_a03_label_2, 0, 0 },
    { eggman_tails_2_splash_a04_label_2, 0, 0 },
    { eggman_tails_2_splash_a05_label_2, 0, 0 },
    { eggman_tails_2_splash_a06_label_2, 0, 0 },
    { eggman_tails_2_splash_a07_label_2, 0, 0 },
    { eggman_tails_2_splash_a08_label_2, 0, 0 },
};

NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_3 = { eggman_tails_2_drift_particle_texture_bindings_texture_list_3_names, 8 };

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &eggman_tails_2_drift_particle_texture_bindings_texture_list_3, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
