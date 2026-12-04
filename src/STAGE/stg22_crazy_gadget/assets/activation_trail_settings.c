#if defined(STAGE_STG58_IRON_GATE_2P_ACTIVATION_TRAIL_SETTINGS_VARIANT)
#define crazy_gadget_activation_trail_settings_texture_names iron_gate_2p_activation_trail_settings_texture_names
#define crazy_gadget_activation_trail_settings_texture_names_fields_0 iron_gate_2p_activation_trail_settings_texture_names_fields_0
#endif

#if defined(STAGE_STG58_IRON_GATE_2P_ACTIVATION_TRAIL_SETTINGS_VARIANT)
#include "assets/stg58D/activation_trail_settings.inc"
#else
#include "assets/stg22D/activation_trail_settings.inc"
#endif

#include "samt/core.h"
#include "OBJECT/particle_gc_phase_local.h"

extern s32 ActivationDriftingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

char TextureNameSikake3732[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME crazy_gadget_activation_trail_settings_texture_names[1] = {
#if defined(STAGE_STG58_IRON_GATE_2P_ACTIVATION_TRAIL_SETTINGS_VARIANT)
#include "assets/stg58D/iron_gate_2p_activation_trail_settings_texture_names.inc"
#else
#include "assets/stg22D/crazy_gadget_activation_trail_settings_texture_names.inc"
#endif
    { crazy_gadget_activation_trail_settings_texture_names_fields_0(TextureNameSikake3732) },
};

NJS_TEXLIST ActivationTrailTextures = {
#if defined(STAGE_STG58_IRON_GATE_2P_ACTIVATION_TRAIL_SETTINGS_VARIANT)
#include "assets/stg58D/ActivationTrailTextures.inc"
#else
#include "assets/stg22D/ActivationTrailTextures.inc"
#endif
    ActivationTrailTextures_fields_0(crazy_gadget_activation_trail_settings_texture_names)
};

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

GC_FLOAT_PHASE_STYLE ActivationDriftingStyle = {
    0x1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

#if defined(STAGE_STG58_IRON_GATE_2P_ACTIVATION_TRAIL_SETTINGS_VARIANT)
#else
char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};
char StageArchiveExtension[] __attribute__((aligned(4))) = ".prs";
#endif
