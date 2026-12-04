#include "assets/ChaoStgRace/race_finish_notice_setup.inc"

#include <chao/race/race_notice_private.h>

void ALR_ADV_StaminaManagerExecutor(task *tp)
{
    register chaowk *runner_work;
    register task *runner;
    register unsigned char index;
    register taskwk *work = tp->twp;
    register int pressed;
    register BHV_FUNC behavior;
    register int drain;
    register int controller_index;
    int deficit;
    CHAO_PARAM_GC *parameter;
    index = work->btimer;
    runner = AL_RaceGetRunner(index);
    controller_index = ((int)index) - 2;
    if (runner != 0)
    {
        runner_work = GET_CHAOWK(runner);

        parameter = runner_work->pParamGC;
        if (AL_RaceGetControllerPhase() == 3)
        {
            if (work->wtimer != 0)
                work->wtimer--;
            else
            {
                pressed = 0;
                if (AL_GetRaceMode() == 5)
                {
                    if (RACE_GUEST_PRESS(controller_index)->pressed & 4)
                        pressed = 1;
                }
                else
                    if (playerPeripheralPorts[0]->press & 4)
                    pressed = 1;
                if (pressed)
                {
                    behavior = AL_GetBehavior(runner);
                    if (((behavior != ALBHV_RaceTraverseRoute) && (behavior != AL_RaceFinishRouteTraversal)) && (behavior != AL_RacePodiumPlacePose))
                    {
                        if (runner_work->Stamina != 0)
                        {
                            work->wtimer = (unsigned short)ChaoGlobal.RaceCheerInterval;
                            if (((unsigned)runner_work->AimStamina) > ChaoGlobal.RaceCheerDecAimStamina)
                                runner_work->AimStamina -= ChaoGlobal.RaceCheerDecAimStamina;
                            else
                                runner_work->AimStamina = 0;
                            AL_IconSet(runner, 1, 90);
                            AL_FaceSetEye(runner, 1, -1);
                        }
                        switch (((int)index) % 4)
                        {
                        case 0:
                            if (!AL_IsStageChanging())
                                SE_Call(16392, 0, 0, 40);
                            break;

                        case 1:
                            if (!AL_IsStageChanging())
                                SE_Call(16391, 0, 0, 40);
                            break;

                        case 2:
                            if (!AL_IsStageChanging())
                                SE_Call(16401, 0, 0, 40);
                            break;

                        case 3:
                            if (!AL_IsStageChanging())
                                SE_Call(16400, 0, 0, 40);
                            break;

                        }

                        RaceCameraPendingFinisher = index;
                        AL_RaceSetEntrantCheer(index);
                    }
                }
            }
        }
        if (runner_work->AimStamina > runner_work->Stamina)
            runner_work->AimStamina = runner_work->Stamina;
        if (runner_work->AimStamina <= runner_work->Stamina)
        {
            deficit = runner_work->Stamina - runner_work->AimStamina;
            drain = ChaoGlobal.RaceCheerDecStamina + (deficit / 1000);
            if ((runner_work->Stamina != 0) && (runner_work->Stamina <= drain))
            {
                runner_work->Stamina = 0;
                AL_RaceClearEntrantCheer(index);
                if (((1.0f / 32768.0f) * ((float)rand())) < 0.5f)
                    AL_FaceSetEye(runner, 1, -1);
                else
                    AL_FaceSetEye(runner, 3, -1);
                AL_IconSet(runner, 5, -1);
            }
            else
            {
                runner_work->Stamina -= drain;
                if (runner_work->AimStamina > runner_work->Stamina)
                    runner_work->Stamina = runner_work->AimStamina;
            }
        }
        if (runner_work->AimStamina == runner_work->Stamina)
            AL_RaceClearEntrantCheer(index);
    }
}


#include <chao/race/race_notice_private.h>

const AL_PARAMETER_COLOR ChaostgraceRaceFinishNoticeSetupAlParameterColor_01 = {
ASSET_ChaostgraceRaceFinishNoticeSetupAlParameterColor_01
};

