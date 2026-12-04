#include "assets/stg14D/f010_variant_models.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;
extern NJS_CNK_OBJECT prison_lane_variant_models_chunk_object_sibling;

extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 radical_highway_variant_models_chunk_object_model_polygon_list[442];

#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream46, 1116);

size_assert(CnkNormalStream18, 444);

CnkNormalStream46 radical_highway_variant_models_chunk_object_model_vertices = {
ASSET_lbl_14_data_11C158
};

NJS_CNK_MODEL radical_highway_variant_models_chunk_object_model = {
#include "assets/stg14D/radical_highway_f010_variant_models_chunk_object_model.inc"
    radical_highway_f010_variant_models_chunk_object_model_fields_0((Sint32*)&radical_highway_variant_models_chunk_object_model_vertices, radical_highway_variant_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_variant_models_chunk_object = {
#include "assets/stg14D/radical_highway_f010_variant_models_chunk_object.inc"
    radical_highway_f010_variant_models_chunk_object_fields_0(&radical_highway_variant_models_chunk_object_model, &golem_chunk_object_01, &prison_lane_variant_models_chunk_object_sibling)
};

Sint16 radical_highway_variant_models_chunk_model_2_polygon_list[164] = {
ASSET_radical_highway_variant_models_chunk_model_2_polygon_list
};

CnkNormalStream18 radical_highway_variant_models_chunk_model_2_vertices = {
ASSET_lbl_14_data_11C74C
};

NJS_CNK_MODEL radical_highway_variant_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_f010_variant_models_chunk_model_2.inc"
    radical_highway_f010_variant_models_chunk_model_2_fields_0((Sint32*)&radical_highway_variant_models_chunk_model_2_vertices, radical_highway_variant_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg14D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&radical_highway_variant_models_chunk_model_2, &radical_highway_variant_models_chunk_object, NULL)
};
