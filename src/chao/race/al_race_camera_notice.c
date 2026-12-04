#include <chao/race/race_notice_private.h>
// Draw the course map and its runner markers, with a separate sprite for the selected runner.
void ALR_ADV_MapDisplay(task *tp)
{
    register int index;
    taskwk *work = tp->twp;
    NJS_SPRITE image;
    float pulse;
    if ((AL_RaceGetControllerPhase() == 3) || (AL_RaceGetControllerPhase() == 2))
    {
        gjTextureFilterMode(0);
        image.tlist = RaceMapTextureList;
        image.tanim = ChaostgraceAlRaceNoticeTextureAnimationValues;
        image.ang = 0;
        image.sx = 1.0f;
        image.sy = 1.0f;
        image.p.x = work->pos.x;
        image.p.y = work->pos.y;
        constant_material_set(0.5f, 0.5f, 0.5f, 0.5f);
        gjDrawScreenBillboard(&image, 1, -1.5f, 34);
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        gjDrawScreenBillboard(&image, 0, -1.4f, 32);
        image.tlist = &texlist_al_race_adv_tex;
        image.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
        for (index = 0; index < 8; index++)
        {
            if (AL_RaceGetRunner(index) != 0)
            {
                image.p.x = work->pos.x + RaceMapRunnerPositions[index].x;
                image.p.y = work->pos.y + RaceMapRunnerPositions[index].y;
                if (work->btimer == index)
                {

                    pulse = 1.0f + 0.2f * njSin(work->ang.x);
                    image.sx = 1.0f;
                    image.sy = 1.0f;
                    gjDrawScreenBillboard(&image, index + 53, -1.1f, 32);
                }
                else
                {
                    image.sx = 1.0f;
                    image.sy = 1.0f;
                    gjDrawScreenBillboard(&image, index + 61, (-1.3f) - (0.01f * ((float)index)), 32);
                }
            }
        }

        gjTextureFilterMode(8192);
    }
}


// Project each runner's X and Z coordinates onto the course map.
void ALR_ADV_MapManagerExecutor(task *tp)
{
    register int index;
    register task *runner;
    register taskwk *runner_work;
    taskwk *work = tp->twp;
    work->ang.x += 2048;
    for (index = 0; index < 8; index++)
    {
        runner = AL_RaceGetRunner(index);
        if (runner != 0)
        {
            runner_work = runner->twp;
            RaceMapRunnerPositions[index].x = chaoRaceMapScreenOriginX + (chaoRaceMapWorldToScreenScale * (runner_work->pos.x - chaoRaceMapWorldOriginX));
            RaceMapRunnerPositions[index].y = chaoRaceMapScreenOriginY + (chaoRaceMapWorldToScreenScale * (runner_work->pos.z - chaoRaceMapWorldOriginZ));
        }
    }

}


// Release the race map textures and free their list.
void ALR_ADV_MapDestructor(task *tp)
{
    FreeTaskC(tp);
    if (RaceMapTextureList != 0)
    {
        njReleaseTextureList(RaceMapTextureList);
        if (RaceMapTextureList->textures != 0)
            syFree(RaceMapTextureList->textures);
        syFree(RaceMapTextureList);
        RaceMapTextureList = 0;
    }
}


// Load the selected course texture and the shared map_all texture.
void ALR_LoadCourseMapTextures(void)
{
    if (RaceMapTextureList == 0)
    {
        RaceMapTextureList = syCalloc(1, 8);
        RaceMapTextureList->nbTexture = 2;
        RaceMapTextureList->textures = syCalloc(1, 24);
        njSetTextureNameAddress(RaceMapTextureList->textures, ChaostgraceAlRaceNoticeCharactersPointers[AL_GetRaceResultChoice()->course], RACE_MAP_TEXTURE_SLOT(0), 0);
        njSetTextureNameAddress(RaceMapTextureList->textures + 1, ChaostgraceAlRaceNoticeCharactersPointers[10], RACE_MAP_TEXTURE_SLOT(1), 0);
        njLoadTexture(RaceMapTextureList);
    }
}

#include <chao/race/race_notice_private.h>
// Create the map display at the horizontal position selected by the race mode.
void AL_RaceCreateCourseMap(void)
{
    u8 framePad[8]; // stack padding
    task *parent;
    task *child;
    taskwk *work;
    if (!RaceMapTextureList)
        return;
    parent = CreateElementalTask(2, 2, ALR_ADV_MapManagerExecutor, ALR_ADV_MapManagerExecutorTaskName);
    parent->dest = ALR_ADV_MapDestructor;
    if (AL_GetRaceMode() != 5)
    {
        child = CreateChildTask(2, AL_RaceMapChildExecutor, parent);
        child->disp_dely = ALR_ADV_MapDisplay;
        work = child->twp;
        work->pos.x = 20.0f;
        work->pos.y = 30.0f;
        work->btimer = 0;
        return;
    }
    child = CreateChildTask(2, AL_RaceMapChildExecutor, parent);
    child->disp_dely = ALR_ADV_MapDisplay;
    work = child->twp;
    work->pos.x = 240.0f;
    work->pos.y = 30.0f;
    work->btimer = 0;
}



void ALR_ADV_RankManagerExecutor(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}
