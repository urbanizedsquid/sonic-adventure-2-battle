#include "assets/stg21D/sand_ocean_activation_trail_glow.inc"

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/wphole.h>

char sand_ocean_sikake_33_128_label[14] ATTRIBUTE_ALIGN(8) = "sikake_33_128";
NJS_TEXNAME sand_ocean_sand_ocean_activation_trail_glow_texture_names[1] = {
#include "assets/stg21D/sand_ocean_sand_ocean_activation_trail_glow_texture_names.inc"
    { sand_ocean_sand_ocean_activation_trail_glow_texture_names_fields_0(sand_ocean_sikake_33_128_label) },
};
NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg21D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(sand_ocean_sand_ocean_activation_trail_glow_texture_names)
};

NJS_TEXLIST *sand_ocean_sand_ocean_activation_trail_glow_texture_lists[4] = {
#include "assets/stg21D/sand_ocean_sand_ocean_activation_trail_glow_texture_lists.inc"
    sand_ocean_sand_ocean_activation_trail_glow_texture_lists_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;
f32 sand_ocean_sand_ocean_activation_trail_glow_float_values_bank_1 = 10.0f;
f32 sand_ocean_sand_ocean_activation_trail_glow_float_values_bank_2 = 4.0f;
f32 sand_ocean_sand_ocean_activation_trail_glow_float_values_bank_3 = 0.4f;
