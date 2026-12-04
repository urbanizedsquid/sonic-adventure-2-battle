/** Paces stage simulation against the video retrace callback, which also services input and audio. */
#include <sa2b_types.h>
#include <Dolphin/vi.h>

extern s32 retraceWaitState;

extern volatile s32 elapsedRetraceCount;

extern volatile s32 gRetraceCountdown;
extern s32 targetRetraceCount;
extern s32 gameRetraceInterval;
void gjSetRetraceInterval(u32 interval);
void UpdatePeripheralInput(void);
void UpdateSoundVoices(void);
int GCAXCheckRetraceService(void);
void OnVideoRetrace(u32 retraceCount);
typedef char retrace_state_word_size[sizeof(s32) == 4 ? 1 : -1];

void WaitForRetraceCountdown(s32 limit)
{
    while (gRetraceCountdown > limit) {
    }
}

/** Waits for the current frame's retrace budget to expire and rearms it for the next frame. */
void WaitAndResetRetraceCountdown(void)
{
    while (gRetraceCountdown > 0) {
    }
    gRetraceCountdown = gameRetraceInterval;
}

/** Sets the retrace budget and installs the interrupt callback that drives it. */
void ConfigureRetraceWait(s32 interval, s32 mode)
{
    gameRetraceInterval = interval;
    gRetraceCountdown = interval;
    gjSetRetraceInterval(gameRetraceInterval);
    targetRetraceCount = mode;
    elapsedRetraceCount = 0;
    retraceWaitState = 0;
    VISetPostRetraceCallback(OnVideoRetrace);
}

/** Advances the frame countdown and services peripherals and audio on each video retrace. */
void OnVideoRetrace(u32 retraceCount)
{
    --gRetraceCountdown;
    UpdatePeripheralInput();
    UpdateSoundVoices();
    GCAXCheckRetraceService();
}

s32 gameRetraceInterval;
s32 targetRetraceCount;
volatile s32 gRetraceCountdown;
volatile s32 elapsedRetraceCount;
s32 retraceWaitState;
