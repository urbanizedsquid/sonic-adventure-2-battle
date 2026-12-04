#include "assets/stg30D/solid_motion_model.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;
size_assert(SolidShakeHarmonic, 8);
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *FinalRushSolidMotionModelTextureListPointers[4] = {
#include "assets/stg30D/FinalRushSolidMotionModelTextureListPointers.inc"
    FinalRushSolidMotionModelTextureListPointers_fields_0(&F066Textures, &RingGroupTextures, &DustTextureList),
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
