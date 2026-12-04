#include "assets/stg48D/sarumat_chunk_geometry.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "include/chao/shared/al_particle_gc_local.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;



char hidden_base_2p_sarumat_chunk_geometry_dz_hb_sarumat128_name[17] __attribute__((aligned(4))) = "dz_hb_sarumat128";

NJS_TEXNAME hidden_base_2p_sarumat_chunk_geometry_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_sarumat_chunk_geometry_texture_names.inc"
    { hidden_base_2p_sarumat_chunk_geometry_texture_names_fields_0(hidden_base_2p_sarumat_chunk_geometry_dz_hb_sarumat128_name) },
};

NJS_TEXLIST hidden_base_2p_sarumat_chunk_geometry_texture_list = {
#include "assets/stg48D/hidden_base_2p_sarumat_chunk_geometry_texture_list.inc"
    hidden_base_2p_sarumat_chunk_geometry_texture_list_fields_0(hidden_base_2p_sarumat_chunk_geometry_texture_names)
};

Sint16 hidden_base_2p_sarumat_chunk_geometry_polygons[26] = {
ASSET_hidden_base_2p_sarumat_chunk_geometry_polygons
};

CnkDiffuseStream4 hidden_base_2p_sarumat_chunk_geometry_vertices = {
ASSET_hidden_base_2p_sarumat_chunk_geometry_vertices
};

NJS_CNK_MODEL hidden_base_2p_sarumat_chunk_geometry_model = {
#include "assets/stg48D/hidden_base_2p_sarumat_chunk_geometry_model.inc"
    hidden_base_2p_sarumat_chunk_geometry_model_fields_0((Sint32*)&hidden_base_2p_sarumat_chunk_geometry_vertices, hidden_base_2p_sarumat_chunk_geometry_polygons)
};

void* stg48_sarumat_chunk_geometry_void_storage[1] = { &hidden_base_2p_sarumat_chunk_geometry_model };

NJS_TEXLIST* hidden_base_2p_sarumat_chunk_geometry_texture_list_table[2] = { &hidden_base_2p_sarumat_chunk_geometry_texture_list, NULL };
