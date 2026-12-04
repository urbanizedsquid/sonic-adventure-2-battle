#include <MAIN/dvd_threaded_read_local.h>

/** Services the shared read request and invokes input, warning, and recovery callbacks while the caller waits. */
void *DvdReadWorker(void *argument)
{
    s32 saw_error = 0;
    s32 fatal_error = 0;
    s32 previous_status = 0;
    s32 status;
    u32 retrace = VIGetRetraceCount();

    DVDReadAsyncPrio(gCurrentDvdReadRequest->file, gCurrentDvdReadRequest->destination,
                     gCurrentDvdReadRequest->length, gCurrentDvdReadRequest->offset, 0, 2);
    while ((status = DVDGetCommandBlockStatus(&gCurrentDvdReadRequest->file->cBlock)) != 0) {
        if (gDvdReadRetraceCallback && retrace < VIGetRetraceCount()) {
            gDvdReadRetraceCallback();
            retrace = VIGetRetraceCount();
        }
        if ((u32)status - 4U <= 2U || status == -1 || status == 11) {
            if (gDvdReadErrorPollCallback)
                gDvdReadErrorPollCallback();
            if (status != previous_status) {
                saw_error = 1;
                if (status == -1 || status == 11)
                    fatal_error = 1;
                previous_status = status;
                if (gDvdReadErrorStatusCallback)
                    gDvdReadErrorStatusCallback(status);
            }
        }
    }
    if (saw_error && gDvdReadRecoveryCallback)
        gDvdReadRecoveryCallback(fatal_error);
    return 0;
}

/** Uses the callback worker when enabled and returns the file length after joining it. */
s32 ReadDvdWithThreadedCallbacks(DVDFileInfo *file, void *destination, s32 length, s32 offset)
{
    if (!gDvdThreadedReadGate || gDvdThreadedReadGate()) {
        gDvdReadRequest.file = file;
        gDvdReadRequest.destination = destination;
        gDvdReadRequest.length = length;
        gDvdReadRequest.offset = offset;
        gCurrentDvdReadRequest = &gDvdReadRequest;
        OSCreateThread(&gDvdReadWorkerThread, DvdReadWorker, 0, gDvdReadWorkerStack + 0x2000,
                       0x2000, 31, 0);
        OSResumeThread(&gDvdReadWorkerThread);
        OSJoinThread(&gDvdReadWorkerThread, 0);
        /* Native returns the file length after joining, not the request length. */
        return file->length;
    }
    return DVDReadPrio(file, destination, length, offset, 2);
}

void SetDvdThreadedReadGate(int (*callback)(void))
{
    gDvdThreadedReadGate = callback;
}

void SetDvdReadErrorStatusCallback(void (*callback)(int))
{
    gDvdReadErrorStatusCallback = callback;
}

void SetDvdReadRecoveryCallback(void (*callback)(int))
{
    gDvdReadRecoveryCallback = callback;
}

void SetDvdReadRetraceCallback(void (*callback)(void))
{
    gDvdReadRetraceCallback = callback;
}

void SetDvdReadErrorPollCallback(void (*callback)(void))
{
    gDvdReadErrorPollCallback = callback;
}

DvdReadRequest gDvdReadRequest ATTRIBUTE_ALIGN(8);
DvdReadRequest *gCurrentDvdReadRequest;
DvdReadPollCallback gDvdReadErrorPollCallback;
DvdReadPollCallback gDvdReadRetraceCallback;
DvdReadStatusCallback gDvdReadRecoveryCallback;
DvdReadStatusCallback gDvdReadErrorStatusCallback;
DvdReadGate gDvdThreadedReadGate;

/* OSCreateThread receives an 8192-byte stack and this OSThread. */
u8 gDvdReadWorkerStack[8192];
OSThread gDvdReadWorkerThread;
