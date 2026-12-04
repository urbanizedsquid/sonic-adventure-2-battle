#include "assets/Boss_GolemD/omochao_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char egg_golem_sikake_34_64_label_2[] __attribute__((aligned(4))) = "sikake_34_64";
char egg_golem_sikake_35_32_label_2[] __attribute__((aligned(4))) = "sikake_35_32";
char egg_golem_sikake_41_32_label_2[] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME egg_golem_omochao_texture_names[3] = {
#include "assets/Boss_GolemD/egg_golem_omochao_texture_names.inc"
    { egg_golem_omochao_texture_names_fields_0(egg_golem_sikake_34_64_label_2) },
    { egg_golem_omochao_texture_names_fields_1(egg_golem_sikake_35_32_label_2) },
    { egg_golem_omochao_texture_names_fields_2(egg_golem_sikake_41_32_label_2) },
};

NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/Boss_GolemD/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(egg_golem_omochao_texture_names)
};

/* Polygon stream for the first Omochao model. */
Sint16 egg_golem_omochao_chunk_and_vertex_models_chunk_model_1_polygon_list[190] = {
ASSET_egg_golem_omochao_chunk_and_vertex_models_chunk_model_1_polygon_list
};
