#include "assets/stg32D/fragment_collapse_mod.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

char egg_golem_sikake_17_64_label_3[13] __attribute__((aligned(32))) = "sikake_17_64";

NJS_TEXNAME ring_texarray_0_2[1] = {
#include "assets/Boss_GolemD/ring_texarray_0_2.inc"
    { ring_texarray_0_2_fields_0(egg_golem_sikake_17_64_label_3) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/Boss_GolemD/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(ring_texarray_0_2)
};

NJS_POINT3 egg_golem_fragment_collapse_models_points[152] = {
ASSET_meteor_herd_sikake_17_models_points
};

NJS_VECTOR egg_golem_fragment_collapse_models_vectors[152] = {
ASSET_meteor_herd_sikake_17_models_vectors
};

NJS_TEX egg_golem_fragment_collapse_models_textures[272] = {
ASSET_meteor_herd_sikake_17_models_texcoords
};

GJS_ARRAY egg_golem_fragment_collapse_models_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_fragment_collapse_models_vertex_arrays.inc"
    { egg_golem_fragment_collapse_models_vertex_arrays_fields_0(egg_golem_fragment_collapse_models_points) },
    { egg_golem_fragment_collapse_models_vertex_arrays_fields_1(egg_golem_fragment_collapse_models_vectors) },
    { egg_golem_fragment_collapse_models_vertex_arrays_fields_2(egg_golem_fragment_collapse_models_textures) },
    { egg_golem_fragment_collapse_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_fragment_collapse_models_geometry_materials_1[10] = {
ASSET_meteor_herd_sikake_17_models_ginja_materials_01
};

GJS_MATERIAL egg_golem_fragment_collapse_models_geometry_materials_2[1] = {
ASSET_meteor_herd_sikake_17_models_ginja_materials_02
};
