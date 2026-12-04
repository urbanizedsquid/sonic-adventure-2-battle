#include "assets/stg30D/drift_particle_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "include/chao/shared/al_particle_gc_local.h"

#ifndef DRIFT_PARTICLE_RESOURCES_COLLISION_ONLY
#define DriftParticleTextures FinalRushRocketThrustTexturesTextureList
#include "src/OBJECT/shared/assets/effects/particles/drift_particle_style_pair.inc"
#undef DriftParticleTextures
#endif

CCL_INFO FinalRushDriftParticleCollisionShapes[2] = {
ASSET_FinalRushDriftParticleCollisionShapes
};
