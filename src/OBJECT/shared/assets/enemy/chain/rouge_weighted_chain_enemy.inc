#include "assets/stg37D/rouge_weighted_chain_enemy.inc"

#include "OBJECT/chunk_geometry.h"

/* Weighted Chain Enemy geometry and object bindings for Cannon's Core Rouge. */

#include "OBJECT/chunk_weighted_vertex.h"

typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[74];
    Uint32 end;
} CnkWeightedVertexStream;

size_assert(CnkWeightedVertex, 28);
size_assert(CnkWeightedVertexStream, 2716);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COMMAND_ALIGN 0

extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_08;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;

NJS_CNK_OBJECT chain_enemy_chunk_object_29 = {
#include "assets/stg37D/chain_enemy_chunk_object_29.inc"
    chain_enemy_chunk_object_29_fields_0(NULL, &cannons_core_rouge_vertex_models_object_08, &chain_enemy_chunk_object_28)
};

Sint16 chain_enemy_signed_halfword_13[1830] = {
ASSET_chain_enemy_signed_halfword_13
};

CnkWeightedVertexStream cannons_core_rouge_rouge_weighted_chain_enemy_vertices = {
ASSET_cannons_core_rouge_rouge_weighted_chain_enemy_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_weighted_chain_enemy_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_weighted_chain_enemy_model.inc"
    cannons_core_rouge_rouge_weighted_chain_enemy_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_weighted_chain_enemy_vertices, chain_enemy_signed_halfword_13)
};
