#include <MAIN/cri_stream_control_local.h>

#include <samt/core.h>

char lsc_error_message[256];

void LSC_CallErrFunc(const char *format, ...)
{
    va_list args;
    int hasCallback;
    va_start(args, format);
    vsprintf(lsc_error_message, format, args);
    va_end(args);
    hasCallback = lsc_error_callback != NULL;
    if (hasCallback) {
        lsc_error_callback(lsc_error_callback_context, lsc_error_message);
    }
}

void LSC_EntryErrFunc(ErrorCallback callback, void *context)
{
    if (!callback) {
        lsc_error_callback = 0;
        lsc_error_callback_context = 0;
    } else {
        lsc_error_callback = callback;
        lsc_error_callback_context = context;
    }
}

void *lsc_error_callback_context;
ErrorCallback lsc_error_callback;

#include <MAIN/cri_stream_control_local.h>

#include <samt/core.h>

void LSC_UnlockCrs(s32 *state)
{
    SJCRS_Unlock();
}


void LSC_LockCrs(s32 *state)
{
    SJCRS_Lock();
}
