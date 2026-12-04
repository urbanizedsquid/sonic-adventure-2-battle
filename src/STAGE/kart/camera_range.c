#include "assets/CartD/camera_range.inc"

#include <samt/sonic/camera_position_work.h>

typedef NJS_POINT3 Vector;
extern const camposwk *pCameraLocations[4];
extern int CurrentCameraNumber;
extern int activeCameraViewCount;
extern const float CartCameraRangeFloatValues[2];
extern void SubtractVectors(const Vector *, const Vector *, Vector *);
extern float njScalor2(Vector *);
// Compare squared distance to the current camera's range threshold.
int IsCartOutsideCameraRange(Vector *position)
{
    Vector difference;
    SubtractVectors(position, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
    if (njScalor2(&difference) < CartCameraRangeFloatValues[0]) return 0;
    return 1;
}
// Test the second camera as well when two cameras are active.
int IsCartOutsideAllCameraRanges(Vector *position)
{
    Vector difference;
    SubtractVectors(position, &pCameraLocations[0]->pos, &difference);
    if (njScalor2(&difference) < CartCameraRangeFloatValues[0]) return 0;
    if (activeCameraViewCount == 2) {
        SubtractVectors(position, &pCameraLocations[1]->pos, &difference);
        if (njScalor2(&difference) < CartCameraRangeFloatValues[0]) return 0;
    }
    return 1;
}

const float CartCameraRangeFloatValues[2] = {
ASSET_CartCameraRangeFloatValues
};
