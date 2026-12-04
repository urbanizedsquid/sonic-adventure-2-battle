#include "samt/core.h"

#include "include/chao/shared/al_particle_gc_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST SnowPuffTextureList;
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1,&SnowPuffTextureList,0,8,0.25f,0.97f,0.008f,0.35f,
    SnowParticleUpdateFading,75000.0f,NULL,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1,&SnowPuffTextureList,0,8,0.2f,0.96f,0.0065f,0.05f,
    SnowParticleUpdate,22500.0f,NULL,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    257,&SnowPuffTextureList,0,8,0.2f,0.96f,0.0065f,0.05f,
    SnowParticleUpdateColored,75000.0f,NULL,0,NULL,NULL
};

u32 SnowParticleColor = 0xff80ff50u;

char mad_space_scene_splash_a01_texture_name[] __attribute__((aligned(8))) = "splash_a01";

char mad_space_scene_splash_a02_texture_name[] __attribute__((aligned(4))) = "splash_a02";

char mad_space_scene_splash_a03_texture_name[] __attribute__((aligned(4))) = "splash_a03";

char mad_space_scene_splash_a04_texture_name[] __attribute__((aligned(4))) = "splash_a04";

#if defined(SNOW_PARTICLE_DESCRIPTORS_MAD_SPACE)
#include "src/STAGE/stg44_mad_space/assets/snow_particle_descriptors_stage_resources.inc"
#endif
