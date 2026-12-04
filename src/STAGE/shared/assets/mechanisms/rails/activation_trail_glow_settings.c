#include "assets/stg35D/activation_trail_glow_settings.inc"

#include "OBJECT/wphole.h"

extern NJS_TEXLIST RingGroupTextures;

char cannons_core_eggman_activation_trail_glow_settings_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME cannons_core_eggman_activation_trail_glow_settings_texture_names[1] = { { cannons_core_eggman_activation_trail_glow_settings_sikake_33_128_name, 0u, 0u } };

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg35D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(cannons_core_eggman_activation_trail_glow_settings_texture_names)
};

NJS_TEXLIST *cannons_core_eggman_activation_trail_glow_settings_texture_list_table[4] = {
    &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL,
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;
f32 ActivationGCRadiusBase = 10.0f;
f32 ActivationGCRadiusFactor = 4.0f;
f32 ActivationGCWidth = 0.4f;
