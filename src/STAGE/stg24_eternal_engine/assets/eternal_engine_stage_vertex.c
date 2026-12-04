#include "assets/stg24D/eternal_engine_stage_vertex.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];

extern Sint16 eternal_engine_stage_resource_signed_halfwords_bank_1[42];
extern CnkPositionStream8 eternal_engine_stage_vertex_commands_1;
extern NJS_CNK_MODEL eternal_engine_stage_chunk_models_1;
extern Sint16 eternal_engine_stage_resource_signed_halfwords_bank_2[78];
extern CnkPositionStream14 eternal_engine_stage_vertex_commands_2;
extern NJS_CNK_MODEL eternal_engine_stage_chunk_models_2;
extern Sint16 eternal_engine_stage_resource_signed_halfwords_bank_3[34];
extern CnkNormalStream8 eternal_engine_stage_vertex_commands_3;

Sint16 eternal_engine_stage_resource_signed_halfwords_bank_1[42] = {
ASSET_eternal_engine_stage_resource_signed_halfwords_bank_1
};

CnkPositionStream8 eternal_engine_stage_vertex_commands_1 = {
ASSET_eternal_engine_stage_vertex_commands_1
};

NJS_CNK_MODEL eternal_engine_stage_chunk_models_1 = {
#include "assets/stg24D/eternal_engine_stage_chunk_models_1.inc"
    eternal_engine_stage_chunk_models_1_fields_0((Sint32*)&eternal_engine_stage_vertex_commands_1, eternal_engine_stage_resource_signed_halfwords_bank_1)
};

Sint16 eternal_engine_stage_resource_signed_halfwords_bank_2[78] = {
ASSET_eternal_engine_stage_resource_signed_halfwords_bank_2
};

CnkPositionStream14 eternal_engine_stage_vertex_commands_2 = {
ASSET_eternal_engine_stage_vertex_commands_2
};

NJS_CNK_MODEL eternal_engine_stage_chunk_models_2 = {
#include "assets/stg24D/eternal_engine_stage_chunk_models_2.inc"
    eternal_engine_stage_chunk_models_2_fields_0((Sint32*)&eternal_engine_stage_vertex_commands_2, eternal_engine_stage_resource_signed_halfwords_bank_2)
};

Sint16 eternal_engine_stage_resource_signed_halfwords_bank_3[34] = {
ASSET_eternal_engine_stage_resource_signed_halfwords_bank_3
};

CnkNormalStream8 eternal_engine_stage_vertex_commands_3 = {
ASSET_eternal_engine_stage_vertex_commands_3
};

#ifndef __cdecl
#define __cdecl
#endif

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];




extern NJS_CNK_MODEL eternal_engine_stage_chunk_models_3;
extern Sint16 eternal_engine_stage_resource_signed_halfwords_bank_4[52];
extern CnkNormalStream14 eternal_engine_stage_vertex_commands_4;
extern NJS_CNK_MODEL eternal_engine_stage_chunk_models_4;

NJS_CNK_MODEL eternal_engine_stage_chunk_models_3 = {
#include "assets/stg24D/eternal_engine_stage_chunk_models_3.inc"
    eternal_engine_stage_chunk_models_3_fields_0((Sint32*)&eternal_engine_stage_vertex_commands_3, eternal_engine_stage_resource_signed_halfwords_bank_3)
};

Sint16 eternal_engine_stage_resource_signed_halfwords_bank_4[52] = {
ASSET_eternal_engine_stage_resource_signed_halfwords_bank_4
};

CnkNormalStream14 eternal_engine_stage_vertex_commands_4 = {
ASSET_eternal_engine_stage_vertex_commands_4
};

NJS_CNK_MODEL eternal_engine_stage_chunk_models_4 = {
#include "assets/stg24D/eternal_engine_stage_chunk_models_4.inc"
    eternal_engine_stage_chunk_models_4_fields_0((Sint32*)&eternal_engine_stage_vertex_commands_4, eternal_engine_stage_resource_signed_halfwords_bank_4)
};

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

ChunkPropModelTable ChunkPropModels = {
    {
        { { &eternal_engine_stage_chunk_models_4, &eternal_engine_stage_chunk_models_2 } },
        { { &eternal_engine_stage_chunk_models_3, &eternal_engine_stage_chunk_models_1 } },
    },
    0,
};
