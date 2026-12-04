#include "assets/ChaoStgRace/al_race_congratulations.inc"

#include <chao/race/race_notice_private.h>
// Wait 570 ticks, animate the congratulations notice for 360 ticks, then fade it out.
void ALR_ADV_CongraManagerExecutor(task *tp)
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
            work->wtimer = 360;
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


// Draw both halves of the congratulations notice at the current scale and opacity.
void ALR_ADV_CongraManagerDelayedDisplay(task *tp)
{
    register taskwk *work = tp->twp;
    NJS_SPRITE image;
    int texture;
    image.p.x = 320.0f;
    image.p.y = 200.0f;
    image.p.z = 0.0f;
    image.ang = 0;
    if (work->scl.y < 1.0f)
    {
        image.sx = work->scl.y;
        image.sy = work->scl.y;
    }
    else
    {
        image.sx = 1.0f;
        image.sy = 1.0f;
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
        texture = 14;
        gjDrawScreenBillboard(&image, texture, -11.25f, image.tanim[texture].attr);
        texture = 15;
        gjDrawScreenBillboard(&image, texture, -11.25f, image.tanim[texture].attr);
        break;

    }

    njEnableFog();
    gjSetFog();
}



void ALR_ADV_CongraManagerDest(task *tp)
{
}


// Create the congratulations notice with its delayed display callback.
void AL_RaceCreateCongratulationsNotice(void)
{
    // DEV: original bug - the display and destructor callbacks are assigned even if task creation fails.
    task *tp = CreateElementalTask(2, 2, ALR_ADV_CongraManagerExecutor, ALR_ADV_CongraManagerExecutorTaskName);
    tp->disp_dely = ALR_ADV_CongraManagerDelayedDisplay;
    tp->dest = ALR_ADV_CongraManagerDest;
}

size_assert(NJS_TEXANIM, 20);

const NJS_TEXANIM ChaostgraceAlRaceCongratulationsTextureAnimationValues[RACE_GLYPH_COUNT] __attribute__((aligned(8))) = {
ASSET_ChaostgraceAlRaceCongratulationsTextureAnimationValues
};
