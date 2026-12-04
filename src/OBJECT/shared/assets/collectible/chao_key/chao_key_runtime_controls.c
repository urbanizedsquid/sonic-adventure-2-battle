#include "assets/stg41D/chao_key_runtime_controls.inc"

#include "common/chao_key.h"

NJS_TEXLIST *wild_canyon_2p_chao_key_runtime_controls_texture_list_table[2] = {
#include "assets/stg41D/wild_canyon_2p_chao_key_runtime_controls_texture_list_table.inc"
    wild_canyon_2p_chao_key_runtime_controls_texture_list_table_fields_0(&chaoKeyTextures),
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
