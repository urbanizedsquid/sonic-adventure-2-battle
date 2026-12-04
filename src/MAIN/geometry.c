/** Shared geometry for collision distances and Ninja orientation. Angle results use 65,536 units per turn. */
#include "assets/main/geometry.inc"
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

extern f64 __frsqrte(f64 value);
extern f32 atan2f(f32 y, f32 x);

extern const f64 geometryRadiansToAngleUnits;

typedef char GeometryPointSizeCheck[sizeof(NJS_POINT3) == 0xC ? 1 : -1];
typedef char GeometryLineSizeCheck[sizeof(NJS_LINE) == 0x18 ? 1 : -1];
typedef char GeometryMatrixSizeCheck[sizeof(NJS_MATRIX) == 0x30 ? 1 : -1];
typedef char GeometryLineDirectionOffset[offsetof(NJS_LINE, vx) == 0xC ? 1 : -1];

/** Returns signed distance to the plane and optionally projects the sample onto it. */
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *projection) {
    NJS_POINT3 delta;
    f32 length_squared;
    f32 dot;
    f32 result;
    /* Original rounds the square root through a single-precision stack slot. */
    volatile f32 length;
    f64 estimate;
    delta.x = point->x - line->px;
    delta.y = point->y - line->py;
    delta.z = point->z - line->pz;
    dot = delta.z * line->vz + (delta.x * line->vx + delta.y * line->vy);
    length_squared = line->vz * line->vz + (line->vx * line->vx + line->vy * line->vy);
    // DEV: original bug - a zero direction divides by zero in the projection and returned distance.
    if (projection) {
        f32 t = dot / length_squared;
        projection->x = point->x - t * line->vx;
        projection->y = point->y - t * line->vy;
        projection->z = point->z - t * line->vz;
    }
    if (length_squared > 0.0f) {
        estimate = __frsqrte(length_squared);
        estimate = 0.5 * estimate * (3.0 - length_squared * (estimate * estimate));
        estimate = 0.5 * estimate * (3.0 - length_squared * (estimate * estimate));
        estimate = 0.5 * estimate * (3.0 - length_squared * (estimate * estimate));
        length = length_squared * estimate;
        result = length;
    } else result = length_squared;
    return dot * (1.0f / result);
}

/** Treats the line's direction as the full segment length and optionally returns the nearest point on it. */
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *projection) {
    NJS_POINT3 delta;
    NJS_POINT3 end;
    NJS_POINT3 interior;
    f32 dot;
    f32 length_squared;
    delta.x = point->x - line->px;
    delta.y = point->y - line->py;
    delta.z = point->z - line->pz;
    dot = delta.z * line->vz + (delta.x * line->vx + delta.y * line->vy);
    if (dot > 0.0f) {
        length_squared = line->vz * line->vz + (line->vx * line->vx + line->vy * line->vy);
        if (dot >= length_squared) {
            NJS_POINT3 distance;
            end.x = line->px + line->vx;
            end.y = line->py + line->vy;
            end.z = line->pz + line->vz;
            if (projection) *projection = end;
            distance.x = point->x - end.x;
            distance.y = point->y - end.y;
            distance.z = point->z - end.z;
            return distance.z * distance.z + (distance.x * distance.x + distance.y * distance.y);
        } else {
            NJS_POINT3 distance;
            f32 fraction = dot / length_squared;
            interior.x = fraction * line->vx + line->px;
            interior.y = fraction * line->vy + line->py;
            interior.z = fraction * line->vz + line->pz;
            if (projection) *projection = interior;
            distance.x = point->x - interior.x;
            distance.y = point->y - interior.y;
            distance.z = point->z - interior.z;
            return distance.z * distance.z + (distance.x * distance.x + distance.y * distance.y);
        }
    }
    if (projection) {
        projection->x = line->px;
        projection->y = line->py;
        projection->z = line->pz;
    }
    return delta.z * delta.z + (delta.x * delta.x + delta.y * delta.y);
}

/** Blends toward the second angle over the shorter arc, using the first weight for the traveled fraction. */
s32 InterpolateAngleWeighted(s32 first, s32 second, f32 first_weight, f32 second_weight) {
    s32 difference;

    difference = ((s32)((u32)second - (u32)first)) & 0xFFFF;
    // DEV: original bug - both interpolation paths divide by the weight sum even when it is zero.
    if ((s32)difference <= 0x7FFF) {
        return (s32)((f32)first + (((f32)difference * first_weight) / (first_weight + second_weight)));
    }
    return (s32)((f32)first + (-((f32)(0x10000 - difference) * first_weight) / (first_weight + second_weight)));
}

/** Recovers ZX rotation angles from a direction in Ninja angle units. */
void CalcVectorAnglesZX(f32 component0, f32 component1, f32 component2, s32 *first_angle, s32 *second_angle) {
    f32 negated_first;
    f32 trig_component;
    s32 secondary_angle;
    s32 primary_angle;

    negated_first = -component0;
    primary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(negated_first, component1));
    *second_angle = primary_angle;
    if (!(((u32)primary_angle + 0x2000U) & 0x4000)) {
        trig_component = njCos(primary_angle);
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(component2 * trig_component, component1));
    } else {
        trig_component = njSin(primary_angle);
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(component2 * trig_component, negated_first));
    }
    if (trig_component < 0.0f) {
        secondary_angle = (s32)(s16)((u32)secondary_angle + 0x8000U);
    }
    *first_angle = (s32)secondary_angle;
}

