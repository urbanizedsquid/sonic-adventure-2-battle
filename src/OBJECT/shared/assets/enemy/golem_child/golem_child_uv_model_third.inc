#include "assets/stg30D/golem_child_uv_model_third.inc"

#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_first_mesh_polygons.inc"

extern NJS_CNK_OBJECT final_rush_golem_child_uv_models_object_02;

struct GolemChildUvMeshThirdNormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} final_rush_golem_child_data = {
ASSET_golem_child_uv_model_third_vertex_stream

};

NJS_CNK_MODEL final_rush_golem_child_chunk_object_01_child_model = {
#include "assets/stg30D/final_rush_data_semantic_remaining_0011bc68_0011bd4c_model.inc"
    final_rush_data_semantic_remaining_0011bc68_0011bd4c_model_fields_0((Sint32 *)&final_rush_golem_child_data, (Sint16 *)&cannonscoreeggman_golem_child_halfwords)
};

NJS_CNK_OBJECT final_rush_golem_child_chunk_object_01_child = {
#include "assets/stg30D/final_rush_data_semantic_remaining_0011bc68_0011bd4c_object.inc"
    final_rush_data_semantic_remaining_0011bc68_0011bd4c_object_fields_0(&final_rush_golem_child_chunk_object_01_child_model, NULL, &final_rush_golem_child_uv_models_object_02)
};
