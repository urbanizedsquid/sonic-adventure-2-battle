/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include <stddef.h>

CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};


ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};
f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;
