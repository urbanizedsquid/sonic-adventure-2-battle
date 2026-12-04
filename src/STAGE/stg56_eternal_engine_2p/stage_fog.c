/** Eternal Engine 2P fog settings, active camera zones, and transitions between presets. */
#include <STAGE/eternal_engine_2p/lens_flare.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/scene_fog_api.h>
#include <STAGE/eternal_engine_2p/file_api.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/fog.h>

#define STAGE_FOG_FILE_BUFFER ((GC_FOG_DATA *)0x80fffe60)

void FogGCDataInit(GC_FOG_DATA *fog)
{
    FillMemoryBytes(fog, 0, sizeof(*fog));
    fog->farPlane = (100000.0f);
}

/** Load the stage fog preset and fall back to disabled fog if the resource cannot be read. */
int FogGCDataLoad(const char *filename, GC_FOG_DATA *fog)
{
    strcpy(stage_fog_filename, filename);
    if (LoadResourceIntoBuffer(filename, STAGE_FOG_FILE_BUFFER) == 0)
  {
        njMemCopy(fog, STAGE_FOG_FILE_BUFFER, sizeof(*fog));
        return 1;
    }
    FogGCDataInit(fog);
    return 0;
}

void FogGCDataApply(GC_FOG_DATA *fog)
{
    if (fog->farPlane >= (100000.0f))
  {
        gjSetFogType(0);
        gjSetFogRange((-10.0f), fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njDisableFog();
    }
  else
    if (fog->mode & 2)
  {
        gjSetFogType(EternalEngine2pFogGCDensityModes[(fog->mode >> 16) & 15]);
        gjSetFogRange(fog->nearPlane, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njEnableFog();
        gjSetFog();
    }
  else
  {
        gjSetFogType(5);
        gjSetFogRange((-10.0f), fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njEnableFog();
        gjSetFog();
    }
}

/** Blend the fog color and distances while keeping the starting preset's curve for the transition. */
void FogGCDataBlendApply(GC_FOG_DATA *from, GC_FOG_DATA *to, float blend)
{
    unsigned farDistance;
    int color;
    if ((from->farPlane >= (100000.0f)) && (to->farPlane >= (100000.0f)))
  {
        gjSetFogType(0);
        gjSetFogRange((-10.0f), from->farPlane);
        njSetFogColor((from->color << 8) | (from->color >> 24));
        njDisableFog();
    }
  else
  {
        if (blend > (1.0f))
            blend = (1.0f);
        if (blend < (0.0f))
            blend = (0.0f);
        color = InterpolatePackedColors(from->color, to->color, blend);
        farDistance = from->farPlane + (blend * (to->farPlane - from->farPlane));
        if (from->mode & 2)
    {
            gjSetFogType(EternalEngine2pFogGCDensityModes[(from->mode >> 16) & 15]);
            gjSetFogRange(from->nearPlane + (blend * (to->nearPlane - from->nearPlane)), (float)farDistance);
            njSetFogColor(((color << 8) & 0xFFFFFF00) | (((unsigned)color) >> 24));
            njEnableFog();
            gjSetFog();
        }
    else
    {
            gjSetFogType(5);
            gjSetFogRange((-50.0f), (float)farDistance);
            njSetFogColor(((color << 8) & 0xFFFFFF00) | (((unsigned)color) >> 24));
            njEnableFog();
            gjSetFog();
        }
    }
}

void FogTaskExec(task *tp)
{
    if ((EternalEngine2pFogGCExecutorTask == tp) && (!EternalEngine2pFogGCLock))
  {
        EternalEngine2pFogGCLock = 1;
        if (EternalEngine2pFogGCCurrentData)
    {
            if (EternalEngine2pFogGCNextData)
                FogGCDataBlendApply(EternalEngine2pFogGCCurrentData, EternalEngine2pFogGCNextData, EternalEngine2pFogGCBlendRatio);
            else
                FogGCDataApply(EternalEngine2pFogGCCurrentData);
        }
        EternalEngine2pFogGCLock = 0;
    }
}

void FogGCExecutorDestructor(task *tp)
{
    if (tp == EternalEngine2pFogGCExecutorTask)
        EternalEngine2pFogGCExecutorTask = 0;
}

void FogtaskManExec(task *tp)
{
    if (!EternalEngine2pFogGCExecutorTask)
  {
        EternalEngine2pFogGCLock = 1;
        EternalEngine2pFogGCExecutorTask = CreateElementalTask(0, 1, FogTaskExec, EternalEngine2pFogGCExecutorName);
        if (EternalEngine2pFogGCExecutorTask)
            EternalEngine2pFogGCExecutorTask->dest = FogGCExecutorDestructor;
        EternalEngine2pFogGCLock = 0;
    }
}

void FogGCManagerDestructor(task *tp)
{
    EternalEngine2pFogGCLock = 1;
    if (EternalEngine2pFogGCExecutorTask)
  {
        DestroyTask(EternalEngine2pFogGCExecutorTask);
        EternalEngine2pFogGCExecutorTask = 0;
    }
    if (EternalEngine2pFogGCManagerTask == tp)
  {
        gjSetFogType(0);
        gjSetFogRange((-10.0f), (-100000.0f));
        njSetFogColor(0xFFFFFFFF);
        njDisableFog();
        njDisableFog();
        gjSetFog();
        currentGameFogData = 0;
        EternalEngine2pFogGCManagerTask = 0;
    }
    EternalEngine2pFogGCLock = 0;
}

void FogGCManagerFree(void)
{
    if (EternalEngine2pFogGCManagerTask)
  {
        DestroyTask(EternalEngine2pFogGCManagerTask);
        EternalEngine2pFogGCManagerTask = 0;
        currentGameFogData = 0;
    }
    gjSetFogType(0);
    gjSetFogRange((-10.0f), (-100000.0f));
    njSetFogColor(-1);
    njDisableFog();
    njDisableFog();
    gjSetFog();
}

void CreateFogManager(const char *path, GC_FOG_DATA *settings)
{
    if (!EternalEngine2pFogGCManagerTask)
  {
        EternalEngine2pFogGCLock = 1;
        EternalEngine2pFogGCCurrentData = settings;
        EternalEngine2pFogGCNextData = 0;
        currentGameFogData = &EternalEngine2pFogGCCurrentData;
        FogGCDataLoad(path, settings);
        njDisableFog();
        gjSetFog();
        EternalEngine2pFogGCManagerTask = CreateElementalTask(0, 1, FogtaskManExec, stg56_fogtask_man_exec_name);
        if (EternalEngine2pFogGCManagerTask)
            EternalEngine2pFogGCManagerTask->dest = FogGCManagerDestructor;
        EternalEngine2pFogGCLock = 0;
    }
}

/** Keep at most six active fog zones available for the camera distance test. */
int RegisterFogZone(task *tp)
{
    int i;
    for (i = 0; i < 6; i++)
  {
        if (!eternal_engine_2p_flare_particles_and_collision_task_pointers[i])
    {
            eternal_engine_2p_flare_particles_and_collision_task_pointers[i] = tp;
            return 1;
        }
    }

    return 0;
}

void UnregisterFogZone(task *tp)
{
    int i;
    for (i = 0; i < 6; i++)
  {
        if (eternal_engine_2p_flare_particles_and_collision_task_pointers[i] == tp)
            eternal_engine_2p_flare_particles_and_collision_task_pointers[i] = 0;
    }

}

/** Give the current view's closest registered zone priority. */
int IsNearestFogZone(task *tp)
{
    float distance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &tp->twp->pos);
    int i;
    for (i = 0; i < 6; i++)
  {
        if (eternal_engine_2p_flare_particles_and_collision_task_pointers[i])
    {
            if (njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &eternal_engine_2p_flare_particles_and_collision_task_pointers[i]->twp->pos) < distance)
                return 0;
        }
    }

    return 1;
}

void InitializeFogZone(task *tp)
{
    tp->exec = FogZoneUpdate;
    tp->dest = FogZoneDestroy;
    tp->disp_late = FogZoneDrawLate;
    if (tp->twp->ang.x & 1)
        RegisterFogZone(tp);
}

task *EternalEngine2pFogGCManagerTask;
int EternalEngine2pFogGCLock;
f32 EternalEngine2pFogGCBlendRatio;
GC_FOG_DATA *EternalEngine2pFogGCNextData;
GC_FOG_DATA *EternalEngine2pFogGCCurrentData;
task *EternalEngine2pFogGCExecutorTask;


#include "assets/stg47D/stage_fog_data.inc"

u32 EternalEngine2pFogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char EternalEngine2pFogGCExecutorName[12] = {
ASSET_FogGCExecutorName
};
char stg56_fogtask_man_exec_name[15] = {
ASSET_FogManagerTaskName
};
