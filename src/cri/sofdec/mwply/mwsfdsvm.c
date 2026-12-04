/** Sofdec's file-service bridge schedules the input, player tick and decoder poll callbacks on the CRI runtime. */

#include "MAIN/cri_sofdec_player_local.h"
#include <MAIN/cri_sofdec_control_local.h>

void MwsFileServiceExecInput(void)
{
    SVM_ExecServerCallback(5);
}

int MwsFileServiceExecFilesystem(void)
{
    return SVM_ExecSvrFs();
}

void MWSFSVM_Error(const char *format, ...)
{
    va_list args;
    char *buffer = mwsFileErrorBuffer;

    memset(buffer, 0, sizeof(mwsFileErrorBuffer));
    va_start(args, format);
    vsprintf(buffer, format, args);
    va_end(args);
    SVM_CallErr1(mwsFileErrorBuffer);
}

/* The leave hook releases the shared platform lock. */
void MwsFileServiceUnlock(int token)
{ SVM_Unlock(); }


int MwsFileServiceLock(void)
{
    SVM_Lock();
    return 1;
}

void MwsFileServiceRemoveAlternatePoll(void)
{
    SVM_DelCbSvr(4, mwsFileAlternatePollCallback);
}

void MwsFileServiceAddAlternatePoll(CvFsCallback callback, void *context)
{
    mwsFileAlternatePollCallback = SVM_SetCbSvr(4, callback, context);
}

void MwsFileServiceRemoveDefaultPoll(void)
{
    SVM_DelCbSvr(5, mwsFileDefaultPollCallback);
}

void MwsFileServiceAddDefaultPoll(CvFsCallback callback, void *context)
{
    mwsFileDefaultPollCallback = SVM_SetCbSvr(5, callback, context);
}

void MwsFileServiceRemovePlayerTick(void)
{
    SVM_DelCbSvr(2, mwsFilePlayerTickCallback);
}

void MwsFileServiceAddPlayerTick(CvFsCallback callback, void *context)
{
    mwsFilePlayerTickCallback = SVM_SetCbSvr(2, callback, context);
}

void MwsFileServiceFinish(void)
{
    SVM_Finish();
}

void MwsFileServiceInit(void)
{
    SVM_Init();
    mwsFileServiceCallbackState = 0;
    mwsFilePlayerTickCallback = 0;
    mwsFileDefaultPollCallback = 0;
    mwsFileAlternatePollCallback = 0;
}

char mwsFileErrorBuffer[256];

/* Callback identifiers reset when the Sofdec file service starts. */
int mwsFileAlternatePollCallback;
int mwsFileDefaultPollCallback;
int mwsFilePlayerTickCallback;
int mwsFileServiceCallbackState;

#include "MAIN/cri_sofdec_player_local.h"
#include <MAIN/cri_sofdec_control_local.h>

int MwsFileSetReaderBuffer(FileReadWork *p, int threshold, int request)
{
    return ADXSTM_SetBufSize(p, threshold, request);
}

int MwsFileReaderFailed(FileReadWork *p)
{
    if (ADXSTM_GetStat(p) == 4) return 1;
    return 0;
}

int MwsFileStartReader(FileReadWork *p)
{
    ADXSTM_Start(p);
    return 0;
}

int MwsFileSetStreamSectorCount(void *reader, int sectors)
{
    return 0;
}


int MwsFileSetReadSize(FileReadWork *p, int count)
{
    ADXSTM_SetReqRdSize(p, count);
    return 0;
}

int MwsFileDestroyReader(FileReadWork *p)
{
    ADXSTM_Destroy(p);
    return 0;
}

FileReadWork *MwsFileOpenReader(const char *name, Buffer *buffer)
{
    return OpenAdxStreamFile(name, buffer);
}

int MwsFileStreamFinish(void)
{
    return 0;
}


int MwsFileStreamInit(void)
{
    return 0;
}
