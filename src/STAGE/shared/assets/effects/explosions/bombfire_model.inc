#include "assets/stg13D/bombfire_model.inc"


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
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
extern char city_escape_bombfire_text_1[9];
extern NJS_TEXNAME city_escape_bombfire_model_texture_list_names[1];
extern NJS_TEXLIST city_escape_bombfire_model_texture_list;
extern Sint16 city_escape_bombfire_model_polygons[116];
extern Sint16 city_escape_bombfire_model_polygons[116];
extern CnkNormalStream32 city_escape_bombfire_model_vertices;
extern NJS_CNK_MODEL city_escape_bombfire_model_chunk_model;

char city_escape_bombfire_text_1[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME city_escape_bombfire_model_texture_list_names[1] = { { city_escape_bombfire_text_1, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_bombfire_model_texture_list = { city_escape_bombfire_model_texture_list_names, 1 };

Sint16 city_escape_bombfire_model_polygons[116] = {
ASSET_city_escape_bombfire_model_polygons
};

CnkNormalStream32 city_escape_bombfire_model_vertices = {
ASSET_city_escape_bombfire_model_vertices
};

NJS_CNK_MODEL city_escape_bombfire_model_chunk_model = {
#include "assets/stg13D/city_escape_bombfire_model_chunk_model.inc"
    city_escape_bombfire_model_chunk_model_fields_0((Sint32*)&city_escape_bombfire_model_vertices, city_escape_bombfire_model_polygons)
};
