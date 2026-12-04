#include "assets/stg38D/model_uv_polygon_stream.inc"

#include "OBJECT/chunk_geometry.h"
#ifdef F002_TYPED_MATERIAL_ANIMATION
#include <include/MAIN/chunk_texture_animation.h>
#else
#include "samt/sonic/uvcng.h"
#endif

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#ifndef MODEL_UV_POLYGON_KEYS
extern Sint16 shared_uv_polygon_stream_signed_halfwords[];
#define MODEL_UV_POLYGON_KEYS shared_uv_polygon_stream_signed_halfwords
#endif

#ifdef F002_TYPED_MATERIAL_ANIMATION
ChunkMaterialAnimationGC upgrade_item_bytes = {
    2, 0xFFF10000u, 1, NULL,
    (const ChunkAnimationKeys *)MODEL_UV_POLYGON_KEYS,
    NULL, NULL, NULL, 0, 0,
};
#else
UVCHANGEINFO upgrade_item_bytes = { 0x2u, 4293984256u, 1u, NULL, MODEL_UV_POLYGON_KEYS, NULL, NULL, NULL, 0, 0 };
#endif

Sint16 cannons_core_knuckles_normal_chunk_bank_01_model_polygons[354] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_01_model_polygons
};
