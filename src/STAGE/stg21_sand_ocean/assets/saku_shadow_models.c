#include "assets/stg21D/saku_shadow_models.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char sand_ocean_kd_so_kage3_label_3[12];
extern char sand_ocean_kd_so_saku1_label_3[12];
extern NJS_TEXNAME sand_ocean_saku_shadow_models_texture_list_1_names[2];
extern NJS_TEXLIST sand_ocean_saku_shadow_models_texture_list_1;
extern Sint16 sand_ocean_saku_shadow_models_chunk_model_1_polygons[76];
extern CnkDiffuseStream12 sand_ocean_saku_shadow_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_saku_shadow_models_chunk_model_1;
extern NJS_TEXNAME sand_ocean_saku_shadow_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_saku_shadow_models_texture_list_2;
extern Sint16 sand_ocean_saku_shadow_models_chunk_model_2_polygons[58];
extern CnkDiffuseStream8 sand_ocean_saku_shadow_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_saku_shadow_models_chunk_model_2;

char sand_ocean_kd_so_kage3_label_3[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_kd_so_saku1_label_3[12] __attribute__((aligned(4))) = "kd_so_saku1";

NJS_TEXNAME sand_ocean_saku_shadow_models_texture_list_1_names[2] = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_texture_list_1_names.inc"
    { sand_ocean_saku_shadow_models_texture_list_1_names_fields_0(sand_ocean_kd_so_kage3_label_3) },
    { sand_ocean_saku_shadow_models_texture_list_1_names_fields_1(sand_ocean_kd_so_saku1_label_3) },
};

NJS_TEXLIST sand_ocean_saku_shadow_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_texture_list_1.inc"
    sand_ocean_saku_shadow_models_texture_list_1_fields_0(sand_ocean_saku_shadow_models_texture_list_1_names)
};

Sint16 sand_ocean_saku_shadow_models_chunk_model_1_polygons[76] = {
ASSET_sand_ocean_saku_shadow_models_chunk_model_1_polygons
};

CnkDiffuseStream12 sand_ocean_saku_shadow_models_chunk_model_1_vertices = {
ASSET_sand_ocean_saku_shadow_models_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_saku_shadow_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_chunk_model_1.inc"
    sand_ocean_saku_shadow_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_saku_shadow_models_chunk_model_1_vertices, sand_ocean_saku_shadow_models_chunk_model_1_polygons)
};

NJS_TEXNAME sand_ocean_saku_shadow_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_texture_list_2_names.inc"
    { sand_ocean_saku_shadow_models_texture_list_2_names_fields_0(sand_ocean_kd_so_saku1_label_3) },
};

NJS_TEXLIST sand_ocean_saku_shadow_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_texture_list_2.inc"
    sand_ocean_saku_shadow_models_texture_list_2_fields_0(sand_ocean_saku_shadow_models_texture_list_2_names)
};

Sint16 sand_ocean_saku_shadow_models_chunk_model_2_polygons[58] = {
ASSET_sand_ocean_saku_shadow_models_chunk_model_2_polygons
};

CnkDiffuseStream8 sand_ocean_saku_shadow_models_chunk_model_2_vertices = {
ASSET_sand_ocean_saku_shadow_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_saku_shadow_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_chunk_model_2.inc"
    sand_ocean_saku_shadow_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_saku_shadow_models_chunk_model_2_vertices, sand_ocean_saku_shadow_models_chunk_model_2_polygons)
};

NJS_CNK_MODEL *sand_ocean_saku_shadow_models_chunk_model_table[2] = { &sand_ocean_saku_shadow_models_chunk_model_1, &sand_ocean_saku_shadow_models_chunk_model_2 };
NJS_TEXLIST *sand_ocean_saku_shadow_models_texture_lists[3] = {
#include "assets/stg21D/sand_ocean_saku_shadow_models_texture_lists.inc"
    sand_ocean_saku_shadow_models_texture_lists_fields_0(&sand_ocean_saku_shadow_models_texture_list_1, &sand_ocean_saku_shadow_models_texture_list_2),
};
