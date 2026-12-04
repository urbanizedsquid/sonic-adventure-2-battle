#include "assets/stg22D/sikake_17_models.inc"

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
    CnkNormalVertex vertices[152];
    Uint32 end;
} CnkNormalStream152;
size_assert(CnkNormalStream152, 3660);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15, 372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21, 516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37, 900);
extern char crazy_gadget_sikake_17_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_1_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_1;
extern Sint16 crazy_gadget_sikake_17_models_chunk_model_1_polygon_list[896];
extern CnkNormalStream152 crazy_gadget_sikake_17_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_1;
extern NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_2_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_2;
extern Sint16 crazy_gadget_sikake_17_models_chunk_model_2_polygon_list[112];
extern CnkNormalStream15 crazy_gadget_sikake_17_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_2;
extern NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_3_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_3;
extern Sint16 crazy_gadget_sikake_17_models_chunk_model_3_polygon_list[144];
extern CnkNormalStream21 crazy_gadget_sikake_17_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_3;
extern NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_4_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_4;
extern Sint16 crazy_gadget_sikake_17_models_chunk_model_4_polygon_list[282];
extern CnkNormalStream37 crazy_gadget_sikake_17_models_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_4;

char crazy_gadget_sikake_17_64_label_2[13] __attribute__((aligned(32))) = "sikake_17_64";

NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_1_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_1_names.inc"
    { crazy_gadget_sikake_17_models_texture_list_1_names_fields_0(crazy_gadget_sikake_17_64_label_2) },
};

NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_1.inc"
    crazy_gadget_sikake_17_models_texture_list_1_fields_0(crazy_gadget_sikake_17_models_texture_list_1_names)
};

Sint16 crazy_gadget_sikake_17_models_chunk_model_1_polygon_list[896] = {
ASSET_crazy_gadget_sikake_17_models_chunk_model_1_polygon_list
};

CnkNormalStream152 crazy_gadget_sikake_17_models_vertex_list_1 = {
ASSET_crazy_gadget_sikake_17_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_1 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_chunk_model_1.inc"
    crazy_gadget_sikake_17_models_chunk_model_1_fields_0((Sint32*)&crazy_gadget_sikake_17_models_vertex_list_1, crazy_gadget_sikake_17_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_2_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_2_names.inc"
    { crazy_gadget_sikake_17_models_texture_list_2_names_fields_0(crazy_gadget_sikake_17_64_label_2) },
};

NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_2.inc"
    crazy_gadget_sikake_17_models_texture_list_2_fields_0(crazy_gadget_sikake_17_models_texture_list_2_names)
};

Sint16 crazy_gadget_sikake_17_models_chunk_model_2_polygon_list[112] = {
ASSET_crazy_gadget_sikake_17_models_chunk_model_2_polygon_list
};

CnkNormalStream15 crazy_gadget_sikake_17_models_vertex_list_2 = {
ASSET_crazy_gadget_sikake_17_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_chunk_model_2.inc"
    crazy_gadget_sikake_17_models_chunk_model_2_fields_0((Sint32*)&crazy_gadget_sikake_17_models_vertex_list_2, crazy_gadget_sikake_17_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_3_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_3_names.inc"
    { crazy_gadget_sikake_17_models_texture_list_3_names_fields_0(crazy_gadget_sikake_17_64_label_2) },
};

NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_3.inc"
    crazy_gadget_sikake_17_models_texture_list_3_fields_0(crazy_gadget_sikake_17_models_texture_list_3_names)
};

Sint16 crazy_gadget_sikake_17_models_chunk_model_3_polygon_list[144] = {
ASSET_crazy_gadget_sikake_17_models_chunk_model_3_polygon_list
};

CnkNormalStream21 crazy_gadget_sikake_17_models_vertex_list_3 = {
ASSET_crazy_gadget_sikake_17_models_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_3 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_chunk_model_3.inc"
    crazy_gadget_sikake_17_models_chunk_model_3_fields_0((Sint32*)&crazy_gadget_sikake_17_models_vertex_list_3, crazy_gadget_sikake_17_models_chunk_model_3_polygon_list)
};

NJS_TEXNAME crazy_gadget_sikake_17_models_texture_list_4_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_4_names.inc"
    { crazy_gadget_sikake_17_models_texture_list_4_names_fields_0(crazy_gadget_sikake_17_64_label_2) },
};

NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_4 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_list_4.inc"
    crazy_gadget_sikake_17_models_texture_list_4_fields_0(crazy_gadget_sikake_17_models_texture_list_4_names)
};

Sint16 crazy_gadget_sikake_17_models_chunk_model_4_polygon_list[282] = {
ASSET_crazy_gadget_sikake_17_models_chunk_model_4_polygon_list
};

CnkNormalStream37 crazy_gadget_sikake_17_models_vertex_list_4 = {
ASSET_crazy_gadget_sikake_17_models_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_4 = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_chunk_model_4.inc"
    crazy_gadget_sikake_17_models_chunk_model_4_fields_0((Sint32*)&crazy_gadget_sikake_17_models_vertex_list_4, crazy_gadget_sikake_17_models_chunk_model_4_polygon_list)
};

extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_1;
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_4;

NJS_TEXLIST *crazy_gadget_sikake_17_models_texture_lists[5] = {
#include "assets/stg22D/crazy_gadget_sikake_17_models_texture_lists.inc"
    crazy_gadget_sikake_17_models_texture_lists_fields_0(&crazy_gadget_sikake_17_models_texture_list_1, &crazy_gadget_sikake_17_models_texture_list_2, &crazy_gadget_sikake_17_models_texture_list_3, &crazy_gadget_sikake_17_models_texture_list_4),
};
