#include "assets/stg22D/sikake_18_19_models.inc"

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
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);
extern char crazy_gadget_sikake_18_128_label_3[14];
extern char crazy_gadget_sikake_19_128_label_3[14];
extern NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_1_names[2];
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_1;
extern NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_2_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_2;
extern Sint16 crazy_gadget_sikake_18_19_models_chunk_model_1_polygon_list[216];
extern CnkNormalStream26 crazy_gadget_sikake_18_19_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_1;
extern NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_3_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_3;
extern Sint16 crazy_gadget_sikake_18_19_models_chunk_model_2_polygon_list[132];
extern CnkNormalStream16 crazy_gadget_sikake_18_19_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_2;
extern NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_4_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_4;
extern Sint16 crazy_gadget_sikake_18_19_models_chunk_model_3_polygon_list[198];
extern CnkNormalStream22 crazy_gadget_sikake_18_19_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_3;

char crazy_gadget_sikake_18_128_label_3[14] __attribute__((aligned(32))) = "sikake_18_128";

char crazy_gadget_sikake_19_128_label_3[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_1_names[2] = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_1_names.inc"
    { crazy_gadget_sikake_18_19_models_texture_list_1_names_fields_0(crazy_gadget_sikake_18_128_label_3) },
    { crazy_gadget_sikake_18_19_models_texture_list_1_names_fields_1(crazy_gadget_sikake_19_128_label_3) },
};

NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_1.inc"
    crazy_gadget_sikake_18_19_models_texture_list_1_fields_0(crazy_gadget_sikake_18_19_models_texture_list_1_names)
};

NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_2_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_2_names.inc"
    { crazy_gadget_sikake_18_19_models_texture_list_2_names_fields_0(crazy_gadget_sikake_18_128_label_3) },
};

NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_2.inc"
    crazy_gadget_sikake_18_19_models_texture_list_2_fields_0(crazy_gadget_sikake_18_19_models_texture_list_2_names)
};

Sint16 crazy_gadget_sikake_18_19_models_chunk_model_1_polygon_list[216] = {
ASSET_crazy_gadget_sikake_18_19_models_chunk_model_1_polygon_list
};

CnkNormalStream26 crazy_gadget_sikake_18_19_models_vertex_list_1 = {
ASSET_crazy_gadget_sikake_18_19_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_1 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_chunk_model_1.inc"
    crazy_gadget_sikake_18_19_models_chunk_model_1_fields_0((Sint32*)&crazy_gadget_sikake_18_19_models_vertex_list_1, crazy_gadget_sikake_18_19_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_3_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_3_names.inc"
    { crazy_gadget_sikake_18_19_models_texture_list_3_names_fields_0(crazy_gadget_sikake_18_128_label_3) },
};

NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_3.inc"
    crazy_gadget_sikake_18_19_models_texture_list_3_fields_0(crazy_gadget_sikake_18_19_models_texture_list_3_names)
};

Sint16 crazy_gadget_sikake_18_19_models_chunk_model_2_polygon_list[132] = {
ASSET_crazy_gadget_sikake_18_19_models_chunk_model_2_polygon_list
};

CnkNormalStream16 crazy_gadget_sikake_18_19_models_vertex_list_2 = {
ASSET_crazy_gadget_sikake_18_19_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_chunk_model_2.inc"
    crazy_gadget_sikake_18_19_models_chunk_model_2_fields_0((Sint32*)&crazy_gadget_sikake_18_19_models_vertex_list_2, crazy_gadget_sikake_18_19_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME crazy_gadget_sikake_18_19_models_texture_list_4_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_4_names.inc"
    { crazy_gadget_sikake_18_19_models_texture_list_4_names_fields_0(crazy_gadget_sikake_18_128_label_3) },
};

NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_4 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_list_4.inc"
    crazy_gadget_sikake_18_19_models_texture_list_4_fields_0(crazy_gadget_sikake_18_19_models_texture_list_4_names)
};

Sint16 crazy_gadget_sikake_18_19_models_chunk_model_3_polygon_list[198] = {
ASSET_crazy_gadget_sikake_18_19_models_chunk_model_3_polygon_list
};

CnkNormalStream22 crazy_gadget_sikake_18_19_models_vertex_list_3 = {
ASSET_crazy_gadget_sikake_18_19_models_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_sikake_18_19_models_chunk_model_3 = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_chunk_model_3.inc"
    crazy_gadget_sikake_18_19_models_chunk_model_3_fields_0((Sint32*)&crazy_gadget_sikake_18_19_models_vertex_list_3, crazy_gadget_sikake_18_19_models_chunk_model_3_polygon_list)
};

extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_1;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_18_19_models_texture_list_4;
NJS_TEXLIST *crazy_gadget_sikake_18_19_models_texture_lists[5] = {
#include "assets/stg22D/crazy_gadget_sikake_18_19_models_texture_lists.inc"
    crazy_gadget_sikake_18_19_models_texture_lists_fields_0(&crazy_gadget_sikake_18_19_models_texture_list_1, &crazy_gadget_sikake_18_19_models_texture_list_2, &crazy_gadget_sikake_18_19_models_texture_list_3, &crazy_gadget_sikake_18_19_models_texture_list_4),
};
char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";
