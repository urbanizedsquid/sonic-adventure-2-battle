#include "assets/stg52D/city_scenery_route.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/path.h"

size_assert(PATH_TAG, 16);

NJS_POINT3 short_city_2p_city_scenery_route_positions[88] = {
ASSET_short_city_2p_city_scenery_route_positions
};

PATH_TAG short_city_2p_city_scenery_route_path = {
#include "assets/stg52D/short_city_2p_city_scenery_route_path.inc"
    short_city_2p_city_scenery_route_path_fields_0(short_city_2p_city_scenery_route_positions)
};
