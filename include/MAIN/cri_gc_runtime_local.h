#ifndef MAIN_CRI_GC_RUNTIME_LOCAL_H
#define MAIN_CRI_GC_RUNTIME_LOCAL_H

#include <Dolphin/OS/OSThread.h>
#include <Dolphin/OS/OSInterrupt.h>
#include <Dolphin/vi.h>
#include "MAIN/cri_server_callbacks.h"
#include "MAIN/cri_virtual_file_local.h"
#include "MAIN/cri_error_dispatch_local.h"

typedef struct FsThreadConfig {
    OSPriority priority_boost;
    OSPriority priority_wait;
    OSPriority priority_read;
    OSPriority priority_reserved;
    OSPriority priority_work;
} FsThreadConfig;

typedef struct FsThreadStacks {
    u8 wait[0x1000];
    u8 read[0x2000];
    u8 work[0x2000];
} FsThreadStacks;

typedef OSThread FsWorkerThreads[2];

/* Only the first five words of this 24-byte Original owner are consumed. */
extern FsThreadConfig criFsThreadConfig;
extern FsThreadStacks criFsThreadStacks;
extern FsWorkerThreads criFsWorkerThreads;
extern OSThread criFsWaitThread;
extern CvFsHookSlot criFsThreadHook;
extern volatile s32 adxmAudioServerBusy;
extern s32 adxmThreadSetupCount;
/* These words communicate between the worker/retrace/spin threads. Native
 * reloads after count stores and on every spin iteration. */
extern volatile s32 adxmLockDepth;
extern volatile s32 adxWorkerIdleRequest;
extern volatile s32 criFsWaitThreadIterations;
extern volatile s32 criFsReadThreadIterations;
extern volatile s32 criFsWorkThreadIterations;
extern OSThread *adxm_setup_caller_thread;
extern OSPriority os_priority;
extern volatile s32 adxSchedulerLockActive;
extern volatile s32 criFsReadThreadExited;
extern volatile s32 criFsReadThreadRunning;
// DEV: The wait thread polls the run request and publishes its exit acknowledgement to the shutdown thread.
extern volatile s32 criFsWorkThreadExited;
extern volatile s32 criFsWorkThreadRunning;
extern volatile s32 criFsWaitThreadExited;
extern volatile s32 criFsWaitThreadRunning;
/* Both ADXGC startup paths read the pointer to the library build string. */
extern const char *const volatile adxGcLibraryVersionText;
extern const char adx_sugc_gcd_text[4];
extern const char adx_mgc_1060102_internal_error_adxm_goto_mwidle_border_text[];

void ADXT_ExecServer(void);
void adxt_exec_server_hook(void);
FileBackend *gcCiGetInterface(void);
void gcCiSetEnabled(u32, u32, u32, u32);

int adxm_exec_audio_server(void *);
void ADXM_ShutdownThrd(void);
void ADXM_SetupThrd(const FsThreadConfig *);
void CriFsWorkThread(void);
void CriFsReadThread(void);
void CriFsWaitThread(void *);
void adxm_EnterIdleBorder(void *);
void ADXM_Unlock(void *);
void ADXM_Lock(void *);
void ADXM_UnlockServer(void);
void ADXM_LockServer(void);
void adxgc_mount_dvd(const u32 *);
void adxgc_err_dvd(void *, const char *, void *);

#define GC_RUNTIME_ASSERT(name, test) typedef char gc_runtime_##name[(test) ? 1 : -1]
GC_RUNTIME_ASSERT(config_size, sizeof(FsThreadConfig) == 20);
GC_RUNTIME_ASSERT(config_read, offsetof(FsThreadConfig, priority_read) == 8);
GC_RUNTIME_ASSERT(config_retained, offsetof(FsThreadConfig, priority_reserved) == 0xC);
GC_RUNTIME_ASSERT(config_work, offsetof(FsThreadConfig, priority_work) == 0x10);
GC_RUNTIME_ASSERT(thread_size, sizeof(OSThread) == 0x310);
GC_RUNTIME_ASSERT(thread_pair, sizeof(criFsWorkerThreads) == 0x620);
GC_RUNTIME_ASSERT(read_stack, offsetof(FsThreadStacks, read) == 0x1000);
GC_RUNTIME_ASSERT(work_stack, offsetof(FsThreadStacks, work) == 0x3000);
GC_RUNTIME_ASSERT(stack_extent, sizeof(criFsThreadStacks) == 0x5000);
GC_RUNTIME_ASSERT(callback_pair, sizeof(criFsThreadHook) == 8);
#undef GC_RUNTIME_ASSERT
#endif
