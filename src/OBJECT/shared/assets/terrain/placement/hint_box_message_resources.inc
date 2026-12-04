/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

Sint32 hintBoxMessageCount = -1;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
                                 "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
                                 "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
                                 "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
