#include "MAIN/cri_error_dispatch_local.h"
#include <string.h>

char adxReverseDigitBuffer[0x20];
char adx_error_message[0x100];

void ADXERR_ItoA2(s32 first, s32 second, char *output, s32 capacity)
{
    s32 remaining;
    ADXERR_ItoA(first, (s8 *)output, capacity);
    strncat(output, adx_error_field_separator, capacity - strlen(output) - 1);
    remaining = 4 - strlen(output);
    ADXERR_ItoA(second, (s8 *)output + strlen(output), remaining);
}

void ADXERR_ItoA(s32 value, s8 *output, s32 capacity)
{
    s32 i;
    s32 length;
    /* Original writes raw signed remainders to output, overwrites the last
     * remainder with zero, then reverses a distinct global scratch buffer. */
    for (i = 0; i < 32; ++i) {
        output[i] = (s8)(value % 10);
        value /= 10;
        if (!value) {
            output[i] = 0;
            break;
        }
    }
    length = (s32)strlen(adxReverseDigitBuffer);
    length = length < capacity - 1 ? length : capacity - 1;
    for (i = 0; i < length; ++i)
        output[i] = adxReverseDigitBuffer[length - 1 - i];
    output[i] = 0;
}

void ADXERR_CallErrFunc2(const char *message, const char *detail)
{
    /* Keep the independent 255-byte bounds and the message-as-format call. */
    strncpy(adx_error_message, message, 255);
    strncat(adx_error_message, detail, 255);
    if (adxErrorCallback)
        adxErrorCallback(adxErrorCallbackContext, adx_error_message);
    SVM_CallErr(adx_error_message);
}

/** Notify the ADX handler before forwarding the message through the SVM error service. */
void ADXERR_CallErrFunc1(const char *message)
{
    strncpy(adx_error_message, message, 255);
    if (adxErrorCallback)
        adxErrorCallback(adxErrorCallbackContext, adx_error_message);
    SVM_CallErr(adx_error_message);
}

/** Register the same callback and context for ADX and SVM errors. */
void ADXERR_EntryErrFunc(CvFsErrorCallback callback, void *context)
{
    adxErrorCallback = callback;
    adxErrorCallbackContext = context;
    SVM_SetCbErr(callback, context);
}

void ADXERR_Finish(void)
{
    memset(adx_error_message, 0, 256);
    adxErrorCallback = 0;
    adxErrorCallbackContext = 0;
}

void ADXERR_Init(void)
{
    memset(adx_error_message, 0, 256);
    adxErrorCallback = 0;
    adxErrorCallbackContext = 0;
}

const char adx_error_field_separator[2] ATTRIBUTE_ALIGN(4) = " ";

void *adxErrorCallbackContext;
CvFsErrorCallback adxErrorCallback;
