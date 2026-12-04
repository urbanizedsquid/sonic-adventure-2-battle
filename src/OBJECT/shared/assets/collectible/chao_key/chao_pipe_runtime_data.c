#include "assets/stg07D/chao_pipe_runtime_data.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

extern NJS_TEXLIST pipe_tex;

NJS_TEXLIST *aquatic_mine_chao_pipe_runtime_data_texture_lists[2] = {
#include "assets/stg07D/aquatic_mine_chao_pipe_runtime_data_texture_lists.inc"
    aquatic_mine_chao_pipe_runtime_data_texture_lists_fields_0(&pipe_tex),
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
