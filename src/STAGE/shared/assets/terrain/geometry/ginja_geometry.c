#if defined(STAGE_STG41_WILD_CANYON_2P_ASSETS_GINJA_GEOMETRY_VARIANT)
#include "assets/stg41D/ginja_geometry.inc"
#else
#include "assets/stg16D/ginja_geometry.inc"
#endif

#include "src/STAGE/shared/assets/terrain/geometry/ginja_geometry.inc"
#if defined(STAGE_STG41_WILD_CANYON_2P_ASSETS_GINJA_GEOMETRY_VARIANT)
#include <common/model_render_info.h>
#else
#include "common/model_render_info.h"
#endif
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#if defined(STAGE_STG41_WILD_CANYON_2P_ASSETS_GINJA_GEOMETRY_VARIANT)
#include "assets/stg41D/_rename_SpringObjArr.inc"
#else
#include "assets/stg16D/_rename_SpringObjArr.inc"
#endif
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
