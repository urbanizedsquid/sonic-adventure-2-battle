#include "assets/stg22D/chain_enemy_attachment_mesh.inc"

Sint16 crazy_gadget_chain_enemy_attachment_mesh_chunk_model_polygon_list[51] = {
ASSET_crazy_gadget_chain_enemy_attachment_mesh_chunk_model_polygon_list
};

struct ChainEnemyAttachmentMeshNormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_attachment_mesh_chunk_model_vertices = {
ASSET_crazy_gadget_chain_enemy_attachment_mesh_chunk_model_vertices
};
size_assert(struct ChainEnemyAttachmentMeshNormalVertices8, 0xCC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_attachment_mesh_chunk_model = {
#include "assets/stg22D/chain_enemy_attachment_mesh_chunk_model.inc"
    chain_enemy_attachment_mesh_chunk_model_fields_0((Sint32 *)&crazy_gadget_chain_enemy_attachment_mesh_chunk_model_vertices, crazy_gadget_chain_enemy_attachment_mesh_chunk_model_polygon_list)
};
