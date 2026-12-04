#include "src/OBJECT/shared/assets/terrain/placement/chunk_prop_cnk_position.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

size_assert(NJS_CNK_MODEL, 24);

extern CnkNormalStream8 shared_chunk_prop_signed_words_bank;
extern Sint16 shared_chunk_prop_signed_halfwords_bank_3[];

NJS_CNK_MODEL metal_harbor_chunk_prop_model_reference_chunk_model = {
#include "assets/stg10D/metal_harbor_chunk_prop_model_reference_chunk_model.inc"
    metal_harbor_chunk_prop_model_reference_chunk_model_fields_0((Sint32 *)&shared_chunk_prop_signed_words_bank, shared_chunk_prop_signed_halfwords_bank_3)
};

#include "assets/stg10D/metal_harbor_chunk_pr.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 metal_harbor_chunk_prop_vertex_model_chunk_model_polygon_list[52];

/* Original stg10D .data0x1A3C78: polygons */
Sint16 metal_harbor_chunk_prop_vertex_model_chunk_model_polygon_list[52] = {
ASSET_metal_harbor_chunk_prop_vertex_model_chunk_model_polygon_list
};

#include "assets/stg10D/chunk_prop_vertex_mod.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

extern Sint16 metal_harbor_chunk_prop_vertex_model_chunk_model_polygon_list[52];

CnkNormalVertexList14 metal_harbor_chunk_prop_vertex_model_chunk_model_vertices = {
ASSET_metal_harbor_chunk_prop_vertex_model_chunk_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_prop_vertex_model_chunk_model = {
#include "assets/stg10D/metal_harbor_chunk_prop_vertex_model_chunk_model.inc"
    metal_harbor_chunk_prop_vertex_model_chunk_model_fields_0((Sint32*)&metal_harbor_chunk_prop_vertex_model_chunk_model_vertices, metal_harbor_chunk_prop_vertex_model_chunk_model_polygon_list)
};

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);
typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Every table has one trailing zero word. Green Forest has two extra. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

extern NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_2;
extern NJS_CNK_MODEL metal_harbor_chunk_prop_model_reference_chunk_model;
extern NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_1;

ChunkPropModelTable ChunkPropModels = {
    {
        { { &metal_harbor_chunk_prop_vertex_model_chunk_model, &shared_chunk_prop_chunk_models_bank_2 } },
        { { &metal_harbor_chunk_prop_model_reference_chunk_model, &shared_chunk_prop_chunk_models_bank_1 } },
    },
    0,
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char metal_harbor_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";
