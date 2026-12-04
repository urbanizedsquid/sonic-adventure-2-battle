/** Prison Lane solid props that move in response to stage triggers. */
#include "assets/stg09D/f066_texture_names.inc"

/* The shared F066 model uses this stage's retail symbol names. */
#define shared_solid_motion_model_sikake_22_64_texture_name prison_lane_sikake_22_64_label_3
#define shared_solid_motion_model_sikake_31_128_texture_name prison_lane_sikake_31_128_label_3
#define shared_solid_motion_model_texture_names_copy prison_lane_shared_solid_motion_model_texture_names_copy
#define shared_solid_motion_model_signed_halfwords prison_lane_f066_model_polygon_list
#define shared_solid_motion_model_cnk_normal_stream24_records prison_lane_f066_model_vertex_list
#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"
#undef shared_solid_motion_model_sikake_22_64_texture_name
#undef shared_solid_motion_model_sikake_31_128_texture_name
#undef shared_solid_motion_model_texture_names_copy
#undef shared_solid_motion_model_signed_halfwords
#undef shared_solid_motion_model_cnk_normal_stream24_records

#include <common/triggered_solid_motion.h>
size_assert(CCL_INFO, 0x30);
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_f066_texture_names_texture_lists[4] = {
#include "assets/stg09D/prison_lane_f066_texture_names_texture_lists.inc"
    prison_lane_f066_texture_names_texture_lists_fields_0(&F066Textures, &RingGroupTextures, &shared_dust_texture_list),
};

SolidShakeHarmonic F066ShakeFirst[3] = {
ASSET_F066ShakeFirst
};

SolidShakeHarmonic F066ShakeSecond[3] = {
ASSET_F066ShakeSecond
};

SolidShakeHarmonic F066ShakeZ[3] = {
ASSET_F066ShakeZ
};

CCL_INFO F066VerticalCollision[5] = {
ASSET_F066VerticalCollision
};

CCL_INFO F066HorizontalCollision[5] = {
ASSET_F066HorizontalCollision
};

float F066FragmentBaseScale =
ASSET_F066FragmentBaseScale
;

#include "assets/stg09D/f066_fragment_runtime.inc"

float F066FragmentRandomScale =
ASSET_F066FragmentRandomScale
;
float F066FragmentSpeed =
ASSET_F066FragmentSpeed
;
