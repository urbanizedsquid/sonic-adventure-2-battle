#include "assets/stg20D/sliding_platform_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"







char eggman_tails_sikake_01_128_label_2[14] __attribute__((aligned(32))) = "sikake_01_128";

char eggman_tails_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char eggman_tails_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char eggman_tails_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME eggman_tails_sliding_platform_texture_models_texture_list_names[4] = { { eggman_tails_sikake_01_128_label_2, 0x0u, 0x0u }, { eggman_tails_sikake_02_128_label_2, 0x0u, 0x0u }, { eggman_tails_sikake_08_64_label_2, 0x0u, 0x0u }, { eggman_tails_sikake_15_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eggman_tails_sliding_platform_texture_models_texture_list = {
#include "assets/stg20D/eggman_tails_sliding_platform_texture_models_texture_list.inc"
    eggman_tails_sliding_platform_texture_models_texture_list_fields_0(eggman_tails_sliding_platform_texture_models_texture_list_names)
};

NJS_POINT3 eggman_tails_sliding_platform_texture_models_points[43] = {
ASSET_eggman_tails_sliding_platform_texture_models_points
};

NJS_VECTOR eggman_tails_sliding_platform_texture_models_vectors[43] = {
ASSET_eggman_tails_sliding_platform_texture_models_vectors
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_eggman_tails_sliding_platform_texture_models_textures
};

GJS_ARRAY eggman_tails_sliding_platform_texture_models_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_sliding_platform_texture_models_vertex_arrays.inc"
    { eggman_tails_sliding_platform_texture_models_vertex_arrays_fields_0(eggman_tails_sliding_platform_texture_models_points) },
    { eggman_tails_sliding_platform_texture_models_vertex_arrays_fields_1(eggman_tails_sliding_platform_texture_models_vectors) },
    { eggman_tails_sliding_platform_texture_models_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { eggman_tails_sliding_platform_texture_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_sliding_platform_texture_models_geometry_materials_1[10] = {
ASSET_eggman_tails_sliding_platform_texture_models_geometry_materials_1
};

GJS_MATERIAL eggman_tails_sliding_platform_texture_models_geometry_materials_2[1] = {
ASSET_eggman_tails_sliding_platform_texture_models_geometry_materials_2
};

GJS_MATERIAL eggman_tails_sliding_platform_texture_models_geometry_materials_3[1] = {
ASSET_eggman_tails_sliding_platform_texture_models_geometry_materials_3
};
