#include "src/boss/boss_hotshot/assets/triple_spring_head_texcoords.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];
extern NJS_TEX triple_spring_head_texcoords[114];

GJS_ARRAY hot_shot_spring_head_array_bindings_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_spring_head_array_bindings_vertex_arrays.inc"
    { hot_shot_spring_head_array_bindings_vertex_arrays_fields_0(shared_sikake_01_02_models_points_copy) },
    { hot_shot_spring_head_array_bindings_vertex_arrays_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { hot_shot_spring_head_array_bindings_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { hot_shot_spring_head_array_bindings_vertex_arrays_fields_3(NULL) },
};

#include "assets/stg13D/spring_head_materials.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"

GJS_MATERIAL hot_shot_spring_head_materials_geometry_materials_1[10] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_1_materials
};

GJS_MATERIAL hot_shot_spring_head_materials_geometry_materials_2[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_2_materials
};

GJS_MATERIAL hot_shot_spring_head_materials_geometry_materials_3[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_4_materials
};
