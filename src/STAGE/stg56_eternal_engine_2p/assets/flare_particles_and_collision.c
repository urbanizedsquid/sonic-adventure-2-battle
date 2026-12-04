#include "assets/stg56D/flare_particles_and_collision.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/task.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} LensFlareDefinition;

/* The particle allocator copies the template through its oscillation phase. */
typedef struct FlutterParticleTemplate {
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
    f32 oscillationPhase;
} FlutterParticleTemplate;
size_assert(LensFlareDefinition, 24);
size_assert(FlutterParticleTemplate, 0x3C);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);

extern char eternal_engine_2p_flare_particles_and_collision_lens01_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_lens02_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_lens03_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_lens04_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_lens05_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_lens06_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_lens07_name[7];
extern char eternal_engine_2p_flare_particles_and_collision_panlight_name[9];
extern NJS_TEXNAME eternal_engine_2p_flare_particles_and_collision_texture_names[8];
extern NJS_TEXLIST eternal_engine_2p_flare_particles_and_collision_texture_list;
extern NJS_TEXANIM eternal_engine_2p_flare_particles_and_collision_texture_animation_values[8];
extern NJS_SPRITE eternal_engine_2p_flare_particles_and_collision_njs_sprite;
extern LensFlareDefinition EternalEngine2pGLensFlareDefinitions[11];
extern task* eternal_engine_2p_flare_particles_and_collision_task_pointers[6];
extern Uint32 eternalengine_2p_flare_particles_and_collision_word_values[2];
extern Float eternalengine_2p_flare_particles_and_collision_float_value;
extern Float eternalengine_2p_flare_particles_and_collision_float_value_2;
extern Float eternalengine_2p_flare_particles_and_collision_float_value_3;
extern char eternal_engine_2p_flare_particles_and_collision_lnsparkexec_name[12];
extern FlutterParticleTemplate eternal_engine_2p_flare_particles_and_collision_flutter_particle_template;

char eternal_engine_2p_flare_particles_and_collision_lens01_name[7] __attribute__((aligned(8))) = "lens01";

