#include "assets/main/adx_inis.inc"

#include "MAIN/cri_audio_playback_local.h"

#include <samt/core.h>
#include "MAIN/cri_audio_runtime_local.h"

void adxt_exec_server_hook(void)
{
}

void ADXT_Finish(void)
{
    criAudioRuntimeUsers = (s32)((u32)criAudioRuntimeUsers - 1);
    if (criAudioRuntimeUsers == 0) {
        ADXCRS_Lock();
        SVM_DelCbSvr(2, criAudioUpdateCallbackSlot);
        SVM_Finish();
        LSC_Finish();
        ADXCRS_Unlock();
        ADXRNA_Finish();
        ADXCRS_Lock();
        ADXF_Finish();
        CriPcmClearTransfers();
        ADXSTM_Finish();
        ADXERR_Finish();
        CriReadBufferFinish();
        CriRingBufferFinish();
        CriUnifiedStreamFinish();
        ADXCRS_Unlock();
    }
}

void ADXT_Init(void)
{
    if (criAudioRuntimeUsers == 0) {
        ADXCRS_Init();
        ADXCRS_Lock();
        CriUnifiedStreamInit();
        CriRingBufferInit();
        CriReadBufferInit();
        ADXERR_Init();
        ADXSTM_Init();
        CriPcmInitTransfers();
        ADXF_Init();
        ADXRNA_Init();
        ADXRNA_EntryErrFunc(CriAudioRuntimeError, 0);
        memset(criAudioStreams, 0, sizeof(criAudioStreams));
        LSC_Init();
        if (adxtInstallVsyncServer == 1) {
            criAudioUpdateCallbackSlot = SVM_SetCbSvr(2, adxm_exec_audio_server, 0);
        }
        adxtReferenceTick = 0;
        ADXCRS_Unlock();
    }
    criAudioRuntimeUsers = (s32)((u32)criAudioRuntimeUsers + 1);
}

void CriAudioRuntimeError(void *context, const char *message)
{
    ADXERR_CallErrFunc1(message);
}


s32 adxtReferenceTick;
s32 criAudioUpdateCallbackSlot;
s32 criAudioRuntimeUsers;

s32 adxtInstallVsyncServer =
ASSET_adxtInstallVsyncServer
;

AudioStream criAudioStreams[16];
