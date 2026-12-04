#include "src/STAGE/shared/assets/scene/fixture_models/sikake_12_13_16_models.inc"

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *meteor_herd_sikake_12_13_16_models_texture_list_table[3] = {
#include "assets/stg32D/meteor_herd_sikake_12_13_16_models_texture_list_table.inc"
    meteor_herd_sikake_12_13_16_models_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

#include "src/STAGE/shared/assets/terrain/collision/sikake_hint_collision.inc"
