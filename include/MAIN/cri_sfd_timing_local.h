#ifndef MAIN_CRI_SFD_TIMING_LOCAL_H
#define MAIN_CRI_SFD_TIMING_LOCAL_H

#include <types.h>
#include <stl/stddef.h>

typedef struct WideStats {
    s64 total;
    s64 minimum;
    s64 maximum;
    s32 count;
} WideStats;

typedef struct StreamTimestamp {
    s64 ticks;
    s64 rate;
} StreamTimestamp;

typedef struct StreamTimeState {
    int mode;
    int active;
    int tracking;
    int count;
    int index;
    s32 history[60];
    StreamTimestamp input;
    StreamTimestamp clock;
    StreamTimestamp output;
    StreamTimestamp correction_ratio;
    StreamTimestamp reset_ratio;
    StreamTimestamp initial_ratio;
    StreamTimestamp restart_ratio;
    s64 clock_base;
    s64 output_base;
    s64 latest;
    s32 rebase_count;
    s32 positive_steps;
    s32 negative_steps;
    s32 reset_count;
    s32 jump_count;
    s32 average;
    s32 corrected_average;
    s32 inactive_max;
    s32 inactive_min;
    s32 active_max;
    s32 active_min;
} StreamTimeState;

size_assert(WideStats, 0x20);
size_assert(StreamTimestamp, 0x10);
size_assert(StreamTimeState, 0x1C0);
static_assert(offsetof(WideStats, count) == 0x18);
static_assert(offsetof(StreamTimeState, history) == 0x14);
static_assert(offsetof(StreamTimeState, input) == 0x108);
static_assert(offsetof(StreamTimeState, clock) == 0x118);
static_assert(offsetof(StreamTimeState, output) == 0x128);
static_assert(offsetof(StreamTimeState, correction_ratio) == 0x138);
static_assert(offsetof(StreamTimeState, reset_ratio) == 0x148);
static_assert(offsetof(StreamTimeState, initial_ratio) == 0x158);
static_assert(offsetof(StreamTimeState, restart_ratio) == 0x168);
static_assert(offsetof(StreamTimeState, clock_base) == 0x178);
static_assert(offsetof(StreamTimeState, output_base) == 0x180);
static_assert(offsetof(StreamTimeState, latest) == 0x188);
static_assert(offsetof(StreamTimeState, rebase_count) == 0x190);
static_assert(offsetof(StreamTimeState, reset_count) == 0x19C);
static_assert(offsetof(StreamTimeState, average) == 0x1A4);
static_assert(offsetof(StreamTimeState, inactive_max) == 0x1AC);
static_assert(offsetof(StreamTimeState, active_min) == 0x1B8);

void SofdecTimingAddSample(WideStats *stats, s64 value);
void SofdecTimingResetStatistics(WideStats *stats);
s32 SofdecTimingAverageHistory(StreamTimeState *state);

void SFTST_Calc(StreamTimeState *state, StreamTimestamp *input,
                 StreamTimestamp *clock, StreamTimestamp *output);
void CriSofdecTimingSetTracking(StreamTimeState *state, int value);
void SFTST_SetTimingMode(StreamTimeState *state, int value);
void SFTST_SetSampleCount(StreamTimeState *state, int value);
void CriSofdecTimingSetRestartRatio(StreamTimeState *state, const StreamTimestamp *ratio);
void CriSofdecTimingSetInitialRatio(StreamTimeState *state, const StreamTimestamp *ratio);
void CriSofdecTimingSetResetRatio(StreamTimeState *state, const StreamTimestamp *ratio);
void CriSofdecTimingSetCorrectionRatio(StreamTimeState *state, const StreamTimestamp *ratio);
void SFTST_Init(StreamTimeState *state);

#endif
