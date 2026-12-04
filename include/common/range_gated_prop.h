#ifndef COMMON_RANGE_GATED_PROP_H
#define COMMON_RANGE_GATED_PROP_H

#include <set.h>

#define InitializeRangeGatedProp(tp, display, execute, destroy) \
    do { \
        if (!CheckRangeOut(tp)) { \
            (tp)->disp = (display); \
            (tp)->exec = (execute); \
            (tp)->dest = (destroy); \
        } \
    } while (0)

#endif
