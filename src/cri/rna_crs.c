#include <samt/core.h>

#include "cri/cri_audio_output_local.h"

void GCRNA_UnlockCs(void)
{
    SJCRS_Unlock();
}



void GCRNA_LockCs(void)
{
    SJCRS_Lock();
}
