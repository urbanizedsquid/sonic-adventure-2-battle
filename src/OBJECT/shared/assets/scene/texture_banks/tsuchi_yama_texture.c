#if defined(BOSS_BOSS_HOTSHOT_TSUCHI_YAMA_TEXTURE_VARIANT)
#define flying_dog_tsuchi_yama_texture_particle_initial_state hot_shot_tsuchi_yama_texture_particle_initial_state
#define flying_dog_tsuchi_yama_texture_particle_initial_state_fields_0 hot_shot_tsuchi_yama_texture_particle_initial_state_fields_0
#define flying_dog_tsuchi_yama_texture_texture_list hot_shot_tsuchi_yama_texture_texture_list
#define flying_dog_tsuchi_yama_texture_texture_list_fields_0 hot_shot_tsuchi_yama_texture_texture_list_fields_0
#define flying_dog_tsuchi_yama_texture_texture_list_names hot_shot_tsuchi_yama_texture_texture_list_names
#define flying_dog_tsuchi_yama_texture_texture_list_names_fields_0 hot_shot_tsuchi_yama_texture_texture_list_names_fields_0
#endif

#include <OBJECT/ef_tsuchi.h>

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
size_assert(DriftParticleInitialState, 0x3C);

s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char TsuchiYamaTextureName[] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME flying_dog_tsuchi_yama_texture_texture_list_names[1] = {
#if defined(BOSS_BOSS_HOTSHOT_TSUCHI_YAMA_TEXTURE_VARIANT)
#include "assets/boss_hotshotD/hot_shot_tsuchi_yama_texture_texture_list_names.inc"
#else
#include "assets/boss_fdogD/flying_dog_tsuchi_yama_texture_texture_list_names.inc"
#endif
    { flying_dog_tsuchi_yama_texture_texture_list_names_fields_0(TsuchiYamaTextureName) },
};

NJS_TEXLIST flying_dog_tsuchi_yama_texture_texture_list = {
#if defined(BOSS_BOSS_HOTSHOT_TSUCHI_YAMA_TEXTURE_VARIANT)
#include "assets/boss_hotshotD/hot_shot_tsuchi_yama_texture_texture_list.inc"
#else
#include "assets/boss_fdogD/flying_dog_tsuchi_yama_texture_texture_list.inc"
#endif
    flying_dog_tsuchi_yama_texture_texture_list_fields_0(flying_dog_tsuchi_yama_texture_texture_list_names)
};

DriftParticleInitialState flying_dog_tsuchi_yama_texture_particle_initial_state = {
#if defined(BOSS_BOSS_HOTSHOT_TSUCHI_YAMA_TEXTURE_VARIANT)
#include "assets/boss_hotshotD/hot_shot_tsuchi_yama_texture_particle_initial_state.inc"
#else
#include "assets/boss_fdogD/flying_dog_tsuchi_yama_texture_particle_initial_state.inc"
#endif
    flying_dog_tsuchi_yama_texture_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &flying_dog_tsuchi_yama_texture_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &flying_dog_tsuchi_yama_texture_particle_initial_state, 0, NULL, NULL
};
