#if defined(BOSS_BOSS_BIGBOGY_ASSETS_GINJA_SCENE_ASSETS_VARIANT)
#include "assets/boss_bigbogyD/ginja_scene_assets.inc"
#else
#include "assets/stg20D/ginja_scene_assets.inc"
#endif

#if defined(BOSS_BOSS_BIGBOGY_ASSETS_GINJA_SCENE_ASSETS_VARIANT)
#include "src/STAGE/shared/assets/scene/models/ginja/ginja_scene_assets.inc"
#else
#include "src/STAGE/shared/assets/tails_vs_eggman_1/geometry/tails_vs_eggman_1_ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#endif
#include "samt/sonic/c_colli/ccl_info.h"
#if defined(BOSS_BOSS_BIGBOGY_ASSETS_GINJA_SCENE_ASSETS_VARIANT)
#else
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#endif
#include "common/model_render_info.h"





extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#if defined(BOSS_BOSS_BIGBOGY_ASSETS_GINJA_SCENE_ASSETS_VARIANT)
#include "assets/boss_bigbogyD/_rename_SpringObjArr.inc"
#else
#include "assets/stg20D/_rename_SpringObjArr.inc"
#endif
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
