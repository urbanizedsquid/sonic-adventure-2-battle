#include "assets/stg23D/global_light_volume_part_02.inc"

extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_1[42];
extern CnkPositionStream14 hidden_base_stage_vertex_commands_2;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_2;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_3[34];
extern CnkNormalStream8 hidden_base_stage_vertex_commands_3;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_3;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_4[52];
extern CnkNormalStream14 hidden_base_stage_vertex_commands_4;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_4;
extern CnkPositionStream8 hidden_base_stage_vertex_commands_1;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_1;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_2[78];

Sint16 hidden_base_stage_resource_signed_halfwords_bank_1[42] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_1
};

CnkPositionStream8 hidden_base_stage_vertex_commands_1 = {
ASSET_hidden_base_stage_vertex_commands_1
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_1 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_1.inc"
    hidden_base_stage_chunk_models_1_fields_0((Sint32*)&hidden_base_stage_vertex_commands_1, hidden_base_stage_resource_signed_halfwords_bank_1)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_2[78] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_2
};

CnkPositionStream14 hidden_base_stage_vertex_commands_2 = {
ASSET_hidden_base_stage_vertex_commands_2
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_2 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_2.inc"
    hidden_base_stage_chunk_models_2_fields_0((Sint32*)&hidden_base_stage_vertex_commands_2, hidden_base_stage_resource_signed_halfwords_bank_2)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_3[34] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_3
};

CnkNormalStream8 hidden_base_stage_vertex_commands_3 = {
ASSET_hidden_base_stage_vertex_commands_3
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_3 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_3.inc"
    hidden_base_stage_chunk_models_3_fields_0((Sint32*)&hidden_base_stage_vertex_commands_3, hidden_base_stage_resource_signed_halfwords_bank_3)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_4[52] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_4
};

CnkNormalStream14 hidden_base_stage_vertex_commands_4 = {
ASSET_hidden_base_stage_vertex_commands_4
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_4 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_4.inc"
    hidden_base_stage_chunk_models_4_fields_0((Sint32*)&hidden_base_stage_vertex_commands_4, hidden_base_stage_resource_signed_halfwords_bank_4)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

ChunkPropModelTable hidden_base_chunk_prop_models = {
    {
        {{ &hidden_base_stage_chunk_models_4, &hidden_base_stage_chunk_models_2 }},
        {{ &hidden_base_stage_chunk_models_3, &hidden_base_stage_chunk_models_1 }},
    },
    0,
};
