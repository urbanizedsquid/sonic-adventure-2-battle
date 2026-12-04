#ifndef SA2B_COMMON_BOSS_CONTACT_POINT_EXTENSION_H
#define SA2B_COMMON_BOSS_CONTACT_POINT_EXTENSION_H

#define DEFINE_BOSS_CONTACT_POINT_EXTENSION() \
void ExtendBossContactPoint(const NJS_POINT3 *origin, const NJS_POINT3 *point, \
                            f32 extension, NJS_POINT3 *output) \
{ \
    NJS_VECTOR direction; \
    f32 distance = PointDistance(origin, point); \
    f32 length; \
\
    SubtractVectors(point, origin, &direction); \
    njUnitVector(&direction); \
    direction.x *= (length = extension + distance); \
    direction.y *= length; \
    direction.z *= length; \
    AddVectors(origin, &direction, output); \
}

#endif
