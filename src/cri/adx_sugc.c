#include "MAIN/cri_gc_runtime_local.h"

void adxgc_mount_dvd(const u32 *config)
{
    cvFsEntryErrFunc(adxgc_err_dvd, 0);
    cvFsAddDev((char *)adx_sugc_gcd_text, gcCiGetInterface, NULL);
    cvFsSetDefDev((char *)adx_sugc_gcd_text);
    if (config)
        gcCiSetEnabled(0, 0, 0, *config);
    else
        gcCiSetEnabled(0, 0, 0, 0);
}

void adxgc_err_dvd(void *context, const char *message, void *detail)
{
    ADXERR_CallErrFunc1(message);
}


const char adx_sugc_gcd_text[4] ATTRIBUTE_ALIGN(8) = "GCD";
