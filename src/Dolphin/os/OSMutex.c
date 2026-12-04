#include "Dolphin/os.h"
#include <stddef.h>

/**
 * Start with an empty wait queue and no owning thread.
 */
void OSInitMutex(OSMutex *mutex)
{
    OSInitThreadQueue(&mutex->queue);
    mutex->thread = NULL;
    mutex->count = 0;
}

/**
 * Count recursive locks and promote the owner while another thread waits.
 */
void OSLockMutex(OSMutex *mutex)
{
    BOOL enabled = OSDisableInterrupts();
    OSThread *currentThread = OSGetCurrentThread();
    OSThread *ownerThread;

    while (TRUE) {
        ownerThread = mutex->thread;
        if (ownerThread == 0) {
            mutex->thread = currentThread;
            mutex->count++;
            AddTailMutex(&currentThread->queueMutex, mutex, link);
            break;
        } else if (ownerThread == currentThread) {
            mutex->count++;
            break;
        } else {
            currentThread->mutex = mutex;
            __OSPromoteThread(mutex->thread, currentThread->priority);
            OSSleepThread(&mutex->queue);
            currentThread->mutex = NULL;
        }
    }
    OSRestoreInterrupts(enabled);
}

/**
 * On the final unlock, release ownership, update priority, and wake the waiters.
 */
void OSUnlockMutex(OSMutex *mutex)
{
    BOOL enabled = OSDisableInterrupts();
    OSThread *currentThread = OSGetCurrentThread();

    if (mutex->thread == currentThread && --mutex->count == 0) {
        RemoveItemMutex(&currentThread->queueMutex, mutex, link);
        mutex->thread = NULL;
        if (currentThread->priority < currentThread->base) {
            currentThread->priority = __OSGetEffectivePriority(currentThread);
        }

        OSWakeupThread(&mutex->queue);
    }
    OSRestoreInterrupts(enabled);
}

/**
 * Release every mutex held by the thread and wake each wait queue.
 */
void __OSUnlockAllMutex(OSThread *thread)
{
    OSMutex *mutex;

    while (thread->queueMutex.head) {
        RemoveHeadMutex(&thread->queueMutex, mutex, link);
        mutex->count = 0;
        mutex->thread = NULL;
        OSWakeupThread(&mutex->queue);
    }
}

BOOL OSTryLockMutex(OSMutex *mutex)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Initialize the condition variable's wait queue.
 */
void OSInitCond(OSCond *cond)
{
    OSInitThreadQueue(&cond->queue);
}

/**
 * Drop all recursive locks while waiting, then reacquire the mutex and restore the count.
 */
void OSWaitCond(OSCond *cond, OSMutex *mutex)
{
    BOOL enabled = OSDisableInterrupts();
    OSThread *currentThread = OSGetCurrentThread();
    s32 count;

    if (mutex->thread == currentThread) {
        count = mutex->count;
        mutex->count = 0;
        RemoveItemMutex(&currentThread->queueMutex, mutex, link);
        mutex->thread = NULL;

        if (currentThread->priority < currentThread->base) {
            currentThread->priority = __OSGetEffectivePriority(currentThread);
        }

        OSDisableScheduler();
        OSWakeupThread(&mutex->queue);
        OSEnableScheduler();
        OSSleepThread(&cond->queue);
        OSLockMutex(mutex);
        mutex->count = count;
    }

    OSRestoreInterrupts(enabled);
}

/**
 * Wake the threads waiting on this condition.
 */
void OSSignalCond(OSCond *cond)
{
    OSWakeupThread(&cond->queue);
}

static void IsMember(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Check wait-queue links and priority order against the mutex's ownership state.
 */
BOOL __OSCheckMutex(OSMutex *mutex)
{
    OSThread *thread;
    OSThreadQueue *queue;
    s32 priority;

    priority = 0;
    queue = &mutex->queue;

    if (queue->head != NULL && queue->head->link.prev != NULL) {
        return 0;
    }
    if (queue->tail != NULL && queue->tail->link.next != NULL) {
        return 0;
    }
    thread = queue->head;
    while (thread) {
        if (thread->link.next != NULL && (thread != thread->link.next->link.prev)) {
            return 0;
        }
        if (thread->link.prev != NULL && (thread != thread->link.prev->link.next)) {
            return 0;
        }
        if (thread->state != 4) {
            return 0;
        }
        if (thread->priority < priority) {
            return 0;
        }
        priority = thread->priority;
        thread = thread->link.next;
    }
    if (mutex->thread) {
        if (mutex->count <= 0) {
            return 0;
        }
    } else if (mutex->count != 0) {
        return 0;
    }
    return 1;
}

/**
 * Follow mutex owners to see whether the wait chain returns to its starting thread.
 */
BOOL __OSCheckDeadLock(OSThread *thread)
{
    OSMutex *mutex = thread->mutex;

    while (mutex && mutex->thread) {
        if (mutex->thread == thread) {
            return 1;
        }
        mutex = mutex->thread->mutex;
    }
    return 0;
}

/**
 * Check each mutex in the thread's ownership list.
 */
BOOL __OSCheckMutexes(OSThread *thread)
{
    OSMutex *mutex = thread->queueMutex.head;

    while (mutex) {
        if (mutex->thread != thread) {
            return 0;
        }
        if (__OSCheckMutex(mutex) == 0) {
            return 0;
        }
        mutex = mutex->link.next;
    }
    return 1;
}
