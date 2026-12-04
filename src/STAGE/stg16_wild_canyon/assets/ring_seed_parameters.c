#if defined(STAGE_STG18_DRY_LAGOON_RING_SEED_PARAMETERS_VARIANT)
#define ASSET_lbl_16_data_8DDB8 ASSET_lbl_18_data_D3D50
#define ASSET_lbl_16_data_8DDBC ASSET_lbl_18_data_D3D54
#define ASSET_lbl_16_data_8DDC0 ASSET_lbl_18_data_D3D58
#define ASSET_wild_canyon_ring_seed_color ASSET_dry_lagoon_ring_seed_color
#define wild_canyon_ring_seed_bounce dry_lagoon_ring_seed_bounce
#define shared_dust_texture_list dry_lagoon_dust_textures_texture_list
#define wild_canyon_ring_seed_color dry_lagoon_ring_seed_color
#define wild_canyon_ring_seed_drag dry_lagoon_ring_seed_drag
#define wild_canyon_ring_seed_gravity dry_lagoon_ring_seed_gravity
#define wild_canyon_ring_seed_parameters_particle_initial_state dry_lagoon_ring_seed_parameters_particle_initial_state
#define wild_canyon_ring_seed_parameters_particle_initial_state_fields_0 dry_lagoon_ring_seed_parameters_particle_initial_state_fields_0
#endif

#if defined(STAGE_STG18_DRY_LAGOON_RING_SEED_PARAMETERS_VARIANT)
#include "assets/stg18D/ring_seed_parameters.inc"
#else
#include "assets/stg16D/ring_seed_parameters.inc"
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST shared_dust_texture_list;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Uint32 wild_canyon_ring_seed_color[2] = {
ASSET_wild_canyon_ring_seed_color
};
Float wild_canyon_ring_seed_drag =
ASSET_lbl_16_data_8DDB8
;
Float wild_canyon_ring_seed_bounce =
ASSET_lbl_16_data_8DDBC
;
Float wild_canyon_ring_seed_gravity =
ASSET_lbl_16_data_8DDC0
;
char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL wild_canyon_ring_seed_parameters_particle_initial_state = {
#if defined(STAGE_STG18_DRY_LAGOON_RING_SEED_PARAMETERS_VARIANT)
#include "assets/stg18D/dry_lagoon_ring_seed_parameters_particle_initial_state.inc"
#else
#include "assets/stg16D/wild_canyon_ring_seed_parameters_particle_initial_state.inc"
#endif
    wild_canyon_ring_seed_parameters_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &shared_dust_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &wild_canyon_ring_seed_parameters_particle_initial_state, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &shared_dust_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &wild_canyon_ring_seed_parameters_particle_initial_state, 0x0u, NULL, NULL,
};
