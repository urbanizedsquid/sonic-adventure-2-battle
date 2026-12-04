#include "assets/stg44D/drift_particles_and_collision.inc"

#include "samt/core.h"

#include "include/chao/shared/al_particle_gc_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njmath.h"
#include "samt/ninja/njmatrix.h"
#include <stddef.h>
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"

extern NJS_TEXLIST MadSpaceSceneTextureList_03;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1,&MadSpaceSceneTextureList_03,0,8,0.5f,0.93f,0.007f,0.07f,
    DriftUpdateParticle,22500.0f,NULL,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1,&MadSpaceSceneTextureList_03,0,8,0.6f,0.95f,0.008f,0.07f,
    FloorDriftParticleUpdate,22500.0f,NULL,0,NULL,NULL
};

CCL_INFO MadSpaceDriftParticlesAndCollisionCollisionShapes[2] = {
ASSET_MadSpaceDriftParticlesAndCollisionCollisionShapes
};
