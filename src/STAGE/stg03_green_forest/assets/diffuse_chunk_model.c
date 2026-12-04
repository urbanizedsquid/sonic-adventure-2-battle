#include "assets/stg03D/diffuse_chunk_model.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char green_forest_sikake_07_64_label_2[13];
extern NJS_TEXNAME green_forest_diffuse_chunk_model_texture_list_names[1];
extern NJS_TEXLIST green_forest_diffuse_chunk_model_texture_list;
extern Sint16 green_forest_diffuse_chunk_model_polygons[52];
extern CnkDiffuseStream8 green_forest_diffuse_chunk_model_vertices;
extern NJS_CNK_MODEL green_forest_diffuse_chunk_model;

NJS_TEXNAME green_forest_diffuse_chunk_model_texture_list_names[1] = {
#include "assets/stg03D/green_forest_diffuse_chunk_model_texture_list_names.inc"
    { green_forest_diffuse_chunk_model_texture_list_names_fields_0(green_forest_sikake_07_64_label_2) },
};

NJS_TEXLIST green_forest_diffuse_chunk_model_texture_list = {
#include "assets/stg03D/green_forest_diffuse_chunk_model_texture_list.inc"
    green_forest_diffuse_chunk_model_texture_list_fields_0(green_forest_diffuse_chunk_model_texture_list_names)
};

Sint16 green_forest_diffuse_chunk_model_polygons[52] = {
ASSET_green_forest_diffuse_chunk_model_polygons
};

CnkDiffuseStream8 green_forest_diffuse_chunk_model_vertices = {
ASSET_green_forest_diffuse_chunk_model_vertices
};

NJS_CNK_MODEL green_forest_diffuse_chunk_model = {
#include "assets/stg03D/green_forest_diffuse_chunk_model.inc"
    green_forest_diffuse_chunk_model_fields_0((Sint32*)&green_forest_diffuse_chunk_model_vertices, green_forest_diffuse_chunk_model_polygons)
};
