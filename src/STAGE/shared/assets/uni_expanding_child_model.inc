#include "assets/stg00D/uni_expanding_child_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

extern Sint16 basic_test_golem_scene_uv_polygons_signed_halfwords[];

CnkNormalStream16 uni_expanding_child_chunk_vertices = {
ASSET_uni_expanding_child_model_mesh_01_cnk_normal_stream16_records
};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_3_model = {
#include "assets/stg00D/shared_scene_chunk_mesh_c70c8_chunk_model.inc"
    shared_scene_chunk_mesh_c70c8_chunk_model_fields_0((Sint32*)&uni_expanding_child_chunk_vertices, basic_test_golem_scene_uv_polygons_signed_halfwords)
};

NJS_CNK_OBJECT basic_test_scene_chunk_mesh_chunk_objects_3 = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_objects_3.inc"
    basic_test_scene_chunk_mesh_chunk_objects_3_fields_0(&basic_test_scene_chunk_mesh_chunk_objects_3_model, 0, 0)
};
