#include "assets/stg23D/hidden_base_stage_texture.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CnkDiffuseStream8Layout[(
    sizeof(CnkDiffuseStream8) == 140 &&
    offsetof(CnkDiffuseStream8, header) == 0 &&
    offsetof(CnkDiffuseStream8, range) == 4 &&
    offsetof(CnkDiffuseStream8, vertices) == 8 &&
    offsetof(CnkDiffuseStream8, end) == 136
) ? 1 : -1];
extern char hidden_base_kd_hb_kage3_label[12];
extern char hidden_base_kd_hb_saku1_label_1[12];
extern NJS_TEXNAME hidden_base_stage_texture_names_4[2];
extern NJS_TEXLIST hidden_base_stage_texture_lists_4;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_8[76];
extern CnkDiffuseStream12 hidden_base_stage_vertex_commands_8;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_8;
extern NJS_TEXNAME hidden_base_stage_texture_names_5[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_5;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_9[58];
extern CnkDiffuseStream8 hidden_base_stage_vertex_commands_9;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_9;

char hidden_base_kd_hb_kage3_label[12] ATTRIBUTE_ALIGN(4) = "kd_hb_kage3";

char hidden_base_kd_hb_saku1_label_1[12] ATTRIBUTE_ALIGN(4) = "kd_hb_saku1";

NJS_TEXNAME hidden_base_stage_texture_names_4[2] = {
#include "assets/stg23D/hidden_base_stage_texture_names_4.inc"
    { hidden_base_stage_texture_names_4_fields_0(hidden_base_kd_hb_kage3_label) },
    { hidden_base_stage_texture_names_4_fields_1(hidden_base_kd_hb_saku1_label_1) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_4 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_4.inc"
    hidden_base_stage_texture_lists_4_fields_0(hidden_base_stage_texture_names_4)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_8[76] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_8
};

CnkDiffuseStream12 hidden_base_stage_vertex_commands_8 = {
ASSET_hidden_base_stage_vertex_commands_8
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_8 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_8.inc"
    hidden_base_stage_chunk_models_8_fields_0((Sint32*)&hidden_base_stage_vertex_commands_8, hidden_base_stage_resource_signed_halfwords_bank_8)
};

NJS_TEXNAME hidden_base_stage_texture_names_5[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_5.inc"
    { hidden_base_stage_texture_names_5_fields_0(hidden_base_kd_hb_saku1_label_1) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_5 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_5.inc"
    hidden_base_stage_texture_lists_5_fields_0(hidden_base_stage_texture_names_5)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_9[58] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_9
};

CnkDiffuseStream8 hidden_base_stage_vertex_commands_9 = {
ASSET_hidden_base_stage_vertex_commands_9
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_9 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_9.inc"
    hidden_base_stage_chunk_models_9_fields_0((Sint32*)&hidden_base_stage_vertex_commands_9, hidden_base_stage_resource_signed_halfwords_bank_9)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

NJS_CNK_MODEL *hidden_base_stage_chunk_model_table_2[2] = { &hidden_base_stage_chunk_models_8, &hidden_base_stage_chunk_models_9 };
NJS_TEXLIST *hidden_base_stage_texture_list_table_2[3] = {
#include "assets/stg23D/hidden_base_stage_texture_list_table_2.inc"
    hidden_base_stage_texture_list_table_2_fields_0(&hidden_base_stage_texture_lists_4, &hidden_base_stage_texture_lists_5),
};