void AL_RaceStaminaDisplay(task *tp)
{
    chaowk *runner_work;
    task *runner;
    taskwk *work = tp->twp;
    u8 index;
    u32 scaled;
    u32 remainder;
    u32 recovery;
    s32 whole;
    int frame;
    CHAO_PARAM_GC *parameter;
    NJS_SPRITE sprite;
    int nameMode;
    NJS_POINT3 name_position;
    AL_PARAMETER_COLOR name_color;
    u8 defaultName[5];
    f32 x;
    f32 y;
    index = work->btimer;
    runner = AL_RaceGetRunner(index);
    if (AL_RaceGetControllerPhase() == 3) {
        if (runner) {
            runner_work = GET_CHAOWK(runner);
            parameter = runner_work->pParamGC;
            nameMode = 2;
            scaled = runner_work->Stamina * 160 / 20000;
            remainder = scaled % 160U;
            whole = scaled / 160U;
            recovery = (runner_work->AimStamina * 160 / 20000) % 160;
            sprite.p.z = (0.0f);
            sprite.ang = 0;
            sprite.sx = (1.0f);
            sprite.sy = (1.0f);
            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            constant_material_set((1.0f), (1.0f), (1.0f), (1.0f));
            sprite.tlist = &texlist_al_race_adv_tex;
            sprite.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
            x = (396.0f);
            y = (104.0f);
            name_color = ChaostgraceRaceFinishNoticeSetupAlParameterColor_01;
            defaultName[0] = 31;
            defaultName[1] = 31;
            defaultName[2] = 31;
            defaultName[3] = 31;
            defaultName[4] = 0;
            name_position.z = (-1.0f);
            name_position.x = (9.0f) + x;
            name_position.y = y - (17.0f);
            if (!runner_work->pParamGC->name[0]) {
                u8 emptyName[5];
                emptyName[0] = 31;
                emptyName[1] = 31;
                emptyName[2] = 31;
                emptyName[3] = 31;
                emptyName[4] = 0;
                AL_DrawParameterName(emptyName, name_position.x, name_position.y, (18.0f), (18.0f), -1, -1, name_color);
            }
            else AL_DrawParameterName(runner_work->pParamGC->name, name_position.x, name_position.y, (18.0f), (18.0f), -1, -1, name_color);
            y += (8.0f);
            sprite.p.x = x;
            sprite.p.y = y - (2.0f);
            sprite.sx = (1.5f);
            sprite.sy = (1.5f);
            frame = 17;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            sprite.p.x = x;
            sprite.p.y = (11.0f) + y;
            sprite.sx = (1.0f);
            sprite.sy = (1.0f);
            switch (whole) {
            case 2:
                AL_DrawRectangle2((1.0f) + x, (11.0f) + y - (5.0f), (160.0f) + ((1.0f) + x), (6.0f) + ((11.0f) + y), 0xffffff00, (0.858f));
                AL_DrawRectangle2((1.0f) + x, (11.0f) + y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + ((11.0f) + y), 0xff00ff00, (0.859f));
                break;
            case 1:
                AL_DrawRectangle2((1.0f) + x, (11.0f) + y - (5.0f), (160.0f) + ((1.0f) + x), (6.0f) + ((11.0f) + y), 0xffff9f00, (0.858f));
                AL_DrawRectangle2((1.0f) + x, (11.0f) + y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + ((11.0f) + y), 0xffffff00, (0.859f));
                break;
            case 0:
                AL_DrawRectangle2((1.0f) + x, (11.0f) + y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + ((11.0f) + y), 0xffff9f00, (0.859f));
                break;
            }
            if (recovery > remainder) recovery = 0;
            if (scaled) {
                AL_DrawRectangle2((1.0f + x) + (f32)recovery, (11.0f) + y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + ((11.0f) + y), 0xffff0000, (0.860f));
            }
            if (!AL_RaceIsEntrantCheered(runner)) constant_material_set((1.0f), (0.2f), (0.6f), (1.0f));
            else constant_material_set((1.0f), (1.0f), (1.0f), (0.0f));
            frame = 42;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 43;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 44;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            sprite.p.x = (1.0f) + x;
            sprite.p.y = (1.0f) + ((11.0f) + y);
            constant_material_set((1.0f), (0.0f), (0.0f), (0.0f));
            frame = 42;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 43;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 44;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            njEnableFog();
            gjSetFog();
        }
    }
}



const AL_PARAMETER_COLOR ChaostgraceRaceFinishNoticeSetupAlParameterColor_02 = {
ASSET_ChaostgraceRaceFinishNoticeSetupAlParameterColor_02
};

