#include "assets/stg13D/item_monitor_collision_and_textures.inc"

#include <common/item_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};
NJS_TEXLIST *city_escape_item_monitor_collision_and_textures_texture_lists[4] = {
    &ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList, NULL,
};
