#include "assets/stg24D/collectible_models_runtime_records.inc"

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

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
extern char shared_collectible_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME shared_collectible_models_texture_names_1[1];
extern NJS_TEXLIST shared_collectible_models_texture_lists_1;
extern NJS_TEXNAME shared_collectible_models_texture_names_2[1];
extern NJS_TEXLIST shared_collectible_models_texture_lists_2;
extern char shared_collectible_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME shared_collectible_models_texture_names_3[1];
extern NJS_TEXLIST shared_collectible_models_texture_lists_3;
extern Sint16 shared_collectible_models_signed_halfwords_1[168];
extern CnkNormalStream44 shared_collectible_models_cnk_normal_stream44_records;
extern NJS_CNK_MODEL emerald_chunk_model;
extern Sint16 shared_collectible_models_signed_halfwords_2[36];
extern CnkDiffuseStream18 shared_collectible_models_cnk_diffuse_stream18_records;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_1;
extern Sint16 shared_collectible_models_signed_halfwords_3[40];
extern CnkDiffuseStream21 shared_collectible_models_cnk_diffuse_stream21_records;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_2;
extern Sint16 shared_collectible_models_signed_halfwords_4[36];
extern CnkDiffuseStream17 shared_collectible_models_cnk_diffuse_stream17_records;
extern NJS_CNK_MODEL shared_collectible_models_chunk_models_3;

char shared_collectible_models_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME shared_collectible_models_texture_names_1[1] = { { shared_collectible_models_sikake_09_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_collectible_models_texture_lists_1 = { shared_collectible_models_texture_names_1, 1 };

NJS_TEXNAME shared_collectible_models_texture_names_2[1] = { { shared_collectible_models_sikake_09_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_collectible_models_texture_lists_2 = { shared_collectible_models_texture_names_2, 1 };

NJS_TEXNAME shared_collectible_models_texture_names_3[1] = { { shared_collectible_models_sikake_09_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_collectible_models_texture_lists_3 = { shared_collectible_models_texture_names_3, 1 };

Sint16 shared_collectible_models_signed_halfwords_1[168] = {
ASSET_shared_collectible_models_signed_halfwords_1
};

CnkNormalStream44 shared_collectible_models_cnk_normal_stream44_records = {
ASSET_shared_collectible_models_cnk_normal_stream44_records
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg24D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&shared_collectible_models_cnk_normal_stream44_records, shared_collectible_models_signed_halfwords_1)
};

Sint16 shared_collectible_models_signed_halfwords_2[36] = {
ASSET_shared_collectible_models_signed_halfwords_2
};

CnkDiffuseStream18 shared_collectible_models_cnk_diffuse_stream18_records = {
ASSET_shared_collectible_models_cnk_diffuse_stream18_records
};

NJS_CNK_MODEL shared_collectible_models_chunk_models_1 = {
#include "assets/stg24D/shared_collectible_models_chunk_models_1.inc"
    shared_collectible_models_chunk_models_1_fields_0((Sint32*)&shared_collectible_models_cnk_diffuse_stream18_records, shared_collectible_models_signed_halfwords_2)
};

Sint16 shared_collectible_models_signed_halfwords_3[40] = {
ASSET_shared_collectible_models_signed_halfwords_3
};

CnkDiffuseStream21 shared_collectible_models_cnk_diffuse_stream21_records = {
ASSET_shared_collectible_models_cnk_diffuse_stream21_records
};

NJS_CNK_MODEL shared_collectible_models_chunk_models_2 = {
#include "assets/stg24D/shared_collectible_models_chunk_models_2.inc"
    shared_collectible_models_chunk_models_2_fields_0((Sint32*)&shared_collectible_models_cnk_diffuse_stream21_records, shared_collectible_models_signed_halfwords_3)
};

Sint16 shared_collectible_models_signed_halfwords_4[36] = {
ASSET_shared_collectible_models_signed_halfwords_4
};

CnkDiffuseStream17 shared_collectible_models_cnk_diffuse_stream17_records = {
ASSET_shared_collectible_models_cnk_diffuse_stream17_records
};

NJS_CNK_MODEL shared_collectible_models_chunk_models_3 = {
#include "assets/stg24D/shared_collectible_models_chunk_models_3.inc"
    shared_collectible_models_chunk_models_3_fields_0((Sint32*)&shared_collectible_models_cnk_diffuse_stream17_records, shared_collectible_models_signed_halfwords_4)
};
