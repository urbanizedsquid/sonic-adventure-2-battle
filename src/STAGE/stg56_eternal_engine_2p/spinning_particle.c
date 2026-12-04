#include "assets/stg56D/spinning_particle.inc"

/* Pickup textures and model geometry. */
/* Scene particle textures, live descriptor and six-point tuning scalars. */
#include <sa2b_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
extern char eternal_engine_2p_stage_effect_texture_splash_a01_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a02_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a03_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a04_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a05_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a06_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a07_name[11];
extern char eternal_engine_2p_stage_effect_texture_splash_a08_name[11];
extern NJS_TEXNAME eternal_engine_2p_stage_effect_texture_01_texture_names[8];
extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_01;
extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;
extern char eternal_engine_2p_stage_effect_texture_p_exp_name[6];
extern NJS_TEXNAME eternal_engine_2p_stage_effect_texture_02_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_02;
extern Float eternal_engine_2p_six_point_drag;
extern Float eternal_engine_2p_six_point_bounce;
extern Float eternal_engine_2p_six_point_gravity;
extern Float eternal_engine_2p_six_point_size;
extern char eternal_engine_2p_stage_effect_texture_spsparkexec_name[12];
extern char eternal_engine_2p_stage_effect_texture_tsuchi_yama_name[12];
extern NJS_TEXNAME eternal_engine_2p_stage_effect_texture_03_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_03;
char eternal_engine_2p_stage_effect_texture_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";
char eternal_engine_2p_stage_effect_texture_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";
char eternal_engine_2p_stage_effect_texture_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";
char eternal_engine_2p_stage_effect_texture_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";
char eternal_engine_2p_stage_effect_texture_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";
char eternal_engine_2p_stage_effect_texture_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";
char eternal_engine_2p_stage_effect_texture_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";
char eternal_engine_2p_stage_effect_texture_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";
NJS_TEXNAME eternal_engine_2p_stage_effect_texture_01_texture_names[8] = {
#include "assets/stg56D/eternal_engine_2p_stage_effect_texture_01_texture_names.inc"
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_0(eternal_engine_2p_stage_effect_texture_splash_a01_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_1(eternal_engine_2p_stage_effect_texture_splash_a02_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_2(eternal_engine_2p_stage_effect_texture_splash_a03_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_3(eternal_engine_2p_stage_effect_texture_splash_a04_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_4(eternal_engine_2p_stage_effect_texture_splash_a05_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_5(eternal_engine_2p_stage_effect_texture_splash_a06_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_6(eternal_engine_2p_stage_effect_texture_splash_a07_name) },
    { eternal_engine_2p_stage_effect_texture_01_texture_names_fields_7(eternal_engine_2p_stage_effect_texture_splash_a08_name) },
};
NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_stage_effect_texture_texture_list_01.inc"
    eternal_engine_2p_stage_effect_texture_texture_list_01_fields_0(eternal_engine_2p_stage_effect_texture_01_texture_names)
};
AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = { 0x1u, &eternal_engine_2p_stage_effect_texture_texture_list_01,0,8, 0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f, FallingParticleUpdate, 75000.0f, NULL,0x0u,NULL, NULL };
char eternal_engine_2p_stage_effect_texture_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME eternal_engine_2p_stage_effect_texture_02_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_effect_texture_02_texture_names.inc"
    { eternal_engine_2p_stage_effect_texture_02_texture_names_fields_0(eternal_engine_2p_stage_effect_texture_p_exp_name) },
};
NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_stage_effect_texture_texture_list_02.inc"
    eternal_engine_2p_stage_effect_texture_texture_list_02_fields_0(eternal_engine_2p_stage_effect_texture_02_texture_names)
};
Float eternal_engine_2p_six_point_drag =
ASSET_lbl_56_data_2BFAC
;
Float eternal_engine_2p_six_point_bounce =
ASSET_lbl_56_data_2BFB0
;
Float eternal_engine_2p_six_point_gravity =
ASSET_lbl_56_data_2BFB4
;
Float eternal_engine_2p_six_point_size =
ASSET_lbl_56_data_2BFB8
;
char eternal_engine_2p_stage_effect_texture_spsparkexec_name[12] __attribute__((aligned(4))) = "SpSparkExec";
char eternal_engine_2p_stage_effect_texture_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME eternal_engine_2p_stage_effect_texture_03_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_effect_texture_03_texture_names.inc"
    { eternal_engine_2p_stage_effect_texture_03_texture_names_fields_0(eternal_engine_2p_stage_effect_texture_tsuchi_yama_name) },
};
NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_03 = {
#include "assets/stg56D/eternal_engine_2p_stage_effect_texture_texture_list_03.inc"
    eternal_engine_2p_stage_effect_texture_texture_list_03_fields_0(eternal_engine_2p_stage_effect_texture_03_texture_names)
};


#include <include/chao/shared/al_particle_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
size_assert(NJS_POINT3, 12);
static_assert(offsetof(AL_PARTICLE_GC, angle) == 0);
static_assert(offsetof(AL_PARTICLE_GC, size) == 4);
static_assert(offsetof(AL_PARTICLE_GC, position) == 8);
static_assert(offsetof(AL_PARTICLE_GC, color) == 0x14);
static_assert(offsetof(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(offsetof(AL_PARTICLE_GC, tilt) == 0x1C);
static_assert(offsetof(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, initialParticle) == 0x28);

extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_spinning_particle_settings_particle_descriptors;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
// Spawn dust with a random starting angle and animation frame.
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *position,
                                     const NJS_VECTOR *vector, f32 scale)
{
    AL_PARTICLE_GC *effect = late_AllocParticle(&eternal_engine_2p_spinning_particle_settings_particle_descriptors);
    if (effect != NULL) {
        effect->position = *position;
        effect->velocity = *vector;
        effect->size = scale;
        effect->angle = (int)(182.04445f *
            (360.0f * (0.000030517578125f * (f32)rand()) - 180.0f));
        effect->animationFrame = 0.2f * (0.000030517578125f * (f32)rand());
        effect->angularVelocity = (int)(182.04445f *
            (0.8f * (0.000030517578125f * (f32)rand()) - 0.4f));
    }
    return effect;
}

#include <samt/core.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <MAIN/late_particle_draw_local.h>

extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_03;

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

DriftParticleInitialState eternal_engine_2p_spinning_particle_settings_drift_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 0x4000, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_spinning_particle_settings_particle_descriptors = {
    2u, &eternal_engine_2p_stage_effect_texture_texture_list_03, 0u, 1u,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &eternal_engine_2p_spinning_particle_settings_drift_particle_initial_state, 0u, NULL, NULL,
};
