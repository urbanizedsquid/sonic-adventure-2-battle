/** The CPU decrementer drives a deadline-ordered queue of one-shot and periodic alarms. */
#include "Dolphin/PPCArch.h"
#include "Dolphin/os.h"
#include <limits.h>
#include <stddef.h>
static OSAlarmQueue AlarmQueue;

static void DecrementerExceptionHandler(__OSException exception, OSContext *context);

int OSCheckAlarmQueue(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Clamp the time until the alarm to the decrementer range, using zero for overdue alarms.
 */
static void SetTimer(OSAlarm *alarm)
{
    OSTime delta;

#if OS_BUILD_VERSION >= 20011002L
    delta = alarm->fire - __OSGetSystemTime();
#else
    delta = alarm->fire - OSGetTime();
#endif

    if (delta < 0) {
        PPCMtdec(0);
    } else if (delta < (OSTime)INT_MAX + 1) {
        PPCMtdec(delta);
    } else {
        PPCMtdec(INT_MAX);
    }
}

/**
 * Initialize the empty alarm queue when installing the decrementer handler.
 */
void OSInitAlarm(void)
{
    if (__OSGetExceptionHandler(__OS_EXCEPTION_DECREMENTER) != DecrementerExceptionHandler) {
        AlarmQueue.head = AlarmQueue.tail = NULL;
        __OSSetExceptionHandler(__OS_EXCEPTION_DECREMENTER, DecrementerExceptionHandler);
    }
}

void OSCreateAlarm(OSAlarm *alarm)
{
    alarm->handler = NULL;
}

/** Keep the queue ordered by deadline and skip missed intervals without drifting from a periodic alarm's start. */
static void InsertAlarm(OSAlarm *alarm, OSTime fire, OSAlarmHandler handler)
{
    OSAlarm *next;
    OSAlarm *prev;

    if (alarm->period > 0) {
#if OS_BUILD_VERSION >= 20011002L
        OSTime time = __OSGetSystemTime();
#else
        OSTime time = OSGetTime();
#endif

        fire = alarm->start;
        if (alarm->start < time) {
            fire += alarm->period * ((time - alarm->start) / alarm->period + 1);
        }
    }

    alarm->handler = handler;
    alarm->fire = fire;

    for (next = AlarmQueue.head; next; next = next->next) {
        if (next->fire <= fire) {
            continue;
        }

        alarm->prev = next->prev;
        next->prev = alarm;
        alarm->next = next;
        prev = alarm->prev;
        if (prev) {
            prev->next = alarm;
        } else {
            AlarmQueue.head = alarm;
            SetTimer(alarm);
        }
        return;
    }
    alarm->next = NULL;
    prev = AlarmQueue.tail;
    AlarmQueue.tail = alarm;
    alarm->prev = prev;
    if (prev) {
        prev->next = alarm;
    } else {
        AlarmQueue.head = AlarmQueue.tail = alarm;
        SetTimer(alarm);
    }
}

/**
 * Schedule a one-shot alarm after the requested number of ticks.
 */
void OSSetAlarm(OSAlarm *alarm, OSTime tick, OSAlarmHandler handler)
{
    BOOL enabled;
    enabled = OSDisableInterrupts();
    alarm->period = 0;
#if OS_BUILD_VERSION >= 20011002L
    InsertAlarm(alarm, __OSGetSystemTime() + tick, handler);
#else
    InsertAlarm(alarm, OSGetTime() + tick, handler);
#endif
    OSRestoreInterrupts(enabled);
}

/**
 * Schedule a one-shot alarm at the supplied tick.
 */
void OSSetAbsAlarm(OSAlarm *alarm, OSTime tick, OSAlarmHandler handler)
{
    int enabled;

    enabled = OSDisableInterrupts();
    alarm->period = 0;
    InsertAlarm(alarm, tick, handler);
    OSRestoreInterrupts(enabled);
}

/**
 * Anchor the repeating alarm to the supplied start time and period.
 */
void OSSetPeriodicAlarm(OSAlarm *a, OSTime t, OSTime t2, OSAlarmHandler h)
{
    BOOL enabled = OSDisableInterrupts();
    a->period = t2;
    a->start = __OSTimeToSystemTime(t);
    InsertAlarm(a, 0, h);
    OSRestoreInterrupts(enabled);
}

/**
 * Unlink the active alarm and rearm the decrementer if the head changes.
 */
void OSCancelAlarm(OSAlarm *alarm)
{
    OSAlarm *next;
    BOOL enabled;

    enabled = OSDisableInterrupts();

    if (alarm->handler == NULL) {
        OSRestoreInterrupts(enabled);
        return;
    }

    next = alarm->next;
    if (next == NULL) {
        AlarmQueue.tail = alarm->prev;
    } else {
        next->prev = alarm->prev;
    }
    if (alarm->prev) {
        alarm->prev->next = next;
    } else {
        AlarmQueue.head = next;
        if (next) {
            SetTimer(next);
        }
    }
    alarm->handler = NULL;

    OSRestoreInterrupts(enabled);
}

/** Requeue a periodic alarm before running its callback, then allow rescheduling before restoring the interrupted context. */
static void DecrementerExceptionCallback(__OSException exception, OSContext *context)
{
    OSAlarm *alarm;
    OSAlarm *next;
    OSAlarmHandler handler;
    OSTime time;

#if OS_BUILD_VERSION >= 20011002L
    OSContext exceptionContext;
    time = __OSGetSystemTime();
#else
    time = OSGetTime();
#endif
    alarm = AlarmQueue.head;
    if (alarm == NULL) {
        OSLoadContext(context);
    }

    if (time < alarm->fire) {
        SetTimer(alarm);
        OSLoadContext(context);
    }

    next = alarm->next;
    AlarmQueue.head = next;
    if (next == NULL) {
        AlarmQueue.tail = NULL;
    } else {
        next->prev = NULL;
    }

    handler = alarm->handler;
    alarm->handler = NULL;
    if (0 < alarm->period) {
        InsertAlarm(alarm, 0, handler);
    }

    if (AlarmQueue.head) {
        SetTimer(AlarmQueue.head);
    }

    OSDisableScheduler();
#if OS_BUILD_VERSION >= 20011002L
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(&exceptionContext);
#endif
    handler(alarm, context);
#if OS_BUILD_VERSION >= 20011002L
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(context);
#endif
    OSEnableScheduler();
    __OSReschedule();
    OSLoadContext(context);
}

/** Preserve the interrupted registers before branching to the C alarm handler. */
static ASM void DecrementerExceptionHandler(register __OSException exception, register OSContext* context)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	OS_EXCEPTION_SAVE_GPRS(context)
	b  DecrementerExceptionCallback
#endif // clang-format on
}
