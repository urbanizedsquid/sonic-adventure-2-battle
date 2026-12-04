#if defined(STAGE_LIGHT_FILE_SUFFIX_VARIANT_STG23_HIDDEN_BASE)
#include "assets/stg23D/stage_light_file_suffix.inc"

/* Keep the shared data definitions and append the Stage23 records. */
#endif

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

#if defined(STAGE_LIGHT_FILE_SUFFIX_VARIANT_STG23_HIDDEN_BASE)
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR hidden_base_stage_light_file_suffix_vectors = {
ASSET_hidden_base_stage_light_file_suffix_vectors
};

CCL_INFO hidden_base_stage_light_file_suffix_collision_shapes = {
ASSET_hidden_base_stage_light_file_suffix_collision_shapes
};
#endif
