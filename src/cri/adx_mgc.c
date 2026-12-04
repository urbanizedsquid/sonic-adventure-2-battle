/** The GameCube ADX runtime services disc input on retrace and wakes a separate worker for stream processing. */

#include "assets/main/adx_mgc.inc"

#include "MAIN/cri_gc_runtime_local.h"

#pragma defer_codegen on
#pragma opt_loop_invariants off
#pragma opt_common_subs off

/* OSCreateThread uses 0x1000 bytes for the wait stack and 0x2000 each for the read and work stacks. */

FsThreadConfig criFsThreadConfig = {
ASSET_criFsThreadConfig
};

OSThread criFsWaitThread;
FsWorkerThreads criFsWorkerThreads;
FsThreadStacks criFsThreadStacks;

void ADXM_LockServer(void) { SVM_Lock(); }

void ADXM_UnlockServer(void)
{ SVM_Unlock(); }


void ADXM_Lock(void *context)
{
    BOOL interrupts;
    OSPriority priority;
    OSThread *thread;
    if (adxmLockDepth == 0) {
        interrupts = OSDisableInterrupts();
        OSDisableScheduler();
        adxSchedulerLockActive = 1;
        thread = OSGetCurrentThread();
        priority = OSGetThreadPriority(thread);
        OSSetThreadPriority(thread, criFsThreadConfig.priority_boost);
        os_priority = priority;
        adxSchedulerLockActive = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(interrupts);
        OSResumeThread(&criFsWaitThread);
    }
    adxmLockDepth = (s32)((u32)adxmLockDepth + 1);
}

void ADXM_Unlock(void *context)
{
    OSThread *current;
    adxmLockDepth = (s32)((u32)adxmLockDepth - 1);
    if (adxmLockDepth == 0) {
        current = OSGetCurrentThread();
        OSSuspendThread(&criFsWaitThread);
        OSSetThreadPriority(current, os_priority);
    }
}

/** Raise the worker priority until it acknowledges an idle request, then restore its normal priority. */
void adxm_EnterIdleBorder(void *context)
{
    s32 i;
    if (criFsWorkThreadExited != 1) {
        adxWorkerIdleRequest = 1;
        OSSetThreadPriority(&criFsWorkerThreads[0], criFsThreadConfig.priority_boost);
        for (i = 0; i < 200000000; ++i) {
            OSResumeThread(&criFsWorkerThreads[0]);
            if (adxWorkerIdleRequest == 0) break;
        }
        if (i == 200000000) SVM_CallErr1(adx_mgc_1060102_internal_error_adxm_goto_mwidle_border_text);
        OSSetThreadPriority(&criFsWorkerThreads[0], criFsThreadConfig.priority_work);
    }
}

/** Acknowledge shutdown after the wait thread's run flag is cleared. */
void CriFsWaitThread(void *context)
{
    while (criFsWaitThreadRunning == 1) criFsWaitThreadIterations = (s32)((u32)criFsWaitThreadIterations + 1);
    criFsWaitThreadExited = 1;
}

/** Run retrace-driven stream callbacks and wake the processing worker each tick. */
void CriFsReadThread(void)
{
    while (criFsReadThreadRunning == 1) {
        VIWaitForRetrace();
        criFsReadThreadIterations = (s32)((u32)criFsReadThreadIterations + 1);
        SVM_ExecSvrVsync();
        if (criFsWorkThreadExited == 0) {
            OSResumeThread(&criFsWorkerThreads[0]);
            if (criFsThreadHook.function) criFsThreadHook.function(criFsThreadHook.context);
        }
    }
    criFsReadThreadExited = 1;
}

/** Run stream work until the service has no more work or the caller requests an idle boundary. */
void CriFsWorkThread(void)
{
    while (criFsWorkThreadRunning == 1) {
        criFsWorkThreadIterations = (s32)((u32)criFsWorkThreadIterations + 1);
        if (SVM_ExecSvrMain() == 0 || adxWorkerIdleRequest == 1) {
            if (adxWorkerIdleRequest == 1) {
                adxWorkerIdleRequest = 0;
                OSSetThreadPriority(&criFsWorkerThreads[0], criFsThreadConfig.priority_work);
            }
            if (criFsThreadHook.function) criFsThreadHook.function(criFsThreadHook.context);
            OSSuspendThread(&criFsWorkerThreads[0]);
        }
    }
    criFsWorkThreadExited = 1;
}

