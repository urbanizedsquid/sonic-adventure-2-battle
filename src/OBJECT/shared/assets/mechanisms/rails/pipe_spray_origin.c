#if defined(STAGE_STG44_MAD_SPACE_ASSETS_PIPE_ENTRANCE_POSITION_AND_TEXTURES_VARIANT)
#define GreenHillPipeSprayOriginTextureListPointers MadSpacePipeEntrancePositionTextureListPointers
#define GreenHillPipeSprayOriginTextureListPointers_fields_0 MadSpacePipeEntrancePositionTextureListPointers_fields_0
#endif

#if defined(STAGE_STG44_MAD_SPACE_ASSETS_PIPE_ENTRANCE_POSITION_AND_TEXTURES_VARIANT)
#include "assets/stg44D/pipe_entrance_position_and_textures.inc"
#else
#include "assets/stg31D/pipe_spray_origin.inc"
#endif

#include "samt/core.h"
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_PIPE_ENTRANCE_POSITION_AND_TEXTURES_VARIANT)
#else
#include "samt/ninja/njcommon.h"
#endif
#include "samt/ninja/njtexture.h"
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_PIPE_ENTRANCE_POSITION_AND_TEXTURES_VARIANT)
#else
#include "samt/sonic/c_colli/ccl_info.h"
#endif

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *GreenHillPipeSprayOriginTextureListPointers[2] = {
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_PIPE_ENTRANCE_POSITION_AND_TEXTURES_VARIANT)
#include "assets/stg44D/MadSpacePipeEntrancePositionTextureListPointers.inc"
#else
#include "assets/stg31D/GreenHillPipeSprayOriginTextureListPointers.inc"
#endif
    GreenHillPipeSprayOriginTextureListPointers_fields_0(&pipe_tex),
};

#if defined(STAGE_STG44_MAD_SPACE_ASSETS_PIPE_ENTRANCE_POSITION_AND_TEXTURES_VARIANT)
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#else

#endif
CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
