#include "assets/main/ahx_grouped_sample_tables.inc"

#include "MAIN/cri_ahx_decode_local.h"
#include "MAIN/cri_ahx_synthesis_local.h"

f32 ahxScaleFactors[64] = {
ASSET_ahxScaleFactors
};

s32 ahxSampleRates[2][4] = {
ASSET_ahxSampleRates
};

s32 ahxJointStereoBounds[3][4] = {
ASSET_ahxJointStereoBounds
};

s32 ahxPackedSampleMasks[10] = {
ASSET_ahxPackedSampleMasks
};

AHXSynthesisKernel ahxSynthesisPhaseKernels[16] = {
    AHX_ApplySynthesisWindowPhase0,
    AHX_ApplySynthesisWindowPhase1,
    AHX_ApplySynthesisWindowPhase2,
    AHX_ApplySynthesisWindowPhase3,
    AHX_ApplySynthesisWindowPhase4,
    AHX_ApplySynthesisWindowPhase5,
    AHX_ApplySynthesisWindowPhase6,
    AHX_ApplySynthesisWindowPhase7,
    AHX_ApplySynthesisWindowPhase8,
    AHX_ApplySynthesisWindowPhase9,
    AHX_ApplySynthesisWindowPhase10,
    AHX_ApplySynthesisWindowPhase11,
    AHX_ApplySynthesisWindowPhase12,
    AHX_ApplySynthesisWindowPhase13,
    AHX_ApplySynthesisWindowPhase14,
    AHX_ApplySynthesisWindowPhase15,
};

/* 3-level grouped codes. The three rows select consecutive samples. */
u8 ahxGroupedSamples3[3][32] = {
ASSET_ahxGroupedSamples3
};

/* 5-level grouped codes. The three rows select consecutive samples. */
u8 ahxGroupedSamples5[3][128] = {
ASSET_ahxGroupedSamples5
};

/* 9-level grouped codes. The three rows select consecutive samples. */
u8 ahxGroupedSamples9[3][1024] = {
ASSET_ahxGroupedSamples9
};
