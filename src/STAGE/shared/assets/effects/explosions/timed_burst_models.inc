#include "assets/stg04D/timed_burst.inc"

#include "OBJECT/chunk_geometry.h"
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
extern char shared_timed_burst_bombfire_texture_name[9];
extern NJS_TEXNAME shared_timed_burst_texture_names_copy[1];
extern NJS_TEXLIST TimedBurstTextures;
extern Sint16 shared_timed_burst_models_signed_halfwords_1[278];
extern CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_1;
extern NJS_CNK_MODEL TimedBurstModelTableSlot0;

char shared_timed_burst_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_timed_burst_texture_names_copy[1] = { { shared_timed_burst_bombfire_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST TimedBurstTextures = { shared_timed_burst_texture_names_copy, 1 };

Sint16 shared_timed_burst_models_signed_halfwords_1[278] = {
ASSET_shared_timed_burst_models_signed_halfwords_1
};

CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_1 = {
ASSET_shared_timed_burst_models_cnk_normal_stream32_records_1
};

NJS_CNK_MODEL TimedBurstModelTableSlot0 = {
#include "assets/boss_bigbogyD/shared_timed_burst_chunk_models_copy_1.inc"
    shared_timed_burst_chunk_models_copy_1_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream32_records_1, shared_timed_burst_models_signed_halfwords_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
extern Sint16 shared_timed_burst_models_signed_halfwords_2[830];
extern CnkNormalStream110 shared_timed_burst_models_cnk_normal_stream110_records_1;
extern NJS_CNK_MODEL TimedBurstModel;
extern Sint16 shared_timed_burst_models_signed_halfwords_3[116];
extern CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_2;
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;

Sint16 shared_timed_burst_models_signed_halfwords_2[830] = {
ASSET_shared_timed_burst_models_signed_halfwords_2
};

CnkNormalStream110 shared_timed_burst_models_cnk_normal_stream110_records_1 = {
ASSET_shared_timed_burst_models_cnk_normal_stream110_records_1
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/boss_bigbogyD/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream110_records_1, shared_timed_burst_models_signed_halfwords_2)
};

Sint16 shared_timed_burst_models_signed_halfwords_3[116] = {
ASSET_shared_timed_burst_models_signed_halfwords_3
};

CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_2 = {
ASSET_shared_timed_burst_models_cnk_normal_stream32_records_2
};

NJS_CNK_MODEL TimedBurstModelTableSlot2 = {
#include "assets/boss_bigbogyD/shared_timed_burst_chunk_models_copy_2.inc"
    shared_timed_burst_chunk_models_copy_2_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream32_records_2, shared_timed_burst_models_signed_halfwords_3)
};
