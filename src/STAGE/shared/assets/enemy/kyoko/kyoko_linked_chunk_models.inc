#include "assets/stg18D/f013_linked_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 1020);

extern Sint16 dry_lagoon_linked_models_chunk_model_polygon_list[];
extern NJS_CNK_OBJECT dry_lagoon_ggc0153_chunk_object;

#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_MATERIAL(type, blend, halfwords) ((type) | (blend)), (halfwords)
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_STRIPS(type, state, halfwords, count) ((type) | (state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#ifndef WEAPONS_BED_SHOUKO_POLYGON_STREAM_ONLY
CnkNormalVertexList14 dry_lagoon_linked_models_chunk_model_vertex_list = {
ASSET_dry_lagoon_linked_models_chunk_model_vertex_list
};

NJS_CNK_MODEL dry_lagoon_linked_models_chunk_model = {
#include "assets/stg18D/dry_lagoon_f013_linked_models_chunk_model.inc"
    dry_lagoon_f013_linked_models_chunk_model_fields_0((Sint32*)&dry_lagoon_linked_models_chunk_model_vertex_list, dry_lagoon_linked_models_chunk_model_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg18D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&dry_lagoon_linked_models_chunk_model, 0, &dry_lagoon_ggc0153_chunk_object)
};

#endif

Sint16 dry_lagoon_kyoko_models_signed_halfwords[278] = {
ASSET_dry_lagoon_kyoko_models_signed_halfwords
};

#ifndef WEAPONS_BED_SHOUKO_POLYGON_STREAM_ONLY
CnkNormalVertexList42 dry_lagoon_stage_resource_cnk_normal_vertex_list42_records_bank = {
ASSET_dry_lagoon_stage_resource_cnk_normal_vertex_list42_records_bank
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg18D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&dry_lagoon_stage_resource_cnk_normal_vertex_list42_records_bank, dry_lagoon_kyoko_models_signed_halfwords)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg18D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};
#endif
