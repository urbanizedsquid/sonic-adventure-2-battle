#include "common/stage_fog_selector.h"

void StageFogSelectorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    f32 height = GetSurfaceHeightAtPoint(&pCameraLocations[CurrentCameraNumber]->pos);
    task *child;
    u8 pad[8]; // stack padding

    if ((-10000.0f == height && playertwp[0] && (playerpwp[0]->front_shadow.Attr_top & 2U)) ||
        (-10000.0f != height && pCameraLocations[CurrentCameraNumber]->pos.y < height)) {
        SelectFogManagerData(&aquatic_mine_stage_entry_state_fog_data_2);
        if ((child = aquatic_mine_stage_entry_state_task) != NULL)
            child->twp->mode = 0;
        work->smode = 1;
    } else {
        SelectFogManagerData(&aquatic_mine_stage_entry_state_fog_data_1);
        if ((child = aquatic_mine_stage_entry_state_task) != NULL)
            child->twp->mode = 1;
        work->smode = 0;
    }
}
