#include "sa2b_types.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/albhv_thirsty.h"
#include "include/chao/shared/al_garden_map.h"
#include "samt/sonic/move.h"
#include <stdlib.h>
extern void AL_SelectWalkOrRunBehavior(task *tp);
#include <include/chao/shared/al_stage_lifecycle.h>

s32 ALBHV_Thirsty(task *tp) {
    f32 random;
    AL_GardenMapRandomPoint(9, &GET_MOVE_WORK(tp)->AimPos);
    random = njRandom();
    if (random) {
        if (!AL_IsStageChanging()) SE_CallAtPoint(24643, 0, 0, 110, &tp->twp->pos);
    } else {
        if (!AL_IsStageChanging()) SE_CallAtPoint(24644, 0, 0, 110, &tp->twp->pos);
    }
    AL_SelectWalkOrRunBehavior(tp);
    return 0;
}
