#include "assets/stg23D/hasira_scenery_materials.inc"
#include "assets/stg47D/hasira_scenery_materi.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char hidden_base_kd_hb_hasira3_label_2[14] __attribute__((aligned(32))) = "kd_hb_hasira3";

NJS_TEXNAME hidden_base_hasira_scenery_materials_texture_list_names[1] = {
#include "assets/stg23D/hidden_base_hasira_scenery_materials_texture_list_names.inc"
    { hidden_base_hasira_scenery_materials_texture_list_names_fields_0(hidden_base_kd_hb_hasira3_label_2) },
};

NJS_TEXLIST hidden_base_hasira_scenery_materials_texture_list = {
#include "assets/stg23D/hidden_base_hasira_scenery_materials_texture_list.inc"
    hidden_base_hasira_scenery_materials_texture_list_fields_0(hidden_base_hasira_scenery_materials_texture_list_names)
};

NJS_POINT3 hidden_base_hasira_scenery_materials_points[24] = {
ASSET_short_pyramid_2p_hasira_scene_models_points_01
};

NJS_VECTOR hidden_base_hasira_scenery_materials_vectors[24] = {
ASSET_short_pyramid_2p_hasira_scene_models_vectors_01
};

NJS_TEX hidden_base_hasira_scenery_materials_textures[24] = {
ASSET_short_pyramid_2p_hasira_scene_models_texcoords
};

GJS_ARRAY hidden_base_hasira_scenery_materials_vertex_arrays[4] = {
#include "assets/stg23D/hidden_base_hasira_scenery_materials_vertex_arrays.inc"
    { hidden_base_hasira_scenery_materials_vertex_arrays_fields_0(hidden_base_hasira_scenery_materials_points) },
    { hidden_base_hasira_scenery_materials_vertex_arrays_fields_1(hidden_base_hasira_scenery_materials_vectors) },
    { hidden_base_hasira_scenery_materials_vertex_arrays_fields_2(hidden_base_hasira_scenery_materials_textures) },
    { hidden_base_hasira_scenery_materials_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_hasira_scenery_materials_geometry_materials_1[10] = {
ASSET_short_pyramid_2p_hasira_scene_models_ginja_materials
};

GJS_MATERIAL hidden_base_hasira_scenery_materials_geometry_materials_2[1] = {
ASSET_hidden_base_hasira_scenery_materials_geometry_materials_2
};
