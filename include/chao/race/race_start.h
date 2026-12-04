#ifndef CHAO_STG_RACE_START_H
#define CHAO_STG_RACE_START_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

typedef struct {
    NJS_POINT3 position;
    Angle angle;
} RaceStart;

size_assert(RaceStart, 0x10);
extern RaceStart ChaostgraceAlRaceLifecycleRaceStartValues[10];

#endif
