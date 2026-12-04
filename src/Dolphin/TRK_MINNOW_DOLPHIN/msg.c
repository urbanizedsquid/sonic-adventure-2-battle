#include "PowerPC_EABI_Support/MetroTRK/trk.h"

void TRKMessageAdd(void)
{
    TRAP_UNIMPLEMENTED;
}

void TRKMessageGet(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Send the used portion of the message buffer through the UART.
 */
DSError TRKMessageSend(TRKBuffer *param_1)
{
    return TRKWriteUARTN(param_1->data, param_1->length);
}
