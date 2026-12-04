/** Mission Street chunk scenery with placement-selected models. */
#include "assets/stg17D/chunk_linked_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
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
size_assert(CnkPositionStream8, 108);
size_assert(CnkPositionStream14, 180);
size_assert(CnkNormalStream8, 204);


extern Sint16 mission_street_chunk_linked_models_signed_halfwords_1[42];
extern CnkPositionStream8 mission_street_chunk_linked_models_vertex_list_1;
extern NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_1;
extern Sint16 mission_street_chunk_linked_models_signed_halfwords_2[78];
extern CnkPositionStream14 mission_street_chunk_linked_models_vertex_list_2;
extern NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_2;
extern Sint16 mission_street_chunk_linked_models_signed_halfwords_bank[34];
extern CnkNormalStream8 mission_street_chunk_linked_models_cnk_normal_stream8_records_bank;

Sint16 mission_street_chunk_linked_models_signed_halfwords_1[42] = {
ASSET_mission_street_chunk_linked_models_signed_halfwords_1
};

CnkPositionStream8 mission_street_chunk_linked_models_vertex_list_1 = {
ASSET_mission_street_chunk_linked_models_vertex_list_1
};

NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_1 = {
#include "assets/stg17D/mission_street_chunk_linked_models_chunk_models_bank_1.inc"
    mission_street_chunk_linked_models_chunk_models_bank_1_fields_0((Sint32*)&mission_street_chunk_linked_models_vertex_list_1, mission_street_chunk_linked_models_signed_halfwords_1)
};

Sint16 mission_street_chunk_linked_models_signed_halfwords_2[78] = {
ASSET_mission_street_chunk_linked_models_signed_halfwords_2
};

CnkPositionStream14 mission_street_chunk_linked_models_vertex_list_2 = {
ASSET_mission_street_chunk_linked_models_vertex_list_2
};

NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_2 = {
#include "assets/stg17D/mission_street_chunk_linked_models_chunk_models_bank_2.inc"
    mission_street_chunk_linked_models_chunk_models_bank_2_fields_0((Sint32*)&mission_street_chunk_linked_models_vertex_list_2, mission_street_chunk_linked_models_signed_halfwords_2)
};

Sint16 mission_street_chunk_linked_models_signed_halfwords_bank[34] = {
ASSET_mission_street_chunk_linked_models_signed_halfwords_bank
};

CnkNormalStream8 mission_street_chunk_linked_models_cnk_normal_stream8_records_bank = {
ASSET_mission_street_chunk_linked_models_cnk_normal_stream8_records_bank
};

#include "assets/stg17D/chunk_prop.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include "samt/core.h"
#include "samt/ninja/ninja.h"

int32_t CheckRangeOut(task *);

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable ChunkPropModels;

s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);

void ChunkPropDestroy(task *);
void ChunkPropExecute(task *);
void ChunkPropDisplay(task *);



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

size_assert(CnkNormalStream8, 204);

size_assert(CnkNormalStream14, 348);
extern Sint16 mission_street_chunk_linked_models_signed_halfwords_bank[34];

extern CnkNormalStream8 mission_street_chunk_linked_models_cnk_normal_stream8_records_bank;

extern NJS_CNK_MODEL mission_chunk_prop_chunk_model;

extern Sint16 mission_chunk_prop_halfwords[52];

extern CnkNormalStream14 mission_chunk_prop_data;

extern NJS_CNK_MODEL mission_chunk_prop_chunk_model_2;

NJS_CNK_MODEL mission_chunk_prop_chunk_model = {
#include "assets/stg17D/mission_street_chunk_prop_resource_payload_bank_1.inc"
    mission_street_chunk_prop_resource_payload_bank_1_fields_0((Sint32 *)&mission_street_chunk_linked_models_cnk_normal_stream8_records_bank, mission_street_chunk_linked_models_signed_halfwords_bank)
};

Sint16 mission_chunk_prop_halfwords[52] = {
ASSET_lbl_17_data_CC378
};

CnkNormalStream14 mission_chunk_prop_data = {
ASSET_lbl_17_data_CC3E0
};

NJS_CNK_MODEL mission_chunk_prop_chunk_model_2 = {
#include "assets/stg17D/mission_street_chunk_prop_resource_payload_bank_4.inc"
    mission_street_chunk_prop_resource_payload_bank_4_fields_0((Sint32 *)&mission_chunk_prop_data, mission_chunk_prop_halfwords)
};

extern NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_2;

extern NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_1;

ChunkPropModelTable ChunkPropModels = {
    {
        {{&mission_chunk_prop_chunk_model_2, &mission_street_chunk_linked_models_chunk_models_bank_2}},
        {{&mission_chunk_prop_chunk_model, &mission_street_chunk_linked_models_chunk_models_bank_1}},
    },
    0,
};
// Install the prop callbacks in range and select the initial variant from the low rotation bit.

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
