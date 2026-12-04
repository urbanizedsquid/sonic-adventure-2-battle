#include "assets/stg13D/goldk_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/animated_enemy.h"

extern NJS_MDATA2 city_escape_goldk_runtime_records_motion_tracks[6];
extern NJS_CNK_MODEL city_escape_goldk_models_chunk_object_1_model;
extern NJS_CNK_MODEL city_escape_goldk_models_chunk_object_2_model;
extern NJS_CNK_MODEL city_escape_goldk_models_chunk_object_3_model;
extern NJS_CNK_MODEL city_escape_goldk_models_chunk_object_4_model;
extern NJS_CNK_MODEL city_escape_goldk_models_chunk_object_5_model;

NJS_MOTION city_escape_goldk_runtime_records_motion = {
#include "assets/stg13D/city_escape_goldk_runtime_records_motion.inc"
    city_escape_goldk_runtime_records_motion_fields_0(city_escape_goldk_runtime_records_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg13D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&city_escape_goldk_models_chunk_object_1_model, &city_escape_goldk_models_chunk_object_2_model, &city_escape_goldk_models_chunk_object_3_model, &city_escape_goldk_models_chunk_object_4_model, &city_escape_goldk_models_chunk_object_5_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg13D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&city_escape_goldk_runtime_records_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
