#include "src/STAGE/shared/assets/scene/models/ginja/ginja_object_models.inc"


extern NJS_TEXLIST shared_ginja_object_models_texture_lists_1;
extern NJS_TEXLIST shared_ginja_object_models_texture_lists_2;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST iron_gate_2p_ginja_object_models_texture_list;

NJS_TEXLIST *iron_gate_2p_ginja_object_models_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_ginja_object_models_texture_list_table.inc"
    iron_gate_2p_ginja_object_models_texture_list_table_fields_0(&shared_ginja_object_models_texture_lists_1, &shared_ginja_object_models_texture_lists_2, &al_fast_animated_particle_textures, &iron_gate_2p_ginja_object_models_texture_list),
};
