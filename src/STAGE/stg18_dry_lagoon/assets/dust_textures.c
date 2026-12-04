#include "common/phase_particle.h"
#include "samt/sonic/task.h"
#include <stddef.h>

char dry_lagoon_dust01_label[7] __attribute__((aligned(4))) = "dust01";
char dry_lagoon_dust02_label[7] __attribute__((aligned(4))) = "dust02";
char dry_lagoon_dust03_label[7] __attribute__((aligned(4))) = "dust03";
char dry_lagoon_dust04_label[7] __attribute__((aligned(4))) = "dust04";
char dry_lagoon_dust05_label[7] __attribute__((aligned(4))) = "dust05";
char dry_lagoon_dust06_label[7] __attribute__((aligned(4))) = "dust06";
char dry_lagoon_dust07_label[7] __attribute__((aligned(4))) = "dust07";
char dry_lagoon_dust08_label[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME dry_lagoon_dust_textures_texture_list_names[8] = {
#include "assets/stg18D/dry_lagoon_dust_textures_texture_list_names.inc"
    { dry_lagoon_dust_textures_texture_list_names_fields_0(dry_lagoon_dust01_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_1(dry_lagoon_dust02_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_2(dry_lagoon_dust03_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_3(dry_lagoon_dust04_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_4(dry_lagoon_dust05_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_5(dry_lagoon_dust06_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_6(dry_lagoon_dust07_label) },
    { dry_lagoon_dust_textures_texture_list_names_fields_7(dry_lagoon_dust08_label) },
};

NJS_TEXLIST dry_lagoon_dust_textures_texture_list = {
#include "assets/stg18D/dry_lagoon_dust_textures_texture_list.inc"
    dry_lagoon_dust_textures_texture_list_fields_0(dry_lagoon_dust_textures_texture_list_names)
};

/* The allocator copies the template through the oscillation phase. */
typedef struct {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    f32 oscillationPhase;
} SurfaceParticleTemplate;

size_assert(SurfaceParticleTemplate, offsetof(AL_PARTICLE_GC, freeNext));

SurfaceParticleTemplate dry_lagoon_dust_textures_surface_particle_template_records = {
#include "assets/stg18D/dry_lagoon_dust_textures_surface_particle_template_records.inc"
    dry_lagoon_dust_textures_surface_particle_template_records_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SurfaceParticleStyle = {
    2, &dry_lagoon_dust_textures_texture_list, 0, 8,
    0.06f, 0.98f, -0.001f, 0.05f,
    PhaseParticleUpdateFading, 22500.0f, &dry_lagoon_dust_textures_surface_particle_template_records, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &dry_lagoon_dust_textures_texture_list, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &dry_lagoon_dust_textures_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &dry_lagoon_dust_textures_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &dry_lagoon_dust_textures_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL,
};

task *PlayerSurfaceEmitters[2] = { NULL, NULL };
char SurfaceEmitterName[10] __attribute__((aligned(4))) = "SandyExec";

char dry_lagoon_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";
