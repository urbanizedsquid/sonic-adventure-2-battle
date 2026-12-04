#include "assets/stg24D/f066_chunk_polygons.inc"
#include "assets/stg24D/shared_solid_motion_model_signed_halfwords.inc"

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
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char shared_solid_motion_model_sikake_22_64_texture_name[13];
extern char shared_solid_motion_model_sikake_31_128_texture_name[14];
extern NJS_TEXNAME shared_solid_motion_model_texture_names_copy[2];
extern NJS_TEXLIST F066Textures;
extern Sint16 shared_solid_motion_model_signed_halfwords[224];
extern CnkNormalStream24 shared_solid_motion_model_cnk_normal_stream24_records;
extern NJS_CNK_MODEL F066Model;

char shared_solid_motion_model_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char shared_solid_motion_model_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME shared_solid_motion_model_texture_names_copy[2] = { { shared_solid_motion_model_sikake_22_64_texture_name, 0x0u, 0x0u }, { shared_solid_motion_model_sikake_31_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST F066Textures = { shared_solid_motion_model_texture_names_copy, 2 };

Sint16 shared_solid_motion_model_signed_halfwords[224] = {
ASSET_shared_solid_motion_model_signed_halfwords
};

CnkNormalStream24 shared_solid_motion_model_cnk_normal_stream24_records = {
ASSET_shared_solid_motion_model_cnk_normal_stream24_records
};

NJS_CNK_MODEL F066Model = {
#include "assets/stg24D/F066Model.inc"
    F066Model_fields_0((Sint32*)&shared_solid_motion_model_cnk_normal_stream24_records, shared_solid_motion_model_signed_halfwords)
};
