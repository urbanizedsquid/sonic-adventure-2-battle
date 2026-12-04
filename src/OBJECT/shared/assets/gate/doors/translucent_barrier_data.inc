#include "assets/stg28D/translucent_barrier_data.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern NJS_TEXLIST pyramid_cave_crouchwall_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_crouchwall_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_3;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_4;
extern NJS_MATERIAL pyramid_cave_crouchwall_models_ninja_materials[1];
extern Sint16 pyramid_cave_crouchwall_models_indices[56];

NJS_MESHSET_GC24 pyramid_cave_translucent_barrier_data_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_translucent_barrier_data_object_model_meshes.inc"
    { pyramid_cave_translucent_barrier_data_object_model_meshes_fields_0(pyramid_cave_crouchwall_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_translucent_barrier_data_points[24] = {
ASSET_pyramid_cave_translucent_barrier_data_points
};

NJS_VECTOR pyramid_cave_translucent_barrier_data_vectors[24] = {
ASSET_pyramid_cave_translucent_barrier_data_vectors
};

NJS_MODEL pyramid_cave_translucent_barrier_data_object_model = {
#include "assets/stg28D/pyramid_cave_translucent_barrier_data_object_model.inc"
    pyramid_cave_translucent_barrier_data_object_model_fields_0(pyramid_cave_translucent_barrier_data_points, pyramid_cave_translucent_barrier_data_vectors, (NJS_MESHSET*)&pyramid_cave_translucent_barrier_data_object_model_meshes, pyramid_cave_crouchwall_models_ninja_materials)
};

NJS_OBJECT pyramid_cave_translucent_barrier_data_object = {
#include "assets/stg28D/pyramid_cave_translucent_barrier_data_object.inc"
    pyramid_cave_translucent_barrier_data_object_fields_0(&pyramid_cave_translucent_barrier_data_object_model, NULL, NULL)
};

NJS_CNK_MODEL *pyramid_cave_translucent_barrier_data_chunk_model_table_1[2] = { &pyramid_cave_crouchwall_models_chunk_model_1, &pyramid_cave_crouchwall_models_chunk_model_3 };

NJS_CNK_MODEL *pyramid_cave_translucent_barrier_data_chunk_model_table_2[2] = { &pyramid_cave_crouchwall_models_chunk_model_2, &pyramid_cave_crouchwall_models_chunk_model_4 };

NJS_TEXLIST *pyramid_cave_translucent_barrier_data_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_translucent_barrier_data_texture_lists.inc"
    pyramid_cave_translucent_barrier_data_texture_lists_fields_0(&pyramid_cave_crouchwall_models_texture_list_1, &pyramid_cave_crouchwall_models_texture_list_2),
};

f32 pyramid_cave_translucent_barrier_data_parameters[2] = {
ASSET_pyramid_cave_translucent_barrier_data_parameters
};

CCL_INFO pyramid_cave_translucent_barrier_data_collision_shapes = {
ASSET_pyramid_cave_translucent_barrier_data_collision_shapes
};
