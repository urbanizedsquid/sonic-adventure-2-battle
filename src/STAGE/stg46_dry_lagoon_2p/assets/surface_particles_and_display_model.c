#include "assets/stg46D/surface_particles_and_display_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/phase_particle.h"
#include "samt/sonic/task.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

char TextureNameDust01[7] __attribute__((aligned(8))) = "dust01";
char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";
char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";
char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";
char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";
char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";
char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";
char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME dry_lagoon_2p_surface_particles_and_display_model_texture_descriptors[8] = {
    { TextureNameDust01, 0, 0 }, { TextureNameDust02, 0, 0 },
    { TextureNameDust03, 0, 0 }, { TextureNameDust04, 0, 0 },
    { TextureNameDust05, 0, 0 }, { TextureNameDust06, 0, 0 },
    { TextureNameDust07, 0, 0 }, { TextureNameDust08, 0, 0 },
};
NJS_TEXLIST dry_lagoon_2p_surface_particles_and_display_model_texture_list_01 = { dry_lagoon_2p_surface_particles_and_display_model_texture_descriptors, 8 };

/* The allocator copies the particle template through its phase word. */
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
} Stage46SurfaceParticleTemplate;

size_assert(Stage46SurfaceParticleTemplate, offsetof(AL_PARTICLE_GC, freeNext));

Stage46SurfaceParticleTemplate dry_lagoon_2p_surface_particles_and_display_model_stage46_surface_particle_template = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF504840u, 0.0f, 16384,
    { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR SurfaceParticleStyle = {
    2, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.06f, 0.98f, -0.001f, 0.05f,
    PhaseParticleUpdateFading, 22500.0f, &dry_lagoon_2p_surface_particles_and_display_model_stage46_surface_particle_template, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL,
};

task *PlayerSurfaceEmitters[2] = { NULL, NULL };
char SurfaceEmitterName[10] __attribute__((aligned(4))) = "SandyExec";

char dry_lagoon_2p_surface_particles_and_display_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME dry_lagoon_2p_surface_particles_and_display_model_texture_names[1] = { { dry_lagoon_2p_surface_particles_and_display_model_sikake_01_128_name, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_2p_surface_particles_and_display_model_texture_list = { dry_lagoon_2p_surface_particles_and_display_model_texture_names, 1 };

Sint16 dry_lagoon_2p_surface_particles_and_display_model_model_polygons[96] = {
ASSET_dry_lagoon_2p_surface_particles_and_display_model_model_polygons
};

CnkNormalStream9 dry_lagoon_2p_surface_particles_and_display_model_vertices = {
ASSET_dry_lagoon_2p_surface_particles_and_display_model_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_surface_particles_and_display_model_model = {
#include "assets/stg46D/dry_lagoon_2p_surface_particles_and_display_model_model.inc"
    dry_lagoon_2p_surface_particles_and_display_model_model_fields_0((Sint32*)&dry_lagoon_2p_surface_particles_and_display_model_vertices, dry_lagoon_2p_surface_particles_and_display_model_model_polygons)
};
