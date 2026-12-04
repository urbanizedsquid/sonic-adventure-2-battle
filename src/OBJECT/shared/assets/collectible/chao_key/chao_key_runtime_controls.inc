#include "assets/stg46D/chao_key_runtime_controls.inc"

#include "common/chao_key.h"

NJS_TEXLIST *dry_lagoon_2p_chao_key_runtime_controls_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_chao_key_runtime_controls_texture_list_table.inc"
    dry_lagoon_2p_chao_key_runtime_controls_texture_list_table_fields_0(&chaoKeyTextures),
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