void AL_RacePartyStaminaDisplay(task *tp)
{
    chaowk *runner_work;
    u8 index;
    taskwk *work = tp->twp;
    task *runner;
    u32 scaled;
    u32 remainder;
    u32 recovery;
    s32 whole;
    int frame;
    CHAO_PARAM_GC *parameter;
    NJS_SPRITE sprite;
    int nameMode;
    NJS_POINT3 name_position;
    AL_PARAMETER_COLOR name_color;
    u8 defaultName[5];
    f32 x;
    f32 y;
    index = work->btimer;
    runner = AL_RaceGetRunner(index);
    if (AL_RaceGetControllerPhase() == 3 || AL_RaceGetControllerPhase() == 2) {
        if (runner) {
            runner_work = GET_CHAOWK(runner);
            parameter = runner_work->pParamGC;
            nameMode = 2;
            scaled = runner_work->Stamina * 160 / 20000;
            remainder = scaled % 160U;
            whole = scaled / 160U;
            recovery = (runner_work->AimStamina * 160 / 20000) % 160;
            sprite.p.z = (0.0f);
            sprite.ang = 0;
            sprite.sx = (1.0f);
            sprite.sy = (1.0f);
            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            constant_material_set((1.0f), (1.0f), (1.0f), (1.0f));
            sprite.tlist = &texlist_al_race_adv_tex;
            sprite.tanim = (NJS_TEXANIM *)ChaostgraceAlRaceCongratulationsTextureAnimationValues;
            x = (24.0f) + ChaostgraceAlRaceNoticePoints_01[index].x;
            y = (8.0f) + ChaostgraceAlRaceNoticePoints_01[index].y;
            name_color = ChaostgraceRaceFinishNoticeSetupAlParameterColor_02;
            defaultName[0] = 31;
            defaultName[1] = 31;
            defaultName[2] = 31;
            defaultName[3] = 31;
            defaultName[4] = 0;
            name_position.x = (9.0f) + x;
            name_position.y = y - (17.0f);
            name_position.z = (-1.0f);
            if (!runner_work->pParamGC->name[0]) {
                u8 emptyName[5];
                emptyName[0] = 31;
                emptyName[1] = 31;
                emptyName[2] = 31;
                emptyName[3] = 31;
                emptyName[4] = 0;
                AL_DrawParameterName(emptyName, name_position.x, name_position.y, (18.0f), (18.0f), -1, -1, name_color);
            }
            else AL_DrawParameterName(runner_work->pParamGC->name, name_position.x, name_position.y, (18.0f), (18.0f), -1, -1, name_color);
            sprite.p.x = x;
            sprite.p.y = y;
            sprite.sx = (1.0f);
            sprite.sy = (1.0f);
            switch (whole) {
            case 2:
                AL_DrawRectangle2((1.0f) + x, y - (5.0f), (160.0f) + ((1.0f) + x), (6.0f) + y, 0xffffff00, (0.858f));
                AL_DrawRectangle2((1.0f) + x, y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + y, 0xff00ff00, (0.859f));
                break;
            case 1:
                AL_DrawRectangle2((1.0f) + x, y - (5.0f), (160.0f) + ((1.0f) + x), (6.0f) + y, 0xffff9f00, (0.858f));
                AL_DrawRectangle2((1.0f) + x, y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + y, 0xffffff00, (0.859f));
                break;
            case 0:
                AL_DrawRectangle2((1.0f) + x, y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + y, 0xffff9f00, (0.859f));
                break;
            }
            if (recovery > remainder) recovery = 0;
            AL_DrawRectangle2((1.0f + x) + (f32)recovery, y - (5.0f), (1.0f + x) + (f32)remainder, (6.0f) + y, 0xffff0000, (0.860f));
            if (!AL_RaceIsEntrantCheered(runner)) constant_material_set((1.0f), (0.2f), (0.6f), (1.0f));
            else constant_material_set((1.0f), (1.0f), (1.0f), (0.0f));
            frame = 42;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 43;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 44;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            sprite.p.x = (1.0f) + x;
            sprite.p.y = (1.0f) + y;
            constant_material_set((1.0f), (0.0f), (0.0f), (0.0f));
            frame = 42;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 43;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            frame = 44;
            gjDrawScreenBillboard(&sprite, frame, (-0.1f), sprite.tanim[frame].attr);
            njEnableFog();
            gjSetFog();
        }
    }
}



void ALR_ADV_StaminaManagerDest(task *tp)
{
}



void AL_RaceCreateStaminaDisplay(u8 index)
{
    register task *tp;
    task *chao = AL_RaceGetRunner(index);
    if (chao)
    {
        tp = CreateElementalTask(2, 2, ALR_ADV_StaminaManagerExecutor, ALR_ADV_StaminaManagerExecutorTaskName);
        tp->disp_dely = AL_RaceStaminaDisplay;
        tp->dest = ALR_ADV_StaminaManagerDest;
        tp->twp->btimer = index;
    }
}



void AL_RaceCreatePartyStaminaDisplay(u8 index)
{
    register task *tp;
    task *chao = AL_RaceGetRunner(index);
    if (chao)
    {
        tp = CreateElementalTask(2, 2, ALR_ADV_StaminaManagerExecutor, ALR_ADV_StaminaManagerExecutorTaskName);
        tp->disp_dely = AL_RacePartyStaminaDisplay;
        tp->dest = ALR_ADV_StaminaManagerDest;
        tp->twp->btimer = index;
    }
}
