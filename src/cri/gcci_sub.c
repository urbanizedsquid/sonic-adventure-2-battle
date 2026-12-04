#include "assets/main/gcci_sub.inc"

#include "cri/cri_read_device_local.h"

char gcCiBasePath[256] ATTRIBUTE_ALIGN(8);

void gcCiSetEnabled(u32 unused0, u32 unused1, u32 unused2, u32 value)
{
    gc_ci_access_state.enabled = value;
}

GcCiAccessState gc_ci_access_state = {
ASSET_gc_ci_access_state
};
