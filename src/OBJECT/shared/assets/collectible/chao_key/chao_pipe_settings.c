
#include "assets/boss_fdogD/chao_pipe_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *flying_dog_chao_pipe_settings_texture_lists[2] = {
#include "assets/boss_fdogD/flying_dog_chao_pipe_settings_texture_lists.inc"
    flying_dog_chao_pipe_settings_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
