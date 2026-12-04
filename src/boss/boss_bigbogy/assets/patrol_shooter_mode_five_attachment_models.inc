#include "assets/boss_bigbogyD/f010_second_linked_models.inc"

#include "include/STAGE/stg30_final_rush/patrol_shooter_geometry.h"
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_11;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_model_11;

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/boss_bigbogyD/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&king_boom_boo_render_objects_chunk_model_11, NULL, NULL)
};

Sint16 king_boom_boo_second_linked_models_chunk_object_model_polygon_list[442] = {
ASSET_king_boom_boo_second_linked_models_chunk_object_model_polygon_list
};

CnkNormalStream46 king_boom_boo_f010_second_linked_models_vertex_list = {
ASSET_king_boom_boo_f010_second_linked_models_vertex_list
};

NJS_CNK_MODEL king_boom_boo_second_linked_models_chunk_object_model = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_second_linked_models_chunk_object_model.inc"
    king_boom_boo_f010_second_linked_models_chunk_object_model_fields_0((Sint32*)&king_boom_boo_f010_second_linked_models_vertex_list, king_boom_boo_second_linked_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_second_linked_models_chunk_object = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_second_linked_models_chunk_object.inc"
    king_boom_boo_f010_second_linked_models_chunk_object_fields_0(&king_boom_boo_second_linked_models_chunk_object_model, &golem_chunk_object_03, &king_boom_boo_render_objects_chunk_object_11)
};
