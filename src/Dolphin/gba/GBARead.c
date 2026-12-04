#include "MAIN/gba_link_local.h"
// The fifth reply byte holds the status for the four data bytes.
void GbaReadComplete(s32 channel)
{
    GBAControl *control;

    control = &__GBA[channel];
    if (control->ret == 0) {
        memcpy(control->ptr, control->input, 4U);
        *control->status = control->input[4] & 0x3A;
    }
}

int GBAReadAsync(s32 channel, u8 *data, u8 *status, GBASyncCallback callback)
{
    GBAControl *control;
    GBAProcHandler completion;

    control = &__GBA[channel];
    if (control->callback != NULL) {
        return 2;
    }
    control->output[0] = 0x14;
    completion = GbaReadComplete;
    control->ptr = data;
    control->status = status;
    control->callback = callback;
    return __GBATransfer(channel, 1U, 5U, completion);
}
// Wait for a four-byte read after the channel accepts the request.
int GBARead(s32 channel, u8 *data, u8 *status)
{
    GBASyncRequest request;

    request.control = &__GBA[channel];
    if (request.control->callback != NULL) {
        request.result = 2;
    } else {
        request.control->output[0] = 0x14;
        request.control->ptr = data;
        request.control->status = status;
        request.control->callback = __GBASyncCallback;
        request.result = __GBATransfer(channel, 1U, 5U, GbaReadComplete);
    }
    if (request.result != 0) {
        return request.result;
    }
    return __GBASync(channel);
}

#include "MAIN/gba_link_local.h"
// Take the status bits from the single-byte write reply.
void GbaWriteComplete(s32 channel)
{
    GBAControl *control;

    control = &__GBA[channel];
    if (control->ret == 0) {
        *control->status = control->input[0] & 0x3A;
    }
}
// Send the write command and its four data bytes on an idle channel.
int GBAWriteAsync(s32 channel, u8 *data, u8 *status, GBASyncCallback callback)
{
    GBAControl *control;

    control = &__GBA[channel];
    if (control->callback != NULL) {
        return 2;
    }
    control->output[0] = 0x15;
    memcpy(&control->output[1], data, 4U);
    control->ptr = data;
    control->status = status;
    control->callback = callback;
    return __GBATransfer(channel, 5U, 1U, GbaWriteComplete);
}
// Wait for the write reply after the channel accepts the request.
int GBAWrite(s32 channel, u8 *data, u8 *status)
{
    GBASyncRequest request;

    request.control = &__GBA[channel];
    if (request.control->callback != NULL) {
        request.result = 2;
    } else {
        request.control->output[0] = 0x15;
        memcpy(&request.control->output[1], data, 4U);
        request.control->ptr = data;
        request.control->status = status;
        request.control->callback = __GBASyncCallback;
        request.result = __GBATransfer(channel, 5U, 1U, GbaWriteComplete);
    }
    if (request.result != 0) {
        return request.result;
    }
    return __GBASync(channel);
}

#include "MAIN/gba_link_local.h"

/** Run the protocol completion handler and notify the client from a temporary OS context. */
void __GBAHandler(s32 channel, u32 status, OSContext *interruptedContext) {
    GBACompletionSnapshot handlers;
    OSContext callbackContext;
    GBAControl *control;

    control = &__GBA[channel];
    if ((int)gbaLibraryInitialized == 0) {
        if (status & 0xF) {
            control->ret = 1;
        } else {
            control->ret = 0;
        }
        handlers.completion = getGBAHandler(control);
        if (handlers.completion != NULL) {
            control->proc = NULL;
            handlers.completion(channel);
        }
        if (control->callback != NULL) {
            OSClearContext(&callbackContext);
            OSSetCurrentContext(&callbackContext);
            handlers.callback = control->callback;
            control->callback = NULL;
            handlers.callback(channel, control->ret);
            OSClearContext(&callbackContext);
            OSSetCurrentContext(interruptedContext);
        }
    }
}

void __GBASyncCallback(s32 channel, int result) {
    OSWakeupThread(&__GBA[channel].threadQueue);
}
// Sleep on the channel queue until the completion callback has been cleared.
int __GBASync(s32 channel) {
    GBAControl *control = &__GBA[channel];
    BOOL enabled = OSDisableInterrupts();
    int result;

    while (control->callback != NULL) {
        OSSleepThread(&control->threadQueue);
    }
    result = control->ret;
    OSRestoreInterrupts(enabled);
    return result;
}

/** Send the pending command only after the serial interface identifies a Game Boy Advance. */
void GbaTypeAndStatusCallback(s32 channel, u32 type) {
    GBAControl *control;
    OSContext *savedContext;
    GBAProcHandler completion;
    GBASyncCallback callback;

    control = &__GBA[channel];
    if ((int)gbaLibraryInitialized == 0) {
        if (((u8)type != 0) || ((u32)((type & 0xFFFF0000) + 0xFFFC0000) != 0U)) {
            control->ret = 1;
            goto block_6;
        }
        if (SITransfer(channel, control, control->outputBytes, control->input, control->inputBytes, __GBAHandler, control->delay) == 0) {
            control->ret = 2;
        block_6:
            completion = getGBAHandler(control);
            if (completion != NULL) {
                control->proc = NULL;
                completion(channel);
            }
            if (control->callback != NULL) {
                OSContext callbackContext;
                savedContext = OSGetCurrentContext();
                OSClearContext(&callbackContext);
                OSSetCurrentContext(&callbackContext);
                callback = control->callback;
                control->callback = NULL;
                callback(channel, control->ret);
                OSClearContext(&callbackContext);
                OSSetCurrentContext(savedContext);
                __OSReschedule();
            }
        }
    }
}
// Save the transfer sizes and handler before requesting the SI device type.
/** Save the pending link command and query the port before starting its transfer. */
int __GBATransfer(s32 channel, u32 outputBytes, u32 inputBytes, GBAProcHandler completion) {
    int enabled;
    GBAControl *control;

    control = &__GBA[channel];
    enabled = OSDisableInterrupts();
    control->proc = completion;
    control->outputBytes = outputBytes;
    control->inputBytes = inputBytes;
    SIGetTypeAsync(channel, GbaTypeAndStatusCallback);
    OSRestoreInterrupts(enabled);
    return 0;
}

OSTime __GBASetDelay(s32 channel, OSTime delay) {
    GBAControl *control = &__GBA[channel];
    OSTime old = control->delay;
    control->delay = delay;
    return old;
}
