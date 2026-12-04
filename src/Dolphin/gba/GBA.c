#include "MAIN/gba_link_local.h"

GBASecParam gGbaSecurityParameters[4];
// Accept the status bits only when the reply starts with 00 04.
void GbaShortCommandComplete(s32 channel) {
    GBAControl *control = &__GBA[channel];

    if (control->ret != 0) {
        return;
    }
    if (control->input[0] != 0 || control->input[1] != 4) {
        control->ret = 1;
        return;
    }
    *control->status = control->input[2] & 0x3A;
}

void GBAInit(void) {
    GBAControl *control;
    s32 channel;

    for (channel = 0; channel < 4; channel++) {
        control = &__GBA[channel];
        control->delay = OSMicrosecondsToTicks(60);
        OSInitThreadQueue(&control->threadQueue);
        control->param = &gGbaSecurityParameters[channel];
    }
    OSInitAlarm();
    DSPInit();
    gbaLibraryInitialized = 0;
    OSRegisterResetFunction(&gGbaResetRegistration);
}
// Send the status command and expect a three-byte reply.
int GBAGetStatusAsync(s32 channel, u8 *status, GBASyncCallback callback) {
    GBAControl *control;

    control = &__GBA[channel];
    if (control->callback != NULL) {
        return 2;
    }
    control->output[0] = 0;
    control->status = status;
    control->callback = callback;
    return __GBATransfer(channel, 1U, 3U, GbaShortCommandComplete);
}
// Send the reset command and use the same reply format as a status request.
int GBAResetAsync(s32 channel, u8 *status, GBASyncCallback callback) {
    GBAControl *control;

    control = &__GBA[channel];
    if (control->callback != NULL) {
        return 2;
    }
    control->output[0] = 0xFF;
    control->status = status;
    control->callback = callback;
    return __GBATransfer(channel, 1U, 3U, GbaShortCommandComplete);
}

BOOL GbaResetCallback(BOOL final) {
    gbaLibraryInitialized = 1;
    return 1;
}

GBAControl __GBA[4];

BOOL gbaLibraryInitialized;

OSResetFunctionInfo gGbaResetRegistration = {GbaResetCallback, 127, NULL, NULL};

#include "MAIN/gba_link_local.h"
// Report channel activity, scaling boot progress by elapsed time for the first 5.5 seconds.
int GBAGetProcessStatus(s32 channel, u8 *percent)
{
    GBAControl *control = &__GBA[channel];
    GBABootInfo *boot = &control->bootInfo;
    BOOL enabled = OSDisableInterrupts();
    int result;
    u8 progress;
    OSTime elapsed;
    if (boot->callback != NULL) {
        result = 2;
        progress = boot->curOffset * 100 / boot->realLength;
        if (boot->begin != 0) {
            elapsed = OSGetTime() - boot->begin;
            if (OSTicksToMilliseconds(elapsed) < 5500) {
                progress = progress * elapsed / OSMillisecondsToTicks((OSTime)5500);
            }
            if (progress >= 100) {
                progress = 100;
            }
        }
        if (percent != NULL) {
            *percent = progress;
        }
    } else if (control->callback != NULL) {
        result = 2;
    } else {
        result = 0;
    }
    OSRestoreInterrupts(enabled);
    return result;
}
