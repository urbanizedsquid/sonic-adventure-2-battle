#include "assets/stg06D/activation_trail_texture.inc"

/* Keep the shared data definitions and append the Stage06 records. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char shared_activation_trail_texture_sikake_37_32_text_bank[13];
extern NJS_TEXNAME shared_activation_trail_texture_texture_names_bank[1];
extern NJS_TEXLIST ActivationTrailTextures;

char shared_activation_trail_texture_sikake_37_32_text_bank[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME shared_activation_trail_texture_texture_names_bank[1] = { { shared_activation_trail_texture_sikake_37_32_text_bank, 0x0u, 0x0u } };

NJS_TEXLIST ActivationTrailTextures = { shared_activation_trail_texture_texture_names_bank, 1 };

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
