#include "assets/stg05D/snow_and_splash_particles.inc"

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
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"
#include "samt/core.h"





extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char pumpkin_hill_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";

char pumpkin_hill_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";

char pumpkin_hill_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";

char pumpkin_hill_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";

char pumpkin_hill_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";

char pumpkin_hill_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";

char pumpkin_hill_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";

char pumpkin_hill_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME pumpkin_hill_snow_and_splash_particles_texture_list_1_names[8] = {
#include "assets/stg05D/pumpkin_hill_snow_and_splash_particles_texture_list_1_names.inc"
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_0(pumpkin_hill_roketthrust01_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_1(pumpkin_hill_roketthrust02_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_2(pumpkin_hill_roketthrust03_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_3(pumpkin_hill_roketthrust04_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_4(pumpkin_hill_roketthrust05_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_5(pumpkin_hill_roketthrust06_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_6(pumpkin_hill_roketthrust07_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_1_names_fields_7(pumpkin_hill_roketthrust08_label_2) },
};

NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_snow_and_splash_particles_texture_list_1.inc"
    pumpkin_hill_snow_and_splash_particles_texture_list_1_fields_0(pumpkin_hill_snow_and_splash_particles_texture_list_1_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &pumpkin_hill_snow_and_splash_particles_texture_list_1, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &pumpkin_hill_snow_and_splash_particles_texture_list_1, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

char pumpkin_hill_snowp01_label_2[8] __attribute__((aligned(4))) = "snowp01";

char pumpkin_hill_snowp02_label_2[8] __attribute__((aligned(4))) = "snowp02";

char pumpkin_hill_snowp03_label_2[8] __attribute__((aligned(4))) = "snowp03";

char pumpkin_hill_snowp04_label_2[8] __attribute__((aligned(4))) = "snowp04";

char pumpkin_hill_snowp05_label_2[8] __attribute__((aligned(4))) = "snowp05";

char pumpkin_hill_snowp06_label_2[8] __attribute__((aligned(4))) = "snowp06";

char pumpkin_hill_snowp07_label_2[8] __attribute__((aligned(4))) = "snowp07";

char pumpkin_hill_snowp08_label_2[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME pumpkin_hill_snow_and_splash_particles_texture_list_2_names[8] = {
#include "assets/stg05D/pumpkin_hill_snow_and_splash_particles_texture_list_2_names.inc"
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_0(pumpkin_hill_snowp01_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_1(pumpkin_hill_snowp02_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_2(pumpkin_hill_snowp03_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_3(pumpkin_hill_snowp04_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_4(pumpkin_hill_snowp05_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_5(pumpkin_hill_snowp06_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_6(pumpkin_hill_snowp07_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_2_names_fields_7(pumpkin_hill_snowp08_label_2) },
};

NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_snow_and_splash_particles_texture_list_2.inc"
    pumpkin_hill_snow_and_splash_particles_texture_list_2_fields_0(pumpkin_hill_snow_and_splash_particles_texture_list_2_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    0x1u, &pumpkin_hill_snow_and_splash_particles_texture_list_2, 0, 8,
    0.25f, 0.970000029f, 0.00800000038f, 0.349999994f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    0x1u, &pumpkin_hill_snow_and_splash_particles_texture_list_2, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101u, &pumpkin_hill_snow_and_splash_particles_texture_list_2, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 SnowParticleColor =
ASSET_SnowParticleColor
;

char pumpkin_hill_splash_a01_label_2[11] __attribute__((aligned(8))) = "splash_a01";

char pumpkin_hill_splash_a02_label_2[11] __attribute__((aligned(4))) = "splash_a02";

char pumpkin_hill_splash_a03_label_2[11] __attribute__((aligned(4))) = "splash_a03";

char pumpkin_hill_splash_a04_label_2[11] __attribute__((aligned(4))) = "splash_a04";

char pumpkin_hill_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";

char pumpkin_hill_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";

char pumpkin_hill_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";

char pumpkin_hill_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME pumpkin_hill_snow_and_splash_particles_texture_list_3_names[8] = {
#include "assets/stg05D/pumpkin_hill_snow_and_splash_particles_texture_list_3_names.inc"
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_0(pumpkin_hill_splash_a01_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_1(pumpkin_hill_splash_a02_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_2(pumpkin_hill_splash_a03_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_3(pumpkin_hill_splash_a04_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_4(pumpkin_hill_splash_a05_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_5(pumpkin_hill_splash_a06_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_6(pumpkin_hill_splash_a07_label_2) },
    { pumpkin_hill_snow_and_splash_particles_texture_list_3_names_fields_7(pumpkin_hill_splash_a08_label_2) },
};

NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_snow_and_splash_particles_texture_list_3.inc"
    pumpkin_hill_snow_and_splash_particles_texture_list_3_fields_0(pumpkin_hill_snow_and_splash_particles_texture_list_3_names)
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &pumpkin_hill_snow_and_splash_particles_texture_list_3, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u, &pumpkin_hill_snow_and_splash_particles_texture_list_3, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};
