#include "assets/stg10D/solid_motion_model.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
extern NJS_TEXLIST F066Textures;

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;
size_assert(SolidShakeHarmonic, 8);
extern NJS_TEXLIST DustTextureList;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *metal_harbor_solid_motion_model_texture_lists_1[4] = {
#include "assets/stg10D/metal_harbor_solid_motion_model_texture_lists_1.inc"
    metal_harbor_solid_motion_model_texture_lists_1_fields_0(&F066Textures, &RingGroupTextures, &DustTextureList),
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

NJS_TEXLIST *metal_harbor_solid_motion_model_texture_lists_2[4] = {
#include "assets/stg10D/metal_harbor_solid_motion_model_texture_lists_2.inc"
    metal_harbor_solid_motion_model_texture_lists_2_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char metal_harbor_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME metal_harbor_solid_motion_model_texture_names = {
#include "assets/stg10D/metal_harbor_solid_motion_model_texture_names.inc"
    metal_harbor_solid_motion_model_texture_names_fields_0(metal_harbor_sikake_33_128_label_2)
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg10D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(&metal_harbor_solid_motion_model_texture_names)
};

NJS_TEXLIST *metal_harbor_solid_motion_model_texture_lists_3[4] = {
#include "assets/stg10D/metal_harbor_solid_motion_model_texture_lists_3.inc"
    metal_harbor_solid_motion_model_texture_lists_3_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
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
