
#include <common/stage_fog.h>

task *hidden_base_2p_ring_seed_effect_task_state_task_pointer;

// Release the fog manager and restore the disabled fog state.
void FogGCManagerFree(void)
{
    if (hidden_base_2p_ring_seed_effect_task_state_task_pointer != NULL) {
        DestroyTask(hidden_base_2p_ring_seed_effect_task_state_task_pointer);
        hidden_base_2p_ring_seed_effect_task_state_task_pointer = NULL;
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
