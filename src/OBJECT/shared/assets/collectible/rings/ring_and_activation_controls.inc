#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *FinalRushRingAndActivationControlsTextureListPointers_01[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char final_rush_ring_and_activation_controls_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME FinalRushRingAndActivationControlsTextureNames[1] = {
    { final_rush_ring_and_activation_controls_sikake_33_128_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailGlowTextures = { FinalRushRingAndActivationControlsTextureNames, 1 };

NJS_TEXLIST *FinalRushRingAndActivationControlsTextureListPointers_02[4] = { &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL };

Angle ActivationTrailGlowRate0 = 768;

Angle ActivationTrailGlowRate1 = 592;

f32 ActivationGCRadiusBase = 10.0f;

f32 ActivationGCRadiusFactor = 4.0f;
