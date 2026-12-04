#include <common/stage_fog.h>

extern task *StageFogTask;
// Release the fog manager and restore the disabled fog state.
void ResetStageFog(void)
{
    if (StageFogTask) {
        DestroyTask(StageFogTask);
        StageFogTask = NULL;
        currentGameFogData = NULL;
    }
    gjSetFogType(0);
    gjSetFogRange(-10.0f, -100000.0f);
    njSetFogColor(0xFFFFFFFF);
    /* Both disable calls are present in the original. */
    njDisableFog();
    njDisableFog();
    gjSetFog();
}
