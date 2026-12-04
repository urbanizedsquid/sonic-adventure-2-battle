/** Sofdec stabilizes the audio-derived movie clock so coarse changes in the source clock do not jitter video presentation. */

#include <MAIN/cri_sfd_timing_local.h>
#include <stl/string.h>
#include <stl/stdio.h>

static inline double SofdecTraceMilliseconds(double seconds)
{
    return 0.5 + 1000.0 * seconds;
}

extern s32 sofdecTestLogCapacity;
extern char *sofdecTestLogBuffer;
extern char *sofdecTestLogSavedCursor;
extern char *sofdecTestLogWriteCursor;
extern StreamTimeState *sofdecStreamTimeState;
typedef struct TimingHeading {
    char text[257];
} TimingHeading;

size_assert(TimingHeading, 257);

const TimingHeading timing_heading ATTRIBUTE_ALIGN(4) = { "help_time_sec, help_time_msec, help_time_64, help_time, mt_max, master_time, out_time,  mt_ot, mtmax_ot,  diff_l_max, diff_l_min, diff_a_max, tst->diff_a_min, pastat, adjmode, resethist, excesserr, adj_limit, adj_front, adj_rear,  movave_1st, movave_2nd \n\n"};
const char sftst_calc_output_format[] ATTRIBUTE_ALIGN(4) = "%d, %d, %08X%08X, %d, %d, %d, %d,   %d, %d,   %d, %d, %d, %d,   %d, %d,   %d, %d, %d, %d, %d,   %d, %d \n";

s32 SofdecTimingAverageHistory(StreamTimeState *state)
{
    int count = state->count;
    int index;
    u32 sum = 0;

    for (index = 0; index < count; ++index) {
        sum += (u32)state->history[index];
    }
    /* The caller supplies nonempty history. The 32-bit sum wraps before signed division. */
    return (s32)sum / count;
}

static inline void SofdecSubtractHistory(StreamTimeState *state, s32 correction)
{
    int index;
    for (index = 0; index < state->count; ++index)
        state->history[index] = (s32)((u32)state->history[index] - (u32)correction);
}

static inline s32 SofdecSumHistory(const StreamTimeState *state)
{
    int index;
    u32 total;

    total = 0;
    for (index = 0; index < state->count; ++index)
        total += (u32)state->history[index];
    return (s32)total;
}

static inline int SofdecFloorTimestamp(double value)
{
    if ((double)(int)value > value)
        return (int)value - 1;
    return (int)value;
}

static inline s32 SofdecObserveMean(StreamTimeState *state)
{
    s32 value = SofdecTimingAverageHistory(state);

    state->average = value;
    state->corrected_average = value;
    return value;
}

