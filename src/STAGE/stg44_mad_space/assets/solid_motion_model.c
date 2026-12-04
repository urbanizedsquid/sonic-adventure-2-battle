#include "assets/stg44D/solid_motion_model.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

#include "samt/ninja/njtexture.h"

typedef struct Harmonic {
    int frequency;
    float amplitude;
} Harmonic;

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST MadSpaceSceneTextureList_07;
#include <OBJECT/ring_textures.h>

#include <OBJECT/wphole.h>

extern char mad_space_solid_motion_model_sikake_33_128_texture_name[14];
extern NJS_TEXNAME MadSpaceSolidMotionModelTextureNames[1];

NJS_TEXLIST *MadSpaceSolidMotionModelTextureListPointers_01[4] = {
#include "assets/stg44D/MadSpaceSolidMotionModelTextureListPointers_01.inc"
    MadSpaceSolidMotionModelTextureListPointers_01_fields_0(&F066Textures, &RingGroupTextures, &MadSpaceSceneTextureList_07),
};

Harmonic MadSpaceSolidMotionModelHarmonicValues_01[3] = {
ASSET_MadSpaceSolidMotionModelHarmonicValues_01
};

Harmonic MadSpaceSolidMotionModelHarmonicValues_02[3] = {
ASSET_MadSpaceSolidMotionModelHarmonicValues_02
};

Harmonic MadSpaceSolidMotionModelHarmonicValues_03[3] = {
ASSET_MadSpaceSolidMotionModelHarmonicValues_03
};

CCL_INFO MadSpaceSolidMotionModelCollisionShapes_01[5] = {
ASSET_MadSpaceSolidMotionModelCollisionShapes_01
};

CCL_INFO MadSpaceSolidMotionModelCollisionShapes_02[5] = {
ASSET_MadSpaceSolidMotionModelCollisionShapes_02
};

f32 MadSpaceF066FragmentBaseScale =
ASSET_MadSpaceF066FragmentBaseScale
;

f32 MadSpaceF066FragmentRandomScale =
ASSET_MadSpaceF066FragmentRandomScale
;

f32 MadSpaceF066FragmentSpeed =
ASSET_MadSpaceF066FragmentSpeed
;

NJS_TEXLIST *MadSpaceSolidMotionModelTextureListPointers_02[4] = {
#include "assets/stg44D/MadSpaceSolidMotionModelTextureListPointers_02.inc"
    MadSpaceSolidMotionModelTextureListPointers_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char mad_space_solid_motion_model_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME MadSpaceSolidMotionModelTextureNames[1] = {
#include "assets/stg44D/MadSpaceSolidMotionModelTextureNames.inc"
    { MadSpaceSolidMotionModelTextureNames_fields_0(mad_space_solid_motion_model_sikake_33_128_texture_name) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg44D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(MadSpaceSolidMotionModelTextureNames)
};

NJS_TEXLIST *MadSpaceSolidMotionModelTextureListPointers_03[4] = {
#include "assets/stg44D/MadSpaceSolidMotionModelTextureListPointers_03.inc"
    MadSpaceSolidMotionModelTextureListPointers_03_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

s32 ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

s32 ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_MadSpaceActivationGCRadiusBase
;

f32 ActivationGCRadiusFactor =
ASSET_MadSpaceActivationGCRadiusFactor
;

#include "samt/core.h"

f32 ActivationGCWidth =
ASSET_MadSpaceActivationGCWidth
;
