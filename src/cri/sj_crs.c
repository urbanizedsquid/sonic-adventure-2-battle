#include <MAIN/cri_stream_queue_local.h>

void SJCRS_Unlock(void)
{
    --criStreamLockDepth;
    if (criStreamLockDepth == 0)
        OSRestoreInterrupts(criStreamInterruptState);
}

void SJCRS_Lock(void)
{
    if (criStreamLockDepth == 0)
        criStreamInterruptState = OSDisableInterrupts();
    ++criStreamLockDepth;
}

BOOL criStreamInterruptState;
s32 criStreamLockDepth;
