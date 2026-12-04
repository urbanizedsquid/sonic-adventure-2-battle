#include <OBJECT/chunk_geometry.h>

char eternal_engine_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME eternal_engine_stage_texture_names[2] = {
#include "assets/stg24D/eternal_engine_stage_texture_names.inc"
    { eternal_engine_stage_texture_names_fields_0(eternal_engine_sikake_01_128_label_3) },
    { eternal_engine_stage_texture_names_fields_1(eternal_engine_sikake_15_64_label_2) },
};

#include "assets/stg24D/chao_pipe_model_conti.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64, 1548);
extern NJS_TEXNAME eternal_engine_stage_texture_names[2];
extern Sint16 eternal_engine_chao_pipe_model_continuation_signed_halfwords[554];
extern CnkNormalStream64 eternal_engine_chao_pipe_model_continuation_vertex_list;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

/* texture_list. */
NJS_TEXLIST pipe_tex = {
#include "assets/stg24D/pipe_tex.inc"
    pipe_tex_fields_0(eternal_engine_stage_texture_names)
};

/* chunk_polygons. */
Sint16 eternal_engine_chao_pipe_model_continuation_signed_halfwords[554] = {
ASSET_eternal_engine_chao_pipe_model_continuation_signed_halfwords
};

/* chunk_vertices. */
CnkNormalStream64 eternal_engine_chao_pipe_model_continuation_vertex_list = {
ASSET_eternal_engine_chao_pipe_model_continuation_vertex_list
};

/* model. */
NJS_CNK_MODEL pipe_model = {
#include "assets/stg24D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&eternal_engine_chao_pipe_model_continuation_vertex_list, eternal_engine_chao_pipe_model_continuation_signed_halfwords)
};

#include "assets/stg24D/chao_pipe_collision_a.inc"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *eternal_engine_chao_pipe_collision_and_flags_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_chao_pipe_collision_and_flags_texture_lists.inc"
    eternal_engine_chao_pipe_collision_and_flags_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
