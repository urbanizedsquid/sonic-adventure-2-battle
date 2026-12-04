#include "assets/stg17D/bombfire_model.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR mission_street_bombfire_model_vectors = {
ASSET_mission_street_bombfire_model_vectors
};

CCL_INFO mission_street_bombfire_model_collision_shapes = {
ASSET_mission_street_bombfire_model_collision_shapes
};

#define BOMBFIRE_ARCHIVE_ALIGNMENT 8




#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"


#include <common/ef_crash3d.h>

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;

f32 mission_street_debris_fragment_drag __attribute__((aligned(8))) = 0.989000022f;
f32 mission_street_debris_fragment_gravity =
ASSET_lbl_17_data_83C0C
;
s32 mission_street_bombfire_model_signed_words =
ASSET_mission_street_bombfire_model_signed_words
;
f32 mission_street_debris_fragment_lifetime_variation =
ASSET_lbl_17_data_83C14
;

DebrisAxisPermutation mission_street_bombfire_model_debris_axis_order[6] = {
ASSET_mission_street_bombfire_model_debris_axis_order
};

char mission_street_ef_crash3_dexec_label[14] __attribute__((aligned(4))) = "EfCrash3DExec";
