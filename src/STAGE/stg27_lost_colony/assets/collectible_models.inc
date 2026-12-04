#include "assets/stg27D/collectible_models.inc"

#include "src/STAGE/shared/assets/collectible_models.inc"

#include <common/emerald.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST shared_collectible_models_texture_lists_3;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST lost_colony_item_icon_textures_texture_list;

NJS_TEXLIST *lost_colony_collectible_models_texture_lists[] = {
#include "assets/stg27D/lost_colony_collectible_models_texture_lists.inc"
    lost_colony_collectible_models_texture_lists_fields_0(&shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3, &RingGroupTextures, &lost_colony_item_icon_textures_texture_list),
};
s32 emerald_path_count =
ASSET_emerald_path_count
;
