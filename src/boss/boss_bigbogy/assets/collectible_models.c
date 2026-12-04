#include "assets/boss_bigbogyD/collectible_models.inc"

#include "src/STAGE/shared/assets/collectible_models.inc"

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST shared_collectible_models_texture_lists_1;
extern NJS_TEXLIST shared_collectible_models_texture_lists_2;
extern NJS_TEXLIST shared_collectible_models_texture_lists_3;
extern NJS_TEXLIST flying_dog_ring_particle_texture_bindings_texture_list;
extern NJS_TEXLIST shared_spark_particle_settings_texture_list;

NJS_TEXLIST *king_boom_boo_collectible_models_texture_lists[6] = {
#include "assets/boss_bigbogyD/king_boom_boo_collectible_models_texture_lists.inc"
    king_boom_boo_collectible_models_texture_lists_fields_0(&shared_collectible_models_texture_lists_1, &shared_collectible_models_texture_lists_2, &shared_collectible_models_texture_lists_3, &flying_dog_ring_particle_texture_bindings_texture_list, &shared_spark_particle_settings_texture_list),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;
