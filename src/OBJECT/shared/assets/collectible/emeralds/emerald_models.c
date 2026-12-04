#include "assets/stg06D/sky_rail_emerald_models_signed_words.inc"

/* Keep the shared data definitions and append the Stage06 records. */
#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_1;
extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_2;
extern NJS_TEXLIST sky_rail_collectible_texture_model_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST sky_rail_kiran_textures_texture_lists;

NJS_TEXLIST *sky_rail_emerald_models_texture_lists[6] = {
#include "assets/stg06D/sky_rail_emerald_models_texture_lists.inc"
    sky_rail_emerald_models_texture_lists_fields_0(&sky_rail_sikake_09_texture_lists_texture_list_1, &sky_rail_sikake_09_texture_lists_texture_list_2, &sky_rail_collectible_texture_model_texture_list, &RingGroupTextures, &sky_rail_kiran_textures_texture_lists),
};

s32 sky_rail_emerald_models_signed_words =
ASSET_sky_rail_emerald_models_signed_words
;
