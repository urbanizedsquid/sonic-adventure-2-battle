#include "assets/stg25D/enemy_bomb_part_02.inc"

extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_41[42];
extern CnkPositionStream8 death_chamber_stage_vertex_commands_36;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_34;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_42[78];
extern CnkPositionStream14 death_chamber_stage_vertex_commands_37;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_35;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_43[34];
extern CnkNormalStream8 death_chamber_stage_vertex_commands_38;

Sint16 death_chamber_stage_resource_signed_halfwords_bank_41[42] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_41
};

CnkPositionStream8 death_chamber_stage_vertex_commands_36 = {
ASSET_death_chamber_stage_vertex_commands_36
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_34 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_34.inc"
    death_chamber_stage_chunk_models_34_fields_0((Sint32*)&death_chamber_stage_vertex_commands_36, death_chamber_stage_resource_signed_halfwords_bank_41)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_42[78] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_42
};

CnkPositionStream14 death_chamber_stage_vertex_commands_37 = {
ASSET_death_chamber_stage_vertex_commands_37
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_35 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_35.inc"
    death_chamber_stage_chunk_models_35_fields_0((Sint32*)&death_chamber_stage_vertex_commands_37, death_chamber_stage_resource_signed_halfwords_bank_42)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_43[34] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_43
};

CnkNormalStream8 death_chamber_stage_vertex_commands_38 = {
ASSET_death_chamber_stage_vertex_commands_38
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

NJS_CNK_MODEL death_chamber_stage_chunk_models_36 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_36.inc"
    death_chamber_stage_chunk_models_36_fields_0((Sint32*)&death_chamber_stage_vertex_commands_38, death_chamber_stage_resource_signed_halfwords_bank_43)
};

#include "assets/stg25D/tgg0048.inc"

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
#include "OBJECT/chunk_weighted_vertex.h"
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 death_chamber_chunk_prop_model_records_chunk_model_polygon_list[52];

/* Original stg25D .data0x1199B8: polygons */
Sint16 death_chamber_chunk_prop_model_records_chunk_model_polygon_list[52] = {
ASSET_death_chamber_chunk_prop_model_records_chunk_model_polygon_list
};

#include "assets/stg25D/enemy_bomb_texture_names.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

extern Sint16 death_chamber_chunk_prop_model_records_chunk_model_polygon_list[52];

CnkNormalVertexList14 death_chamber_chunk_prop_model_records_chunk_model_vertex_list = {
ASSET_death_chamber_chunk_prop_model_records_chunk_model_vertex_list
};

NJS_CNK_MODEL death_chamber_chunk_prop_model_records_chunk_model = {
#include "assets/stg25D/death_chamber_chunk_prop_model_records_chunk_model.inc"
    death_chamber_chunk_prop_model_records_chunk_model_fields_0((Sint32*)&death_chamber_chunk_prop_model_records_chunk_model_vertex_list, death_chamber_chunk_prop_model_records_chunk_model_polygon_list)
};

extern NJS_CNK_MODEL death_chamber_stage_chunk_models_35;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_36;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_34;

ChunkPropModelTable ChunkPropModels = {
    {
        { { &death_chamber_chunk_prop_model_records_chunk_model, &death_chamber_stage_chunk_models_35 } },
        { { &death_chamber_stage_chunk_models_36, &death_chamber_stage_chunk_models_34 } },
    },
    0,
};
