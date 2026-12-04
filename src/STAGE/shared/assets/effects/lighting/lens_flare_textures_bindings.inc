#include "assets/stg40D/lens_flare_textures.inc"

#include "src/event/assets/lens_flare_textures.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "samt/ninja/njdraw.h"

#include "samt/sonic/task.h"

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST FinalChaseSceneTextureList_09;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXANIM FinalChaseLensFlareTexturesTextureAnimationValues[8] = {
ASSET_FinalChaseLensFlareTexturesTextureAnimationValues
};

NJS_SPRITE gLensSprite = {
#include "assets/stg40D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, FinalChaseLensFlareTexturesTextureAnimationValues)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 FinalChaseLensFlareTexturesUnsignedWordValues[2] __attribute__((aligned(8))) = {
ASSET_FinalChaseLensFlareTexturesUnsignedWordValues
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

GC_FLOAT_PHASE_INITIAL FinalChaseLensFlareTexturesGcFloatPhaseInitial = {
#include "assets/stg40D/FinalChaseLensFlareTexturesGcFloatPhaseInitial.inc"
    FinalChaseLensFlareTexturesGcFloatPhaseInitial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &FinalChaseSceneTextureList_09, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &FinalChaseLensFlareTexturesGcFloatPhaseInitial, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &FinalChaseSceneTextureList_09, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &FinalChaseLensFlareTexturesGcFloatPhaseInitial, 0x0u, NULL, NULL
};

CCL_INFO collisionSphereInfo __attribute__((aligned(8))) = {
ASSET_collisionSphereInfo
};

CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};

CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};

CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};

CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};
