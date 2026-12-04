#include "src/OBJECT/shared/assets/terrain/placement/placement_motion_settings.inc"

#include "src/OBJECT/shared/assets/effects/particles/drift_particle_and_collision_resources.inc"

#include "src/OBJECT/shared/assets/stage_prop_runtime_records.inc"

#include "assets/stg45D/snowparticlecolor.inc"

#include <common/snow_particle.h>

extern NJS_TEXLIST sand_ocean_2p_stage_prop_runtime_records_texture_list;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &sand_ocean_2p_stage_prop_runtime_records_texture_list, 0, 8, 0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &sand_ocean_2p_stage_prop_runtime_records_texture_list, 0, 8, 0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &sand_ocean_2p_stage_prop_runtime_records_texture_list, 0, 8, 0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
