/** Security Hall chunk scenery selected by the stage placement. */
#include "assets/stg08D/chunk_prop.inc"

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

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

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

int32_t CheckRangeOut(task *);




extern ChunkPropModelTable ChunkPropModels;
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ChunkPropDestroy(task *);
void ChunkPropExecute(task *);
void ChunkPropDisplay(task *);
// Install the prop callbacks in range and select the initial variant from the low rotation bit.

/** Chooses a placement variant and draws its Chunk modifier model in the prop's local transform. */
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

void ChunkPropDestroy(task *tp) { }

void ChunkPropExecute(task *tp)
{
    if (CheckRangeOut(tp)) return;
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

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct { Sint32 axis[3]; } StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern Sint16 shared_modmod_signed_halfwords_bank_1[42];
extern CnkPositionStream14 shared_modmod_cnk_position_stream14_records_bank;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_2;
extern Sint16 shared_modmod_signed_halfwords_bank_3[34];
extern CnkNormalStream8 shared_modmod_cnk_normal_stream8_records_bank;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_3;
extern Sint16 shared_modmod_signed_halfwords_bank_4[52];
extern CnkNormalStream14 shared_modmod_cnk_normal_stream14_records_bank;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_4;
extern CnkPositionStream8 shared_modmod_cnk_position_stream8_records_bank;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_1;
extern Sint16 shared_modmod_signed_halfwords_bank_2[78];

Sint16 shared_modmod_signed_halfwords_bank_1[42] = {
ASSET_shared_modmod_signed_halfwords_bank_1
};

CnkPositionStream8 shared_modmod_cnk_position_stream8_records_bank = {
ASSET_shared_modmod_cnk_position_stream8_records_bank
};

NJS_CNK_MODEL shared_modmod_chunk_models_bank_1 = {
#include "assets/stg08D/shared_modmod_chunk_models_bank_1.inc"
    shared_modmod_chunk_models_bank_1_fields_0((Sint32 *)&shared_modmod_cnk_position_stream8_records_bank, shared_modmod_signed_halfwords_bank_1)
};

Sint16 shared_modmod_signed_halfwords_bank_2[78] = {
ASSET_shared_modmod_signed_halfwords_bank_2
};

CnkPositionStream14 shared_modmod_cnk_position_stream14_records_bank = {
ASSET_shared_modmod_cnk_position_stream14_records_bank
};

NJS_CNK_MODEL shared_modmod_chunk_models_bank_2 = {
#include "assets/stg08D/shared_modmod_chunk_models_bank_2.inc"
    shared_modmod_chunk_models_bank_2_fields_0((Sint32 *)&shared_modmod_cnk_position_stream14_records_bank, shared_modmod_signed_halfwords_bank_2)
};

Sint16 shared_modmod_signed_halfwords_bank_3[34] = {
ASSET_shared_modmod_signed_halfwords_bank_3
};

CnkNormalStream8 shared_modmod_cnk_normal_stream8_records_bank = {
ASSET_shared_modmod_cnk_normal_stream8_records_bank
};

NJS_CNK_MODEL shared_modmod_chunk_models_bank_3 = {
#include "assets/stg08D/shared_modmod_chunk_models_bank_3.inc"
    shared_modmod_chunk_models_bank_3_fields_0((Sint32 *)&shared_modmod_cnk_normal_stream8_records_bank, shared_modmod_signed_halfwords_bank_3)
};

Sint16 shared_modmod_signed_halfwords_bank_4[52] = {
ASSET_shared_modmod_signed_halfwords_bank_4
};

CnkNormalStream14 shared_modmod_cnk_normal_stream14_records_bank = {
ASSET_shared_modmod_cnk_normal_stream14_records_bank
};

NJS_CNK_MODEL shared_modmod_chunk_models_bank_4 = {
#include "assets/stg08D/shared_modmod_chunk_models_bank_4.inc"
    shared_modmod_chunk_models_bank_4_fields_0((Sint32 *)&shared_modmod_cnk_normal_stream14_records_bank, shared_modmod_signed_halfwords_bank_4)
};

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njchunk.h"






extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_2;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_3;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_4;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_1;

ChunkPropModelTable ChunkPropModels = {
    {
        {{&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2}},
        {{&shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1}},
    },
    0,
};
#undef GX_INDEX3
#undef GX_PRIMITIVE
