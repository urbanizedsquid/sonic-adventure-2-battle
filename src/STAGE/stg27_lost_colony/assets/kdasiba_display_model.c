#include "assets/stg47D/kdasiba_display_model.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

char lost_colony_sikake_22_64_label_2[13] __attribute__((aligned(4))) = "sikake_22_64";

char lost_colony_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char lost_colony_sikake_32_64_label_2[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 lost_colony_kdasiba_display_model_points[16] = {
ASSET_white_jungle_sikake_22_31_32_models_vertex_arrays_1_components
};

NJS_VECTOR lost_colony_kdasiba_display_model_vectors[16] = {
ASSET_white_jungle_sikake_22_31_32_models_vertex_arrays_2_components
};

NJS_TEX lost_colony_kdasiba_display_model_textures[40] = {
ASSET_white_jungle_sikake_22_31_32_models_vertex_arrays_3_components
};

GJS_ARRAY lost_colony_kdasiba_display_model_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_kdasiba_display_model_vertex_arrays.inc"
    { lost_colony_kdasiba_display_model_vertex_arrays_fields_0(lost_colony_kdasiba_display_model_points) },
    { lost_colony_kdasiba_display_model_vertex_arrays_fields_1(lost_colony_kdasiba_display_model_vectors) },
    { lost_colony_kdasiba_display_model_vertex_arrays_fields_2(lost_colony_kdasiba_display_model_textures) },
    { lost_colony_kdasiba_display_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_kdasiba_display_model_geometry_materials_1[10] = {
ASSET_white_jungle_sikake_22_31_32_models_geometry_meshes_1_materials
};

GJS_MATERIAL lost_colony_kdasiba_display_model_geometry_materials_2[1] = {
ASSET_white_jungle_sikake_22_31_32_models_geometry_meshes_2_materials
};

GJS_MATERIAL lost_colony_kdasiba_display_model_geometry_materials_3[1] = {
ASSET_white_jungle_sikake_22_31_32_models_geometry_meshes_3_materials
};

Uint8 lost_colony_kdasiba_display_model_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_sikake_22_31_32_models_geometry_meshes_1_display_list
};

Uint8 lost_colony_kdasiba_display_model_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_sikake_22_31_32_models_geometry_meshes_2_display_list
};

Uint8 lost_colony_kdasiba_display_model_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_sikake_22_31_32_models_geometry_meshes_3_display_list
};

GJS_MESHSET lost_colony_kdasiba_display_model_geometry_meshes[3] = {
#include "assets/stg27D/lost_colony_kdasiba_display_model_geometry_meshes.inc"
    { lost_colony_kdasiba_display_model_geometry_meshes_fields_0(lost_colony_kdasiba_display_model_geometry_materials_1, lost_colony_kdasiba_display_model_geometry_meshes_1_display_list) },
    { lost_colony_kdasiba_display_model_geometry_meshes_fields_1(lost_colony_kdasiba_display_model_geometry_materials_2, lost_colony_kdasiba_display_model_geometry_meshes_2_display_list) },
    { lost_colony_kdasiba_display_model_geometry_meshes_fields_2(lost_colony_kdasiba_display_model_geometry_materials_3, lost_colony_kdasiba_display_model_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg27D/KDasibaModel.inc"
    KDasibaModel_fields_0(lost_colony_kdasiba_display_model_vertex_arrays, NULL, lost_colony_kdasiba_display_model_geometry_meshes, NULL)
};

NJS_TEXNAME lost_colony_kdasiba_display_model_texture_names[3] = {
#include "assets/stg27D/lost_colony_kdasiba_display_model_texture_names.inc"
    { lost_colony_kdasiba_display_model_texture_names_fields_0(lost_colony_sikake_22_64_label_2) },
    { lost_colony_kdasiba_display_model_texture_names_fields_1(lost_colony_sikake_31_128_label_2) },
    { lost_colony_kdasiba_display_model_texture_names_fields_2(lost_colony_sikake_32_64_label_2) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg27D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(lost_colony_kdasiba_display_model_texture_names)
};
