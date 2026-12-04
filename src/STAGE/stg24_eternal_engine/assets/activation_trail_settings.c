#include "assets/stg24D/activation_trail_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/core.h"


#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/wphole.h>

char eternal_engine_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME eternal_engine_activation_trail_settings_texture_names[1] = {
#include "assets/stg24D/eternal_engine_activation_trail_settings_texture_names.inc"
    { eternal_engine_activation_trail_settings_texture_names_fields_0(eternal_engine_sikake_33_128_label_2) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg24D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(eternal_engine_activation_trail_settings_texture_names)
};

NJS_TEXLIST *eternal_engine_activation_trail_settings_texture_lists[4] = {
#include "assets/stg24D/eternal_engine_activation_trail_settings_texture_lists.inc"
    eternal_engine_activation_trail_settings_texture_lists_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_ActivationGCRadiusBase
;

f32 ActivationGCRadiusFactor =
ASSET_ActivationGCRadiusFactor
;

f32 ActivationGCWidth =
ASSET_ActivationGCWidth
;