/** Interpolate using the timebase and correct sustained audio drift without letting output time run backward. */
void SFTST_Calc(StreamTimeState *state, StreamTimestamp *input,
                StreamTimestamp *clock, StreamTimestamp *output)
{
    s64 threshold;
    s64 delta;
    s64 predicted;
    s64 adjustment;
    s64 steps;
    s32 difference;
    int i;
    s64 correction_interval;

    /* Timestamp arithmetic retains the low 64 bits before signed division. */
    input->ticks = state->latest > input->ticks
                   ? state->latest : input->ticks;
    if (state->mode == 1) {
        state->active = 0;
    } else if (state->active == 0 &&
               (input->ticks > state->latest || state->tracking == 0)) {
        state->active = 1;
        if (state->clock_base == -1)
            threshold = (s64)((u64)input->rate * (u64)state->initial_ratio.ticks) /
                        state->initial_ratio.rate;
        else
            threshold = (s64)((u64)input->rate * (u64)state->restart_ratio.ticks) /
                        state->restart_ratio.rate;
        state->clock_base = clock->ticks;
        state->output_base = (s64)((u64)input->ticks + (u64)threshold);
        memset(state->history, 0, 0xf0);
        state->index = 0;
        state->reset_count = (s32)((u32)state->reset_count + 1);
    }
    state->latest = state->latest > input->ticks ? state->latest : input->ticks;
    predicted = (s64)((u64)state->output_base +
                      (u64)((s64)((u64)input->rate * ((u64)clock->ticks - (u64)state->clock_base)) /
                            clock->rate));
    if (state->active == 0) {
        if (state->latest < predicted) {
            state->clock_base = clock->ticks;
            state->output_base = state->latest;
            state->rebase_count = (s32)((u32)state->rebase_count + 1);
        }
    } else if (state->tracking == 1) {
        s32 history_delta;

        steps = (s64)((u64)input->ticks - (u64)predicted);
        delta = steps < 0 ? 0ULL - (u64)steps :
                            (u64)input->ticks - (u64)predicted;
        history_delta = (s32)steps;
        threshold = (s64)((u64)input->rate * (u64)state->reset_ratio.ticks) /
                    state->reset_ratio.rate;
        if (delta > threshold) {
            state->clock_base = clock->ticks;
            state->output_base = input->ticks;
            memset(state->history, 0, 0xf0);
            state->index = 0;
            state->reset_count = (s32)((u32)state->reset_count + 1);
            state->jump_count = (s32)((u32)state->jump_count + 1);
        } else {
            i = state->index;
            state->index = (s32)((u32)i + 1);
            state->history[i % state->count] = history_delta;
            history_delta = SofdecObserveMean(state);
            delta = history_delta;
            correction_interval = (s64)((u64)input->rate * (u64)state->correction_ratio.ticks) /
                                  state->correction_ratio.rate;
            if ((s64)((s64)history_delta < 0 ? 0ULL - (u64)delta : (u64)delta) >
                correction_interval) {
                if (delta > correction_interval) {
                    steps = (delta * 2) / correction_interval;
                    steps = (s64)((u64)steps - 1U);
                    state->positive_steps = (s32)((u32)state->positive_steps + (u32)steps);
                } else {
                    steps = (delta * 2) / correction_interval;
                    steps = (s64)((u64)steps + 1U);
                    state->negative_steps = (s32)((u32)state->negative_steps + (u32)(0ULL - (u64)steps));
                }
                adjustment = (s64)((u64)steps * (u64)correction_interval) / 2;
                state->clock_base = clock->ticks;
                state->output_base = (s64)((u64)predicted + (u64)adjustment);
                SofdecSubtractHistory(state, (s32)adjustment);
                state->corrected_average = SofdecSumHistory(state) / state->count;
            }
        }
    }
    output->ticks = (s64)((u64)state->output_base +
              (u64)((s64)((u64)input->rate * ((u64)clock->ticks - (u64)state->clock_base)) /
                    clock->rate));
    output->rate = input->rate;
    if (output->ticks < state->output.ticks) {
        *output = state->output;
    }
    state->input = *input;
    state->clock = *clock;
    state->output = *output;
    difference = (s32)((u64)input->ticks - (u64)output->ticks);
    if (state->active == 0) {
        state->inactive_max = state->inactive_max > difference ? state->inactive_max : difference;
        state->inactive_min = state->inactive_min < difference ? state->inactive_min : difference;
    } else {
        state->active_max = state->active_max > difference ? state->active_max : difference;
        state->active_min = state->active_min < difference ? state->active_min : difference;
    }
    sofdecStreamTimeState = state;
    if (sofdecTestLogBuffer != 0) {
        /* These float conversions select the Original runtime helper, which
         * returns double precision without a final single-precision rounding. */
        s64 clock_ticks;
        s64 clock_rate;
        double rate = (double)(float)(clock_rate = state->clock.rate);
        double seconds;
        double milliseconds;
        char message[256];
        int length;

        seconds = (double)(float)(clock_ticks = state->clock.ticks) / rate;
        milliseconds = SofdecTraceMilliseconds(seconds);
        length = sprintf( message, sftst_calc_output_format,
            (s32)(clock_ticks / clock_rate), SofdecFloorTimestamp(milliseconds),
            (u32)(clock_ticks >> 32), (u32)clock_ticks,
            (s32)((u64)clock_ticks & 0x7FFFFFFFULL), (s32)state->latest,
            (s32)state->input.ticks, (s32)state->output.ticks,
            (s32)((u64)state->input.ticks - (u64)state->output.ticks),
            (s32)((u64)state->latest - (u64)state->output.ticks),
            state->inactive_max, state->inactive_min, state->active_max, state->active_min,
            state->mode, state->active, state->reset_count, state->jump_count,
            state->rebase_count, state->positive_steps, state->negative_steps,
            state->average, state->corrected_average);
        strcpy(sofdecTestLogWriteCursor, message);
        sofdecTestLogWriteCursor += length;
        if (sofdecTestLogWriteCursor >= sofdecTestLogBuffer + sofdecTestLogCapacity - 0x400) {
            sofdecTestLogWriteCursor = sofdecTestLogSavedCursor;
        }
    }
}

