#if defined(HINT_BOX_COLLISION_VARIANT_STG06_SKY_RAIL)
/* Keep the Stage06 bindings for the shared provider. */
#define hintBoxCollisionShapes rotating_pickup_collision_shapes
#endif

#include "assets/stg52D/hint_box_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

#if defined(HINT_BOX_COLLISION_VARIANT_STG06_SKY_RAIL)
char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";
#endif

#if defined(HINT_BOX_COLLISION_VARIANT_STG47_PYRAMID_RACE)
#include "src/OBJECT/shared/assets/terrain/placement/hint_box_fallback_message.inc"
#endif
