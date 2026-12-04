


#include <common/stage_fog.h>
#include <string.h>
#include <MAIN/prs_archive_scratch.h>
/* Some retail splits include four trailing bytes of .rodata alignment. */
// Reset the fog data with the far plane set to the fog-off threshold.
void FogGCDataInit(GC_FOG_DATA *fog)
{
    FillMemoryBytes(fog, 0, sizeof(*fog));
    fog->farPlane = 100000.0f;
}
// Load fog settings through the scratch buffer, or restore the defaults if the load fails.
s32 FogGCDataLoad(const char *filename, GC_FOG_DATA *fog)
/* The original loader explicitly uses this fixed GameCube scratch area. */
/** Loads the placed fog parameters and falls back to the default profile if the stage file is missing. */
{
    strcpy(stage_fog_filename, filename);
    /* The original loader explicitly uses this fixed GameCube scratch area. */
    if (LoadResourceIntoBuffer(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL)) == 0) {
        njMemCopy(fog, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), sizeof(*fog));
        return 1;
    }
    FogGCDataInit(fog);
    return 0;
}

// Apply the fog range and color, disabling fog when the far plane reaches 100000.
void FogGCDataApply(const GC_FOG_DATA *fog)
{
    if (fog->farPlane >= 100000.0f) {
        gjSetFogType(0);
        gjSetFogRange(-10.0f, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njDisableFog();
    } else if (fog->mode & 2) {
        gjSetFogType(FogGCDensityModes[(fog->mode >> 16) & 15]);
        gjSetFogRange(fog->nearPlane, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njEnableFog();
        gjSetFog();
    } else {
        gjSetFogType(5);
        gjSetFogRange(-10.0f, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njEnableFog();
        gjSetFog();
    }
}
// Blend the fog ranges and colors and use the first setting's density mode.
void FogGCDataBlendApply(const GC_FOG_DATA *first, const GC_FOG_DATA *second, f32 ratio)
{
    u32 color;
    u32 farPlane;
    if (first->farPlane >= 100000.0f && second->farPlane >= 100000.0f) {
        gjSetFogType(0);
        gjSetFogRange(-10.0f, first->farPlane);
        njSetFogColor((first->color << 8) | (first->color >> 24));
        njDisableFog();
    } else {
        if (ratio > 1.0f) ratio = 1.0f;
        if (ratio < 0.0f) ratio = 0.0f;
        color = InterpolatePackedColors(first->color, second->color, ratio);
        /* The original truncates the interpolated far plane to an unsigned int. */
        farPlane = (u32)(first->farPlane + ratio * (second->farPlane - first->farPlane));
        if (first->mode & 2) {
            gjSetFogType(FogGCDensityModes[(first->mode >> 16) & 15]);
            gjSetFogRange(first->nearPlane + ratio * (second->nearPlane - first->nearPlane), (f32)farPlane);
            njSetFogColor(((s32)(color << 8) & ~0xFF) | (color >> 24));
            njEnableFog();
            gjSetFog();
        } else {
            gjSetFogType(5);
            gjSetFogRange(-50.0f, (f32)farPlane);
            njSetFogColor(((s32)(color << 8) & ~0xFF) | (color >> 24));
            njEnableFog();
            gjSetFog();
        }
    }
}
// Apply the active fog setting or its blend with the next setting while holding the fog lock.
void FogTaskExec(task *tp)
/** Applies the current fog profile or blends it toward the profile selected by a stage volume. */
{
    if (FogGCExecutorTask == tp && FogGCLock == 0) {
        FogGCLock = 1;
        if (FogGCCurrentData != NULL) {
            if (FogGCNextData != NULL)
                FogGCDataBlendApply(FogGCCurrentData, FogGCNextData, FogGCBlendRatio);
            else
                FogGCDataApply(FogGCCurrentData);
        }
        FogGCLock = 0;
    }
}


void FogGCExecutorDestructor(task *tp)
{
    if (tp == FogGCExecutorTask) FogGCExecutorTask = NULL;
}

// Create the fog executor when the manager finds its slot empty.
void FogtaskManExec(task *tp)
/** Restarts the stage's fog executor when the manager has no active one. */
{
    if (FogGCExecutorTask == NULL) {
        FogGCLock = 1;
        FogGCExecutorTask = CreateElementalTask(0, LEV_1, FogTaskExec, FogGCExecutorName);
        if (FogGCExecutorTask != NULL) FogGCExecutorTask->dest = FogGCExecutorDestructor;
        FogGCLock = 0;
    }
}

// Destroy the fog executor and clear the active fog settings when their manager is removed.
void FogGCManagerDestructor(task *tp)
{
    FogGCLock = 1;
    if (FogGCExecutorTask != NULL) {
        DestroyTask(FogGCExecutorTask);
        FogGCExecutorTask = NULL;
    }
    if (FogGCManagerTask == tp) {
        gjSetFogType(0);
        gjSetFogRange(-10.0f, -100000.0f);
        njSetFogColor(0xFFFFFFFF);
        /* Both consecutive disable calls are present in the original. */
        njDisableFog();
        njDisableFog();
        gjSetFog();
        currentGameFogData = NULL;
        FogGCManagerTask = NULL;
    }
    FogGCLock = 0;
}
// Release the active fog manager and disable fog.
void FogGCManagerFree(void)
{
    if (FogGCManagerTask != NULL) {
        DestroyTask(FogGCManagerTask);
        FogGCManagerTask = NULL;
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



extern char death_chamber_2p_spark_fog_lens_and_ring_fogtaskmanexec_name[];

void CreateFogManager(void)
{
    if (!FogGCManagerTask) {
        GC_FOG_DATA **current = &FogGCCurrentData;
        FogGCLock = 1;
        *current = NULL;
        FogGCNextData = NULL;
        currentGameFogData = current;
        njDisableFog();
        gjSetFog();
        FogGCManagerTask = CreateElementalTask(0, LEV_1, FogtaskManExec, death_chamber_2p_spark_fog_lens_and_ring_fogtaskmanexec_name);
        if (FogGCManagerTask)
            FogGCManagerTask->dest = FogGCManagerDestructor;
        FogGCLock = 0;
    }
}






/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"
#include <samt/sonic/task.h>

task *FogGCManagerTask;

s32 FogGCLock;

#include <common/debris_fragment.h>
#include <common/stage_fog.h>

struct RegionQueryNode;

f32 FogGCBlendRatio;
GC_FOG_DATA *FogGCNextData;
GC_FOG_DATA *FogGCCurrentData;
task *FogGCExecutorTask;
DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask __attribute__((aligned(8)));
f32 BigSplashInitialFrame __attribute__((aligned(8)));
s32 DisableObjectFog __attribute__((aligned(8)));
struct RegionQueryNode *RegionQueryHead __attribute__((aligned(8)));
