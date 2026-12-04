#include "assets/stg04D/sikake_33_textures.inc"

#include "src/STAGE/shared/assets/scene/texture_banks/sikake_33_textures.inc"

extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *white_jungle_sikake_33_textures_texture_lists[] = {
#include "assets/stg04D/white_jungle_sikake_33_textures_texture_lists.inc"
    white_jungle_sikake_33_textures_texture_lists_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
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
