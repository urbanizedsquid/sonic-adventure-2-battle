#include <MAIN/camera_position_api.h>

s32 IsPointInClipRegion(const NJS_POINT3 *point)
{
    if (point->x < -8546.0f && point->x > -10410.0f && point->y < -475.0f && point->y > -1442.0f && point->z > -3517.0f && point->z < -2292.0f) return 1;
    return 0;
}

s32 IsObjectInCameraRegion(const NJS_POINT3 *position)
{
    s32 cameraRegion = IsPointInClipRegion(&pCameraLocations[CurrentCameraNumber]->pos);
    s32 objectRegion = IsPointInClipRegion(position);

    if (objectRegion != cameraRegion)
        return 0;
    return 1;
}
