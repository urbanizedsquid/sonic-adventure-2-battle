#include "assets/boss_fdogD/spring_head_array_bindings.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>
#include <samt/core.h>

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_flying_dog_spring_head_array_bindings_textures
};

extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];

extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

extern NJS_TEX triple_spring_head_texcoords[114];

GJS_ARRAY flying_dog_spring_head_array_bindings_vertex_arrays[4] = {
#include "assets/boss_fdogD/flying_dog_spring_head_array_bindings_vertex_arrays.inc"
    { flying_dog_spring_head_array_bindings_vertex_arrays_fields_0(shared_sikake_01_02_models_points_copy) },
    { flying_dog_spring_head_array_bindings_vertex_arrays_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { flying_dog_spring_head_array_bindings_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { flying_dog_spring_head_array_bindings_vertex_arrays_fields_3(NULL) },
};

#include "assets/boss_fdogD/spring_head_mater.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

GJS_MATERIAL flying_dog_spring_head_materials_geometry_materials_1[10] = {
ASSET_flying_dog_spring_head_materials_geometry_materials_1
};

GJS_MATERIAL flying_dog_spring_head_materials_geometry_materials_2[1] = {
ASSET_flying_dog_spring_head_materials_geometry_materials_2
};

GJS_MATERIAL flying_dog_spring_head_materials_geometry_materials_3[1] = {
ASSET_flying_dog_spring_head_materials_geometry_materials_3
};
