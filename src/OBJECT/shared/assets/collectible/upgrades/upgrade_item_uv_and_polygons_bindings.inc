#if defined(UPGRADE_ITEM_UV_AND_POLYGONS_VARIANT_STG12_WEAPONS_BED)
#include "src/OBJECT/shared/assets/mechanisms/props/uv_polygon_stream_signed.inc"

/* Stage-local name for the shared signed upgrade-item polygon stream. */
#define radical_highway_normal_chunk_bank_chunk_object_1_model_polygon_list weapons_bed_normal_chunk_bank_chunk_object_1_model_polygon_list

#define MODEL_UV_POLYGON_KEYS (&shared_uv_polygon_stream_signed_halfwords)
#endif

#ifdef UPGRADE_ITEM_WITH_UV_PROGRAM
#include "assets/stg13D/uv_program.inc"
#include "src/OBJECT/shared/assets/scene/texture_animation/uv_program.inc"
#define MODEL_UV_POLYGON_KEYS (&shared_uv_polygon_stream_signed_halfwords.stripnum)

#endif

#include "assets/stg14D/upgrade_item_uv_and_polygons.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
size_assert(UVProgramOneStrip32, 136);

#ifndef MODEL_UV_POLYGON_KEYS
extern UVProgramOneStrip32 shared_uv_polygon_stream_signed_halfwords;
#define MODEL_UV_POLYGON_KEYS (&shared_uv_polygon_stream_signed_halfwords)
#endif

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg14D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)MODEL_UV_POLYGON_KEYS, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0

Sint16 radical_highway_normal_chunk_bank_chunk_object_1_model_polygon_list[354] = {
ASSET_radical_highway_normal_chunk_bank_chunk_object_1_model_polygon_list
};

#if defined(UPGRADE_ITEM_UV_AND_POLYGONS_VARIANT_STG12_WEAPONS_BED)
#include "src/STAGE/stg12_weapons_bed/assets/upgrade_item_uv_and_polygons.inc"
#endif
