/** City Escape chunk scenery using shared placement-driven model selection and collision. */
#include "assets/stg13D/chunk_prop.inc"
#include "assets/stg57D/chunk_prop.inc"

#include <OBJECT/chunk_geometry.h>
#include <stddef.h>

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








typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];

Sint16 city_escape_chunk_prop_signed_halfwords_bank_1[42] = {
ASSET_city_escape_chunk_prop_signed_halfwords_bank_1
};

CnkPositionStream8 cityescape_chunk_prop_data = {
ASSET_lbl_13_data_256724
};

NJS_CNK_MODEL cityescape_chunk_prop_chunk_model = {
#include "assets/stg13D/city_escape_chunk_prop_resource_payload_bank_2.inc"
    city_escape_chunk_prop_resource_payload_bank_2_fields_0((Sint32 *)&cityescape_chunk_prop_data, city_escape_chunk_prop_signed_halfwords_bank_1)
};

Sint16 city_escape_chunk_prop_signed_halfwords_bank_2[78] = {
ASSET_city_escape_chunk_prop_signed_halfwords_bank_2
};

CnkPositionStream14 cityescape_chunk_prop_data_2 = {
ASSET_lbl_13_data_256844
};

NJS_CNK_MODEL cityescape_chunk_prop_chunk_model_2 = {
#include "assets/stg13D/city_escape_chunk_prop_resource_payload_bank_4.inc"
    city_escape_chunk_prop_resource_payload_bank_4_fields_0((Sint32 *)&cityescape_chunk_prop_data_2, city_escape_chunk_prop_signed_halfwords_bank_2)
};

Sint16 city_escape_chunk_prop_signed_halfwords_bank_3[34] = {
ASSET_city_escape_chunk_prop_signed_halfwords_bank_3
};

CnkNormalStream8 city_escape_chunk_prop_vertex_commands_bank = {
ASSET_city_escape_chunk_prop_vertex_commands_bank
};

NJS_CNK_MODEL cityescape_chunk_prop_chunk_model_3 = {
#include "assets/stg13D/city_escape_chunk_prop_resource_payload_bank_5.inc"
    city_escape_chunk_prop_resource_payload_bank_5_fields_0((Sint32 *)&city_escape_chunk_prop_vertex_commands_bank, city_escape_chunk_prop_signed_halfwords_bank_3)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))

Sint16 cityescape_chunk_prop_halfwords[52] = {
ASSET_lbl_13_data_256A38
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);


CnkNormalVertexList14 cityescape_chunk_prop_data_3 = {
ASSET_metal_harbor_2p_chunk_prop_vertex_model_vertex_commands
};

NJS_CNK_MODEL cityescape_chunk_prop_chunk_model_4 = {
#include "assets/stg13D/city_escape_chunk_prop_resource_payload_bank_8.inc"
    city_escape_chunk_prop_resource_payload_bank_8_fields_0((Sint32 *)&cityescape_chunk_prop_data_3, cityescape_chunk_prop_halfwords)
};

ChunkPropModelTable ChunkPropModels = {
    {
        {{&cityescape_chunk_prop_chunk_model_4, &cityescape_chunk_prop_chunk_model_2}},
        {{&cityescape_chunk_prop_chunk_model_3, &cityescape_chunk_prop_chunk_model}},
    },
    0,
};
