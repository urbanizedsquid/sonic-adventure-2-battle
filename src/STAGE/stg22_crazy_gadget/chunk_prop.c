#include "assets/stg22D/chunk_prop.inc"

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

Sint16 crazygadget_chunk_prop_halfwords[42] = {
ASSET_lbl_22_data_108AB0
};

CnkPositionStream8 crazygadget_chunk_prop_data = {
ASSET_lbl_22_data_108B04
};

NJS_CNK_MODEL crazygadget_chunk_prop_chunk_model = {
#include "assets/stg22D/crazy_gadget_chunk_prop_resource_payload_bank_3.inc"
    crazy_gadget_chunk_prop_resource_payload_bank_3_fields_0((Sint32 *)&crazygadget_chunk_prop_data, crazygadget_chunk_prop_halfwords)
};

Sint16 crazygadget_chunk_prop_halfwords_2[78] = {
ASSET_lbl_22_data_108B88
};

CnkPositionStream14 crazygadget_chunk_prop_data_2 = {
ASSET_lbl_22_data_108C24
};

NJS_CNK_MODEL crazygadget_chunk_prop_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_chunk_prop_resource_payload_bank_6.inc"
    crazy_gadget_chunk_prop_resource_payload_bank_6_fields_0((Sint32 *)&crazygadget_chunk_prop_data_2, crazygadget_chunk_prop_halfwords_2)
};

Sint16 crazygadget_chunk_prop_halfwords_3[34] = {
ASSET_lbl_22_data_108CF0
};

CnkNormalStream8 crazygadget_chunk_prop_data_3 = {
ASSET_lbl_22_data_108D34
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

NJS_CNK_MODEL crazygadget_chunk_prop_chunk_model_3 = {
#include "assets/stg22D/crazy_gadget_chunk_prop_resource_payload_bank_9.inc"
    crazy_gadget_chunk_prop_resource_payload_bank_9_fields_0((Sint32 *)&crazygadget_chunk_prop_data_3, crazygadget_chunk_prop_halfwords_3)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))

Sint16 crazygadget_chunk_prop_halfwords_4[52] = {
ASSET_lbl_22_data_108E18
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);


CnkNormalVertexList14 crazygadget_chunk_prop_data_4 = {
ASSET_lbl_22_data_108E80
};

NJS_CNK_MODEL crazygadget_chunk_prop_chunk_model_4 = {
#include "assets/stg22D/crazy_gadget_chunk_prop_resource_payload_bank_12.inc"
    crazy_gadget_chunk_prop_resource_payload_bank_12_fields_0((Sint32 *)&crazygadget_chunk_prop_data_4, crazygadget_chunk_prop_halfwords_4)
};

ChunkPropModelTable ChunkPropModels = {
    {
        {{&crazygadget_chunk_prop_chunk_model_4, &crazygadget_chunk_prop_chunk_model_2}},
        {{&crazygadget_chunk_prop_chunk_model_3, &crazygadget_chunk_prop_chunk_model}},
    },
    0,
};
