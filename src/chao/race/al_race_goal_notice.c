#include <chao/race/race_notice_private.h>

void AL_RaceResetNoticeScale(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x = 0.0f;
    work->scl.y = 0.2f;
}


// Raise opacity to one and slow the growth once the notice reaches full size.
void AL_RaceAnimateNoticeScale(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += 0.1f;
    if (work->scl.x > 1.0f)
        work->scl.x = 1.0f;
    if (work->scl.y < 1.0f)
        work->scl.y += 0.1f;
    else
        work->scl.y += 0.005f;
}


// Time both start notices and release the runners between them.
void ALR_ADV_StartManagerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        switch (AL_GetRaceMode())
            {
        case 0:
            work->btimer = 62;
            break;

        case 1:
            work->btimer = 61;
            break;

        case 2:
            work->btimer = 59;
            break;

        case 3:
            work->btimer = 60;
            break;

        case 4:
            work->btimer = 57;
            break;

        case 5:
            work->btimer = 65;
            break;

            }

        work->wtimer = work->btimer;
        AL_RaceResetNoticeScale(tp);
        work->mode = 4;
        work->smode = 0;
        break;

    case 4:
        AL_RaceAnimateNoticeScale(tp);
        if ((--work->wtimer) == 0)
            {
            work->wtimer = work->btimer;
            AL_RaceResetNoticeScale(tp);
            AL_RaceSetControllerPhase(3); // Phase 3 starts the entrants running.
            AL_RaceResetEntrantBehaviors();
            work->mode = 5;
            work->smode = 0;
        }
        break;

    case 5:
        AL_RaceAnimateNoticeScale(tp);
        if ((--work->wtimer) == 0)
            {
            work->mode = 6;
            work->smode = 0;
        }
        break;

    case 6:
        work->scl.x -= 0.1f;
        work->scl.y += 0.005f;
        if (work->scl.x < 0.0f)
            FreeTask(tp);
        break;

    }

}


// Draw the pair of start sprites for the current countdown phase.
void ALR_ADV_StartManagerDelayedDisplay(task *tp)
{
    register int texture;
    taskwk *work = tp->twp;
    NJS_SPRITE image;
    image.p.x = 320.0f;
    image.p.y = 220.0f;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = work->scl.y;
    image.sy = work->scl.y;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    image.tlist = &texlist_al_race_adv_tex;
    image.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
    switch (work->mode)
    {
    case 4:
        texture = 12;
        gjDrawScreenBillboard(&image, texture, ChaostgraceAlRaceNoticeFloatValue_06, image.tanim[texture].attr);
        texture = 13;
        gjDrawScreenBillboard(&image, texture, ChaostgraceAlRaceNoticeFloatValue_06, image.tanim[texture].attr);
        break;

    case 5:

    case 6:
        texture = 9;
        gjDrawScreenBillboard(&image, texture, ChaostgraceAlRaceNoticeFloatValue_06, image.tanim[texture].attr);
        texture = 10;
        gjDrawScreenBillboard(&image, texture, ChaostgraceAlRaceNoticeFloatValue_06, image.tanim[texture].attr);
        break;

    }

    njEnableFog();
    gjSetFog();
}



void ALR_ADV_StartManagerDest(task *tp)
{
}


// Create the start notice with a delayed display callback.
void AL_RaceCreateStartNotice(void)
{
    task *tp = CreateElementalTask(2, 2, ALR_ADV_StartManagerExecutor, ALR_ADV_StartManagerExecutorTaskName);
    tp->disp_dely = ALR_ADV_StartManagerDelayedDisplay;
    tp->dest = ALR_ADV_StartManagerDest;
}



void ALR_ADV_TimeManagerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (AL_RaceGetControllerPhase() == 12)
        FreeTask(tp);
}
