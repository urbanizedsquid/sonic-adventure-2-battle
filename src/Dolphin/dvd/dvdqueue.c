#include "Dolphin/dvd.h"
#include "Dolphin/os.h"
#include <stddef.h>

struct DVDQueue WaitingQueue[4];

/**
 * Make each of the four queue heads its own sentinel.
 */
void __DVDClearWaitingQueue()
{
    int i;

    for (i = 0; i < 4; i++) {
        struct DVDQueue *ptr = &WaitingQueue[i];

        ptr->mHead = ptr;
        ptr->mTail = ptr;
    }
}

/**
 * Append a request to the selected priority queue with interrupts disabled.
 */
BOOL __DVDPushWaitingQueue(int idx, struct DVDQueue *newTail)
{
    BOOL intrEnabled = OSDisableInterrupts();

    struct DVDQueue *waitingQueue = &WaitingQueue[idx];

    waitingQueue->mTail->mHead = newTail;
    newTail->mTail = waitingQueue->mTail;
    newTail->mHead = waitingQueue;
    waitingQueue->mTail = newTail;

    OSRestoreInterrupts(intrEnabled);
    return TRUE;
}

void PopWaitingQueuePrio(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Unlink the first request from the first nonempty priority queue.
 */
DVDQueue *__DVDPopWaitingQueue()
{
    BOOL intrEnabled = OSDisableInterrupts();
    int i;

    for (i = 0; i < 4; i++) {
        if (WaitingQueue[i].mHead != &WaitingQueue[i]) {
            DVDQueue *tempQueue;
            DVDQueue *outQueue;

            OSRestoreInterrupts(intrEnabled);

            intrEnabled = OSDisableInterrupts();
            tempQueue = &WaitingQueue[i];
            outQueue = tempQueue->mHead;
            tempQueue->mHead = outQueue->mHead;
            outQueue->mHead->mTail = tempQueue;
            OSRestoreInterrupts(intrEnabled);

            outQueue->mHead = NULL;
            outQueue->mTail = NULL;
            return outQueue;
        }
    }
    OSRestoreInterrupts(intrEnabled);
    return NULL;
}

/**
 * Check whether any priority queue has a request ahead of its sentinel.
 */
BOOL __DVDCheckWaitingQueue()
{
    BOOL intrEnabled = OSDisableInterrupts();
    int i;

    for (i = 0; i < 4; i++) {
        if (WaitingQueue[i].mHead != &WaitingQueue[i]) {
            OSRestoreInterrupts(intrEnabled);
            return TRUE;
        }
    }
    OSRestoreInterrupts(intrEnabled);
    return FALSE;
}

/**
 * Unlink a request directly through its two neighboring entries.
 */
BOOL __DVDDequeueWaitingQueue(DVDQueue *queue)
{
    BOOL intrEnabled = OSDisableInterrupts();
    struct DVDQueue *tail = queue->mTail;
    struct DVDQueue *head = queue->mHead;

    if (tail == NULL || head == NULL) {
        OSRestoreInterrupts(intrEnabled);
        return FALSE;
    }
    tail->mHead = head;
    head->mTail = tail;
    OSRestoreInterrupts(intrEnabled);
    return TRUE;
}

void __DVDIsBlockInWaitingQueue(void)
{
    TRAP_UNIMPLEMENTED;
}

void DVDDumpWaitingQueue(void)
{
    TRAP_UNIMPLEMENTED;
}
