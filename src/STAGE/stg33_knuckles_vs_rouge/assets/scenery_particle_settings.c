#include "assets/stg33D/scenery_particle_settings.inc"

/* Scenery particle settings. */

#include "sa2b_types.h"
#include <MAIN/late_particle_draw_local.h>
#include <common/drifting_particle.h>

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
extern char knuckles_vs_rouge_splash_a01_name[11];
extern char knuckles_vs_rouge_splash_a02_name[11];
extern char knuckles_vs_rouge_splash_a03_name[11];
extern char knuckles_vs_rouge_splash_a04_name[11];
extern char knuckles_vs_rouge_splash_a05_name[11];
extern char knuckles_vs_rouge_splash_a06_name[11];
extern char knuckles_vs_rouge_splash_a07_name[11];
extern char knuckles_vs_rouge_splash_a08_name[11];
extern NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_01_texture_names[8];
extern NJS_TEXLIST knuckles_vs_rouge_scenery_particle_settings_texture_list_01;
extern AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle;
extern char knuckles_vs_rouge_p_exp_name[6];
extern NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_texture_names[1];
extern NJS_TEXLIST six_point_texture_list;
extern Float six_point_drag;
extern Float six_point_bounce;
extern Float six_point_gravity;
extern Float six_point_size;
extern char six_point_name[12];
extern char knuckles_vs_rouge_tsuchi_yama_name[12];
extern NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_02_texture_names[1];
extern NJS_TEXLIST knuckles_vs_rouge_scenery_particle_settings_texture_list_02;

char knuckles_vs_rouge_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char knuckles_vs_rouge_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char knuckles_vs_rouge_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char knuckles_vs_rouge_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char knuckles_vs_rouge_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char knuckles_vs_rouge_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char knuckles_vs_rouge_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char knuckles_vs_rouge_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_01_texture_names[8] = {
    { knuckles_vs_rouge_splash_a01_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a02_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a03_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a04_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a05_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a06_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a07_name,0x0u,0x0u },
    { knuckles_vs_rouge_splash_a08_name,0x0u,0x0u }
};

NJS_TEXLIST knuckles_vs_rouge_scenery_particle_settings_texture_list_01 = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_particle_settings_texture_list_01.inc"
    knuckles_vs_rouge_scenery_particle_settings_texture_list_01_fields_0(knuckles_vs_rouge_scenery_particle_settings_01_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = { 0x1u, &knuckles_vs_rouge_scenery_particle_settings_texture_list_01,0,8, 0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f, RandomizedParticleUpdate, 75000.0f, NULL,0x0u,NULL, NULL };

char knuckles_vs_rouge_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_particle_settings_texture_names.inc"
    { knuckles_vs_rouge_scenery_particle_settings_texture_names_fields_0(knuckles_vs_rouge_p_exp_name) },
};

NJS_TEXLIST six_point_texture_list = {
#include "assets/stg33D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(knuckles_vs_rouge_scenery_particle_settings_texture_names)
};

Float six_point_drag =
ASSET_six_point_drag
;

Float six_point_bounce =
ASSET_six_point_bounce
;

Float six_point_gravity =
ASSET_six_point_gravity
;

Float six_point_size =
ASSET_six_point_size
;

char six_point_name[12] __attribute__((aligned(4))) = "SpSparkExec";

char knuckles_vs_rouge_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_02_texture_names[1] = { { knuckles_vs_rouge_tsuchi_yama_name,0x0u,0x0u } };

NJS_TEXLIST knuckles_vs_rouge_scenery_particle_settings_texture_list_02 = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_particle_settings_texture_list_02.inc"
    knuckles_vs_rouge_scenery_particle_settings_texture_list_02_fields_0(knuckles_vs_rouge_scenery_particle_settings_02_texture_names)
};

LateParticlePrefix knuckles_vs_rouge_scenery_particle_settings_late_particle_prefix = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0,
};
AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &knuckles_vs_rouge_scenery_particle_settings_texture_list_02, 0, 1, 1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &knuckles_vs_rouge_scenery_particle_settings_late_particle_prefix, 0, NULL, NULL,
};

char knuckles_vs_rouge_scenery_particle_settings_sikake_37_32_texture_name[13] ATTRIBUTE_ALIGN(8) = "sikake_37_32";
NJS_TEXNAME knuckles_vs_rouge_scenery_particle_settings_03_texture_names[1] = { { knuckles_vs_rouge_scenery_particle_settings_sikake_37_32_texture_name, 0, 0 } };
NJS_TEXLIST knuckles_vs_rouge_scenery_particle_settings_texture_list_03 = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_particle_settings_texture_list_03.inc"
    knuckles_vs_rouge_scenery_particle_settings_texture_list_03_fields_0(knuckles_vs_rouge_scenery_particle_settings_03_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &knuckles_vs_rouge_scenery_particle_settings_texture_list_03, 0, 1, 0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char StageLanguageLetters[8] ATTRIBUTE_ALIGN(8) = "jefsg";
char StageArchiveExtension[] = {
ASSET_StageArchiveExtension
};
