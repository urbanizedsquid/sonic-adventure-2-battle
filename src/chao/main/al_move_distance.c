#include "assets/ChaoMain/al_move_distance.inc"

#include <types.h>
#include <stddef.h>

#include <samt/core.h>
#include <samt/sonic/move.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/task.h>

s32 MOV_HasMoved(task *tp);
extern const f32 chao_move_distance_threshold;
typedef char task_motion_workspace_offset_check[offsetof(task, mwp) == 0x38 ? 1 : -1];
typedef char task_workspace_offset_check[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char task_position_offset_check[offsetof(taskwk, pos) == 0x14 ? 1 : -1];
typedef char position_size_check[sizeof(NJS_POINT3) == 12 ? 1 : -1];
typedef char move_previous_position_offset_check[offsetof(MOVE_WORK, PrePos) == 0x60 ? 1 : -1];

s32 MOV_HasMoved(task *tp)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    taskwk *work = tp->twp;
    if (njDistanceP2P(&work->pos, &move->PrePos) > chao_move_distance_threshold)
        return 1;
    return 0;
}

const f32 chao_move_distance_threshold =
ASSET_lbl_60_rodata_94C8
;
