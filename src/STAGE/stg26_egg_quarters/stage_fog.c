#include <common/stage_fog.h>
#include <MAIN/prs_archive_scratch.h>
#include <string.h>

extern const GXFogType egg_quarters_spark_and_fog_runtime_unsigned_words_bank[6];
extern task *egg_quarters_crash_hit_effect_state_task_pointer_bank;
// Reset the fog data with the far plane set to the fog-off threshold.
void FogGCDataInit(GC_FOG_DATA *fog)
{
    FillMemoryBytes(fog, 0, sizeof(*fog));
    fog->farPlane = 100000.0f;
}
// Load fog settings through the scratch buffer, or restore the defaults if the load fails.
s32 FogGCDataLoad(const char *filename, GC_FOG_DATA *fog)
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


void FogGCDataApply(const GC_FOG_DATA *fog)
{
    if (fog->farPlane >= 100000.0f) {
        gjSetFogType(GX_FOG_NONE);
        gjSetFogRange(-10.0f, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njDisableFog();
    } else if (fog->mode & 2) {
        gjSetFogType(
            egg_quarters_spark_and_fog_runtime_unsigned_words_bank[(fog->mode >> 16) & 15]);
        gjSetFogRange(fog->nearPlane, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njEnableFog();
        gjSetFog();
    } else {
        gjSetFogType(GX_FOG_EXPONENT2);
        gjSetFogRange(-10.0f, fog->farPlane);
        njSetFogColor((fog->color << 8) | (fog->color >> 24));
        njEnableFog();
        gjSetFog();
    }
}

void FogGCManagerFree(void)
{
    if (egg_quarters_crash_hit_effect_state_task_pointer_bank != NULL) {
        DestroyTask(egg_quarters_crash_hit_effect_state_task_pointer_bank);
        egg_quarters_crash_hit_effect_state_task_pointer_bank = NULL;
        currentGameFogData = NULL;
    }
    gjSetFogType(GX_FOG_NONE);
    gjSetFogRange(-10.0f, -100000.0f);
    njSetFogColor(0xFFFFFFFF);

    /* Both disable calls are present in the original teardown. */
    njDisableFog();
    njDisableFog();
    gjSetFog();
}

#include <samt/core.h>
#include <samt/sonic/task.h>

task *egg_quarters_crash_hit_effect_state_task_pointer_bank;
