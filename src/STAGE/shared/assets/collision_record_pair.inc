#include "assets/stg43D/collision_record_pair.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO cosmic_wall_collision_record_pair_collision_shapes_01[1] = {
ASSET_cosmic_wall_collision_record_pair_collision_shapes_01
};
CCL_INFO cosmic_wall_collision_record_pair_collision_shapes_02[1] = {
ASSET_cosmic_wall_collision_record_pair_collision_shapes_02
};
