#define shared_lens_flare_texture_name_lens01 stg50_lens01_name
#define shared_lens_flare_texture_name_lens02 stg50_lens02_name
#define shared_lens_flare_texture_name_lens03 stg50_lens03_name
#define shared_lens_flare_texture_name_lens04 stg50_lens04_name
#define shared_lens_flare_texture_name_lens05 stg50_lens05_name
#define shared_lens_flare_texture_name_lens06 stg50_lens06_name
#define shared_lens_flare_texture_name_lens07 stg50_lens07_name
#define shared_lens_flare_texture_name_panlight stg50_panlight_name
#define shared_lens_flare_texture_name_table stg50_g_lens_texture_list_pointer_table
#define lost_colony_FinalChaseLensFlareTexturesTextureAnimationValues mad_space_2p_lens_flare_textures_texture_animation_values
#define lost_colony_phase_particle_settings_texture_lists mad_space_2p_ginja_geometry_texture_list

#define lost_colony_ring_seed_color MadSpace2pRingSeedColor
#define lost_colony_ring_seed_drag RingSeedDrag
#define lost_colony_ring_seed_bounce RingSeedBounce
#define lost_colony_ring_seed_gravity RingSeedGravity
#include "src/STAGE/shared/assets/lost_colony/textures/lost_colony_lens_flare_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/chao/shared/al_particle_gc_local.h"

char TextureNameRing01[7] __attribute__((aligned(4))) = "ring01";
char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";
char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";
char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";
char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";
char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";
char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";
char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME mad_space_2p_ring_and_thrust_particle_textures_texture_names_01[8] = {
    { TextureNameRing01, 0x0u, 0x0u },
    { TextureNameRing02, 0x0u, 0x0u },
    { TextureNameRing03, 0x0u, 0x0u },
    { TextureNameRing04, 0x0u, 0x0u },
    { TextureNameRing05, 0x0u, 0x0u },
    { TextureNameRing06, 0x0u, 0x0u },
    { TextureNameRing07, 0x0u, 0x0u },
    { TextureNameRing08, 0x0u, 0x0u },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg50D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(mad_space_2p_ring_and_thrust_particle_textures_texture_names_01)
};

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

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

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";
char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";
char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";
char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";
char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";
char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";
char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";
char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME mad_space_2p_ring_and_thrust_particle_textures_texture_names[8] = {
    { TextureNameRoketthrust01, 0x0u, 0x0u },
    { TextureNameRoketthrust02, 0x0u, 0x0u },
    { TextureNameRoketthrust03, 0x0u, 0x0u },
    { TextureNameRoketthrust04, 0x0u, 0x0u },
    { TextureNameRoketthrust05, 0x0u, 0x0u },
    { TextureNameRoketthrust06, 0x0u, 0x0u },
    { TextureNameRoketthrust07, 0x0u, 0x0u },
    { TextureNameRoketthrust08, 0x0u, 0x0u },
};

NJS_TEXLIST mad_space_2p_ring_and_thrust_particle_textures_texture_list = {
#include "assets/stg50D/mad_space_2p_ring_and_thrust_particle_textures_texture_list.inc"
    mad_space_2p_ring_and_thrust_particle_textures_texture_list_fields_0(mad_space_2p_ring_and_thrust_particle_textures_texture_names)
};

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &mad_space_2p_ring_and_thrust_particle_textures_texture_list, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &mad_space_2p_ring_and_thrust_particle_textures_texture_list, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};
