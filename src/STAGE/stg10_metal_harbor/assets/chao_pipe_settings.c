#include "assets/stg10D/chao_pipe_settings.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *metal_harbor_chao_pipe_settings_texture_lists[2] = {
#include "assets/stg10D/metal_harbor_chao_pipe_settings_texture_lists.inc"
    metal_harbor_chao_pipe_settings_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
