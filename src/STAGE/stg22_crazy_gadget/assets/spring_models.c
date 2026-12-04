#if defined(STAGE_STG27_LOST_COLONY_CONTINUATIONS_SPRING_MODELS_VARIANT)
#include "assets/stg27D/spring_models.inc"
#else
#include "assets/stg22D/spring_models_collision_shapes.inc"
#endif

#include "src/STAGE/shared/assets/platform/launchers/spring_models.inc"

#if defined(STAGE_STG27_LOST_COLONY_CONTINUATIONS_SPRING_MODELS_VARIANT)
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#else

#endif
#include "common/model_render_info.h"
#if defined(STAGE_STG27_LOST_COLONY_CONTINUATIONS_SPRING_MODELS_VARIANT)
#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"
#else

#endif
#include "samt/sonic/c_colli/ccl_info.h"

#if defined(STAGE_STG27_LOST_COLONY_CONTINUATIONS_SPRING_MODELS_VARIANT)
#include "samt/sonic/task.h"
#else

#endif
extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#if defined(STAGE_STG27_LOST_COLONY_CONTINUATIONS_SPRING_MODELS_VARIANT)
#include "assets/stg27D/_rename_SpringObjArr.inc"
#else
#include "assets/stg22D/_rename_SpringObjArr.inc"
#endif
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
