#if defined(SOLID_MOTION_LOST_COLONY_2P)
#define SolidMotionTextureGroup1 LostColony2pSolidMotionModelTextureListPointers_01
#define SolidMotionTextureGroup2 LostColony2pSolidMotionModelTextureListPointers_02
#define SolidMotionTextureGroup3 LostColony2pSolidMotionModelTextureListPointers_03
#define SolidMotionTextureNames LostColony2pSolidMotionModelTextureNames
#define SolidMotionTextureName lost_colony_2p_solid_motion_model_sikake_33_128_texture_name
#define SolidMotionLocalTextureList lost_colony_2p_render_objects_texture_list
#define SolidMotionTextureGroup1Fields LostColony2pSolidMotionModelTextureListPointers_01_fields_0
#define SolidMotionTextureGroup2Fields LostColony2pSolidMotionModelTextureListPointers_02_fields_0
#define SolidMotionTextureGroup3Fields LostColony2pSolidMotionModelTextureListPointers_03_fields_0
#define SolidMotionTextureNamesFields LostColony2pSolidMotionModelTextureNames_fields_0
#define SOLID_MOTION_ACTIVATION_RADIUSBASE_VALUE ASSET_LostColony2pActivationGCRadiusBase
#define SOLID_MOTION_ACTIVATION_RADIUSFACTOR_VALUE ASSET_LostColony2pActivationGCRadiusFactor
#define SOLID_MOTION_ACTIVATION_WIDTH_VALUE ASSET_LostColony2pActivationGCWidth
#define SOLID_MOTION_DATA "assets/stg55D/solid_motion_model.inc"
#define SOLIDMOTIONTEXTUREGROUP1_ASSET "assets/stg55D/LostColony2pSolidMotionModelTextureListPointers_01.inc"
#define SOLIDMOTIONTEXTUREGROUP2_ASSET "assets/stg55D/LostColony2pSolidMotionModelTextureListPointers_02.inc"
#define SOLIDMOTIONTEXTUREGROUP3_ASSET "assets/stg55D/LostColony2pSolidMotionModelTextureListPointers_03.inc"
#define SOLIDMOTIONTEXTURENAMES_ASSET "assets/stg55D/LostColony2pSolidMotionModelTextureNames.inc"
#define SOLID_MOTION_ACTIVATION_TEXTURE_ASSET "assets/stg55D/ActivationTrailGlowTextures.inc"
#else
#define SolidMotionTextureGroup1 metal_harbor_2p_solid_motion_model_texture_list_table_01
#define SolidMotionTextureGroup2 metal_harbor_2p_solid_motion_model_texture_list_table_02
#define SolidMotionTextureGroup3 metal_harbor_2p_solid_motion_model_texture_list_table_03
#define SolidMotionTextureNames metal_harbor_2p_solid_motion_model_texture_names
#define SolidMotionTextureName metal_harbor_2p_solid_motion_model_sikake_33_128_name
#define SolidMotionLocalTextureList metal_harbor_2p_spring_models_texture_list
#define SolidMotionTextureGroup1Fields metal_harbor_2p_solid_motion_model_texture_list_table_01_fields_0
#define SolidMotionTextureGroup2Fields metal_harbor_2p_solid_motion_model_texture_list_table_02_fields_0
#define SolidMotionTextureGroup3Fields metal_harbor_2p_solid_motion_model_texture_list_table_03_fields_0
#define SolidMotionTextureNamesFields metal_harbor_2p_solid_motion_model_texture_names_fields_0
#define SOLID_MOTION_ACTIVATION_RADIUSBASE_VALUE ASSET_ActivationGCRadiusBase
#define SOLID_MOTION_ACTIVATION_RADIUSFACTOR_VALUE ASSET_ActivationGCRadiusFactor
#define SOLID_MOTION_ACTIVATION_WIDTH_VALUE ASSET_ActivationGCWidth
#define SOLID_MOTION_DATA "assets/stg57D/solid_motion_model.inc"
#define SOLIDMOTIONTEXTUREGROUP1_ASSET "assets/stg57D/metal_harbor_2p_solid_motion_model_texture_list_table_01.inc"
#define SOLIDMOTIONTEXTUREGROUP2_ASSET "assets/stg57D/metal_harbor_2p_solid_motion_model_texture_list_table_02.inc"
#define SOLIDMOTIONTEXTUREGROUP3_ASSET "assets/stg57D/metal_harbor_2p_solid_motion_model_texture_list_table_03.inc"
#define SOLIDMOTIONTEXTURENAMES_ASSET "assets/stg57D/metal_harbor_2p_solid_motion_model_texture_names.inc"
#define SOLID_MOTION_ACTIVATION_TEXTURE_ASSET "assets/stg57D/ActivationTrailGlowTextures.inc"
#endif

#include SOLID_MOTION_DATA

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
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;
size_assert(SolidShakeHarmonic, 8);

extern NJS_TEXLIST SolidMotionLocalTextureList;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *SolidMotionTextureGroup1[4] = {
#include SOLIDMOTIONTEXTUREGROUP1_ASSET
    SolidMotionTextureGroup1Fields(&F066Textures, &RingGroupTextures, &SolidMotionLocalTextureList),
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

NJS_TEXLIST *SolidMotionTextureGroup2[4] = {
#include SOLIDMOTIONTEXTUREGROUP2_ASSET
    SolidMotionTextureGroup2Fields(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char SolidMotionTextureName[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME SolidMotionTextureNames = {
#include SOLIDMOTIONTEXTURENAMES_ASSET
    SolidMotionTextureNamesFields(SolidMotionTextureName)
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include SOLID_MOTION_ACTIVATION_TEXTURE_ASSET
    ActivationTrailGlowTextures_fields_0(&SolidMotionTextureNames)
};

NJS_TEXLIST *SolidMotionTextureGroup3[4] = {
#include SOLIDMOTIONTEXTUREGROUP3_ASSET
    SolidMotionTextureGroup3Fields(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
SOLID_MOTION_ACTIVATION_RADIUSBASE_VALUE
;

f32 ActivationGCRadiusFactor =
SOLID_MOTION_ACTIVATION_RADIUSFACTOR_VALUE
;

f32 ActivationGCWidth =
SOLID_MOTION_ACTIVATION_WIDTH_VALUE
;
