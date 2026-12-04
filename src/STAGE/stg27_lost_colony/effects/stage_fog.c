

#include <common/stage_fog.h>
#include <string.h>
#include <MAIN/prs_archive_scratch.h>

void SetStageFogBlendState(GC_FOG_DATA *current, GC_FOG_DATA *next, f32 ratio)
{
    FogGCCurrentData = current;
    FogGCNextData = next;
    FogGCBlendRatio = ratio;
    FogGCLock = 0;
}
