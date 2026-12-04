#include "assets/stg25D/death_chamber_linked_stage.inc"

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
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef char CnkDiffuseStream15Layout[(
    sizeof(CnkDiffuseStream15) == 252 &&
    offsetof(CnkDiffuseStream15, header) == 0 &&
    offsetof(CnkDiffuseStream15, range) == 4 &&
    offsetof(CnkDiffuseStream15, vertices) == 8 &&
    offsetof(CnkDiffuseStream15, end) == 248
) ? 1 : -1];
extern char death_chamber_dz_dc_bat64_label[12];
extern NJS_TEXNAME death_chamber_stage_texture_names_5[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_4;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_4[98];
extern CnkDiffuseStream15 death_chamber_stage_vertex_commands_4;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_4;
extern NJS_TEXNAME death_chamber_stage_texture_names_6[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_5;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_5[98];
extern CnkDiffuseStream15 death_chamber_stage_vertex_commands_5;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_5;
extern NJS_TEXNAME death_chamber_stage_texture_names_7[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_6;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_6[98];
extern CnkDiffuseStream15 death_chamber_stage_vertex_commands_6;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_6;
extern NJS_TEXNAME death_chamber_stage_texture_names_8[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_7;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_7[98];

char death_chamber_dz_dc_bat64_label[12] ATTRIBUTE_ALIGN(4) = "dz_dc_bat64";

NJS_TEXNAME death_chamber_stage_texture_names_5[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_5.inc"
    { death_chamber_stage_texture_names_5_fields_0(death_chamber_dz_dc_bat64_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_4 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_4.inc"
    death_chamber_stage_texture_lists_4_fields_0(death_chamber_stage_texture_names_5)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_4[98] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_4
};

CnkDiffuseStream15 death_chamber_stage_vertex_commands_4 = {
ASSET_death_chamber_stage_vertex_commands_4
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_4 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_4.inc"
    death_chamber_stage_chunk_models_4_fields_0((Sint32*)&death_chamber_stage_vertex_commands_4, death_chamber_stage_resource_signed_halfwords_bank_4)
};

NJS_TEXNAME death_chamber_stage_texture_names_6[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_6.inc"
    { death_chamber_stage_texture_names_6_fields_0(death_chamber_dz_dc_bat64_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_5 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_5.inc"
    death_chamber_stage_texture_lists_5_fields_0(death_chamber_stage_texture_names_6)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_5[98] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_5
};

CnkDiffuseStream15 death_chamber_stage_vertex_commands_5 = {
ASSET_death_chamber_stage_vertex_commands_5
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_5 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_5.inc"
    death_chamber_stage_chunk_models_5_fields_0((Sint32*)&death_chamber_stage_vertex_commands_5, death_chamber_stage_resource_signed_halfwords_bank_5)
};

NJS_TEXNAME death_chamber_stage_texture_names_7[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_7.inc"
    { death_chamber_stage_texture_names_7_fields_0(death_chamber_dz_dc_bat64_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_6 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_6.inc"
    death_chamber_stage_texture_lists_6_fields_0(death_chamber_stage_texture_names_7)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_6[98] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_6
};

CnkDiffuseStream15 death_chamber_stage_vertex_commands_6 = {
ASSET_death_chamber_stage_vertex_commands_6
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_6 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_6.inc"
    death_chamber_stage_chunk_models_6_fields_0((Sint32*)&death_chamber_stage_vertex_commands_6, death_chamber_stage_resource_signed_halfwords_bank_6)
};

NJS_TEXNAME death_chamber_stage_texture_names_8[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_8.inc"
    { death_chamber_stage_texture_names_8_fields_0(death_chamber_dz_dc_bat64_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_7 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_7.inc"
    death_chamber_stage_texture_lists_7_fields_0(death_chamber_stage_texture_names_8)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_7[98] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_7
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

extern CnkDiffuseStream15 death_chamber_stage_vertex_commands_7;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_7;
extern NJS_TEXNAME death_chamber_stage_texture_names_9[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_8;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_8[98];
extern CnkDiffuseStream15 death_chamber_stage_vertex_commands_8;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_8;
extern NJS_TEXNAME death_chamber_stage_texture_names_10[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_9;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_9[98];
extern CnkDiffuseStream15 death_chamber_stage_vertex_commands_9;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_9;

CnkDiffuseStream15 death_chamber_stage_vertex_commands_7 = {
ASSET_death_chamber_stage_vertex_commands_7
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_7 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_7.inc"
    death_chamber_stage_chunk_models_7_fields_0((Sint32*)&death_chamber_stage_vertex_commands_7, death_chamber_stage_resource_signed_halfwords_bank_7)
};

NJS_TEXNAME death_chamber_stage_texture_names_9[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_9.inc"
    { death_chamber_stage_texture_names_9_fields_0(death_chamber_dz_dc_bat64_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_8 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_8.inc"
    death_chamber_stage_texture_lists_8_fields_0(death_chamber_stage_texture_names_9)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_8[98] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_8
};

CnkDiffuseStream15 death_chamber_stage_vertex_commands_8 = {
ASSET_death_chamber_stage_vertex_commands_8
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_8 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_8.inc"
    death_chamber_stage_chunk_models_8_fields_0((Sint32*)&death_chamber_stage_vertex_commands_8, death_chamber_stage_resource_signed_halfwords_bank_8)
};

NJS_TEXNAME death_chamber_stage_texture_names_10[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_10.inc"
    { death_chamber_stage_texture_names_10_fields_0(death_chamber_dz_dc_bat64_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_9 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_9.inc"
    death_chamber_stage_texture_lists_9_fields_0(death_chamber_stage_texture_names_10)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_9[98] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_9
};

CnkDiffuseStream15 death_chamber_stage_vertex_commands_9 = {
ASSET_death_chamber_stage_vertex_commands_9
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_9 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_9.inc"
    death_chamber_stage_chunk_models_9_fields_0((Sint32*)&death_chamber_stage_vertex_commands_9, death_chamber_stage_resource_signed_halfwords_bank_9)
};

#include "common/stage_node.h"

void StageNodeWaitForPlayer(StageNode *);
void StageNodeMoveToTarget(StageNode *);
void CircleStageNodeTarget(StageNode *);
void ReturnStageNodeToOrigin(StageNode *);

NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_2[6] = {
    &death_chamber_stage_chunk_models_5, &death_chamber_stage_chunk_models_6, &death_chamber_stage_chunk_models_7,
    &death_chamber_stage_chunk_models_8, &death_chamber_stage_chunk_models_9, &death_chamber_stage_chunk_models_4,
};
NJS_TEXLIST *death_chamber_stage_texture_list_table_2[7] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_2.inc"
    death_chamber_stage_texture_list_table_2_fields_0(&death_chamber_stage_texture_lists_5, &death_chamber_stage_texture_lists_6, &death_chamber_stage_texture_lists_7, &death_chamber_stage_texture_lists_8, &death_chamber_stage_texture_lists_9, &death_chamber_stage_texture_lists_4),
};
f32 death_chamber_stage_node_position_blend =
ASSET_lbl_25_data_7F460
;
void (*death_chamber_linked_stage_nodes_pointer_table[4])(StageNode *) = {
    StageNodeWaitForPlayer, StageNodeMoveToTarget, CircleStageNodeTarget, ReturnStageNodeToOrigin,
};
u32 death_chamber_linked_stage_nodes_unsigned_words_1 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_1
;
u32 death_chamber_linked_stage_nodes_unsigned_words_2 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_2
;
u32 death_chamber_linked_stage_nodes_unsigned_words_3 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_3
;
u32 death_chamber_linked_stage_nodes_unsigned_words_4 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_4
;
u32 death_chamber_linked_stage_nodes_unsigned_words_5 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_5
;
u32 death_chamber_linked_stage_nodes_unsigned_words_6 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_6
;
u32 death_chamber_linked_stage_nodes_unsigned_words_7 =
ASSET_death_chamber_linked_stage_nodes_unsigned_words_7
;
f32 deathchamber_death_chamber_linked_distance_threshold =
ASSET_lbl_25_data_7F490
;
s32 death_chamber_linked_stage_nodes_signed_words =
ASSET_death_chamber_linked_stage_nodes_signed_words
;
f32 deathchamber_death_chamber_linked_float_value =
ASSET_lbl_25_data_7F498
;
