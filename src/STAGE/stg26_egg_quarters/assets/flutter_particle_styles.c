#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/flutter_particle.h"


extern NJS_TEXLIST DustTextureList;

GC_FLOAT_PHASE_INITIAL egg_quarters_flutter_particle_styles_particle_initial_state = {
#include "assets/stg26D/egg_quarters_flutter_particle_styles_particle_initial_state.inc"
    egg_quarters_flutter_particle_styles_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f, FlutterParticleUpdateFading, 75000.0f,
    &egg_quarters_flutter_particle_styles_particle_initial_state, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f, FlutterParticleUpdate, 22500.0f,
    &egg_quarters_flutter_particle_styles_particle_initial_state, 0x0u, NULL, NULL,
};