char eternal_engine_2p_flare_particles_and_collision_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char eternal_engine_2p_flare_particles_and_collision_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char eternal_engine_2p_flare_particles_and_collision_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char eternal_engine_2p_flare_particles_and_collision_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char eternal_engine_2p_flare_particles_and_collision_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char eternal_engine_2p_flare_particles_and_collision_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char eternal_engine_2p_flare_particles_and_collision_panlight_name[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME eternal_engine_2p_flare_particles_and_collision_texture_names[8] = {
    { eternal_engine_2p_flare_particles_and_collision_lens01_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_lens02_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_lens03_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_lens04_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_lens05_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_lens06_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_lens07_name, 0x0u, 0x0u },
    { eternal_engine_2p_flare_particles_and_collision_panlight_name, 0x0u, 0x0u }
};

NJS_TEXLIST eternal_engine_2p_flare_particles_and_collision_texture_list = { eternal_engine_2p_flare_particles_and_collision_texture_names, 8 };

NJS_TEXANIM eternal_engine_2p_flare_particles_and_collision_texture_animation_values[8] = {
ASSET_eternal_engine_2p_flare_particles_and_collision_texture_animation_values
};

NJS_SPRITE eternal_engine_2p_flare_particles_and_collision_njs_sprite = {
#include "assets/stg56D/eternal_engine_2p_flare_particles_and_collision_njs_sprite.inc"
    eternal_engine_2p_flare_particles_and_collision_njs_sprite_fields_0(&eternal_engine_2p_flare_particles_and_collision_texture_list, eternal_engine_2p_flare_particles_and_collision_texture_animation_values)
};

LensFlareDefinition EternalEngine2pGLensFlareDefinitions[11] = {
ASSET_EternalEngine2pGLensFlareDefinitions
};

task* eternal_engine_2p_flare_particles_and_collision_task_pointers[6] = { NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 eternalengine_2p_flare_particles_and_collision_word_values[2] __attribute__((aligned(8))) = {
ASSET_lbl_56_data_2B8D8
};

Float eternalengine_2p_flare_particles_and_collision_float_value = 0.980000019f;

Float eternalengine_2p_flare_particles_and_collision_float_value_2 = 0.699999988f;

Float eternalengine_2p_flare_particles_and_collision_float_value_3 = 0.0799999982f;

char eternal_engine_2p_flare_particles_and_collision_lnsparkexec_name[12] __attribute__((aligned(4))) = "LnSparkExec";

FlutterParticleTemplate eternal_engine_2p_flare_particles_and_collision_flutter_particle_template = { 0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xB0080810u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0x00000000u, 0.0f };

extern s32 UpdateFadingStageFlutterParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST eternal_engine_2p_ginja_object_models_texture_list;
extern s32 UpdateStageFlutterParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_flare_particles_and_collision_particle_descriptors_01 = {
    0x2u, &eternal_engine_2p_ginja_object_models_texture_list, 0x0u, 0x8u, 0.10999999940395355f,
    0.9800000190734863f, 0.006500000134110451f, 0.029999999329447746f, UpdateFadingStageFlutterParticle,
    75000.0f, &eternal_engine_2p_flare_particles_and_collision_flutter_particle_template, 0x0u, 0x0u, 0x0u
};
AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_flare_particles_and_collision_particle_descriptors_02 = {
    0x2u, &eternal_engine_2p_ginja_object_models_texture_list, 0x0u, 0x8u, 0.05999999865889549f,
    0.9800000190734863f, -0.0010000000474974513f, 0.05000000074505806f, UpdateStageFlutterParticle,
    22500.0f, &eternal_engine_2p_flare_particles_and_collision_flutter_particle_template, 0x0u, 0x0u, 0x0u
};
/* Original CCL start2B9A8 is eight-aligned; retaining that genuine object placement gives the four-byte inter-object alignment naturally. */
CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_01 __attribute__((aligned(8))) = {
ASSET_eternal_engine_2p_flare_particles_and_collision_collision_shapes_01
};
CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_02 = {
ASSET_eternal_engine_2p_flare_particles_and_collision_collision_shapes_02
};
CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_03 = {
ASSET_eternal_engine_2p_flare_particles_and_collision_collision_shapes_03
};
CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_04 = {
ASSET_eternal_engine_2p_flare_particles_and_collision_collision_shapes_04
};
CCL_INFO EternalEngine2pCollisionWallCircleInfo = {
ASSET_EternalEngine2pCollisionWallCircleInfo
};


/* Placed collision shapes for stage props. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char stg56_ring01_name[7];
extern char stg56_ring02_name[7];
extern char stg56_ring03_name[7];
extern char stg56_ring04_name[7];
extern char stg56_ring05_name[7];
extern char stg56_ring06_name[7];
extern char stg56_ring07_name[7];
extern char stg56_ring08_name[7];
extern NJS_TEXNAME stg56_scenery_prop_collision_settings_pointer_table[8];
extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_01_01;

char stg56_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char stg56_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char stg56_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char stg56_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char stg56_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char stg56_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char stg56_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char stg56_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME stg56_scenery_prop_collision_settings_pointer_table[8] = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_collision_settings_texture_names.inc"
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_0(stg56_ring01_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_1(stg56_ring02_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_2(stg56_ring03_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_3(stg56_ring04_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_4(stg56_ring05_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_5(stg56_ring06_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_6(stg56_ring07_name) },
    { sand_ocean_2p_stage_prop_collision_settings_texture_names_fields_7(stg56_ring08_name) },
};

NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_01_01 = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_collision_settings_texture_list.inc"
    sand_ocean_2p_stage_prop_collision_settings_texture_list_fields_0(stg56_scenery_prop_collision_settings_pointer_table)
};


#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC,64);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,56);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,color)==20);
static_assert(offsetof(AL_PARTICLE_GC,animationFrame)==24);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC,phase)==56);
static_assert(offsetof(AL_PARTICLE_GC,freeNext)==60);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,frameCount)==12);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);

AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSineParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSineParticleFastStyle;
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 UpdateStageSineParticle(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
AL_PARTICLE_GC *MakeParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 UpdateFastStageSineParticle(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);

extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_01_01;

AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSineParticleStyle = {
    1, &eternal_engine_2p_object_meshes_texture_list_01_01, 0, 8, 0.09f, 0.98f, -0.01f, 0.001f,
    UpdateStageSineParticle, 40000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSineParticleFastStyle = {
    1, &eternal_engine_2p_object_meshes_texture_list_01_01, 0, 8, 0.4f, 0.97f, -0.0015f, 0.005f,
    UpdateFastStageSineParticle, 90000.0f, NULL, 0, NULL, NULL
};


/* Local placement motion settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char stg56_roketthrust01_name[14];
extern char stg56_roketthrust02_name[14];
extern char stg56_roketthrust03_name[14];
extern char stg56_roketthrust04_name[14];
extern char stg56_roketthrust05_name[14];
extern char stg56_roketthrust06_name[14];
extern char stg56_roketthrust07_name[14];
extern char stg56_roketthrust08_name[14];
extern NJS_TEXNAME stg56_rocket_thrust_textures_and_motion_pointer_table[8];
extern NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list;

char stg56_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char stg56_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char stg56_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char stg56_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char stg56_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char stg56_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char stg56_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char stg56_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME stg56_rocket_thrust_textures_and_motion_pointer_table[8] = {
#include "assets/stg45D/sand_ocean_2p_placement_motion_settings_texture_names.inc"
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_0(stg56_roketthrust01_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_1(stg56_roketthrust02_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_2(stg56_roketthrust03_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_3(stg56_roketthrust04_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_4(stg56_roketthrust05_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_5(stg56_roketthrust06_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_6(stg56_roketthrust07_name) },
    { sand_ocean_2p_placement_motion_settings_texture_names_fields_7(stg56_roketthrust08_name) },
};

NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list = {
#include "assets/stg45D/sand_ocean_2p_placement_motion_settings_texture_list.inc"
    sand_ocean_2p_placement_motion_settings_texture_list_fields_0(stg56_rocket_thrust_textures_and_motion_pointer_table)
};



#include "assets/stg45D/drift_particle_and_collision_resources.inc"

#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC,0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,0x38);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,animationFrame)==24);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC,groundHeight)==56);
static_assert(offsetof(AL_PARTICLE_GC,freeNext)==60);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,frameCount)==12);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,particles)==48);

AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pDriftParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pFloorDriftParticleStyle;
/* Preserve the current canonical public return contracts. */
void *CreateDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void *CreateFloorDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
s32 DriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list;

AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pDriftParticleStyle = {
    1, &eternal_engine_2p_chunk_scene_texture_list, 0, 8, 0.5f, 0.93f, 0.007f, 0.07f,
    DriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pFloorDriftParticleStyle = {
    1, &eternal_engine_2p_chunk_scene_texture_list, 0, 8, 0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

CCL_INFO eternal_engine_2p_stage_runtime_private_collision_shapes_02[1] = {
ASSET_shared_stop_lockon_collision_shapes_copy
};


/* Runtime records for stage props. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char stg56_snowp01_name[8];
extern char stg56_snowp02_name[8];
extern char stg56_snowp03_name[8];
extern char stg56_snowp04_name[8];
extern char stg56_snowp05_name[8];
extern char stg56_snowp06_name[8];
extern char stg56_snowp07_name[8];
extern char stg56_snowp08_name[8];
extern NJS_TEXNAME stg56_scenery_snow_texture_resources_pointer_table[8];
extern NJS_TEXLIST eternal_engine_2p_monitor_collision_and_rewards_texture_list;

char stg56_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char stg56_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char stg56_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char stg56_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char stg56_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char stg56_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char stg56_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char stg56_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME stg56_scenery_snow_texture_resources_pointer_table[8] = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_runtime_records_texture_names.inc"
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_0(stg56_snowp01_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_1(stg56_snowp02_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_2(stg56_snowp03_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_3(stg56_snowp04_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_4(stg56_snowp05_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_5(stg56_snowp06_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_6(stg56_snowp07_name) },
    { sand_ocean_2p_stage_prop_runtime_records_texture_names_fields_7(stg56_snowp08_name) },
};

NJS_TEXLIST eternal_engine_2p_monitor_collision_and_rewards_texture_list = {
#include "assets/stg45D/sand_ocean_2p_stage_prop_runtime_records_texture_list.inc"
    sand_ocean_2p_stage_prop_runtime_records_texture_list_fields_0(stg56_scenery_snow_texture_resources_pointer_table)
};
