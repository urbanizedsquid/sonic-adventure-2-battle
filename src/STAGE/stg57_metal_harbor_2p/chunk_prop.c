#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

int32_t CheckRangeOut(task *);

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable ChunkPropModels;
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ChunkPropDestroy(task *);
void ChunkPropExecute(task *);
void ChunkPropDisplay(task *);
// Install the prop callbacks in range and select the initial variant from the low rotation bit.
void ChunkPropInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ChunkPropDisplay;
        tp->exec = ChunkPropExecute;
        tp->dest = ChunkPropDestroy;
        work->wtimer = (u16)((work->ang.z & 15) % 2);
    }
}




void ChunkPropDestroy(task *tp)
{
}


void ChunkPropExecute(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


void ChunkPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(ChunkPropModels.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}


#include "assets/stg57D/metal_harbor_2p_chunk_prop_vertex.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CnkPositionStream8Layout[(
    sizeof(CnkPositionStream8) == 108 &&
    offsetof(CnkPositionStream8, header) == 0 &&
    offsetof(CnkPositionStream8, range) == 4 &&
    offsetof(CnkPositionStream8, vertices) == 8 &&
    offsetof(CnkPositionStream8, end) == 104
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CnkPositionStream14Layout[(
    sizeof(CnkPositionStream14) == 180 &&
    offsetof(CnkPositionStream14, header) == 0 &&
    offsetof(CnkPositionStream14, range) == 4 &&
    offsetof(CnkPositionStream14, vertices) == 8 &&
    offsetof(CnkPositionStream14, end) == 176
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CnkNormalStream8Layout[(
    sizeof(CnkNormalStream8) == 204 &&
    offsetof(CnkNormalStream8, header) == 0 &&
    offsetof(CnkNormalStream8, range) == 4 &&
    offsetof(CnkNormalStream8, vertices) == 8 &&
    offsetof(CnkNormalStream8, end) == 200
) ? 1 : -1];
extern Sint16 metal_harbor_2p_scene_model_21_polygons[42];
extern CnkPositionStream8 metal_harbor_2p_scene_21_vertices;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_21;
extern Sint16 metal_harbor_2p_scene_model_22_polygons[78];
extern CnkPositionStream14 metal_harbor_2p_scene_22_vertices;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_22;
extern Sint16 metal_harbor_2p_scene_model_23_polygons[34];
extern CnkNormalStream8 metal_harbor_2p_scene_23_vertices;

Sint16 metal_harbor_2p_scene_model_21_polygons[42] = {
ASSET_metal_harbor_2p_scene_model_21_polygons
};

CnkPositionStream8 metal_harbor_2p_scene_21_vertices = {
ASSET_metal_harbor_2p_scene_21_vertices
};

NJS_CNK_MODEL metal_harbor_2p_scene_model_21 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_21.inc"
    metal_harbor_2p_scene_model_21_fields_0((Sint32*)&metal_harbor_2p_scene_21_vertices, metal_harbor_2p_scene_model_21_polygons)
};

Sint16 metal_harbor_2p_scene_model_22_polygons[78] = {
ASSET_metal_harbor_2p_scene_model_22_polygons
};

CnkPositionStream14 metal_harbor_2p_scene_22_vertices = {
ASSET_metal_harbor_2p_scene_22_vertices
};

NJS_CNK_MODEL metal_harbor_2p_scene_model_22 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_22.inc"
    metal_harbor_2p_scene_model_22_fields_0((Sint32*)&metal_harbor_2p_scene_22_vertices, metal_harbor_2p_scene_model_22_polygons)
};

Sint16 metal_harbor_2p_scene_model_23_polygons[34] = {
ASSET_metal_harbor_2p_scene_model_23_polygons
};

CnkNormalStream8 metal_harbor_2p_scene_23_vertices = {
ASSET_metal_harbor_2p_scene_23_vertices
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

NJS_CNK_MODEL metal_harbor_2p_scene_model_23 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_23.inc"
    metal_harbor_2p_scene_model_23_fields_0((Sint32 *)&metal_harbor_2p_scene_23_vertices, metal_harbor_2p_scene_model_23_polygons)
};

#include "assets/stg57D/tgg0113.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 metal_harbor_2p_chunk_prop_vertex_model_model_polygons[52];

/* Original stg57D .data0x186778: polygons */
Sint16 metal_harbor_2p_chunk_prop_vertex_model_model_polygons[52] = {
ASSET_metal_harbor_2p_chunk_prop_vertex_model_model_polygons
};

#include "assets/stg57D/chunk_prop.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

extern Sint16 metal_harbor_2p_chunk_prop_vertex_model_model_polygons[52];

CnkNormalVertexList14 metal_harbor_2p_chunk_prop_vertex_model_vertex_commands = {
ASSET_metal_harbor_2p_chunk_prop_vertex_model_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_chunk_prop_vertex_model_model = {
#include "assets/stg57D/metal_harbor_2p_chunk_prop_vertex_model_model.inc"
    metal_harbor_2p_chunk_prop_vertex_model_model_fields_0((Sint32*)&metal_harbor_2p_chunk_prop_vertex_model_vertex_commands, metal_harbor_2p_chunk_prop_vertex_model_model_polygons)
};

#include <OBJECT/chunk_prop.h>

extern NJS_CNK_MODEL metal_harbor_2p_scene_model_22;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_23;
extern NJS_CNK_MODEL metal_harbor_2p_scene_model_21;

ChunkPropModelTable ChunkPropModels = {
    {
        { { &metal_harbor_2p_chunk_prop_vertex_model_model, &metal_harbor_2p_scene_model_22 } },
        { { &metal_harbor_2p_scene_model_23, &metal_harbor_2p_scene_model_21 } },
    },
    0,
};
