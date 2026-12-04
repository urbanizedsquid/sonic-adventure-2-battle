#include "assets/stg03D/chao_pipe_controls.inc"

#include "assets/stg06D/chao_pipe_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *shared_chao_pipe_controls_texture_lists[2] = { &pipe_tex, NULL };


#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
