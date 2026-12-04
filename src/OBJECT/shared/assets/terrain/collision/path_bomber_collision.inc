#include "assets/stg10D/path_bomber_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO enemy_shouko_collision_shapes_01[6] = {
ASSET_enemy_shouko_collision_shapes_01
};
