#include "assets/stg00D/uni_body_model.inc"

#include "OBJECT/chunk_geometry.h"

#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream46, 1116);

extern Sint16 shared_ggc0192_signed_halfwords[];
extern NJS_CNK_OBJECT basic_test_scene_chunk_children_chunk_object_2;

CnkNormalStream46 uni_body_chunk_vertices = {
ASSET_uni_body_model_mesh_01_cnk_normal_stream46_records
};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_1_model = {
#include "assets/stg00D/shared_scene_chunk_mesh_c5368_chunk_model.inc"
    shared_scene_chunk_mesh_c5368_chunk_model_fields_0((Sint32*)&uni_body_chunk_vertices, shared_ggc0192_signed_halfwords)
};

NJS_CNK_OBJECT basic_test_scene_chunk_mesh_chunk_objects_1 = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_objects_1.inc"
    basic_test_scene_chunk_mesh_chunk_objects_1_fields_0(&basic_test_scene_chunk_mesh_chunk_objects_1_model, &basic_test_scene_chunk_children_chunk_object_2, 0)
};
