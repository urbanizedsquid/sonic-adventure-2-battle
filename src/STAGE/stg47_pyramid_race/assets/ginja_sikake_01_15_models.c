#include "assets/stg47D/ginja_sikake_01_15_models.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *short_pyramid_2p_ginja_sikake_01_15_models_texture_list_table[2] = { &radical_highway_spring_textures, NULL };

CCL_INFO short_pyramid_2p_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_short_pyramid_2p_ginja_sikake_01_15_models_collision_shapes
};

f32 pyramid_race_spring_return_scale =
ASSET_lbl_47_data_8C1CC
;
f32 pyramid_race_spring_launch_speed =
ASSET_lbl_47_data_8C1D0
;
f32 pyramid_race_spring_damping_scale =
ASSET_lbl_47_data_8C1D4
;

#include "assets/stg47D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "OBJECT/pad_clip_record_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    Sint16 polygonOffset;
    Sint16 uvCount;
    NJS_TEX additions[10];
} SikakeUvProgram10;

size_assert(SikakeUvProgram10, 48);
size_assert(UVCHANGEINFO, 36);

SikakeUvProgram10 short_pyramid_2p_sikake_02_06_models_sikake_uv_program10 = {
ASSET_short_pyramid_2p_sikake_02_06_models_sikake_uv_program10
};

UVCHANGEINFO short_pyramid_2p_sikake_02_06_models_uv_change_info = {
#include "assets/stg47D/short_pyramid_2p_sikake_02_06_models_uv_change_info.inc"
    short_pyramid_2p_sikake_02_06_models_uv_change_info_fields_0(NULL, (Sint16*)&short_pyramid_2p_sikake_02_06_models_sikake_uv_program10, NULL, NULL, NULL)
};
PadClipRecordGC short_pyramid_2p_sikake_02_06_models_pad_clip_record_gc = {
#include "assets/stg47D/short_pyramid_2p_sikake_02_06_models_pad_clip_record_gc.inc"
    short_pyramid_2p_sikake_02_06_models_pad_clip_record_gc_fields_0(&dash_pad_base_texture_list, NULL)
};

#include "assets/stg47D/short_pyramid_2p_speed_booster_collision_collision_shapes.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO short_pyramid_2p_speed_booster_collision_collision_shapes[1] = {
ASSET_short_pyramid_2p_speed_booster_collision_collision_shapes
};

char short_pyramid_2p_speed_booster_collision_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";
