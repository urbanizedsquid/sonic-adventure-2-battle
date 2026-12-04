#include "assets/stg24D/falling_placement_runtime_records.inc"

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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char eternal_engine_sikake_46_128_label[14];
extern char shared_falling_placement_sikake_47_128_text[14];
extern NJS_TEXNAME shared_falling_placement_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 shared_falling_placement_signed_halfwords[84];
extern CnkNormalStream8 shared_falling_placement_cnk_normal_stream8_records;
extern NJS_CNK_MODEL ChunkDisplayModel;

char shared_falling_placement_sikake_47_128_text[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME shared_falling_placement_texture_names[2] = { { eternal_engine_sikake_46_128_label, 0x0u, 0x0u }, { shared_falling_placement_sikake_47_128_text, 0x0u, 0x0u } };

NJS_TEXLIST ChunkDisplayTextures = { shared_falling_placement_texture_names, 2 };

Sint16 shared_falling_placement_signed_halfwords[84] = {
ASSET_shared_falling_placement_signed_halfwords
};

CnkNormalStream8 shared_falling_placement_cnk_normal_stream8_records = {
ASSET_shared_falling_placement_cnk_normal_stream8_records
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg24D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&shared_falling_placement_cnk_normal_stream8_records, shared_falling_placement_signed_halfwords)
};
