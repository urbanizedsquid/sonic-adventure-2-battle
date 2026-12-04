#include "assets/stg49D/activation_drifting_style.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/ripple_and_activation_trail.inc"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST ActivationTrailTextures;
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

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
    1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char StageLanguageLetters[8] __attribute__((aligned(4))) = "jefsg";

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";

#include "assets/stg49D/activation_drifting_style_collision.inc"

#include "src/STAGE/shared/assets/platform/launchers/triple_spring_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST SpringTextures;

NJS_TEXLIST *aquatic_mine_2p_triple_spring_models_texture_list_table[2] = {
#include "assets/stg49D/aquatic_mine_2p_triple_spring_models_texture_list_table.inc"
    aquatic_mine_2p_triple_spring_models_texture_list_table_fields_0(&SpringTextures),
};

CCL_INFO aquatic_mine_2p_triple_spring_models_collision_shapes = {
ASSET_aquatic_mine_2p_triple_spring_models_collision_shapes
};

f32 AquaticMine2pSpringStiffness =
ASSET_AquaticMine2pSpringStiffness
;
f32 AquaticMine2pSpringImpulse =
ASSET_AquaticMine2pSpringImpulse
;
f32 AquaticMine2pSpringDamping =
ASSET_AquaticMine2pSpringDamping
;

#include "assets/stg49D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"


#include "include/MAIN/chunk_texture_animation.h"

#include "common/model_render_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;
size_assert(SikakeUvKeys, 48);
extern NJS_TEXLIST dash_pad_base_texture_list;

SikakeUvKeys AquaticMine2pSikake0206ModelsSikakeUvKeys = {
ASSET_AquaticMine2pSikake0206ModelsSikakeUvKeys
};

ChunkMaterialAnimationGC AquaticMine2pSikake0206ModelsChunkMaterialAnimation = {
#include "assets/stg49D/AquaticMine2pSikake0206ModelsChunkMaterialAnimation.inc"
    AquaticMine2pSikake0206ModelsChunkMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&AquaticMine2pSikake0206ModelsSikakeUvKeys, NULL, NULL, NULL)
};

ModelRenderInfo AquaticMine2pSikake0206ModelsRenderInfo = {
#include "assets/stg49D/AquaticMine2pSikake0206ModelsRenderInfo.inc"
    AquaticMine2pSikake0206ModelsRenderInfo_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO AquaticMine2pSikake0206ModelsCollisionShapes = {
ASSET_AquaticMine2pSikake0206ModelsCollisionShapes
};
