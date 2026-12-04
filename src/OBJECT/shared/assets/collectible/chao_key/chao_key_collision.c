#include "assets/stg10D/chao_key_collision.inc"

#include <common/chao_key.h>

NJS_TEXLIST *metal_harbor_chao_key_collision_texture_lists[2] = {
#include "assets/stg10D/metal_harbor_chao_key_collision_texture_lists.inc"
    metal_harbor_chao_key_collision_texture_lists_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};

ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};
f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;
