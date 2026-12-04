
#include <common/stage_fog.h>

task *SandOcean2pSceneTaskPointer;

// Release the fog manager and restore the disabled fog state.
void FogGCManagerFree(void)
{
    if (SandOcean2pSceneTaskPointer != NULL) {
        DestroyTask(SandOcean2pSceneTaskPointer);
        SandOcean2pSceneTaskPointer = NULL;
        currentGameFogData = NULL;
    }
    gjSetFogType(0);
    gjSetFogRange(-10.0f, -100000.0f);
    njSetFogColor(0xFFFFFFFF);
    /* Both consecutive disable calls are present in the original. */
    njDisableFog();
    njDisableFog();
    gjSetFog();
}
