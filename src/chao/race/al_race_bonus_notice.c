#include "assets/ChaoStgRace/al_race_bonus_notice.inc"

#include <chao/race/race_notice_private.h>
// Wait 570 ticks, animate the notice for 300 ticks, then fade it out.
void ALR_ADV_TryAgainManagerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        work->mode = 1;
        work->smode = 0;
        work->wtimer = 570;
        break;

    case 1:
        if ((--work->wtimer) == 0)
            {
            AL_RaceResetNoticeScale(tp);
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 300;
        }
        break;

    case 2:
        AL_RaceAnimateNoticeScale(tp);
        if ((--work->wtimer) == 0)
            {
            work->mode = 3;
            work->smode = 0;
        }
        break;

    case 3:
        work->scl.x -= 0.1f;
        work->scl.y += 0.005f;
        if (work->scl.x < 0.0f)
            FreeTask(tp);
        break;

    }

}


// Draw the try-again sprite while the notice is animating or fading.
void ALR_ADV_TryAgainManagerDisplayer(task *tp)
{
    register taskwk *work = tp->twp;
    int texture;
    NJS_SPRITE image;
    image.p.x = 320.0f;
    image.p.y = 220.0f;
    image.p.z = 0.0f;
    image.ang = 0;
    if (work->scl.y < 1.0f)
    {
        image.sx = work->scl.y;
        image.sy = 0.8f * work->scl.y;
    }
    else
    {
        image.sx = 1.0f;
        image.sy = 0.8f;
    }
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    image.tlist = &texlist_al_race_adv_tex;
    image.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
    switch (work->mode)
    {
    case 2:

    case 3:
        texture = 16;
        gjDrawScreenBillboard(&image, texture, -11.25f, image.tanim[texture].attr);
        break;

    }

    njEnableFog();
    gjSetFog();
}

/* Race UI sprite atlas. */

#include <sa2b_types.h>
#include <samt/sonic/task.h>
void ALR_ADV_TryAgainManagerExecutor(task *);
void ALR_ADV_TryAgainManagerDisplayer(task *);
extern char ALR_ADV_TryAgainManagerExecutorTaskName[];
void ALR_ADV_TryAgainManagerDestructor(task *tp)
{
}
// Create the try-again notice with a delayed display callback.
void ALR_ADV_CreateTryAgainManager(void)
{
    task *tp = CreateElementalTask(2, 2, ALR_ADV_TryAgainManagerExecutor, ALR_ADV_TryAgainManagerExecutorTaskName);
    tp->disp_dely = ALR_ADV_TryAgainManagerDisplayer;
    tp->dest = ALR_ADV_TryAgainManagerDestructor;
}

char ALR_ADV_TryAgainManagerExecutorTaskName[] = {
ASSET_ALR_ADV_TryAgainManagerExecutorTaskName
};
