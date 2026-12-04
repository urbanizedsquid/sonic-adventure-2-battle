/** Route CRI audio output and audio RAM pool errors through the registered callback. */

#include <samt/core.h>

#include "cri/cri_audio_output_local.h"

char rna_error_message[256];

void RNAERR_CallErrFunc(const char *message)
{
    strncpy(rna_error_message, message, 255);
    if (rnaErrorCallback) rnaErrorCallback(rnaErrorCallbackContext, rna_error_message);
}


void RNAERR_EntryErrFunc(CvFsErrorCallback callback, void *context)
{
    rnaErrorCallback = callback;
    rnaErrorCallbackContext = context;
}

void *rnaErrorCallbackContext;
CvFsErrorCallback rnaErrorCallback;
