#include "assets/stg50D/sikake_01_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char mad_space_2p_sikake_01_models_sikake_01_128_name[14];
extern NJS_TEXNAME mad_space_2p_sikake_01_models_texture_names[1];
extern NJS_TEXLIST mad_space_2p_sikake_01_models_texture_list;
extern Sint16 mad_space_2p_sikake_01_models_polygons_01[96];
extern CnkNormalStream9 mad_space_2p_sikake_01_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_01_models_model_01;
extern Sint16 mad_space_2p_sikake_01_models_polygons_02[616];
extern CnkNormalStream50 mad_space_2p_sikake_01_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_01_models_model_02;
extern Sint16 mad_space_2p_sikake_01_models_polygons_03[224];
extern CnkNormalStream24 mad_space_2p_sikake_01_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_01_models_model_03;

/* string. */
char mad_space_2p_sikake_01_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

/* texture_names. */
NJS_TEXNAME mad_space_2p_sikake_01_models_texture_names[1] = { { mad_space_2p_sikake_01_models_sikake_01_128_name, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST mad_space_2p_sikake_01_models_texture_list = { mad_space_2p_sikake_01_models_texture_names, 1 };

/* chunk_polygons. */
Sint16 mad_space_2p_sikake_01_models_polygons_01[96] = {
ASSET_mad_space_2p_sikake_01_models_polygons_01
};

/* chunk_vertices. */
CnkNormalStream9 mad_space_2p_sikake_01_models_01_vertices = {
ASSET_mad_space_2p_sikake_01_models_01_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_sikake_01_models_model_01 = {
#include "assets/stg50D/mad_space_2p_sikake_01_models_model_01.inc"
    mad_space_2p_sikake_01_models_model_01_fields_0((Sint32*)&mad_space_2p_sikake_01_models_01_vertices, mad_space_2p_sikake_01_models_polygons_01)
};

/* chunk_polygons. */
Sint16 mad_space_2p_sikake_01_models_polygons_02[616] = {
ASSET_mad_space_2p_sikake_01_models_polygons_02
};

/* chunk_vertices. */
CnkNormalStream50 mad_space_2p_sikake_01_models_02_vertices = {
ASSET_mad_space_2p_sikake_01_models_02_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_sikake_01_models_model_02 = {
#include "assets/stg50D/mad_space_2p_sikake_01_models_model_02.inc"
    mad_space_2p_sikake_01_models_model_02_fields_0((Sint32*)&mad_space_2p_sikake_01_models_02_vertices, mad_space_2p_sikake_01_models_polygons_02)
};

/* chunk_polygons. */
Sint16 mad_space_2p_sikake_01_models_polygons_03[224] = {
ASSET_mad_space_2p_sikake_01_models_polygons_03
};

/* chunk_vertices. */
CnkNormalStream24 mad_space_2p_sikake_01_models_03_vertices = {
ASSET_mad_space_2p_sikake_01_models_03_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_sikake_01_models_model_03 = {
#include "assets/stg50D/mad_space_2p_sikake_01_models_model_03.inc"
    mad_space_2p_sikake_01_models_model_03_fields_0((Sint32*)&mad_space_2p_sikake_01_models_03_vertices, mad_space_2p_sikake_01_models_polygons_03)
};
