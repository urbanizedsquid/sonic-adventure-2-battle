


#include <common/stage_fog.h>
#include <samt/sonic/camera.h>

extern char FogManagerTaskName[];

void CreateFogManager(const char *filename, GC_FOG_DATA *fog)
{
    if (!FogGCManagerTask) {
        FogGCLock = 1;
        FogGCCurrentData = fog;
        FogGCNextData = NULL;
        currentGameFogData = &FogGCCurrentData;
        FogGCDataLoad(filename, fog);
        njDisableFog();
        gjSetFog();
        FogGCManagerTask = CreateElementalTask(0, LEV_1, FogtaskManExec, FogManagerTaskName);
        if (FogGCManagerTask)
            FogGCManagerTask->dest = FogGCManagerDestructor;
        FogGCLock = 0;
    }
}