void ADXM_SetupThrd(const FsThreadConfig *config)
{
    (void)adxGcLibraryVersionText;
    if (adxmThreadSetupCount == 0) {
        SVM_Init();
        SVM_SetCbLock(ADXM_Lock, 0);
        SVM_SetCbUnlock(ADXM_Unlock, 0);
        if (config == NULL) {
            criFsThreadConfig.priority_reserved = 16;
            criFsThreadConfig.priority_boost = 1;
            criFsThreadConfig.priority_wait = 8;
            criFsThreadConfig.priority_read = 12;
            criFsThreadConfig.priority_work = 24;
        } else {
            criFsThreadConfig = *config;
        }
        OSCreateThread(&criFsWaitThread, (OSThreadStartFunction)CriFsWaitThread, 0,
                       criFsThreadStacks.wait + sizeof(criFsThreadStacks.wait), sizeof(criFsThreadStacks.wait), criFsThreadConfig.priority_wait, 1);
        OSCreateThread(&criFsWorkerThreads[1], (OSThreadStartFunction)CriFsReadThread, 0,
                       criFsThreadStacks.read + sizeof(criFsThreadStacks.read), sizeof(criFsThreadStacks.read), criFsThreadConfig.priority_read, 1);
        OSCreateThread(&criFsWorkerThreads[0], (OSThreadStartFunction)CriFsWorkThread, 0,
                       criFsThreadStacks.work + sizeof(criFsThreadStacks.work), sizeof(criFsThreadStacks.work), criFsThreadConfig.priority_work, 1);
        adxm_setup_caller_thread = OSGetCurrentThread();
        criFsWorkThreadRunning = 1;
        criFsReadThreadRunning = 1;
        criFsWaitThreadRunning = 1;
        criFsWorkThreadExited = 0;
        criFsReadThreadExited = 0;
        criFsWaitThreadExited = 0;
        adxSchedulerLockActive = 0;
        OSResumeThread(criFsWorkerThreads + sizeof(criFsWorkerThreads) / sizeof(*criFsWorkerThreads) - 1);
        OSResumeThread(&criFsWorkerThreads[0]);
        SVM_SetCbBdr(5, (CvFsCallback)adxm_EnterIdleBorder, 0);
    }
    adxmThreadSetupCount = (s32)((u32)adxmThreadSetupCount + 1);
}

void ADXM_ShutdownThrd(void)
{
    adxmThreadSetupCount = (s32)((u32)adxmThreadSetupCount - 1);
    if (adxmThreadSetupCount == 0) {
        criFsWorkThreadRunning = 0;
        OSSetThreadPriority(&criFsWorkerThreads[0], 1);
        while (criFsWorkThreadExited == 0) OSResumeThread(&criFsWorkerThreads[0]);
        criFsReadThreadRunning = 0;
        OSSetThreadPriority(&criFsWorkerThreads[1], 1);
        while (criFsReadThreadExited == 0) OSResumeThread(&criFsWorkerThreads[1]);
        criFsWaitThreadRunning = 0;
        OSResumeThread(&criFsWaitThread);
        while (criFsWaitThreadExited == 0) OSResumeThread(&criFsWaitThread);
        SVM_Finish();
    }
}

int adxm_exec_audio_server(void *context)
{
    (void)adxGcLibraryVersionText;
    if (!adxmAudioServerBusy) {
        adxmAudioServerBusy = 1;
        ADXT_ExecServer();
        adxt_exec_server_hook();
        adxmAudioServerBusy = 0;
    }
    return 0;
}

const char adx_mgc_version_banner[44] ATTRIBUTE_ALIGN(8) = "\nADXGC Ver.1.03 Build:Nov 13 2001 16:07:36\n";
const char adx_mgc_1060102_internal_error_adxm_goto_mwidle_border_text[49] ATTRIBUTE_ALIGN(4) = "1060102: Internal Error: adxm_goto_mwidle_border";

const char *const volatile adxGcLibraryVersionText ATTRIBUTE_ALIGN(8) = adx_mgc_version_banner;

CvFsHookSlot criFsThreadHook = {NULL, NULL};

volatile s32 criFsWaitThreadRunning;
volatile s32 criFsWaitThreadExited;
volatile s32 criFsWorkThreadRunning;
volatile s32 criFsWorkThreadExited;
volatile s32 criFsReadThreadRunning;
volatile s32 criFsReadThreadExited;
volatile s32 adxSchedulerLockActive;
OSPriority os_priority;
OSThread *adxm_setup_caller_thread;
volatile s32 criFsWorkThreadIterations;
volatile s32 criFsReadThreadIterations;
volatile s32 criFsWaitThreadIterations;
volatile s32 adxWorkerIdleRequest;
volatile s32 adxmLockDepth;
s32 adxmThreadSetupCount;
volatile s32 adxmAudioServerBusy;
