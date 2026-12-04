#include "assets/stg10D/rolling_mobile_settings.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST RollingMobileTextures;

NJS_TEXLIST *metal_harbor_rolling_mobile_settings_texture_lists[2] = {
#include "assets/stg10D/metal_harbor_rolling_mobile_settings_texture_lists.inc"
    metal_harbor_rolling_mobile_settings_texture_lists_fields_0(&RollingMobileTextures),
};

f32 RollingMobileAngularScale =
ASSET_RollingMobileAngularScale
;

CCL_INFO RollingMobileCollision[1] = {
ASSET_RollingMobileCollision
};
