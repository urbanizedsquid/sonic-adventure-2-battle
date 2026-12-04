#include "assets/stg52D/ginja_geometry.inc"

#include "src/OBJECT/shared/assets/terrain/geometry/ginja_geometry.inc"


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"


extern NJS_TEXLIST spring_TexList;
extern char shared_ginja_geometry_archive_name_sikake_01_128[14];

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg52D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char DustTexture01Name[7] __attribute__((aligned(8))) = "dust01";
