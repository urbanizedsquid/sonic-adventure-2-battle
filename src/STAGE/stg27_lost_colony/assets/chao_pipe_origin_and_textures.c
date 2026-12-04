#include "assets/stg27D/chao_pipe_origin_and_textures.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

extern NJS_TEXLIST pipe_tex;

NJS_TEXLIST *lost_colony_chao_pipe_origin_and_textures_texture_lists[2] = {
#include "assets/stg27D/lost_colony_chao_pipe_origin_and_textures_texture_lists.inc"
    lost_colony_chao_pipe_origin_and_textures_texture_lists_fields_0(&pipe_tex),
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
