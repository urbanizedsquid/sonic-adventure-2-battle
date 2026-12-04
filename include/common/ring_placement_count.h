#ifndef COMMON_RING_PLACEMENT_COUNT_H
#define COMMON_RING_PLACEMENT_COUNT_H

#define DEFINE_RING_PLACEMENT_COUNT(name, WorkType, scale) \
    int name(WorkType *work) \
    { \
        s32 count = (s32)work->scale.z; \
        if (count < 1) \
            count = 1; \
        if (count > 8) \
            count = 8; \
        return count; \
    }

#endif
