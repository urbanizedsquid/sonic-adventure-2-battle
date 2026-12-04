#include "assets/stg51D/solid_motion_model.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>



typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;

extern NJS_TEXLIST ActivationTrailTextures;
extern NJS_TEXLIST F066Textures;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST short_deck_2p_render_objects_texture_list;

NJS_TEXLIST *short_deck_2p_solid_motion_model_texture_list_table_01[4] = {
#include "assets/stg51D/short_deck_2p_solid_motion_model_texture_list_table_01.inc"
    short_deck_2p_solid_motion_model_texture_list_table_01_fields_0(&F066Textures, &RingGroupTextures, &short_deck_2p_render_objects_texture_list),
};

SolidShakeHarmonic F066ShakeFirst[3] = {
ASSET_F066ShakeFirst
};

SolidShakeHarmonic F066ShakeSecond[3] = {
ASSET_F066ShakeSecond
};

SolidShakeHarmonic F066ShakeZ[3] = {
ASSET_F066ShakeZ
};

CCL_INFO F066VerticalCollision[5] = {
ASSET_F066VerticalCollision
};

CCL_INFO F066HorizontalCollision[5] = {
ASSET_F066HorizontalCollision
};

Float F066FragmentBaseScale =
ASSET_F066FragmentBaseScale
;

Float F066FragmentRandomScale =
ASSET_F066FragmentRandomScale
;

Float F066FragmentSpeed =
ASSET_F066FragmentSpeed
;

NJS_TEXLIST *short_deck_2p_solid_motion_model_texture_list_table_02[4] = {
#include "assets/stg51D/short_deck_2p_solid_motion_model_texture_list_table_02.inc"
    short_deck_2p_solid_motion_model_texture_list_table_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char short_deck_2p_solid_motion_model_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME short_deck_2p_solid_motion_model_texture_names = {
#include "assets/stg51D/short_deck_2p_solid_motion_model_texture_names.inc"
    short_deck_2p_solid_motion_model_texture_names_fields_0(short_deck_2p_solid_motion_model_sikake_33_128_name)
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg51D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(&short_deck_2p_solid_motion_model_texture_names)
};

NJS_TEXLIST *short_deck_2p_solid_motion_model_texture_list_table_03[4] = {
#include "assets/stg51D/short_deck_2p_solid_motion_model_texture_list_table_03.inc"
    short_deck_2p_solid_motion_model_texture_list_table_03_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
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
