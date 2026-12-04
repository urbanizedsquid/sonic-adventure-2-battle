#include "include/MAIN/frame_timer.h"

/** Stores the current and minimum frame times in thousandths of a 60 Hz frame. */
void StoreFrameTimerSamples(void)
{
    u32 elapsed = OSGetTick() - frameTimerStartTick;
    Sa2GameState *state = &sa2GameState;

    gFrameTimerElapsedTicks = elapsed;
    state->playerStatus.frameTimes.current =
        1000.0f * ((f32)elapsed / ((f32)OS_TIMER_CLOCK / 60.0f));
    state->playerStatus.frameTimes.minimum =
        1000.0f * ((f32)frameTimerMinimumTicks / ((f32)OS_TIMER_CLOCK / 60.0f));
}

void ResetAndSampleFrameTimer(void)
{
    ResetFrameTimer();
    gFrameTimerElapsedTicks = OSGetTick() - frameTimerStartTick;
}

void SampleFrameTimerTicks(void)
{
    gFrameTimerElapsedTicks = OSGetTick() - frameTimerStartTick;
}

/** Measures the interval since the previous sample in thousandths of a 60 Hz frame and advances the sample. */
f32 ReadFrameTimerLap(void)
{
    u32 previous;
    u32 elapsed = OSGetTick() - frameTimerStartTick;
    u32 delta;

    previous = gFrameTimerElapsedTicks;
    delta = elapsed - previous;
    gFrameTimerElapsedTicks = elapsed;
    return 1000.0f * ((f32)delta / ((f32)OS_TIMER_CLOCK / 60.0f));
}

void ResetFrameTimer(void)
{
    gjBeginFrameTimerReset();
    frameTimerStartTick = OSGetTick();
    gFrameTimerElapsedTicks = 0;
    gjResetFrameTimerChannel(0);
    gjSetFrameTimerTicks(gFrameTimerElapsedTicks);
    gjEndFrameTimerReset();
}

u32 frameTimerStartTick;
u32 gFrameTimerElapsedTicks;
u32 frameTimerMinimumTicks;
