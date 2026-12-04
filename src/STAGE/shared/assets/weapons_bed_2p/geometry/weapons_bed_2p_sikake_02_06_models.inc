#include "assets/stg15D/sikake_02_06_models_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;

size_assert(CnkNormalStream34, 0x33C);
size_assert(CnkNormalStream10, 0xFC);

char weapons_bed_2p_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME weapons_bed_2p_sikake_02_06_models_texture_list_1_names[1] = {
    { weapons_bed_2p_sikake_02_128_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_2p_sikake_02_06_models_texture_list_1 = { weapons_bed_2p_sikake_02_06_models_texture_list_1_names, 1 };

Sint16 weapons_bed_2p_sikake_02_06_models_chunk_model_1_polygon_list[334] = {
ASSET_weapons_bed_2p_sikake_02_06_models_chunk_model_1_polygon_list
};

CnkNormalStream34 weapons_bed_2p_sikake_02_06_models_vertex_list_1 = {
ASSET_weapons_bed_2p_sikake_02_06_models_vertex_list_1
};

NJS_CNK_MODEL weapons_bed_2p_sikake_02_06_models_chunk_model_1 = {
#include "assets/stg15D/bed_2p_sikake_02_06_models_chunk_model_1.inc"
    bed_2p_sikake_02_06_models_chunk_model_1_fields_0((Sint32*)&weapons_bed_2p_sikake_02_06_models_vertex_list_1, weapons_bed_2p_sikake_02_06_models_chunk_model_1_polygon_list)
};

char weapons_bed_2p_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME weapons_bed_2p_sikake_02_06_models_texture_list_2_names[1] = {
    { weapons_bed_2p_sikake_06_64_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_2p_sikake_02_06_models_texture_list_2 = { weapons_bed_2p_sikake_02_06_models_texture_list_2_names, 1 };

Sint16 weapons_bed_2p_sikake_02_06_models_chunk_model_2_polygon_list[44] = {
ASSET_weapons_bed_2p_sikake_02_06_models_chunk_model_2_polygon_list
};

CnkNormalStream10 weapons_bed_2p_sikake_02_06_models_vertex_list_2 = {
ASSET_weapons_bed_2p_sikake_02_06_models_vertex_list_2
};

NJS_CNK_MODEL weapons_bed_2p_sikake_02_06_models_chunk_model_2 = {
#include "assets/stg15D/bed_2p_sikake_02_06_models_chunk_model_2.inc"
    bed_2p_sikake_02_06_models_chunk_model_2_fields_0((Sint32*)&weapons_bed_2p_sikake_02_06_models_vertex_list_2, weapons_bed_2p_sikake_02_06_models_chunk_model_2_polygon_list)
};
