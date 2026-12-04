#include "assets/stg21D/saku_chunk_model_pair.inc"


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
    CnkDiffuseVertex vertices[79];
    Uint32 end;
} CnkDiffuseStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[82];
    Uint32 end;
} CnkDiffuseStream82;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream79[(sizeof(CnkDiffuseStream79) == 1276) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream82[(sizeof(CnkDiffuseStream82) == 1324) ? 1 : -1];
extern char sand_ocean_kd_so_saku1_label_1[12];
extern NJS_TEXNAME sand_ocean_saku_chunk_model_pair_texture_list_1_names[1];
extern char sand_ocean_kd_so_saku1_label_1[12];
extern NJS_TEXLIST sand_ocean_saku_chunk_model_pair_texture_list_1;
extern Sint16 sand_ocean_saku_chunk_model_pair_polygons_1[294];
extern CnkDiffuseStream79 sand_ocean_saku_chunk_model_pair_vertices_1;
extern NJS_CNK_MODEL sand_ocean_saku_chunk_model_pair_chunk_model_1;
extern NJS_TEXNAME sand_ocean_saku_chunk_model_pair_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_saku_chunk_model_pair_texture_list_2;
extern Sint16 sand_ocean_saku_chunk_model_pair_polygons_2[294];
extern CnkDiffuseStream82 sand_ocean_saku_chunk_model_pair_vertices_2;
extern NJS_CNK_MODEL sand_ocean_saku_chunk_model_pair_chunk_model_2;

char sand_ocean_kd_so_saku1_label_1[12] __attribute__((aligned(4))) = "kd_so_saku1";

NJS_TEXNAME sand_ocean_saku_chunk_model_pair_texture_list_1_names[1] = { { sand_ocean_kd_so_saku1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_saku_chunk_model_pair_texture_list_1 = { sand_ocean_saku_chunk_model_pair_texture_list_1_names, 1 };

Sint16 sand_ocean_saku_chunk_model_pair_polygons_1[294] = {
ASSET_sand_ocean_saku_chunk_model_pair_polygons_1
};

CnkDiffuseStream79 sand_ocean_saku_chunk_model_pair_vertices_1 = {
ASSET_sand_ocean_saku_chunk_model_pair_vertices_1
};

NJS_CNK_MODEL sand_ocean_saku_chunk_model_pair_chunk_model_1 = {
#include "assets/stg21D/ocean_saku_chunk_model_pair_chunk_model_1.inc"
    ocean_saku_chunk_model_pair_chunk_model_1_fields_0((Sint32*)&sand_ocean_saku_chunk_model_pair_vertices_1, sand_ocean_saku_chunk_model_pair_polygons_1)
};

NJS_TEXNAME sand_ocean_saku_chunk_model_pair_texture_list_2_names[1] = { { sand_ocean_kd_so_saku1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_saku_chunk_model_pair_texture_list_2 = { sand_ocean_saku_chunk_model_pair_texture_list_2_names, 1 };

Sint16 sand_ocean_saku_chunk_model_pair_polygons_2[294] = {
ASSET_sand_ocean_saku_chunk_model_pair_polygons_2
};

CnkDiffuseStream82 sand_ocean_saku_chunk_model_pair_vertices_2 = {
ASSET_sand_ocean_saku_chunk_model_pair_vertices_2
};

NJS_CNK_MODEL sand_ocean_saku_chunk_model_pair_chunk_model_2 = {
#include "assets/stg21D/ocean_saku_chunk_model_pair_chunk_model_2.inc"
    ocean_saku_chunk_model_pair_chunk_model_2_fields_0((Sint32*)&sand_ocean_saku_chunk_model_pair_vertices_2, sand_ocean_saku_chunk_model_pair_polygons_2)
};
