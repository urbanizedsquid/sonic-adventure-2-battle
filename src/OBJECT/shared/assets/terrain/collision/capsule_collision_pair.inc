#include "assets/stg52D/capsule_collision_pair.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO ParentCollisionInfo1[1] = {
ASSET_ParentCollisionInfo1
};
CCL_INFO ParentCollisionInfo0[1] = {
ASSET_ParentCollisionInfo0
};
