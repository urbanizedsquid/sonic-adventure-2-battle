#include "assets/stg00D/monitor_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream30 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

extern char cannons_core_tails_ground_monitor_reward_name_itemp_10ring_name[13];

char basic_test_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char basic_test_sikake_04_64_label[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME basic_test_monitor_chunk_models_texture_names[3] = {
#include "assets/stg00D/basic_test_monitor_chunk_models_texture_names.inc"
    { basic_test_monitor_chunk_models_texture_names_fields_0(cannons_core_tails_ground_monitor_reward_name_itemp_10ring_name) },
    { basic_test_monitor_chunk_models_texture_names_fields_1(basic_test_sikake_01_128_label_2) },
    { basic_test_monitor_chunk_models_texture_names_fields_2(basic_test_sikake_04_64_label) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg00D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(basic_test_monitor_chunk_models_texture_names)
};

Sint16 basic_test_monitor_chunk_models_signed_halfwords_1[76] = {
ASSET_basic_test_monitor_chunk_models_signed_halfwords_1
};

CnkNormalStream30 basic_test_monitor_chunk_models_vertex_commands_1 = {
ASSET_basic_test_monitor_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg00D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&basic_test_monitor_chunk_models_vertex_commands_1, basic_test_monitor_chunk_models_signed_halfwords_1)
};

Sint16 basic_test_monitor_chunk_models_signed_halfwords_2[178] = {
ASSET_basic_test_monitor_chunk_models_signed_halfwords_2
};

CnkNormalStream14 basic_test_monitor_chunk_models_vertex_commands_2 = {
ASSET_basic_test_monitor_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg00D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&basic_test_monitor_chunk_models_vertex_commands_2, basic_test_monitor_chunk_models_signed_halfwords_2)
};

Sint16 basic_test_monitor_chunk_models_signed_halfwords_3[218] = {
ASSET_basic_test_monitor_chunk_models_signed_halfwords_3
};

CnkNormalStream14 basic_test_monitor_chunk_models_vertex_commands_3 = {
ASSET_basic_test_monitor_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg00D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&basic_test_monitor_chunk_models_vertex_commands_3, basic_test_monitor_chunk_models_signed_halfwords_3)
};
