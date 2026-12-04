#ifndef SIKAKE_COLLISION_SHAPE_BINDING
#define SIKAKE_COLLISION_SHAPE_BINDING ChaoKeyBoxCollision
#endif



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO SIKAKE_COLLISION_SHAPE_BINDING[1] = {
    { 0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 },
};
