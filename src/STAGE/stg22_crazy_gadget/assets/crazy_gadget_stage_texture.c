#include "assets/stg22D/crazy_gadget_stage_texture.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char crazy_gadget_miu64_cg022_label_1[12];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_2[1];
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_2;
extern char crazy_gadget_miu64_cg023_label_1[12];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_3[1];
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_3;
extern char crazy_gadget_miu64_cg024_label_1[12];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_4[1];
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_4;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_17[52];

char crazy_gadget_miu64_cg022_label_1[12] ATTRIBUTE_ALIGN(4) = "miu64_cg022";

NJS_TEXNAME crazy_gadget_stage_texture_names_2[1] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_2.inc"
    { crazy_gadget_stage_texture_names_2_fields_0(crazy_gadget_miu64_cg022_label_1) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_2 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_2.inc"
    crazy_gadget_stage_texture_lists_2_fields_0(crazy_gadget_stage_texture_names_2)
};

char crazy_gadget_miu64_cg023_label_1[12] ATTRIBUTE_ALIGN(4) = "miu64_cg023";

NJS_TEXNAME crazy_gadget_stage_texture_names_3[1] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_3.inc"
    { crazy_gadget_stage_texture_names_3_fields_0(crazy_gadget_miu64_cg023_label_1) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_3 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_3.inc"
    crazy_gadget_stage_texture_lists_3_fields_0(crazy_gadget_stage_texture_names_3)
};

char crazy_gadget_miu64_cg024_label_1[12] ATTRIBUTE_ALIGN(4) = "miu64_cg024";

NJS_TEXNAME crazy_gadget_stage_texture_names_4[1] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_4.inc"
    { crazy_gadget_stage_texture_names_4_fields_0(crazy_gadget_miu64_cg024_label_1) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_4 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_4.inc"
    crazy_gadget_stage_texture_lists_4_fields_0(crazy_gadget_stage_texture_names_4)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_17[52] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_17
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CnkDiffuseStream12Layout[(
    sizeof(CnkDiffuseStream12) == 204 &&
    offsetof(CnkDiffuseStream12, header) == 0 &&
    offsetof(CnkDiffuseStream12, range) == 4 &&
    offsetof(CnkDiffuseStream12, vertices) == 8 &&
    offsetof(CnkDiffuseStream12, end) == 200
) ? 1 : -1];
extern CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_17;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_17;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_193;

CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_17 = {
ASSET_crazy_gadget_stage_vertex_commands_17
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_17 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_17.inc"
    crazy_gadget_stage_chunk_models_17_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_17, crazy_gadget_stage_resource_signed_halfwords_bank_17)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_193 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_193.inc"
    crazy_gadget_stage_chunk_objects_193_fields_0(&crazy_gadget_stage_chunk_models_17, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

extern NJS_TEXLIST crazy_gadget_stage_texture_lists_2;
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_3;
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_4;

NJS_TEXLIST *crazy_gadget_stage_texture_list_table_1[4] = {
#include "assets/stg22D/crazy_gadget_stage_texture_list_table_1.inc"
    crazy_gadget_stage_texture_list_table_1_fields_0(&crazy_gadget_stage_texture_lists_2, &crazy_gadget_stage_texture_lists_3, &crazy_gadget_stage_texture_lists_4),
};

s32 crazy_gadget_o_light_a_signed_words =
ASSET_crazy_gadget_o_light_a_signed_words
;
