#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njcommon.h"

extern NJS_CNK_OBJECT cannons_core_eggman_chao_key_models_object;

NJS_CNK_OBJECT chaoKeyChunkObject = {
    NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL,
    &chaoKeyChunkModel,
    {0.0f, 0.0f, 0.0f},
    {0, 0, 0},
    {1.0f, 1.0f, 1.0f},
    &cannons_core_eggman_chao_key_models_object,
    NULL,
    0.0f,
};

#include <common/chao_key.h>

task *chaoKeyCollectTask;

#include "assets/stg35D/chao_key_launch_angle.inc"

#include <common/chao_key.h>

NJS_TEXLIST *cannons_core_eggman_chao_key_launch_angles_texture_list_table[2] = { &chaoKeyTextures, NULL };
s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_collision.inc"
#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_destination.inc"
