#include "PowerPC_EABI_Support/MetroTRK/trk.h"

extern TRKEventQueue gTRKEventQueue;

/**
 * Look up the event buffer before dispatching its message.
 */
void TRKHandleRequestEvent(TRKEvent *event)
{
    TRKBuffer *buffer = TRKGetBuffer(event->msgBufID);
    TRKDispatchMessage(buffer);
}

void TRKHandleSupportEvent(TRKEvent *event)
{
    TRKTargetSupportRequest();
}

/**
 * Resume the target if it is still running.
 */
void TRKIdle()
{
    if (TRKTargetStopped() == FALSE) {
        TRKTargetContinue();
    }
}

/**
 * Dispatch queued events, poll for input and idle the target between polls.
 */
void TRKNubMainLoop(void)
{
    TRKEvent event;
    BOOL isShutdownRequested;
    BOOL isNewInput;

    isShutdownRequested = FALSE;
    isNewInput = FALSE;
    while (isShutdownRequested == FALSE) {
        if (TRKGetNextEvent(&event) != FALSE) {
            isNewInput = FALSE;

            switch (event.eventType) {
            case NUBEVENT_Null:
                break;

            case NUBEVENT_Request:
                TRKHandleRequestEvent(&event);
                break;

            case NUBEVENT_Shutdown:
                isShutdownRequested = TRUE;
                break;

            case NUBEVENT_Breakpoint:
            case NUBEVENT_Exception:
                TRKTargetInterrupt(&event);
                break;

            case NUBEVENT_Support:
                TRKHandleSupportEvent(&event);
                break;
            }

            TRKDestructEvent(&event);
            continue;
        }

        if ((isNewInput == FALSE) || (*(u8 *)gTRKInputPendingPtr != '\0')) {
            isNewInput = TRUE;
            TRKGetInput();
            continue;
        }

        TRKIdle();
        isNewInput = FALSE;
    }
}

TRKEventQueue gTRKEventQueue;

/**
 * Clear the two-slot event queue and start event IDs at 0x100.
 */
DSError TRKInitializeEventQueue()
{
    TRKInitializeMutex(&gTRKEventQueue);
    TRKAcquireMutex(&gTRKEventQueue);
    gTRKEventQueue.count = 0;
    gTRKEventQueue.next = 0;
    gTRKEventQueue.eventID = 0x100;
    TRKReleaseMutex(&gTRKEventQueue);
    return DS_NoError;
}

void TRKCopyEvent(TRKEvent *dstEvent, const TRKEvent *srcEvent)
{
    TRK_memcpy(dstEvent, srcEvent, sizeof(TRKEvent));
}

/**
 * Remove the oldest queued event under the mutex.
 */
BOOL TRKGetNextEvent(TRKEvent *event)
{
    BOOL status = FALSE;
    TRKAcquireMutex(&gTRKEventQueue);
    if (0 < gTRKEventQueue.count) {
        TRKCopyEvent(event, &gTRKEventQueue.events[gTRKEventQueue.next]);
        gTRKEventQueue.count--;
        gTRKEventQueue.next++;
        if (gTRKEventQueue.next == 2)
            gTRKEventQueue.next = 0;

        status = TRUE;
    }
    TRKReleaseMutex(&gTRKEventQueue);
    return status;
}

/**
 * Append an event if either slot is free and assign an ID of at least 0x100.
 */
DSError TRKPostEvent(TRKEvent *event)
{
    DSError ret = DS_NoError;
    int nextEventID;

    TRKAcquireMutex(&gTRKEventQueue);

    if (gTRKEventQueue.count == 2) {
        ret = DS_EventQueueFull;
    } else {
        nextEventID = (gTRKEventQueue.next + gTRKEventQueue.count) % 2;
        TRKCopyEvent(&gTRKEventQueue.events[nextEventID], event);
        gTRKEventQueue.events[nextEventID].eventID = gTRKEventQueue.eventID;
        gTRKEventQueue.eventID++;
        if (gTRKEventQueue.eventID < 0x100)
            gTRKEventQueue.eventID = 0x100;

        gTRKEventQueue.count++;
    }

    TRKReleaseMutex(&gTRKEventQueue);
    return ret;
}

/**
 * Initialize an event with no message buffer or assigned ID.
 */
void TRKConstructEvent(TRKEvent *event, int eventType)
{
    event->eventType = eventType;
    event->eventID = 0;
    event->msgBufID = -1;
}

void TRKDestructEvent(TRKEvent *event)
{
    TRKReleaseBuffer(event->msgBufID);
}
