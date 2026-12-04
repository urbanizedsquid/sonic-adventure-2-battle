#if defined(SA2B_STAGE_31)
#define SOLID_MOTION_MODEL_SETTINGS_ASSET "assets/stg31D/solid_motion_model.inc"
#define SOLID_MOTION_MODEL_TEXTURE_LISTS_ASSET "assets/stg31D/GreenHillSolidMotionModelTextureListPointers.inc"
#define SolidMotionModelTextureListsFields GreenHillSolidMotionModelTextureListPointers_fields_0
#define SolidMotionModelTextureLists GreenHillSolidMotionModelTextureListPointers
#else
#define SOLID_MOTION_MODEL_SETTINGS_ASSET "assets/stg12D/solid_motion_model.inc"
#define SOLID_MOTION_MODEL_TEXTURE_LISTS_ASSET "assets/stg12D/weapons_bed_solid_motion_model_texture_lists.inc"
#define SolidMotionModelTextureListsFields weapons_bed_solid_motion_model_texture_lists_fields_0
#define SolidMotionModelTextureLists weapons_bed_solid_motion_model_texture_lists
#endif

#include SOLID_MOTION_MODEL_SETTINGS_ASSET

#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct SolidShakeHarmonic {
    Sint32 frequency;
    f32 amplitude;
} SolidShakeHarmonic;
size_assert(SolidShakeHarmonic, 8);
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *SolidMotionModelTextureLists[4] = {
#include SOLID_MOTION_MODEL_TEXTURE_LISTS_ASSET
    SolidMotionModelTextureListsFields(&F066Textures, &RingGroupTextures, &shared_dust_texture_list),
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
