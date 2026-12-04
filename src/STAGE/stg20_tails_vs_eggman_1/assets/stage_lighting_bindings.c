#include "assets/stg20D/stage_lighting_bindings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"







char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR eggman_tails_stage_lighting_bindings_vectors = {
ASSET_eggman_tails_stage_lighting_bindings_vectors
};

CCL_INFO eggman_tails_stage_lighting_bindings_collision_shapes_1 = {
ASSET_eggman_tails_stage_lighting_bindings_collision_shapes_1
};

CCL_INFO eggman_tails_stage_lighting_bindings_collision_shapes_2 = {
ASSET_eggman_tails_stage_lighting_bindings_collision_shapes_2
};
