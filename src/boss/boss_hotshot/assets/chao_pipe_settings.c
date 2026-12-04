
#include "assets/boss_hotshotD/chao_pipe_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *hot_shot_chao_pipe_settings_texture_lists[2] = {
#include "assets/boss_hotshotD/hot_shot_chao_pipe_settings_texture_lists.inc"
    hot_shot_chao_pipe_settings_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
