#include "assets/stg46D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;
Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;
Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;
Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;
Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";
char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";
char TextureNameFlame03[8] __attribute__((aligned(4))) = "flame03";
char TextureNameFlame04[8] __attribute__((aligned(4))) = "flame04";
char TextureNameFlame05[8] __attribute__((aligned(4))) = "flame05";
char TextureNameFlame06[8] __attribute__((aligned(4))) = "flame06";
char TextureNameFlame07[8] __attribute__((aligned(4))) = "flame07";
char TextureNameFlame08[8] __attribute__((aligned(4))) = "flame08";
char TextureNameFlame09[8] __attribute__((aligned(4))) = "flame09";
char TextureNameFlame10[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME dry_lagoon_2p_bombfire_model_texture_descriptors_01[10] = {
#include "assets/stg46D/dry_lagoon_2p_bombfire_model_texture_descriptors_01.inc"
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_0(TextureNameFlame01) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_1(TextureNameFlame02) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_2(TextureNameFlame03) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_3(TextureNameFlame04) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_4(TextureNameFlame05) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_5(TextureNameFlame06) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_6(TextureNameFlame07) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_7(TextureNameFlame08) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_8(TextureNameFlame09) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_01_fields_9(TextureNameFlame10) },
};

NJS_TEXLIST dry_lagoon_2p_bombfire_model_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_bombfire_model_texture_list_01.inc"
    dry_lagoon_2p_bombfire_model_texture_list_01_fields_0(dry_lagoon_2p_bombfire_model_texture_descriptors_01)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &dry_lagoon_2p_bombfire_model_texture_list_01, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";
char TextureNameExp02[6] __attribute__((aligned(4))) = "exp02";
char TextureNameExp03[6] __attribute__((aligned(4))) = "exp03";
char TextureNameExp04[6] __attribute__((aligned(4))) = "exp04";
char TextureNameExp05[6] __attribute__((aligned(4))) = "exp05";
char TextureNameExp06[6] __attribute__((aligned(4))) = "exp06";
char TextureNameExp07[6] __attribute__((aligned(4))) = "exp07";
char TextureNameExp08[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME dry_lagoon_2p_bombfire_model_texture_descriptors_02[8] = {
#include "assets/stg46D/dry_lagoon_2p_bombfire_model_texture_descriptors_02.inc"
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_0(TextureNameExp01) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_1(TextureNameExp02) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_2(TextureNameExp03) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_3(TextureNameExp04) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_4(TextureNameExp05) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_5(TextureNameExp06) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_6(TextureNameExp07) },
    { dry_lagoon_2p_bombfire_model_texture_descriptors_02_fields_7(TextureNameExp08) },
};

NJS_TEXLIST dry_lagoon_2p_bombfire_model_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_bombfire_model_texture_list_02.inc"
    dry_lagoon_2p_bombfire_model_texture_list_02_fields_0(dry_lagoon_2p_bombfire_model_texture_descriptors_02)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &dry_lagoon_2p_bombfire_model_texture_list_02, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

#include "assets/stg46D/item_icon_textures.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"


NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task* HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char TextureNameKiran01[8] __attribute__((aligned(8))) = "kiran01";
char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";
char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";
char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME dry_lagoon_2p_item_icon_textures_texture_descriptors[4] = {
#include "assets/stg46D/dry_lagoon_2p_item_icon_textures_texture_descriptors.inc"
    { dry_lagoon_2p_item_icon_textures_texture_descriptors_fields_0(TextureNameKiran01) },
    { dry_lagoon_2p_item_icon_textures_texture_descriptors_fields_1(TextureNameKiran02) },
    { dry_lagoon_2p_item_icon_textures_texture_descriptors_fields_2(TextureNameKiran03) },
    { dry_lagoon_2p_item_icon_textures_texture_descriptors_fields_3(TextureNameKiran04) },
};

NJS_TEXLIST dry_lagoon_2p_item_icon_textures_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_item_icon_textures_texture_list_01.inc"
    dry_lagoon_2p_item_icon_textures_texture_list_01_fields_0(dry_lagoon_2p_item_icon_textures_texture_descriptors)
};

#include "common/spark_particle.h"

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &dry_lagoon_2p_item_icon_textures_texture_list_01, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 drylagoon_2p_bombfire_model_word_values[6] = {
ASSET_lbl_46_data_5CA68
};

#include "samt/ninja/njtexture.h"

char TextureNameLens01[7] __attribute__((aligned(4))) = "lens01";
char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";
char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";
char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";
char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";
char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";
char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";
char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME dry_lagoon_2p_item_icon_textures_texture_names[8] = {
#include "assets/stg46D/dry_lagoon_2p_item_icon_textures_texture_names.inc"
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_0(TextureNameLens01) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_1(TextureNameLens02) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_2(TextureNameLens03) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_3(TextureNameLens04) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_4(TextureNameLens05) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_5(TextureNameLens06) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_6(TextureNameLens07) },
    { dry_lagoon_2p_item_icon_textures_texture_names_fields_7(TextureNamePanlight) },
};
NJS_TEXLIST dry_lagoon_2p_item_icon_textures_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_item_icon_textures_texture_list.inc"
    dry_lagoon_2p_item_icon_textures_texture_list_fields_0(dry_lagoon_2p_item_icon_textures_texture_names)
};

#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST dry_lagoon_2p_surface_particles_and_display_model_texture_list_01;
#include "common/flutter_particle.h"

Uint32 dry_lagoon_2p_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_46_data_5CB30
};

f32 RingSeedDrag =
ASSET_RingSeedDrag
;

f32 RingSeedBounce =
ASSET_RingSeedBounce
;

f32 RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL dry_lagoon_2p_item_icon_textures_gc_float_phase_initial = {
#include "assets/stg46D/dry_lagoon_2p_item_icon_textures_gc_float_phase_initial.inc"
    dry_lagoon_2p_item_icon_textures_gc_float_phase_initial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &dry_lagoon_2p_item_icon_textures_gc_float_phase_initial, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &dry_lagoon_2p_item_icon_textures_gc_float_phase_initial, 0x0u, NULL, NULL
};
