/* Scenery collision and model records. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char knuckles_vs_rouge_ring01_name[7];
extern char knuckles_vs_rouge_ring02_name[7];
extern char knuckles_vs_rouge_ring03_name[7];
extern char knuckles_vs_rouge_ring04_name[7];
extern char knuckles_vs_rouge_ring05_name[7];
extern char knuckles_vs_rouge_ring06_name[7];
extern char knuckles_vs_rouge_ring07_name[7];
extern char knuckles_vs_rouge_ring08_name[7];
extern NJS_TEXNAME knuckles_vs_rouge_scenery_collision_records_texture_names[8];
extern NJS_TEXLIST knuckles_vs_rouge_scenery_collision_records_texture_list;

char knuckles_vs_rouge_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char knuckles_vs_rouge_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char knuckles_vs_rouge_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char knuckles_vs_rouge_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char knuckles_vs_rouge_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char knuckles_vs_rouge_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char knuckles_vs_rouge_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char knuckles_vs_rouge_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME knuckles_vs_rouge_scenery_collision_records_texture_names[8] = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_collision_records_texture_names.inc"
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_0(knuckles_vs_rouge_ring01_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_1(knuckles_vs_rouge_ring02_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_2(knuckles_vs_rouge_ring03_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_3(knuckles_vs_rouge_ring04_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_4(knuckles_vs_rouge_ring05_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_5(knuckles_vs_rouge_ring06_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_6(knuckles_vs_rouge_ring07_name) },
    { knuckles_vs_rouge_scenery_collision_records_texture_names_fields_7(knuckles_vs_rouge_ring08_name) },
};

NJS_TEXLIST knuckles_vs_rouge_scenery_collision_records_texture_list = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_collision_records_texture_list.inc"
    knuckles_vs_rouge_scenery_collision_records_texture_list_fields_0(knuckles_vs_rouge_scenery_collision_records_texture_names)
};

#include <common/sine_particle.h>

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &knuckles_vs_rouge_scenery_collision_records_texture_list, 0, 8, 0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &knuckles_vs_rouge_scenery_collision_records_texture_list, 0, 8, 0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0, NULL, NULL,
};

/* Scenery model and motion settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char knuckles_vs_rouge_roketthrust01_name[14];
extern char knuckles_vs_rouge_roketthrust02_name[14];
extern char knuckles_vs_rouge_roketthrust03_name[14];
extern char knuckles_vs_rouge_roketthrust04_name[14];
extern char knuckles_vs_rouge_roketthrust05_name[14];
extern char knuckles_vs_rouge_roketthrust06_name[14];
extern char knuckles_vs_rouge_roketthrust07_name[14];
extern char knuckles_vs_rouge_roketthrust08_name[14];
extern NJS_TEXNAME knuckles_vs_rouge_scenery_motion_settings_texture_names[8];
extern NJS_TEXLIST knuckles_vs_rouge_scenery_motion_settings_texture_list;

char knuckles_vs_rouge_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char knuckles_vs_rouge_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char knuckles_vs_rouge_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char knuckles_vs_rouge_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char knuckles_vs_rouge_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char knuckles_vs_rouge_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char knuckles_vs_rouge_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char knuckles_vs_rouge_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME knuckles_vs_rouge_scenery_motion_settings_texture_names[8] = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_motion_settings_texture_names.inc"
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_0(knuckles_vs_rouge_roketthrust01_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_1(knuckles_vs_rouge_roketthrust02_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_2(knuckles_vs_rouge_roketthrust03_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_3(knuckles_vs_rouge_roketthrust04_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_4(knuckles_vs_rouge_roketthrust05_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_5(knuckles_vs_rouge_roketthrust06_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_6(knuckles_vs_rouge_roketthrust07_name) },
    { knuckles_vs_rouge_scenery_motion_settings_texture_names_fields_7(knuckles_vs_rouge_roketthrust08_name) },
};

NJS_TEXLIST knuckles_vs_rouge_scenery_motion_settings_texture_list = {
#include "assets/stg33D/knuckles_vs_rouge_scenery_motion_settings_texture_list.inc"
    knuckles_vs_rouge_scenery_motion_settings_texture_list_fields_0(knuckles_vs_rouge_scenery_motion_settings_texture_names)
};

#include <common/drift_particle.h>

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &knuckles_vs_rouge_scenery_motion_settings_texture_list, 0, 8, 0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &knuckles_vs_rouge_scenery_motion_settings_texture_list, 0, 8, 0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg33D/stage_prop_settings.inc"

/* Stage prop settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char knuckles_vs_rouge_stage_prop_settings_snowp01_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp02_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp03_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp04_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp05_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp06_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp07_name[8];
extern char knuckles_vs_rouge_stage_prop_settings_snowp08_name[8];
extern NJS_TEXNAME knuckles_vs_rouge_stage_prop_settings_texture_names[8];
extern NJS_TEXLIST knuckles_vs_rouge_stage_prop_settings_texture_list;

char knuckles_vs_rouge_stage_prop_settings_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char knuckles_vs_rouge_stage_prop_settings_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char knuckles_vs_rouge_stage_prop_settings_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char knuckles_vs_rouge_stage_prop_settings_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char knuckles_vs_rouge_stage_prop_settings_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char knuckles_vs_rouge_stage_prop_settings_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char knuckles_vs_rouge_stage_prop_settings_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char knuckles_vs_rouge_stage_prop_settings_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME knuckles_vs_rouge_stage_prop_settings_texture_names[8] = {
#include "assets/stg33D/knuckles_vs_rouge_stage_prop_settings_texture_names.inc"
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_0(knuckles_vs_rouge_stage_prop_settings_snowp01_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_1(knuckles_vs_rouge_stage_prop_settings_snowp02_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_2(knuckles_vs_rouge_stage_prop_settings_snowp03_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_3(knuckles_vs_rouge_stage_prop_settings_snowp04_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_4(knuckles_vs_rouge_stage_prop_settings_snowp05_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_5(knuckles_vs_rouge_stage_prop_settings_snowp06_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_6(knuckles_vs_rouge_stage_prop_settings_snowp07_name) },
    { knuckles_vs_rouge_stage_prop_settings_texture_names_fields_7(knuckles_vs_rouge_stage_prop_settings_snowp08_name) },
};

NJS_TEXLIST knuckles_vs_rouge_stage_prop_settings_texture_list = {
#include "assets/stg33D/knuckles_vs_rouge_stage_prop_settings_texture_list.inc"
    knuckles_vs_rouge_stage_prop_settings_texture_list_fields_0(knuckles_vs_rouge_stage_prop_settings_texture_names)
};

#include <common/snow_particle.h>

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &knuckles_vs_rouge_stage_prop_settings_texture_list, 0, 8, 0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &knuckles_vs_rouge_stage_prop_settings_texture_list, 0, 8, 0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &knuckles_vs_rouge_stage_prop_settings_texture_list, 0, 8, 0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
