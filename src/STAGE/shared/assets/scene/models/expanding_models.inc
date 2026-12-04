#include "assets/stg59D/expanding_models_runtime_records.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream48[(sizeof(CnkNormalStream48) == 1164) ? 1 : -1];
extern char shared_expanding_models_watercolumn01_texture_name[14];
extern NJS_TEXNAME shared_expanding_models_texture_names_1[1];
extern NJS_TEXLIST BubbleGCRippleTextures;
extern Sint16 shared_expanding_models_signed_halfwords[218];
extern Sint16 shared_expanding_models_signed_halfwords[218];
extern CnkNormalStream48 shared_expanding_models_cnk_normal_stream48_records;
extern NJS_CNK_MODEL shared_expanding_models_chunk_models;
extern NJS_CNK_OBJECT BubbleGCRippleObject;
extern char ExpandingTaskName[18];
extern char shared_expanding_models_texture_names_2_sikake_37_32_texture_name[13];
extern NJS_TEXNAME shared_expanding_models_texture_names_2[1];
extern NJS_TEXLIST ActivationTrailTextures;

#ifndef STG59_RIPPLE_TEXTURE_NAME_EXTERNAL
char shared_expanding_models_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";
#endif

NJS_TEXNAME shared_expanding_models_texture_names_1[1] = { { shared_expanding_models_watercolumn01_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST BubbleGCRippleTextures = { shared_expanding_models_texture_names_1, 1 };

Sint16 shared_expanding_models_signed_halfwords[218] = {
ASSET_shared_expanding_models_signed_halfwords
};

CnkNormalStream48 shared_expanding_models_cnk_normal_stream48_records = {
ASSET_shared_expanding_models_cnk_normal_stream48_records
};

NJS_CNK_MODEL shared_expanding_models_chunk_models = {
#include "assets/stg59D/shared_expanding_models_chunk_models.inc"
    shared_expanding_models_chunk_models_fields_0((Sint32*)&shared_expanding_models_cnk_normal_stream48_records, shared_expanding_models_signed_halfwords)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg59D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&shared_expanding_models_chunk_models, NULL, NULL)
};

char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

char shared_expanding_models_texture_names_2_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME shared_expanding_models_texture_names_2[1] = { { shared_expanding_models_texture_names_2_sikake_37_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST ActivationTrailTextures = { shared_expanding_models_texture_names_2, 1 };
