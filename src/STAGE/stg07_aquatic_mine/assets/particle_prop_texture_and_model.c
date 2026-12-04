#include "assets/stg07D/particle_prop_texture_and_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

char aquatic_mine_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME aquatic_mine_particle_prop_texture_and_model_texture_names[1] = {
#include "assets/stg07D/aquatic_mine_particle_prop_texture_and_model_texture_names.inc"
    { aquatic_mine_particle_prop_texture_and_model_texture_names_fields_0(aquatic_mine_bombfire_text_2) },
};

NJS_TEXLIST BlendedRadiusChunkTextures = {
#include "assets/stg07D/BlendedRadiusChunkTextures.inc"
    BlendedRadiusChunkTextures_fields_0(aquatic_mine_particle_prop_texture_and_model_texture_names)
};

Sint16 aquatic_mine_particle_prop_texture_and_model_signed_halfwords[115] = {
ASSET_aquatic_mine_particle_prop_texture_and_model_signed_halfwords
};

CnkNormalStream32 aquatic_mine_particle_prop_texture_and_model_vertex_commands = {
ASSET_aquatic_mine_particle_prop_texture_and_model_vertex_commands
};

NJS_CNK_MODEL BlendedRadiusChunkModel = {
#include "assets/stg07D/BlendedRadiusChunkModel.inc"
    BlendedRadiusChunkModel_fields_0((Sint32*)&aquatic_mine_particle_prop_texture_and_model_vertex_commands, aquatic_mine_particle_prop_texture_and_model_signed_halfwords)
};

#include "common/ef_crash3d.h"

Uint32 BlendedRadiusChunkFirstColor =
ASSET_BlendedRadiusChunkFirstColor
;

Uint32 BlendedRadiusChunkSecondColor =
ASSET_BlendedRadiusChunkSecondColor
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

#include "OBJECT/chunk_geometry.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char aquatic_mine_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char aquatic_mine_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char aquatic_mine_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char aquatic_mine_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char aquatic_mine_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char aquatic_mine_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char aquatic_mine_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char aquatic_mine_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char aquatic_mine_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char aquatic_mine_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME aquatic_mine_boss_particle_texture_rosters_texture_list_1_names[10] = {
    { aquatic_mine_flame01_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame02_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame03_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame04_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame05_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame06_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame07_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame08_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame09_label_2, 0x0u, 0x0u },
    { aquatic_mine_flame10_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_boss_particle_texture_rosters_texture_list_1 = {
#include "assets/stg07D/aquatic_mine_boss_particle_texture_rosters_texture_list_1.inc"
    aquatic_mine_boss_particle_texture_rosters_texture_list_1_fields_0(aquatic_mine_boss_particle_texture_rosters_texture_list_1_names)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1u, &aquatic_mine_boss_particle_texture_rosters_texture_list_1, 0u, 10u, 0.5f, 0.9599999785423279f, 0.03999999910593033f, 0.2199999988079071f, FallingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

char aquatic_mine_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";

char aquatic_mine_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";

char aquatic_mine_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";

char aquatic_mine_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";

char aquatic_mine_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";

char aquatic_mine_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";

char aquatic_mine_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";

char aquatic_mine_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME aquatic_mine_boss_particle_texture_rosters_texture_list_2_names[8] = {
    { aquatic_mine_exp01_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp02_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp03_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp04_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp05_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp06_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp07_label_2, 0x0u, 0x0u },
    { aquatic_mine_exp08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_boss_particle_texture_rosters_texture_list_2 = {
#include "assets/stg07D/aquatic_mine_boss_particle_texture_rosters_texture_list_2.inc"
    aquatic_mine_boss_particle_texture_rosters_texture_list_2_fields_0(aquatic_mine_boss_particle_texture_rosters_texture_list_2_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    257u, &aquatic_mine_boss_particle_texture_rosters_texture_list_2, 0u, 8u, 0.4000000059604645f, 1.0f, 0.0f, 0.0f, FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
