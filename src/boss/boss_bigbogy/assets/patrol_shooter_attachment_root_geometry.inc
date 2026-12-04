#include "assets/boss_bigbogyD/f010_linked_model_geometry.inc"

#include "OBJECT/chunk_normal_stream11.h"
#include "include/STAGE/stg30_final_rush/patrol_shooter_geometry.h"
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>




extern Sint16 patrolShooterAttachmentPolygonCommands[];
extern NJS_CNK_OBJECT king_boom_boo_first_linked_models_chunk_object;

CnkNormalStream18 king_boom_boo_linked_model_geometry_vertex_list_1 = {
ASSET_king_boom_boo_linked_model_geometry_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_linked_model_geometry_chunk_model_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_linked_model_geometry_chunk_model_1.inc"
    king_boom_boo_f010_linked_model_geometry_chunk_model_1_fields_0((Sint32*)&king_boom_boo_linked_model_geometry_vertex_list_1, patrolShooterAttachmentPolygonCommands)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/boss_bigbogyD/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&king_boom_boo_linked_model_geometry_chunk_model_1, &king_boom_boo_first_linked_models_chunk_object, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_1_model_polygon_list[124] = {
ASSET_king_boom_boo_render_objects_chunk_object_1_model_polygon_list
};

CnkNormalStream11 king_boom_boo_linked_model_geometry_vertex_list_2 = {
ASSET_king_boom_boo_linked_model_geometry_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_1_model.inc"
    king_boom_boo_render_objects_chunk_object_1_model_fields_0((Sint32*)&king_boom_boo_linked_model_geometry_vertex_list_2, king_boom_boo_render_objects_chunk_object_1_model_polygon_list)
};
