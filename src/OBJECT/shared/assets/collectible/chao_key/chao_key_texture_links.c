#include "assets/stg05D/chao_key_texture_links.inc"

#include "OBJECT/chunk_geometry.h"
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
#include "common/chao_key.h"

NJS_TEXLIST *pumpkin_hill_chao_key_texture_links_texture_lists[2] = {
#include "assets/stg05D/pumpkin_hill_chao_key_texture_links_texture_lists.inc"
    pumpkin_hill_chao_key_texture_links_texture_lists_fields_0(&chaoKeyTextures),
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
