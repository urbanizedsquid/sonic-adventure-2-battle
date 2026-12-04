#ifndef OBJECT_CAPTURE_TRAIL_SUPPORT_H
#define OBJECT_CAPTURE_TRAIL_SUPPORT_H

/* Stacked object callbacks. */

#define DEFINE_REGISTER_STACKED_OBJECT() \
    s32 RegisterStackedObject(task *tp) \
    { \
        s32 i; \
        if (!captureContactRegistryInitialized) { \
            for (i = 0; i < 256; ++i) \
                wood_container_block_state.entries[i] = NULL; \
            captureContactRegistryInitialized = 1; \
        } \
        for (i = 0; i < 256; ++i) { \
            if (wood_container_block_state.entries[i] == NULL) { \
                wood_container_block_state.entries[i] = tp; \
                if (tp->ocp != NULL) { \
                    f32 state = (f32)(s8)GetSetObjectUserFlag(tp); \
                    taskwk *work = tp->twp; \
                    work->pos.y -= CaptureRegistryStep * state; \
                } \
                return 1; \
            } \
        } \
        return 0; \
    }

#define DEFINE_UNREGISTER_STACKED_OBJECT() \
    void UnregisterStackedObject(task *tp) \
    { \
        s32 i, emptyCount; \
        if (wood_container_block_state.entries != NULL) { \
            emptyCount = 0; \
            for (i = 0; i < 256; ++i) { \
                if (wood_container_block_state.entries[i] == tp) \
                    wood_container_block_state.entries[i] = NULL; \
                if (wood_container_block_state.entries[i] == NULL) \
                    ++emptyCount; \
            } \
        } \
    }

#define DEFINE_ADVANCE_STACKED_OBJECTS_ABOVE_POINT() \
    s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position) \
    { \
        NJS_POINT3 point; \
        s32 i; \
        f32 dx, dz, distance; \
        if (wood_container_block_state.entries == NULL) \
            return 0; \
        point.x = position->x; \
        point.y = CaptureQueryHeight + position->y; \
        point.z = position->z; \
        for (i = 0; i < 256; ++i) { \
            if (wood_container_block_state.entries[i] != NULL) { \
                task *tp = wood_container_block_state.entries[i]; \
                taskwk *work = tp->twp; \
                if (work->pos.y > point.y) { \
                    dx = work->pos.x - point.x; \
                    dz = work->pos.z - point.z; \
                    distance = dx * dx + dz * dz; \
                    if (distance < CaptureQueryRadiusSquared) { \
                        work->scl.y += CaptureRegistryStep; \
                        if (tp->ocp != NULL) \
                            SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1); \
                    } \
                } \
            } \
        } \
        return 0; \
    }

/* Trail projection and sampling. */

#define DEFINE_CAPTURE_PERIODIC_SCALAR() \
    f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window) \
    { \
        s32 frame = (s32)((u32)sa2GameState.stageFrameCount % (u32)period); \
        f32 value; \
        if (frame < window) value = CaptureOne - (f32)frame / (f32)window; \
        else if (frame > threshold) { \
            s32 delta = (s32)((u32)frame - (u32)threshold); \
            if (delta < window) value = (f32)delta / (f32)window; \
            else value = CaptureOne; \
        } else value = CaptureZero; \
        if (value < CaptureZero) value = CaptureZero; \
        if (value > CaptureOne) value = CaptureOne; \
        return value; \
    }

#define DEFINE_CAPTURE_POINT_PASSES_DEPTH() \
    s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit) \
    { \
        NJS_POINT3 transformed; \
        njCalcPoint(NULL, point, &transformed); \
        if (transformed.z > limit) return 0; \
        return 1; \
    }

#define DEFINE_CAPTURE_PROJECT_POINT() \
    s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint) \
    { \
        f32 inverseDepth, verticalScale, verticalCenter, horizontalCenter, horizontalScale; \
        NJS_POINT3 transformed; \
        njCalcPoint(NULL, point, &transformed); \
        if (transformed.z >= 0.0f) return 0; \
        verticalScale = _nj_screen_.dist * _nj_screen_.ay; \
        verticalCenter = _nj_screen_.cy; \
        inverseDepth = 1.0f / -transformed.z; \
        horizontalCenter = _nj_screen_.cx; \
        horizontalScale = _nj_screen_.dist * _nj_screen_.ax; \
        screenPoint->x = horizontalCenter + horizontalScale * (transformed.x * inverseDepth); \
        screenPoint->y = verticalCenter + verticalScale * (transformed.y * inverseDepth); \
        screenPoint->z = inverseDepth; \
        return 1; \
    }

#endif
