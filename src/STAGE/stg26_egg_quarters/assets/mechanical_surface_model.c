#include "assets/stg26D/mechanical_surface_model.inc"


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
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream25[(sizeof(CnkDiffuseStream25) == 412) ? 1 : -1];
extern char egg_quarters_dz_eq_mechanix64c_label_1[18];
extern NJS_TEXNAME egg_quarters_mechanical_surface_model_texture_list_names[1];
extern NJS_TEXLIST egg_quarters_mechanical_surface_model_texture_list;
extern Sint16 egg_quarters_mechanical_surface_model_chunk_model_polygons[130];
extern CnkDiffuseStream25 egg_quarters_mechanical_surface_model_chunk_model_vertices;
extern NJS_CNK_MODEL egg_quarters_mechanical_surface_model_chunk_model;

char egg_quarters_dz_eq_mechanix64c_label_1[18] __attribute__((aligned(4))) = "dz_eq_mechanix64c";

NJS_TEXNAME egg_quarters_mechanical_surface_model_texture_list_names[1] = {
#include "assets/stg26D/egg_quarters_mechanical_surface_model_texture_list_names.inc"
    { egg_quarters_mechanical_surface_model_texture_list_names_fields_0(egg_quarters_dz_eq_mechanix64c_label_1) },
};

NJS_TEXLIST egg_quarters_mechanical_surface_model_texture_list = {
#include "assets/stg26D/egg_quarters_mechanical_surface_model_texture_list.inc"
    egg_quarters_mechanical_surface_model_texture_list_fields_0(egg_quarters_mechanical_surface_model_texture_list_names)
};

Sint16 egg_quarters_mechanical_surface_model_chunk_model_polygons[130] = {
ASSET_egg_quarters_mechanical_surface_model_chunk_model_polygons
};

CnkDiffuseStream25 egg_quarters_mechanical_surface_model_chunk_model_vertices = {
ASSET_egg_quarters_mechanical_surface_model_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_mechanical_surface_model_chunk_model = {
#include "assets/stg26D/egg_quarters_mechanical_surface_model_chunk_model.inc"
    egg_quarters_mechanical_surface_model_chunk_model_fields_0((Sint32*)&egg_quarters_mechanical_surface_model_chunk_model_vertices, egg_quarters_mechanical_surface_model_chunk_model_polygons)
};

NJS_TEXLIST *egg_quarters_mechanical_surface_model_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_mechanical_surface_model_texture_lists.inc"
    egg_quarters_mechanical_surface_model_texture_lists_fields_0(&egg_quarters_mechanical_surface_model_texture_list),
};
