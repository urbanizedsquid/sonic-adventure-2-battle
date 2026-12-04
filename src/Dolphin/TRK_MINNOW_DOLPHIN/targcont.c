#include "PowerPC_EABI_Support/MetroTRK/trk.h"

// Release the EXI2 port while the target runs and reserve it again on return.
DSError TRKTargetContinue(void)
{
    TRKTargetSetStopped(FALSE);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return DS_NoError;
}
