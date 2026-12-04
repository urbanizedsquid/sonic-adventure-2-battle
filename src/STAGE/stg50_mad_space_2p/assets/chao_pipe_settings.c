#include "assets/stg50D/chao_pipe_settings.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *mad_space_2p_chao_pipe_settings_texture_list_table[2] = {
#include "assets/stg50D/mad_space_2p_chao_pipe_settings_texture_list_table.inc"
    mad_space_2p_chao_pipe_settings_texture_list_table_fields_0(&pipe_tex),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO pipe_colli_info[1] = {
    { 0, 6, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 2.5f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char mad_space_2p_chao_pipe_settings_sikake_38_128_name[14] __attribute__((aligned(32))) = "sikake_38_128";

char mad_space_2p_chao_pipe_settings_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";
