#ifndef MAIN_CRI_ERROR_DISPATCH_LOCAL_H
#define MAIN_CRI_ERROR_DISPATCH_LOCAL_H
#include "MAIN/cri_server_callbacks.h"

extern char adxReverseDigitBuffer[0x20];
extern char adx_error_message[0x100];
extern const char adx_error_field_separator[2];
extern CvFsErrorCallback adxErrorCallback;
extern void *adxErrorCallbackContext;
void ADXERR_ItoA2(s32 first, s32 second, char *output, s32 capacity);
void ADXERR_ItoA(s32 value, s8 *output, s32 capacity);
void ADXERR_CallErrFunc2(const char *message, const char *detail);
void ADXERR_CallErrFunc1(const char *message);
void ADXERR_EntryErrFunc(CvFsErrorCallback callback, void *context);
void ADXERR_Finish(void);
void ADXERR_Init(void);
#endif
