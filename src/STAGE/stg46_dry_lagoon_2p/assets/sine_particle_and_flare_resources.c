#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "common/sine_particle.h"
#include "common/drift_particle.h"

extern NJS_TEXLIST RingGroupTextures;

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0u, NULL, NULL,
};

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME dry_lagoon_2p_sine_particle_and_flare_texture_names[8] = {
#include "assets/stg46D/dry_lagoon_2p_sine_particle_and_flare_texture_names.inc"
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_0(TextureNameRoketthrust01) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_1(TextureNameRoketthrust02) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_2(TextureNameRoketthrust03) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_3(TextureNameRoketthrust04) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_4(TextureNameRoketthrust05) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_5(TextureNameRoketthrust06) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_6(TextureNameRoketthrust07) },
    { dry_lagoon_2p_sine_particle_and_flare_texture_names_fields_7(TextureNameRoketthrust08) },
};

NJS_TEXLIST dry_lagoon_2p_sine_particle_and_flare_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_sine_particle_and_flare_texture_list.inc"
    dry_lagoon_2p_sine_particle_and_flare_texture_list_fields_0(dry_lagoon_2p_sine_particle_and_flare_texture_names)
};


AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &dry_lagoon_2p_sine_particle_and_flare_texture_list, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &dry_lagoon_2p_sine_particle_and_flare_texture_list, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};
