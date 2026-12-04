#if defined(BOSS_BOSS_BIOLIZARD_GINJA_GEOMETRY_VARIANT)
#include "assets/boss_last1D/ginja_geometry.inc"
#else
#include "assets/boss_hotshotD/ginja_geometry.inc"
#endif

#include "src/OBJECT/shared/assets/enemy/boss/boss_golem_ginja_geometry.inc"

#if defined(BOSS_BOSS_BIOLIZARD_GINJA_GEOMETRY_VARIANT)
#include "samt/sonic/c_colli/ccl_info.h"
#else
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#endif
#include "common/model_render_info.h"
#if defined(BOSS_BOSS_BIOLIZARD_GINJA_GEOMETRY_VARIANT)
#else
#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"
#endif

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#if defined(BOSS_BOSS_BIOLIZARD_GINJA_GEOMETRY_VARIANT)
#include "assets/boss_last1D/_rename_SpringObjArr.inc"
#else
#include "assets/boss_hotshotD/_rename_SpringObjArr.inc"
#endif
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
