#include "assets/stg32D/f032_shape_assets.inc"
#include "assets/stg38D/f032_shape_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#ifndef F032_SHAPE_MOTION_ONLY
#include "OBJECT/chunk_normal_stream11.h"

typedef struct {
    u32 header;
    u16 count;
    u16 index;
    CnkNormalVertex vertices[68];
    u32 end;
} CnkNormalVertexList68;

size_assert(CnkNormalVertexList68, 1644);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 chain_enemy_dgg0110_model_polygon_list[114];
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_28;
extern CnkNormalStream11 crazy_gadget_CannonsCoreKnucklesDgg0110Vertices;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_11 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_11.inc"
    crazy_gadget_chain_enemy_chunk_models_11_fields_0((Sint32 *)&crazy_gadget_CannonsCoreKnucklesDgg0110Vertices, chain_enemy_dgg0110_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_10 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_objects_10.inc"
    crazy_gadget_chain_enemy_chunk_objects_10_fields_0(&crazy_gadget_chain_enemy_chunk_models_11, &crazy_gadget_chain_enemy_chunk_object_28, 0)
};

Sint16 chain_enemy_signed_halfword_03[532] = {
ASSET_chain_enemy_signed_halfword_03
};

CnkNormalVertexList68 crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records = {
ASSET_crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records
};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_12 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_12.inc"
    crazy_gadget_chain_enemy_chunk_models_12_fields_0((Sint32 *)&crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records, chain_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_09 = {
#include "assets/stg38D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&crazy_gadget_chain_enemy_chunk_models_12, &crazy_gadget_chain_enemy_chunk_objects_10, 0)
};

#endif

/* Each vertex shape spans the same 68 positions as the model. */
NJS_VECTOR crazy_gadget_chain_enemy_vectors_9_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_9_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_10_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_10_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_11_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_11_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_12_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_12_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_13_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_13_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_14_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_14_storage
};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_3[6] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_point_keys_3.inc"
    crazy_gadget_chain_enemy_point_keys_3_fields_0(crazy_gadget_chain_enemy_vectors_9_storage, crazy_gadget_chain_enemy_vectors_10_storage, crazy_gadget_chain_enemy_vectors_11_storage, crazy_gadget_chain_enemy_vectors_12_storage, crazy_gadget_chain_enemy_vectors_13_storage, crazy_gadget_chain_enemy_vectors_14_storage)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_4_storage[5] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_4_storage.inc"
    crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_0(crazy_gadget_chain_enemy_point_keys_3)
};

NJS_MOTION chain_enemy_motion_05 = {
#include "assets/stg32D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(crazy_gadget_chain_enemy_motion_tracks_4_storage)
};
