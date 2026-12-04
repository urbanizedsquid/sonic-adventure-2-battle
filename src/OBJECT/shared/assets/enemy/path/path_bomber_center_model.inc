#include "assets/stg32D/path_bomber_center_model.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 meteor_herd_kumi_enemy_chunk_model_polygon_commands[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;
size_assert(CnkNormalVertexList66, 1596);

CnkNormalVertexList66 meteor_herd_path_bomber_center_model_cnk_normal_vertex_list66 = {
ASSET_meteor_herd_path_bomber_center_model_cnk_normal_vertex_list66
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg32D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&meteor_herd_path_bomber_center_model_cnk_normal_vertex_list66, meteor_herd_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg32D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 meteorherd_path_bomber_textures_and_polygon_halfwords[342] = {
ASSET_lbl_32_data_E1734
};