void CriSofdecTimingSetTracking(StreamTimeState *state, int value)
{
     state -> tracking = value;
}


void SFTST_SetTimingMode(StreamTimeState *state, int value)
{
    state->mode = value;
}

void SFTST_SetSampleCount(StreamTimeState *state, int value)
{
    if (value > 0) {
        state->count = value;
    }
}

void CriSofdecTimingSetRestartRatio(StreamTimeState *state, const StreamTimestamp *ratio)
{
    state->restart_ratio = *ratio;
}

void CriSofdecTimingSetInitialRatio(StreamTimeState *state, const StreamTimestamp *ratio)
{
    state->initial_ratio = *ratio;
}

void CriSofdecTimingSetResetRatio(StreamTimeState *state, const StreamTimestamp *ratio)
{
    state->reset_ratio = *ratio;
}

void CriSofdecTimingSetCorrectionRatio(StreamTimeState *state, const StreamTimestamp *ratio)
{
    state->correction_ratio = *ratio;
}

void SFTST_Init(StreamTimeState *state)
{
    TimingHeading heading;

    memset(state, 0, 0x1C0);
    state->mode = 0;
    state->active = 0;
    state->tracking = 1;
    state->count = 10;
    memset(state->history, 0, 0xF0);
    state->index = 0;
    ++state->reset_count; /* Original increments this before clearing it below. */
    state->input.ticks = 0;
    state->input.rate = 1;
    state->clock.ticks = 0;
    state->clock.rate = 1;
    state->output.ticks = 0;
    state->output.rate = 1;
    state->correction_ratio.ticks = 16683;
    state->correction_ratio.rate = 1000000;
    state->reset_ratio.ticks = 200000;
    state->reset_ratio.rate = 1000000;
    state->initial_ratio.ticks = 16683;
    state->initial_ratio.rate = 1000000;
    state->restart_ratio.ticks = -16683;
    state->restart_ratio.rate = 1000000;
    state->clock_base = -1;
    state->output_base = 0;
    state->latest = 0;
    state->rebase_count = 0;
    state->positive_steps = 0;
    state->negative_steps = 0;
    state->reset_count = 0;
    state->jump_count = 0;
    state->average = 0;
    state->corrected_average = 0;
    state->inactive_max = 0;
    state->inactive_min = 0;
    state->active_max = 0;
    state->active_min = 0;

    heading = timing_heading;
    if (sofdecTestLogBuffer != 0) {
        memset(sofdecTestLogBuffer, 0, sofdecTestLogCapacity);
        sofdecTestLogWriteCursor = sofdecTestLogBuffer;
        strcpy(sofdecTestLogWriteCursor, heading.text);
        sofdecTestLogWriteCursor += strlen(heading.text);
        sofdecTestLogSavedCursor = sofdecTestLogWriteCursor;
    }
}

StreamTimeState *sofdecStreamTimeState;
char *sofdecTestLogWriteCursor;
char *sofdecTestLogSavedCursor;
char *sofdecTestLogBuffer;
s32 sofdecTestLogCapacity;
