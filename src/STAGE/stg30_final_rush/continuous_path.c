/** Transforms placed Final Rush rail paths for grinding. */
// DEV: The continuous path preserves the original Euler angle and path pointer accesses.
#include <samt/core.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/path_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

/** Creates the placed rail in stage coordinates for the player to follow. */
PATH_TAG *CreateTransformedRailPath(const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                                    const PATH_TAG *source)
{
    PATH_TAG *result = NULL;
    ShortAnglePathPoint *points = NULL;
    const ShortAnglePathPoint *sourcePoints = source->tblhead;
    Angle pitch;
    Angle yaw;
    Angle roll;
    u8 framePadding[4]; // stack padding
    s32 flipPitch;
    s32 flipRoll;
    s32 index;
    s16 pitchDelta;
    s16 rollDelta;

    result = syCalloc(1, sizeof(*result));
    points = syCalloc(source->points, sizeof(*points));
    if (result && points) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(position);
        njRotateEx(angle, 0);
        njPushMatrixEx();
        flipPitch = 0;
        flipRoll = 0;
        for (index = 0; index < source->points; index++) {
            njRotateZ(NULL, sourcePoints[index].angleZ);
            njRotateX(NULL, sourcePoints[index].angleX);
            GetMatrixAnglesZXY(&pitch, &yaw, &roll);

            if (flipPitch) {
                pitch -= 0x8000;
                roll = 0x8000 - roll;
            } else if (flipRoll) {
                roll -= 0x8000;
                pitch = 0x8000 - pitch;
            }
            if (index > 0) {
                pitchDelta = pitch - points[index - 1].angleX;
                rollDelta = roll - points[index - 1].angleZ;
            } else {
                pitchDelta = 0;
                rollDelta = 0;
            }
            if (pitchDelta > 0x3000 || pitchDelta < -0x3000) {
                pitch -= 0x8000;
                roll = 0x8000 - roll;
                flipPitch = 1;
                flipRoll = 0;
            } else if (rollDelta > 0x3000 || rollDelta < -0x3000) {
                roll -= 0x8000;
                pitch = 0x8000 - pitch;
                flipPitch = 0;
                flipRoll = 1;
            }

            points[index].angleX = (s16)pitch;
            points[index].angleZ = (s16)roll;
            points[index].length = sourcePoints[index].length;
            njPopMatrixEx();
            njPushMatrixEx();
            njCalcPoint(NULL, &sourcePoints[index].position, &points[index].position);
        }
        njPopMatrix(2);

        *result = *source;
        result->totallen = source->totallen;
        result->tblhead = points;
        return result;
    }

    if (result)
        syFree(result);
    if (points)
        syFree(points);
    return NULL;
}

void FreeTransformedRailPath(PATH_TAG *path)
{
    syFree(path->tblhead);
    syFree(path);
}