/** Recovers YX rotation angles from a direction in Ninja angle units. */
void CalcVectorAnglesYX(f32 component0, f32 component1, f32 component2, s32 *first_angle, s32 *second_angle) {
    f32 trig_component;
    s32 secondary_angle;
    s32 primary_angle;

    primary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(component0, component2));
    *second_angle = primary_angle;
    if (!(((u32)primary_angle + 0x2000U) & 0x4000)) {
        trig_component = njCos(primary_angle);
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-component1 * trig_component, component2));
    } else {
        trig_component = njSin(primary_angle);
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-component1 * trig_component, component0));
    }
    if (trig_component < 0.0f) {
        secondary_angle = (s32)(s16)((u32)secondary_angle + 0x8000U);
    }
    *first_angle = (s32)secondary_angle;
}

/** Decomposes the current Ninja matrix using Z-X-Y rotation order. */
void GetMatrixAnglesZXY(s32 *first_angle, s32 *second_angle, s32 *third_angle) {
    NJS_MATRIX matrix;
    f32 sine;
    f32 cosine;
    s32 secondary_angle;
    s32 primary_angle;

    njGetMatrix(&matrix);
    primary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-matrix.m[0][1], matrix.m[1][1]));
    *third_angle = primary_angle;
    sine = njSin(primary_angle);
    cosine = njCos(primary_angle);
    if (!(((u32)primary_angle + 0x2000U) & 0x4000)) {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(matrix.m[2][1] * cosine, matrix.m[1][1]));
        if (cosine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    } else {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(matrix.m[2][1] * sine, -matrix.m[0][1]));
        if (sine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    }
    *first_angle = (s32)(s16)secondary_angle;
    *second_angle = (s32)(geometryRadiansToAngleUnits * atan2f((matrix.m[0][2] * cosine) + (matrix.m[1][2] * sine), (matrix.m[0][0] * cosine) + (matrix.m[1][0] * sine)));
}

/** Decomposes the current Ninja matrix using Y-Z-X rotation order. */
void GetMatrixAnglesYZX(s32 *first_angle, s32 *second_angle, s32 *third_angle) {
    NJS_MATRIX matrix;
    f32 sine;
    f32 cosine;
    s32 secondary_angle;
    s32 primary_angle;

    njGetMatrix(&matrix);
    primary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-matrix.m[2][0], matrix.m[0][0]));
    *second_angle = primary_angle;
    sine = njSin(primary_angle);
    cosine = njCos(primary_angle);
    if (!(((u32)primary_angle + 0x2000U) & 0x4000)) {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(matrix.m[1][0] * cosine, matrix.m[0][0]));
        if (cosine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    } else {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(matrix.m[1][0] * sine, -matrix.m[2][0]));
        if (sine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    }
    *third_angle = (s32)(s16)secondary_angle;
    *first_angle = (s32)(geometryRadiansToAngleUnits * atan2f((matrix.m[2][1] * cosine) + (matrix.m[0][1] * sine), (matrix.m[2][2] * cosine) + (matrix.m[0][2] * sine)));
}

/** Decomposes the current Ninja matrix using Z-Y-X rotation order. */
void GetMatrixAnglesZYX(s32 *first_angle, s32 *second_angle, s32 *third_angle) {
    NJS_MATRIX matrix;
    f32 sine;
    f32 cosine;
    s32 secondary_angle;
    s32 primary_angle;

    njGetMatrix(&matrix);
    primary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(matrix.m[1][0], matrix.m[0][0]));
    *third_angle = primary_angle;
    sine = njSin(primary_angle);
    cosine = njCos(primary_angle);
    if (!(((u32)primary_angle + 0x2000U) & 0x4000)) {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-matrix.m[2][0] * cosine, matrix.m[0][0]));
        if (cosine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    } else {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-matrix.m[2][0] * sine, matrix.m[1][0]));
        if (sine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    }
    *second_angle = (s32)(s16)secondary_angle;
    *first_angle = (s32)(geometryRadiansToAngleUnits * atan2f((matrix.m[0][2] * sine) - (matrix.m[1][2] * cosine), (matrix.m[1][1] * cosine) - (matrix.m[0][1] * sine)));
}

/** Decomposes a caller-supplied matrix using Z-Y-X rotation order. */
void CalcMatrixAnglesZYX(const NJS_MATRIX *matrix, s32 *first_angle, s32 *second_angle, s32 *third_angle) {
    const f32 *row_one = &matrix->m[1][0];
    f32 sine;
    f32 cosine;
    s32 secondary_angle;
    s32 primary_angle;

    primary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(*row_one, matrix->m[0][0]));
    *third_angle = primary_angle;
    sine = njSin(primary_angle);
    cosine = njCos(primary_angle);
    if (!(((u32)primary_angle + 0x2000U) & 0x4000)) {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-matrix->m[2][0] * cosine, matrix->m[0][0]));
        if (cosine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    } else {
        secondary_angle = (s32)(geometryRadiansToAngleUnits * atan2f(-matrix->m[2][0] * sine, *row_one));
        if (sine < 0.0f) {
            secondary_angle = (s32)((u32)secondary_angle + 0x8000U);
        }
    }
    *second_angle = (s32)(s16)secondary_angle;
    *first_angle = (s32)(geometryRadiansToAngleUnits * atan2f((matrix->m[0][2] * sine) - (matrix->m[1][2] * cosine), (matrix->m[1][1] * cosine) - (matrix->m[0][1] * sine)));
}

const f64 geometryRadiansToAngleUnits =
ASSET_geometryRadiansToAngleUnits
;
