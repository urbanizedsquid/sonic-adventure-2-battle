#ifndef MAIN_CRI_SERVER_CALLBACKS_H
#define MAIN_CRI_SERVER_CALLBACKS_H
#include <sa2b_types.h>

typedef int (*CvFsCallback)(void *context);
typedef void (*CvFsHook)(void *context);
typedef void (*CvFsErrorCallback)(void *context, const char *message);
typedef struct CvFsCallbackSlot {
    CvFsCallback function;
    void *context;
} CvFsCallbackSlot;
typedef struct CvFsHookSlot {
    CvFsHook function;
    void *context;
} CvFsHookSlot;
typedef struct CvFsErrorSlot {
    CvFsErrorCallback function;
    void *context;
} CvFsErrorSlot;

size_assert(CvFsCallbackSlot, 8);
size_assert(CvFsHookSlot, 8);
size_assert(CvFsErrorSlot, 8);
static_assert(OFFSET_OF(CvFsCallbackSlot, context) == 4);

void SVM_Finish(void);
void SVM_Init(void);
s32 SVM_ExecSvrMain(void);
s32 SVM_ExecSvrFs(void);
s32 SVM_ExecSvrVsync(void);
void SVM_SetCbUnlock(CvFsHook callback, void *context);
void SVM_SetCbLock(CvFsHook callback, void *context);
void SVM_SetCbErr(CvFsErrorCallback callback, void *context);
void SVM_ExecServerCallback(s32 event);
void SVM_SetCbBdr(s32 event, CvFsCallback callback, void *context);
void SVM_DelCbSvr(s32 group, s32 slot);
s32 SVM_SetCbSvr(s32 group, CvFsCallback callback, void *context);
void SVM_CallErr1(const char *message);
void SVM_CallErr(const char *format, ...);
void SVM_Unlock(void);
void SVM_Lock(void);
#endif
