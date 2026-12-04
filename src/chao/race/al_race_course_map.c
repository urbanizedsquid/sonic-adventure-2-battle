#include <chao/race/race_notice_private.h>
// Draw the runner's place on camera zero and show the badge for eligible results.
void AL_RaceRankDisplay(task *tp)
{
    register int texture;
    register int show_badge;
    register taskwk *work = tp->twp;
    int place = AL_RaceGetDisplayedRank(work->btimer);
    NJS_SPRITE image;
    register float x;
    float y;
    if ((CurrentCameraNumber == 0) && (AL_RaceGetControllerPhase() == 3))
    {
        image.p.z = 0.0f;
        image.ang = 0;
        image.sx = 1.0f;
        image.sy = 1.0f;
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        image.tlist = &texlist_al_race_adv_tex;
        image.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
        x = 270.0f;
        y = 60.0f;
        image.p.x = x;
        image.p.y = y;
        texture = place - 1;
        gjDrawScreenBillboard(&image, texture, -0.1f, image.tanim[texture].attr);
        show_badge = 1;
        switch (AL_GetRaceMode())
        {
        case 2:
            switch (AL_GetRaceResult())
                {
            case 10:

            case 11:
                show_badge = 0;
                break;

                }

            break;

        case 3:
            switch (AL_GetRaceResult())
                {
            case 3:
                show_badge = 0;
                break;

                }

            break;

        case 4:
            switch (AL_GetRaceResult())
                {
            case 3:
                show_badge = 0;
                break;

                }

            break;

        }

        if (show_badge)
        {
            image.p.x = 24.0f + x;
            image.p.y = 7.0f + y;
            texture = 8;
            gjDrawScreenBillboard(&image, texture, -0.1f, image.tanim[texture].attr);
        }
        njEnableFog();
        gjSetFog();
    }
}


// Draw each runner's place at its assigned party HUD position.
void AL_RacePartyRankDisplay(task *tp)
{
    register taskwk *work = tp->twp;
    register int texture;
    register unsigned char index = work->btimer;
    int place = AL_RaceGetDisplayedRank(work->btimer);
    NJS_SPRITE image;
    register float x;
    float y;
    if ((AL_RaceGetControllerPhase() == 3) || (AL_RaceGetControllerPhase() == 2))
    {
        image.p.z = 0.0f;
        image.ang = 0;
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        image.tlist = &texlist_al_race_adv_tex;
        image.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
        x = ChaostgraceAlRaceNoticePoints_01[index].x;
        y = ChaostgraceAlRaceNoticePoints_01[index].y;
        image.p.x = x;
        image.p.y = y;
        image.sx = 0.7f;
        image.sy = 0.7f;
        texture = place - 1;
        gjDrawScreenBillboard(&image, texture, -0.1f, image.tanim[texture].attr);
        njEnableFog();
        gjSetFog();
    }
}



void ALR_ADV_RankManagerDest(task *tp)
{
}


// Bind the selected runner to the rank display.
void AL_RaceCreateRankDisplay(unsigned char index)
{
    task *tp = CreateElementalTask(2, 2, ALR_ADV_RankManagerExecutor, ALR_ADV_RankManagerExecutorTaskName);
    tp->disp_dely = AL_RaceRankDisplay;
    tp->dest = ALR_ADV_RankManagerDest;
    tp->twp->btimer = index;
}


// Bind the selected runner to its party rank display.
void AL_RaceCreatePartyRankDisplay(unsigned char index)
{
    task *tp = CreateElementalTask(2, 2, ALR_ADV_RankManagerExecutor, ALR_ADV_RankManagerExecutorTaskName);
    tp->disp_dely = AL_RacePartyRankDisplay;
    tp->dest = ALR_ADV_RankManagerDest;
    tp->twp->btimer = index;
}
