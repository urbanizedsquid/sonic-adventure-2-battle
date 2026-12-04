#include "assets/stg10D/chunk_prop_cnk_position.inc"
#include "assets/stg30D/chunk_prop_cnk_position.inc"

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
#include "OBJECT/chunk_normal_stream8.h"
typedef char CnkNormalStream8Layout[(
    sizeof(CnkNormalStream8) == 204 &&
    offsetof(CnkNormalStream8, header) == 0 &&
    offsetof(CnkNormalStream8, range) == 4 &&
    offsetof(CnkNormalStream8, vertices) == 8 &&
    offsetof(CnkNormalStream8, end) == 200
) ? 1 : -1];
extern Sint16 shared_chunk_prop_signed_halfwords_bank_1[42];
extern CnkPositionStream8 shared_chunk_prop_cnk_position_stream8_records_bank;
extern NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_1;
extern Sint16 shared_chunk_prop_signed_halfwords_bank_2[78];
extern CnkPositionStream14 shared_chunk_prop_cnk_position_stream14_records_bank;
extern NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_2;
extern Sint16 shared_chunk_prop_signed_halfwords_bank_3[34];
extern CnkNormalStream8 shared_chunk_prop_signed_words_bank;

Sint16 shared_chunk_prop_signed_halfwords_bank_1[42] = {
ASSET_shared_chunk_prop_signed_halfwords_bank_1
};

CnkPositionStream8 shared_chunk_prop_cnk_position_stream8_records_bank = {
ASSET_shared_chunk_prop_cnk_position_stream8_records_bank
};

NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_1 = {
#include "assets/stg10D/shared_chunk_prop_chunk_models_bank_1.inc"
    shared_chunk_prop_chunk_models_bank_1_fields_0((Sint32*)&shared_chunk_prop_cnk_position_stream8_records_bank, shared_chunk_prop_signed_halfwords_bank_1)
};

Sint16 shared_chunk_prop_signed_halfwords_bank_2[78] = {
ASSET_shared_chunk_prop_signed_halfwords_bank_2
};

CnkPositionStream14 shared_chunk_prop_cnk_position_stream14_records_bank = {
ASSET_shared_chunk_prop_cnk_position_stream14_records_bank
};

NJS_CNK_MODEL shared_chunk_prop_chunk_models_bank_2 = {
#include "assets/stg10D/shared_chunk_prop_chunk_models_bank_2.inc"
    shared_chunk_prop_chunk_models_bank_2_fields_0((Sint32*)&shared_chunk_prop_cnk_position_stream14_records_bank, shared_chunk_prop_signed_halfwords_bank_2)
};

Sint16 shared_chunk_prop_signed_halfwords_bank_3[34] = {
ASSET_shared_chunk_prop_signed_halfwords_bank_3
};

CnkNormalStream8 shared_chunk_prop_signed_words_bank = {
ASSET_shared_chunk_prop_signed_words_bank
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
