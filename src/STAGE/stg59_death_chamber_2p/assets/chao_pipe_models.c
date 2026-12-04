#include "assets/stg59D/chao_pipe_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;

size_assert(CnkNormalStream64, 1548);

extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];
extern Sint16 death_chamber_2p_pipe_model_polygons[554];
extern CnkNormalStream64 death_chamber_2p_chao_pipe_models_vertices;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

NJS_TEXLIST pipe_tex = {
#include "assets/stg59D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_key_resources_texture_names_bank)
};

Sint16 death_chamber_2p_pipe_model_polygons[554] = {
ASSET_lbl_59_data_B5508
};

CnkNormalStream64 death_chamber_2p_chao_pipe_models_vertices = {
ASSET_death_chamber_2p_chao_pipe_models_vertices
};

NJS_CNK_MODEL pipe_model = {
#include "assets/stg59D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&death_chamber_2p_chao_pipe_models_vertices, death_chamber_2p_pipe_model_polygons)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *death_chamber_2p_chao_pipe_models_texture_list_table[2] = {
#include "assets/stg59D/death_chamber_2p_chao_pipe_models_texture_list_table.inc"
    death_chamber_2p_chao_pipe_models_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
    { 0, 6, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f },
      2.5f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char death_chamber_2p_chao_pipe_models_sikake_38_128_name[14] __attribute__((aligned(32))) = "sikake_38_128";

char death_chamber_2p_chao_pipe_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME death_chamber_2p_chao_pipe_models_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_chao_pipe_models_texture_names.inc"
    { death_chamber_2p_chao_pipe_models_texture_names_fields_0(death_chamber_2p_chao_pipe_models_sikake_38_128_name) },
    { death_chamber_2p_chao_pipe_models_texture_names_fields_1(death_chamber_2p_chao_pipe_models_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg59D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(death_chamber_2p_chao_pipe_models_texture_names)
};
