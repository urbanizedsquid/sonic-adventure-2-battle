#if defined(STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT)
#define city_escape_chao_pipe_collision_texture_lists weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists
#define city_escape_chao_pipe_collision_texture_lists_fields_0 weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists_fields_0
#endif

#if defined(STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT)
#include "assets/stg15D/chao_pipe_texture_and_origin.inc"
#else
#include "assets/stg13D/chao_pipe_collision.inc"
#endif

#if defined(STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT)
#include "OBJECT/chunk_geometry.h"
#else
#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#endif

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *city_escape_chao_pipe_collision_texture_lists[2] = {
#if defined(STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT)
#include "assets/stg15D/weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists.inc"
#else
#include "assets/stg13D/city_escape_chao_pipe_collision_texture_lists.inc"
#endif
    city_escape_chao_pipe_collision_texture_lists_fields_0(&pipe_tex),
};

#if defined(STAGE_STG15_WEAPONS_BED_2P_CHAO_PIPE_TEXTURE_AND_ORIGIN_VARIANT)
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#else

#endif
CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
