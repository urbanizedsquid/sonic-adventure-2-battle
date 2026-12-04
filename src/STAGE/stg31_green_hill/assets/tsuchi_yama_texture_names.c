#include "OBJECT/ef_tsuchi.h"

char green_hill_tsuchi_yama_texture_names_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME green_hill_tsuchi_yama_texture_names_texture_descriptors[1] = {
#include "assets/stg31D/green_hill_tsuchi_yama_texture_names_texture_descriptors.inc"
    { green_hill_tsuchi_yama_texture_names_texture_descriptors_fields_0(green_hill_tsuchi_yama_texture_names_tsuchi_yama_texture_name) },
};
NJS_TEXLIST GreenHillTsuchiYamaTextureNamesTextureList = {
#include "assets/stg31D/GreenHillTsuchiYamaTextureNamesTextureList.inc"
    GreenHillTsuchiYamaTextureNamesTextureList_fields_0(green_hill_tsuchi_yama_texture_names_texture_descriptors)
};

typedef struct DriftParticleInitialState {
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
    Angle phase;
} DriftParticleInitialState;
size_assert(DriftParticleInitialState, 60);
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState GreenHillTsuchiYamaTextureNamesDriftParticleInitialState = {
#include "assets/stg31D/GreenHillTsuchiYamaTextureNamesDriftParticleInitialState.inc"
    GreenHillTsuchiYamaTextureNamesDriftParticleInitialState_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &GreenHillTsuchiYamaTextureNamesTextureList, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &GreenHillTsuchiYamaTextureNamesDriftParticleInitialState, 0, NULL, NULL,
};
