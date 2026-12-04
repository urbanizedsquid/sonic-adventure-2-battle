/** City Escape's warp effect using the shared drifting particle behavior. */
#include "assets/stg13D/wphole.inc"

#include <OBJECT/wphole.h>

extern char shared_activation_trail_texture_sikake_37_32_text_bank[13];
extern NJS_TEXNAME shared_activation_trail_texture_texture_names_bank[1];

char shared_activation_trail_texture_sikake_37_32_text_bank[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME shared_activation_trail_texture_texture_names_bank[1] = {
#include "assets/stg13D/shared_activation_trail_texture_texture_names_bank.inc"
    { shared_activation_trail_texture_texture_names_bank_fields_0(shared_activation_trail_texture_sikake_37_32_text_bank) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg13D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(shared_activation_trail_texture_texture_names_bank)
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
