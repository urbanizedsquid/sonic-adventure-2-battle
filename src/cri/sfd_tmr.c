#include <MAIN/cri_sfd_timing_local.h>

void SofdecTimingAddSample(WideStats *stats, s64 value)
{
    stats->total = (s64)((u64)stats->total + (u64)value);
    stats->minimum = value < stats->minimum ? value : stats->minimum;
    stats->maximum = value > stats->maximum ? value : stats->maximum;
    stats->count = (s32)((u32)stats->count + 1);
}

void SofdecTimingResetStatistics(WideStats *stats)
{
    stats->total = 0;
    stats->minimum = 0x7FFFFFFFFFFFFFFFLL;
    stats->maximum = 0;
    stats->count = 0;
}
