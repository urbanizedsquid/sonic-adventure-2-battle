#include "assets/stg00D/uni_tilted_child_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream38 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38, 924);

extern Sint16 basictest_enemy_uni_halfwords[];

CnkNormalStream38 uni_tilted_child_chunk_vertices = {
ASSET_uni_tilted_child_model_mesh_01_cnk_normal_stream38_records
};

NJS_CNK_MODEL basic_test_scene_chunk_mesh_chunk_objects_2_model = {
#include "assets/stg00D/shared_scene_chunk_mesh_c5a78_chunk_model.inc"
    shared_scene_chunk_mesh_c5a78_chunk_model_fields_0((Sint32*)&uni_tilted_child_chunk_vertices, basictest_enemy_uni_halfwords)
};

NJS_CNK_OBJECT basic_test_scene_chunk_mesh_chunk_objects_2 = {
#include "assets/stg00D/basic_test_scene_chunk_mesh_chunk_objects_2.inc"
    basic_test_scene_chunk_mesh_chunk_objects_2_fields_0(&basic_test_scene_chunk_mesh_chunk_objects_2_model, 0, 0)
};
