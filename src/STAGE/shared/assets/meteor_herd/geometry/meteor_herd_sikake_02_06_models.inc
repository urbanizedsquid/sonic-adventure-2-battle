#include "assets/stg32D/sikake_02_06_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

char meteor_herd_sikake_02_06_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME meteor_herd_sikake_02_06_models_01_texture_names[1] = { { meteor_herd_sikake_02_06_models_sikake_02_128_name, 0x0u, 0x0u } };

NJS_TEXLIST meteor_herd_sikake_02_06_models_texture_list_01 = { meteor_herd_sikake_02_06_models_01_texture_names, 1 };

Sint16 meteor_herd_sikake_02_06_models_model_01_polygons[334] = {
ASSET_meteor_herd_sikake_02_06_models_model_01_polygons
};

CnkNormalStream34 meteor_herd_sikake_02_06_models_01_vertices = {
ASSET_meteor_herd_sikake_02_06_models_01_vertices
};

NJS_CNK_MODEL meteor_herd_sikake_02_06_models_model_01 = {
#include "assets/stg32D/meteor_herd_sikake_02_06_models_model_01.inc"
    meteor_herd_sikake_02_06_models_model_01_fields_0((Sint32*)&meteor_herd_sikake_02_06_models_01_vertices, meteor_herd_sikake_02_06_models_model_01_polygons)
};

char meteor_herd_sikake_02_06_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME meteor_herd_sikake_02_06_models_02_texture_names[1] = { { meteor_herd_sikake_02_06_models_sikake_06_64_name, 0x0u, 0x0u } };

NJS_TEXLIST meteor_herd_sikake_02_06_models_texture_list_02 = { meteor_herd_sikake_02_06_models_02_texture_names, 1 };

Sint16 meteor_herd_sikake_02_06_models_model_02_polygons[44] = {
ASSET_meteor_herd_sikake_02_06_models_model_02_polygons
};

CnkNormalStream10 meteor_herd_sikake_02_06_models_02_vertices = {
ASSET_meteor_herd_sikake_02_06_models_02_vertices
};

NJS_CNK_MODEL meteor_herd_sikake_02_06_models_model_02 = {
#include "assets/stg32D/meteor_herd_sikake_02_06_models_model_02.inc"
    meteor_herd_sikake_02_06_models_model_02_fields_0((Sint32*)&meteor_herd_sikake_02_06_models_02_vertices, meteor_herd_sikake_02_06_models_model_02_polygons)
};

#include "samt/sonic/uvcng.h"

typedef struct Stage32UvProgram_6131C {
    s16 trackCount;
    s16 frameCount;
    struct {
        s16 polygonWordOffset;
        s16 vertexCount;
        NJS_TEX uv[1][10];
    } track0;
} Stage32UvProgram_6131C;
size_assert(Stage32UvProgram_6131C, 48);

Stage32UvProgram_6131C meteor_herd_sikake_02_06_models_stage32_uv_program_6131_c = {
ASSET_meteor_herd_sikake_02_06_models_stage32_uv_program_6131_c
};

UVCHANGEINFO meteor_herd_sikake_02_06_models_uv_change_info = { 2, 53, 1, 0, (s16 *)&meteor_herd_sikake_02_06_models_stage32_uv_program_6131_c, 0, 0, 0, 0, 0 };
