#ifndef SNOW_AND_SPLASH_PARTICLES_BOUND_RUNTIME
#define weapons_bed_2p_snowp01_label_2 stg50_snowp01_name
#define weapons_bed_2p_snowp02_label_2 stg50_snowp02_name
#define weapons_bed_2p_snowp03_label_2 stg50_snowp03_name
#define weapons_bed_2p_snowp04_label_2 stg50_snowp04_name
#define weapons_bed_2p_snowp05_label_2 stg50_snowp05_name
#define weapons_bed_2p_snowp06_label_2 stg50_snowp06_name
#define weapons_bed_2p_snowp07_label_2 stg50_snowp07_name
#define weapons_bed_2p_snowp08_label_2 stg50_snowp08_name
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1_names stg50_snow_and_splash_particles_pointer_table_01
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1 mad_space_2p_ground_monitor_settings_texture_list
#define weapons_bed_2p_splash_a01_label_2 stg50_splash_a01_name
#define weapons_bed_2p_splash_a02_label_2 stg50_splash_a02_name
#define weapons_bed_2p_splash_a03_label_2 stg50_splash_a03_name
#define weapons_bed_2p_splash_a04_label_2 stg50_splash_a04_name
#define weapons_bed_2p_splash_a05_label_2 stg50_splash_a05_name
#define weapons_bed_2p_splash_a06_label_2 stg50_splash_a06_name
#define weapons_bed_2p_splash_a07_label_2 stg50_splash_a07_name
#define weapons_bed_2p_splash_a08_label_2 stg50_splash_a08_name
#define weapons_bed_2p_snow_and_splash_particles_texture_list_2_names stg50_snow_and_splash_particles_pointer_table_02
#define weapons_bed_2p_snow_and_splash_particles_texture_list_2 MadSpace2pParticleEmitterTextureList
#else
#include "assets/stg50D/snow_and_splash_particles.inc"

#include <OBJECT/particle_gc_phase_records.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char mad_space_2p_stage_particle_settings_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME mad_space_2p_stage_particle_settings_texture_names_01[1] = {
#include "assets/stg50D/mad_space_2p_stage_particle_settings_texture_names_01.inc"
    { mad_space_2p_stage_particle_settings_texture_names_01_fields_0(mad_space_2p_stage_particle_settings_p_exp_name) },
};
NJS_TEXLIST six_point_texture_list = {
#include "assets/stg50D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(mad_space_2p_stage_particle_settings_texture_names_01)
};

f32 six_point_drag =
ASSET_six_point_drag
;
f32 six_point_bounce =
ASSET_six_point_bounce
;
f32 six_point_gravity =
ASSET_six_point_gravity
;
f32 six_point_size =
ASSET_six_point_size
;
char six_point_name[12] __attribute__((aligned(4))) = "SpSparkExec";

char mad_space_2p_stage_particle_settings_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME mad_space_2p_stage_particle_settings_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_stage_particle_settings_texture_names.inc"
    { mad_space_2p_stage_particle_settings_texture_names_fields_0(mad_space_2p_stage_particle_settings_tsuchi_yama_name) },
};
NJS_TEXLIST mad_space_2p_stage_particle_settings_texture_list = {
#include "assets/stg50D/mad_space_2p_stage_particle_settings_texture_list.inc"
    mad_space_2p_stage_particle_settings_texture_list_fields_0(mad_space_2p_stage_particle_settings_texture_names)
};

GC_FLOAT_PHASE_INITIAL mad_space_2p_stage_particle_settings_gc_float_phase_initial = {
#include "assets/stg50D/mad_space_2p_stage_particle_settings_gc_float_phase_initial.inc"
    mad_space_2p_stage_particle_settings_gc_float_phase_initial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &mad_space_2p_stage_particle_settings_texture_list, 0, 1,
    0.0166666675f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &mad_space_2p_stage_particle_settings_gc_float_phase_initial, 0, NULL, NULL,
};

char mad_space_2p_stage_particle_settings_sikake_37_32_name[13] __attribute__((aligned(8))) = "sikake_37_32";
NJS_TEXNAME mad_space_2p_stage_particle_settings_texture_names_02[1] = {
#include "assets/stg50D/mad_space_2p_stage_particle_settings_texture_names_02.inc"
    { mad_space_2p_stage_particle_settings_texture_names_02_fields_0(mad_space_2p_stage_particle_settings_sikake_37_32_name) },
};
NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg50D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(mad_space_2p_stage_particle_settings_texture_names_02)
};

f32 ActivationTrailDecay =
ASSET_ActivationTrailDecay
;
f32 ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;
f32 ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;
f32 ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;
f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;
f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;
f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;
u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;
char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};
char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
#endif
