#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;
size_assert(SolidShakeHarmonic, 8);
extern NJS_TEXLIST FinalChaseSceneTextureList_09;
extern NJS_TEXLIST F066Textures;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *FinalChaseSolidMotionModelTextureListPointers_01[4] = { &F066Textures, &RingGroupTextures, &FinalChaseSceneTextureList_09, NULL };

SolidShakeHarmonic F066ShakeFirst[3] = {
    { 9984, 0.100000001f },
    { 3728, 0.119999997f },
    { 384, 0.100000001f },
};

SolidShakeHarmonic F066ShakeSecond[3] = {
    { 12432, 0.100000001f },
    { 3728, 0.119999997f },
    { 224, 0.300000012f },
};

SolidShakeHarmonic F066ShakeZ[3] = {
    { 12048, 0.0299999993f },
    { 4880, 0.0299999993f },
    { 2144, 0.0700000003f },
};

CCL_INFO F066VerticalCollision[5] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 27.5f, 0.0f }, 29.5f, 32.5f, 5.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, -7.0f, 0.0f }, 32.5f, 5.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 34.5f, 27.5f, 0.0f }, 5.0f, 32.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -34.5f, 27.5f, 0.0f }, 5.0f, 32.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 62.0f, 0.0f }, 32.5f, 7.5f, 10.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO F066HorizontalCollision[5] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 27.5f }, 29.5f, 5.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, -7.0f }, 32.5f, 10.0f, 5.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 34.5f, 0.0f, 27.5f }, 5.0f, 10.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -34.5f, 0.0f, 27.5f }, 5.0f, 10.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 62.0f }, 32.5f, 10.0f, 7.5f, 0.0f, 0, 0, 0 },
};

Float F066FragmentBaseScale = 1.0f;

Float F066FragmentRandomScale = 1.0f;

Float F066FragmentSpeed = 0.200000003f;

NJS_TEXLIST *FinalChaseSolidMotionModelTextureListPointers_02[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char final_chase_solid_motion_model_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME FinalChaseSolidMotionModelTextureNames = { final_chase_solid_motion_model_sikake_33_128_texture_name, 0x0u, 0x0u };

NJS_TEXLIST ActivationTrailGlowTextures = { &FinalChaseSolidMotionModelTextureNames, 1 };

NJS_TEXLIST *FinalChaseSolidMotionModelTextureListPointers_03[4] = { &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL };

Angle ActivationTrailGlowRate0 = 768;

Angle ActivationTrailGlowRate1 = 592;

f32 ActivationGCRadiusBase = 10.0f;

f32 ActivationGCRadiusFactor = 4.0f;
