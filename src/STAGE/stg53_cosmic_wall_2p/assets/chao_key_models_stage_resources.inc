#ifndef CHAO_KEY_MODELS_BOUND_RUNTIME
#include "assets/stg53D/chao_key_models.inc"
#else
#include "common/chao_key.h"

NJS_TEXLIST *cosmic_wall_2p_chao_key_models_texture_list_table[2] = {
#include "assets/stg53D/cosmic_wall_2p_chao_key_models_texture_list_table.inc"
    cosmic_wall_2p_chao_key_models_texture_list_table_fields_0(&chaoKeyTextures),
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
ChaoKeyPosition chaoKeyCollectionDestination = { -43.0f, 30.0f, -100.0f };
f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;

#include "assets/stg53D/chao_pipe_model.inc"

#include "src/OBJECT/shared/assets/collectible/chao_key/chao_pipe_model.inc"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST* cosmic_wall_2p_chao_pipe_model_texture_list_table[2] = { &pipe_tex, NULL };

size_assert(CCL_INFO, 48);

CCL_INFO pipe_colli_info = {
ASSET_pipe_colli_info
};
#endif
