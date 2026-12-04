#include <types.h>
#include <Dolphin/exi.h>

/* Keep the selected GSNE8P debug stubs in the maintained SDK source. */
extern BOOL AMC_IsStub(void);
#include "Dolphin/AmcExi2.h"

// This file is exclusively present in PAL Demo

void EXI2_Init(vu8 **inputPendingPtrRef, EXICallback monitorCallback)
{
    return;
}

void EXI2_EnableInterrupts(void)
{
    return;
}

int EXI2_Poll(void)
{
    return 0;
}

AmcExiError EXI2_ReadN(void *dest, u32 len)
{
    return AMC_EXI_NO_ERROR;
}

AmcExiError EXI2_WriteN(const void *src, u32 len)
{
    return AMC_EXI_NO_ERROR;
}

void EXI2_Reserve(void)
{
}

void EXI2_Unreserve(void)
{
}

BOOL AMC_IsStub(void)
{
    return TRUE;
}

/* Callback dispatch, registration and filesystem diagnostics. */
#include <MAIN/cri_server_callbacks.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

static CvFsCallbackSlot svmServerCallbackGroups[7][4];
static CvFsCallbackSlot svmBorderCallbackSlots[11];
static char svm_error_message[0x100];
static s32 svmExecutingByGroup[7];
static u32 svmGroupExecutionCounts[6];
CvFsErrorSlot cv_fs_error_slot;
CvFsHookSlot svmUnlockCallback;
CvFsHookSlot svmLockCallback;
s32 svm_init_level;
extern const char svm_1051002_svm_del_cb_svr_illegal_id_text[];
extern const char svm_1051001_svm_set_cb_svr_too_many_server_function_text[];

void SVM_Finish(void)
{
    // DEV: original bug - an unmatched finish takes the initialization count below zero.
    --svm_init_level;
}

void SVM_Init(void)
{
    s32 i;
    if (!svm_init_level) {
        memset(svmExecutingByGroup, 0, 0x1c);
        memset(&svmLockCallback, 0, 8);
        memset(&svmUnlockCallback, 0, 8);
        // DEV: original bug - reinitialization leaves the last two dispatch counters uncleared.
        for (i = 0; i < 4; ++i)
            svmGroupExecutionCounts[i] = 0;
    }
    ++svm_init_level;
}

static inline void CvFsSetExecuting(s32 *flag, s32 value)
{
    *flag = value;
}

static inline s32 CvFsDispatchCallbacks(s32 group)
{
    CvFsCallbackSlot *entry;
    s32 slot;
    s32 result;
    entry = svmServerCallbackGroups[group];
    result = 0;
    for (slot = 0; slot < 4; ++entry, ++slot) {
        if (svmServerCallbackGroups[group][slot].function) {
            CvFsSetExecuting(&svmExecutingByGroup[group], 1);
            result |= entry->function(entry->context);
            CvFsSetExecuting(&svmExecutingByGroup[group], 0);
        }
    }
    ++svmGroupExecutionCounts[group];
    return result;
}

s32 SVM_ExecSvrMain(void)
{
    return CvFsDispatchCallbacks(5);
}

s32 SVM_ExecSvrFs(void)
{
    return CvFsDispatchCallbacks(4);
}

s32 SVM_ExecSvrVsync(void)
{
    return CvFsDispatchCallbacks(2);
}

void SVM_SetCbUnlock(CvFsHook callback, void *context)
{
    svmUnlockCallback.function = callback;
    svmUnlockCallback.context = context;
}

void SVM_SetCbLock(CvFsHook callback, void *context)
{
    svmLockCallback.function = callback;
    svmLockCallback.context = context;
}

void SVM_SetCbErr(CvFsErrorCallback callback, void *context)
{
    if (svmLockCallback.function)
        svmLockCallback.function(svmLockCallback.context);
    cv_fs_error_slot.function = callback;
    cv_fs_error_slot.context = context;
    if (svmUnlockCallback.function)
        svmUnlockCallback.function(svmUnlockCallback.context);
}

void SVM_ExecServerCallback(s32 event)
{
    CvFsCallbackSlot *slot = &svmBorderCallbackSlots[event];
    if (slot->function)
        slot->function(slot->context);
}

void SVM_SetCbBdr(s32 event, CvFsCallback callback, void *context)
{
    CvFsCallbackSlot *slot;
    if (svmLockCallback.function)
        svmLockCallback.function(svmLockCallback.context);
    slot = &svmBorderCallbackSlots[event];
    slot->function = callback;
    slot->context = context;
    if (svmUnlockCallback.function)
        svmUnlockCallback.function(svmUnlockCallback.context);
}

void SVM_DelCbSvr(s32 group, s32 slot)
{
    if (slot < 0 || slot >= 4) {
        strncpy(svm_error_message, svm_1051002_svm_del_cb_svr_illegal_id_text, 0xff);
        if (cv_fs_error_slot.function)
            cv_fs_error_slot.function(cv_fs_error_slot.context, svm_error_message);
    }
    if (svmLockCallback.function)
        svmLockCallback.function(svmLockCallback.context);
    // DEV: original bug - an invalid slot is still used to clear the callback and its context.
    svmServerCallbackGroups[group][slot].function = 0;
    svmServerCallbackGroups[group][slot].context = 0;
    if (svmUnlockCallback.function)
        svmUnlockCallback.function(svmUnlockCallback.context);
}

s32 SVM_SetCbSvr(s32 group, CvFsCallback callback, void *context)
{
    s32 slot;
    CvFsCallbackSlot *entry;
    if (svmLockCallback.function)
        svmLockCallback.function(svmLockCallback.context);
    entry = svmServerCallbackGroups[group];
    for (slot = 0; slot < 4; ++entry, ++slot) {
        if (!entry->function) {
            entry->function = callback;
            entry->context = context;
            break;
        }
    }
    if (slot == 4) {
        strncpy(svm_error_message, svm_1051001_svm_set_cb_svr_too_many_server_function_text, 0xff);
        if (cv_fs_error_slot.function)
            cv_fs_error_slot.function(cv_fs_error_slot.context, svm_error_message);
    }
    if (svmUnlockCallback.function)
        svmUnlockCallback.function(svmUnlockCallback.context);
    if (slot == 4)
        return -1;
    return slot;
}

void SVM_CallErr1(const char *message)
{
    strncpy(svm_error_message, message, 0xff);
    if (cv_fs_error_slot.function)
        cv_fs_error_slot.function(cv_fs_error_slot.context, svm_error_message);
}

void SVM_CallErr(const char *format, ...)
{
    va_list arguments;
    memset(svm_error_message, 0, 0x100);
    va_start(arguments, format);
    // DEV: original bug - vsprintf can write past the 256-byte diagnostic buffer.
    vsprintf(svm_error_message, format, arguments);
    va_end(arguments);
    if (cv_fs_error_slot.function)
        cv_fs_error_slot.function(cv_fs_error_slot.context, svm_error_message);
}

void SVM_Unlock(void)
{
    if (svmUnlockCallback.function)
        svmUnlockCallback.function(svmUnlockCallback.context);
}

void SVM_Lock(void)
{
    if (svmLockCallback.function)
        svmLockCallback.function(svmLockCallback.context);
}

const char svm_1051002_svm_del_cb_svr_illegal_id_text[] ATTRIBUTE_ALIGN(4) =
    "1051002:SVM_DelCbSvr:illegal id";
const char svm_1051001_svm_set_cb_svr_too_many_server_function_text[] ATTRIBUTE_ALIGN(4) =
    "1051001:SVM_SetCbSvr:too many server function";
