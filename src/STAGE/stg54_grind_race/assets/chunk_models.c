#include "assets/stg54D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64,1548);
extern NJS_TEXLIST pipe_tex;
extern Sint16 grind_race_pipe_model_polygon_stream[553];
extern CnkNormalStream64 pyramid_cave_2p_chunk_models_vertices;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];

NJS_TEXLIST pipe_tex = {
#include "assets/stg54D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_key_resources_texture_names_bank)
};

Sint16 grind_race_pipe_model_polygon_stream[553] = {
ASSET_lbl_54_data_139EE8
};

CnkNormalStream64 pyramid_cave_2p_chunk_models_vertices = {
ASSET_pyramid_cave_2p_chunk_models_vertices
};

NJS_CNK_MODEL pipe_model = {
#include "assets/stg54D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&pyramid_cave_2p_chunk_models_vertices, grind_race_pipe_model_polygon_stream)
};

#include <samt/sonic/c_colli/ccl_info.h>

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *pyramid_cave_2p_chunk_models_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_models_texture_list_table.inc"
    pyramid_cave_2p_chunk_models_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
