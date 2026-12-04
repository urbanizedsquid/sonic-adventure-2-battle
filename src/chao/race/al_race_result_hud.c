#include <chao/race/race_notice_private.h>

#define RACE_TIME_GLYPH() gjDrawScreenBillboard(&image,texture,-1.15f,image.tanim[texture].attr)
// Draw the race clock and any saved record in minutes, seconds, and hundredths.
void ALR_ADV_TimeManagerDelayedDisplay(task *tp)
{
    taskwk *work = tp->twp; /* Original task-work snapshot; unused. */
    NJS_SPRITE image;
    RaceTime current;
    RaceTime scratch;
    register int texture;
    register unsigned short minutes;
    register unsigned short seconds;
    unsigned short hundredths;
    register float y;
    float x;
    if (AL_RaceGetControllerPhase() != 12)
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
        x = ChaostgraceAlRaceNoticePoints_02[0].x;
        y = ChaostgraceAlRaceNoticePoints_02[0].y;
        if (AL_RaceGetControllerPhase() >= 7)
            y += 26.0f;
        constant_material_set(1.0f, 1.0f, 1.0f, 0.0f);
        image.p.x = x;
        image.p.y = y;
        texture = 18;
        RACE_TIME_GLYPH();
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        image.p.x = 89.0f + x;
        texture = 29;
        RACE_TIME_GLYPH();
        image.p.x = 126.0f + x;
        RACE_TIME_GLYPH();
        AL_GetRaceTime(&current);
        minutes = current.minutes;
        seconds = current.seconds;
        hundredths = (unsigned short)((current.frames * 100) / 60);
        image.p.x = 66.0f + x;
        image.p.y = y;
        texture = 19 + (minutes / 10); // Digit sprites start at 19.
        RACE_TIME_GLYPH();
        image.p.x += 13.0f;
        image.p.y = y;
        texture = (19 + minutes) - ((minutes / 10) * 10);
        RACE_TIME_GLYPH();
        image.p.x = 102.0f + x;
        image.p.y = y;
        texture = 19 + (seconds / 10);
        RACE_TIME_GLYPH();
        image.p.x += 13.0f;
        image.p.y = y;
        texture = (19 + seconds) - ((seconds / 10) * 10);
        RACE_TIME_GLYPH();
        image.p.x = 137.0f + x;
        image.p.y = y;
        texture = 19 + (hundredths / 10);
        RACE_TIME_GLYPH();
        image.p.x += 13.0f;
        image.p.y = y;
        texture = (19 + hundredths) - ((hundredths / 10) * 10);
        RACE_TIME_GLYPH();
        x = ChaostgraceAlRaceNoticePoints_02[1].x;
        y = ChaostgraceAlRaceNoticePoints_02[1].y;
        if (AL_RaceGetControllerPhase() >= 7)
            y += 26.0f;
        constant_material_set(1.0f, 0.4f, 0.4f, 1.0f);
        image.sx = 1.0f;
        image.sy = 1.0f;
        if (ChaostgraceAlRaceLifecycleSignedWordStorage_04 != 0)
        {
            image.p.x = x;
            image.p.y = y;
            texture = 30;
            RACE_TIME_GLYPH();
            constant_material_set(1.0f, 0.6f, 0.6f, 0.6f);
            AL_GetRaceTime(&scratch);
            minutes = ChaostgraceAlRaceLifecycleAlTime.minute;
            seconds = ChaostgraceAlRaceLifecycleAlTime.second;
            hundredths = (unsigned short)((ChaostgraceAlRaceLifecycleAlTime.frame * 100) / 60);
            image.p.x = 89.0f + x;
            image.p.y = y;
            texture = 41;
            RACE_TIME_GLYPH();
            image.p.x = 126.0f + x;
            image.p.y = y;
            RACE_TIME_GLYPH();
            image.p.x = 66.0f + x;
            image.p.y = y;
            texture = 19 + (minutes / 10);
            RACE_TIME_GLYPH();
            image.p.x += 13.0f;
            image.p.y = y;
            texture = (19 + minutes) - ((minutes / 10) * 10);
            RACE_TIME_GLYPH();
            image.p.x = 102.0f + x;
            image.p.y = y;
            texture = 19 + (seconds / 10);
            RACE_TIME_GLYPH();
            image.p.x += 13.0f;
            image.p.y = y;
            texture = (19 + seconds) - ((seconds / 10) * 10);
            RACE_TIME_GLYPH();
            image.p.x = 137.0f + x;
            image.p.y = y;
            texture = 19 + (hundredths / 10);
            RACE_TIME_GLYPH();
            image.p.x += 13.0f;
            image.p.y = y;
            texture = (19 + hundredths) - ((hundredths / 10) * 10);
            RACE_TIME_GLYPH();
        }
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        njEnableFog();
        gjSetFog();
    }
}



void ALR_ADV_TimeManagerDest(task *tp)
{
}


// Create the clock and check for a saved course time in race modes zero and one.
void AL_RaceCreateTimeDisplay(void)
{
    u8 framePad[8]; // stack padding
    task *tp = CreateElementalTask(2, 2, ALR_ADV_TimeManagerExecutor, ALR_ADV_TimeManagerExecutorTaskName);
    AL_RECORD record;
    tp->disp_dely = ALR_ADV_TimeManagerDelayedDisplay;
    tp->dest = ALR_ADV_TimeManagerDest;
    if (AL_GetRaceMode() <= 1)
    {
        AL_CopyRaceRecord(AL_GetRaceState(), &record);
        ChaostgraceAlRaceLifecycleAlTime = record.time;
        if (((ChaostgraceAlRaceLifecycleAlTime.minute == 0) && (ChaostgraceAlRaceLifecycleAlTime.second == 0)) && (ChaostgraceAlRaceLifecycleAlTime.frame == 0))
        {
            ChaostgraceAlRaceLifecycleSignedWordStorage_04 = 0;
            return;
        }
        ChaostgraceAlRaceLifecycleSignedWordStorage_04 = 1;
    }
}
