#include "assets/eventD/splash_and_drifting_particle_assets.inc"

#include <MAIN/late_particle_draw_local.h>
#include <common/drifting_particle.h>

extern NJS_TEXLIST SplashTextureList;
s32 UpdateEventSplashParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR event_splash_and_drifting_particle_particle_descriptors = {
    1, &SplashTextureList, 0, 8, 0.2f, 0.93f, -0.025f, -0.04f,
    UpdateEventSplashParticle, 75000.0f, NULL, 0, NULL, NULL,
};

char TsuchiYamaTextureName[] = {
ASSET_TsuchiYamaTextureName
};
NJS_TEXNAME event_splash_and_drifting_particle_01_texture_names[1] = {
#include "assets/eventD/event_splash_and_drifting_particle_01_texture_names.inc"
    { event_splash_and_drifting_particle_01_texture_names_fields_0(TsuchiYamaTextureName) },
};
NJS_TEXLIST event_splash_and_drifting_particle_texture_list_01 = {
#include "assets/eventD/event_splash_and_drifting_particle_texture_list_01.inc"
    event_splash_and_drifting_particle_texture_list_01_fields_0(event_splash_and_drifting_particle_01_texture_names)
};

LateParticlePrefix event_splash_and_drifting_particle_late_particle_prefix = {
#include "assets/eventD/event_splash_and_drifting_particle_late_particle_prefix.inc"
    event_splash_and_drifting_particle_late_particle_prefix_fields_0(NULL)
};
AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &event_splash_and_drifting_particle_texture_list_01, 0, 1, 1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &event_splash_and_drifting_particle_late_particle_prefix, 0, NULL, NULL,
};

char Sikake3732TextureName[13] __attribute__((aligned(8))) = "sikake_37_32";
NJS_TEXNAME event_splash_and_drifting_particle_02_texture_names[1] = {
#include "assets/eventD/event_splash_and_drifting_particle_02_texture_names.inc"
    { event_splash_and_drifting_particle_02_texture_names_fields_0(Sikake3732TextureName) },
};
NJS_TEXLIST event_splash_and_drifting_particle_texture_list_02 = {
#include "assets/eventD/event_splash_and_drifting_particle_texture_list_02.inc"
    event_splash_and_drifting_particle_texture_list_02_fields_0(event_splash_and_drifting_particle_02_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &event_splash_and_drifting_particle_texture_list_02, 0, 1, 0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
