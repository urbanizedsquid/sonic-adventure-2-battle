#include "assets/ChaoStgRace/al_race_choice_draw.inc"

#include <include/chao/shared/al_layered_object.h>
#include <common/race_choice_draw.h>
#include <set.h>

AL_DEFINE_RANGE_EXECUTOR(AL_RaceChoiceRangeExecutor)

void AL_RaceChoiceDisplay(task *owner)
{
    taskwk *work = owner->twp;
    /* Native evaluates this scale without applying it to the matrix. */
    f32 scale = ChaostgraceAlRaceChoiceDrawFloatConstant + work->scl.x;
    int modelSet = RACE_CHOICE_MODEL_SET(AL_GetRaceResultChoice());
    int modelNumber = work->ang.x & 0xFFFF;

    ApplyIndexedLight(playerActiveStageLightIndex[0]);
    njSetTexture(chaostgrace_al_race_toy_models_texture_list_table[modelSet]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectObject(chaostgrace_al_race_toy_models_object_table[modelSet][modelNumber % 3]);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

const f32 ChaostgraceAlRaceChoiceDrawFloatConstant = ASSET_ChaostgraceAlRaceChoiceDrawFloatConstant;

void AL_RaceChoiceDest(task *tp)
{
}

void AL_RaceChoiceInit(task *tp)
{
    taskwk *twp = tp->twp;
    tp->exec = AL_RaceChoiceRangeExecutor;
    tp->disp = AL_RaceChoiceDisplay;
    tp->dest = AL_RaceChoiceDest;
    twp->ang.x &= 0xFFFF;
}
