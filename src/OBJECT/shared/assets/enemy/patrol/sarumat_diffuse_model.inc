#include "assets/stg47D/sarumat_diffuse_model.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char shared_sarumat_diffuse_model_dz_hb_sarumat128_texture_name[17];
extern NJS_TEXNAME shared_sarumat_diffuse_model_texture_names[1];
extern NJS_TEXLIST shared_sarumat_diffuse_model_texture_lists;
extern Sint16 shared_sarumat_diffuse_model_signed_halfwords[26];
extern CnkDiffuseStream4 shared_sarumat_diffuse_model_cnk_diffuse_stream4_records;
extern NJS_CNK_MODEL shared_sarumat_diffuse_model_chunk_models;

char shared_sarumat_diffuse_model_dz_hb_sarumat128_texture_name[17] __attribute__((aligned(4))) = "dz_hb_sarumat128";

NJS_TEXNAME shared_sarumat_diffuse_model_texture_names[1] = {
#include "assets/stg47D/shared_sarumat_diffuse_model_texture_names.inc"
    { shared_sarumat_diffuse_model_texture_names_fields_0(shared_sarumat_diffuse_model_dz_hb_sarumat128_texture_name) },
};

NJS_TEXLIST shared_sarumat_diffuse_model_texture_lists = {
#include "assets/stg47D/shared_sarumat_diffuse_model_texture_lists.inc"
    shared_sarumat_diffuse_model_texture_lists_fields_0(shared_sarumat_diffuse_model_texture_names)
};

Sint16 shared_sarumat_diffuse_model_signed_halfwords[26] = {
ASSET_shared_sarumat_diffuse_model_signed_halfwords
};

CnkDiffuseStream4 shared_sarumat_diffuse_model_cnk_diffuse_stream4_records = {
ASSET_shared_sarumat_diffuse_model_cnk_diffuse_stream4_records
};

NJS_CNK_MODEL shared_sarumat_diffuse_model_chunk_models = {
#include "assets/stg47D/shared_sarumat_diffuse_model_chunk_models.inc"
    shared_sarumat_diffuse_model_chunk_models_fields_0((Sint32*)&shared_sarumat_diffuse_model_cnk_diffuse_stream4_records, shared_sarumat_diffuse_model_signed_halfwords)
};
