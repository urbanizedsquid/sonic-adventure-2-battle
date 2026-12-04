#include "src/STAGE/shared/assets/weapons_bed/weapons_bed_scenery_assets.inc"

extern NJS_TEXLIST RotatingPropTextures;

NJS_TEXLIST *weapons_bed_2p_weapons_bed_scenery_assets_texture_lists[2] = {
#include "assets/stg15D/weapons_bed_2p_weapons_bed_scenery_assets_texture_lists.inc"
    weapons_bed_2p_weapons_bed_scenery_assets_texture_lists_fields_0(&RotatingPropTextures),
};
