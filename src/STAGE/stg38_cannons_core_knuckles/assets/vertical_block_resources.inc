/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO CannonsCoreKnucklesRadialCollisionPairCollisionShapes_01[1] = {
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, 0.0f, 0.0f }, 14.8999996f, 14.8999996f, 14.8999996f, 0.0f, 0, 0, 0 },
};
CCL_INFO CannonsCoreKnucklesRadialCollisionPairCollisionShapes_02[6] = {
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -26.0f, 0.0f }, 17.0f, 25.0f, 17.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 34, 0x00002400u, { 0.0f, -25.0f, 0.0f }, 15.0f, 25.1000004f, 15.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -2.5f, 17.5f }, 20.0f, 7.5f, 2.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 0.0f, -2.5f, -17.5f }, 20.0f, 7.5f, 2.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { 17.5f, -2.5f, 0.0f }, 2.5f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 12, 0x00002000u, { -17.5f, -2.5f, 0.0f }, 2.5f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
};

#include "assets/stg38D/block2_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

Uint32 CannonsCoreKnucklesStageSwitchTexturesUnsignedWord =
ASSET_CannonsCoreKnucklesStageSwitchTexturesUnsignedWord
;

Float CannonsCoreKnucklesStageSwitchTexturesFloatValue =
ASSET_CannonsCoreKnucklesStageSwitchTexturesFloatValue
;

char cannons_core_knuckles_chunk_scene_dz_cc_tswitcha32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_knuckles_chunk_scene_dz_cc_tswitchb32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";
