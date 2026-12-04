#include "assets/stg59D/expanding_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char death_chamber_2p_expanding_textures_sikake_33_128_name[14];
extern NJS_TEXNAME death_chamber_2p_expanding_textures_texture_names[1];
extern NJS_TEXLIST ActivationTrailGlowTextures;

char death_chamber_2p_expanding_textures_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME death_chamber_2p_expanding_textures_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_expanding_textures_texture_names.inc"
    { death_chamber_2p_expanding_textures_texture_names_fields_0(death_chamber_2p_expanding_textures_sikake_33_128_name) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg59D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(death_chamber_2p_expanding_textures_texture_names)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *death_chamber_2p_expanding_textures_texture_list_table[4] = {
#include "assets/stg59D/death_chamber_2p_expanding_textures_texture_list_table.inc"
    death_chamber_2p_expanding_textures_texture_list_table_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};
Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;
f32 DeathChamber2pActivationGCRadiusBase =
ASSET_DeathChamber2pActivationGCRadiusBase
;
f32 DeathChamber2pActivationGCRadiusFactor =
ASSET_DeathChamber2pActivationGCRadiusFactor
;
f32 DeathChamber2pActivationGCWidth =
ASSET_DeathChamber2pActivationGCWidth
;
