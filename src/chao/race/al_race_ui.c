#include <chao/race/race_notice_private.h>
// Animate the goal notice for 180 ticks, then fade it out.
void ALR_ADV_GoalManagerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        AL_RaceResetNoticeScale(tp);
        work->mode = 1;
        work->smode = 0;
        work->wtimer = 180;
        break;

    case 1:
        AL_RaceAnimateNoticeScale(tp);
        if ((--work->wtimer) == 0)
            {
            work->mode = 2;
            work->smode = 0;
        }
        break;

    case 2:
        work->scl.x -= 0.1f;
        work->scl.y += 0.005f;
        if (work->scl.x < 0.0f)
            FreeTask(tp);
        break;

    }

}


// Draw the goal sprite at the notice's current opacity, up to full size.
void ALR_ADV_GoalManagerDelayedDisplay(task *tp)
{
    register taskwk *work = tp->twp;
    NJS_SPRITE image;
    int texture;
    image.p.x = 320.0f;
    image.p.y = 220.0f;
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
    case 1:

    case 2:
        texture = 11;
        gjDrawScreenBillboard(&image, texture, -1.15f, image.tanim[texture].attr);
        break;

    }

    njEnableFog();
    gjSetFog();
}



void ALR_ADV_GoalManagerDest(task *tp)
{
}


// Create the goal notice with a delayed display callback.
void AL_RaceCreateGoalNotice(void)
{
    task *tp = CreateElementalTask(2, 2, ALR_ADV_GoalManagerExecutor, ALR_ADV_GoalManagerExecutorTaskName);
    tp->disp_dely = ALR_ADV_GoalManagerDelayedDisplay;
    tp->dest = ALR_ADV_GoalManagerDest;
}



void AL_RaceMapChildExecutor(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}
