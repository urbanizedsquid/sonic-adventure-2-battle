#include "assets/stg44D/mad_space_route_and_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/path.h"

u32 MadSpaceMadSpaceRouteAndCollisionSignedWord =
ASSET_MadSpaceMadSpaceRouteAndCollisionSignedWord
;

f32 MadSpaceMadSpaceRouteAndCollisionFloatValue_01 =
ASSET_MadSpaceMadSpaceRouteAndCollisionFloatValue_01
;

f32 MadSpaceMadSpaceRouteAndCollisionFloatValue_02 =
ASSET_MadSpaceMadSpaceRouteAndCollisionFloatValue_02
;

CCL_INFO MadSpaceMadSpaceRouteAndCollisionCollisionShapes_01[1] = {
ASSET_MadSpaceMadSpaceRouteAndCollisionCollisionShapes_01
};

CCL_INFO MadSpaceMadSpaceRouteAndCollisionCollisionShapes_02[1] = {
ASSET_MadSpaceMadSpaceRouteAndCollisionCollisionShapes_02
};

PATH_TABLE MadSpaceMadSpaceRouteAndCollisionPathTable[51] = {
ASSET_MadSpaceMadSpaceRouteAndCollisionPathTable
};

PATH_TAG MadSpaceMadSpaceRouteAndCollisionPath = {
#include "assets/stg44D/MadSpaceMadSpaceRouteAndCollisionPath.inc"
    MadSpaceMadSpaceRouteAndCollisionPath_fields_0(MadSpaceMadSpaceRouteAndCollisionPathTable, NULL)
};
