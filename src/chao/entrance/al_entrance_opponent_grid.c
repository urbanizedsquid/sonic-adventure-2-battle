#include <chao/entrance_ui_private.h>

void AL_EntranceOpponentGridExecutor(task *tp)
{
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 2:
        break;

    case 0:
        if (((s32)(work->btimer++)) > ((s32)work->wtimer))
    {
            work->btimer = 0;
            work->mode = 1;
            work->smode = 0;
        }
        break;

    case 1:
        work->pos.z *= 0.9f;
        work->pos.z += 1.0f;
        if (work->pos.z > 0.0f)
    {
            work->pos.z = 0.0f;
            work->mode = 2;
            work->smode = 0;
        }
        break;

    case 3:
        if (((s32)(work->btimer++)) > ((s32)work->wtimer))
    {
            work->btimer = 0;
            work->mode = 4;
            work->smode = 0;
        }
        break;

    case 4:
        work->pos.z -= 1.0f;
        work->pos.z *= 1.1f;
        if (work->pos.z < (-380.0f))
    {
            work->pos.z = -380.0f;
            FreeTask(tp);
        }
        break;

  }

    switch (work->mode)
  {
    case 2:
        break;

    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;

  }

    if ((((s8)((u8)work->mode)) < 3) && ((((s32)EntranceMenuCurrentState->transition) == 1) || (((s32)EntranceMenuCurrentState->transition) == 2)))
  {
        work->wtimer = (5 + (5 * ((u16)work->counters.value10))) + (2 * ((u16)work->counters.value12));
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceOpponentGridDisplay(task *tp)
{
    NJS_SPRITE sprite;
    EntranceWidgetWork *work;
    work = (EntranceWidgetWork *)tp->twp;
    sprite.p.x = work->pos.x + work->pos.z;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    if ((((s32)EntranceMenuCurrentState->column) == ((s32)((u16)work->counters.value10))) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)work->counters.value12))))
  {
        AL_EntranceDrawAtlasSprite(&sprite, 0x5A, -11.2f);
    }
  else
  {
        AL_EntranceDrawAtlasSprite(&sprite, 0x59, -11.2f);
    }
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    switch ((s32)((u16)work->counters.value0C))
  {
    case 0:
        sprite.tlist = &texlist_al_ent_rival_tex;
        sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_02;
        AL_EntranceDrawAtlasSprite(&sprite, work->frameIndex, -11.3f);
        break;

    case 1:
        constant_material_set(1.0f, 0.39215687f, 0.39215687f, 0.39215687f);
        sprite.tlist = &texlist_al_ent_rival_tex;
        sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_02;
        AL_EntranceDrawAtlasSprite(&sprite, work->frameIndex, -11.3f);
        break;

    case 2:
        constant_material_set(1.0f, 0.0f, 0.0f, 0.0f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x5B, -11.4f);
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x5C, -11.3f);
        break;

    case 3:
        constant_material_set(1.0f, 0.0f, 0.0f, 0.0f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x5B, -11.4f);
        constant_material_set(1.0f, 0.39215687f, 0.39215687f, 0.39215687f);
        sprite.sx = 0.85f;
        sprite.sy = 0.85f;
        AL_EntranceDrawAtlasSprite(&sprite, 0x5C, -11.3f);
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        break;

  }

    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceOpponentGridDestroy(task *tp)
{
}



void AL_EntranceCreateOpponentGrid(task *parent)
{
  // DEV: The grid constructor initializes an unused word before checking the race mode.
    u32 unused = 0;
    s32 unlocked;
    s32 count;
    s32 selected;
    s32 i;
    task *tp;
    EntranceWidgetWork52 *work;
    switch (AL_GetRaceMode())
  {
    case 2:
        unlocked = AL_GetRaceUnlockedLevel(10);
        selected = AL_GetRaceCompletedLevel(10);
        if (unlocked < 7)
    {
            count = 8;
            break;
        }
    else
    {
            count = 12;
            break;
        }

    case 3:
        count = 4;
        unlocked = AL_GetRaceUnlockedLevel(11);
        selected = AL_GetRaceCompletedLevel(11);
        break;

    case 4:
        count = 4;
        unlocked = AL_GetRaceUnlockedLevel(12);
        selected = AL_GetRaceCompletedLevel(12);
        break;

  }

    for (i = 0; i < count; i++)
  {
        tp = CreateChildTask(0, AL_EntranceOpponentGridExecutor, parent);
        tp->disp_dely = AL_EntranceOpponentGridDisplay;
        tp->dest = AL_EntranceOpponentGridDestroy;
        tp->twp = (taskwk *)syCalloc(1, 0x34);
        work = (EntranceWidgetWork52 *)tp->twp;
        work->pos.z = -380.0f;
        work->counters.value0E = (u16)i;
        work->counters.value10 = (u16)(i % 4);
        work->counters.value12 = (u16)(i / 4);
        work->pos.x = 68.0f + (88.0f * ((f32)((u16)work->counters.value10)));
        work->pos.y = 197.0f + (72.0f * ((f32)((u16)work->counters.value12)));
        work->wtimer = (60 - (((u16)work->counters.value10) * 4)) + (((u16)work->counters.value12) * 4);
        if (unlocked >= i)
            work->counters.value0C = 0;
        else
      if (unlocked == (i - 1))
    {
            if (selected == (i - 1))
                work->counters.value0C = 2;
            else
                work->counters.value0C = 1;
        }
    else
            work->counters.value0C = 3;
        switch (AL_GetRaceMode())
    {
        case 2:
            work->frameIndex = RaceJewelCourseChoices[i].opponent_preset;
            break;

        case 3:
            work->frameIndex = RaceHeroCourseChoices[i].opponent_preset + 12;
            break;

        case 4:
            work->frameIndex = RaceDarkCourseChoices[i].opponent_preset + 16;
            break;

    }

  }

}



void AL_EntranceCategoryTextExecutor(task *tp)
{
    s32 selected_option;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        if (((s32)(work->btimer++)) > ((s32)work->wtimer))
    {
            work->btimer = 0;
            work->mode = 1;
            work->smode = 0;
        }
        break;

    case 1:
        work->pos.z *= 0.9f;
        work->pos.z += 1.0f;
        if (work->pos.z > 0.0f)
    {
            work->pos.z = 0.0f;
            work->mode = 2;
            work->smode = 0;
        }
        break;

    case 2:
        if (((u16)work->counters.value0C) != 0)
    {
            if (((u16)work->counters.value0C) == 2)
      {
                selected_option = EntranceMenuCurrentState->column + (EntranceMenuCurrentState->row * 4);
                if (EntranceMenuMessageQueue)
        {
                    FreeMessageTextWindow(EntranceMenuMessageQueue);
                }
                switch (AL_GetRaceMode())
        {
                case 2:
                    EntranceMenuMessageQueue = AL_CreateMeasuredMessageWindow(AL_GetMessageResourceText(ChaostgentranceAlEntranceMenuBankSignedWordValues_01[selected_option]), &ChaostgentranceAlEntranceMenuUnsignedShortStorage_01, &ChaostgentranceAlEntranceMenuUnsignedShortStorage_02);
                    break;

                case 3:
                    EntranceMenuMessageQueue = AL_CreateMeasuredMessageWindow(AL_GetMessageResourceText(ChaostgentranceAlEntranceMenuBankSignedWordValues_02[selected_option]), &ChaostgentranceAlEntranceMenuUnsignedShortStorage_01, &ChaostgentranceAlEntranceMenuUnsignedShortStorage_02);
                    break;

                case 4:
                    EntranceMenuMessageQueue = AL_CreateMeasuredMessageWindow(AL_GetMessageResourceText(ChaostgentranceAlEntranceMenuBankSignedWordValues_03[selected_option]), &ChaostgentranceAlEntranceMenuUnsignedShortStorage_01, &ChaostgentranceAlEntranceMenuUnsignedShortStorage_02);
                    break;

        }

      }
            work->counters.value0C = ((u16)work->counters.value0C) - 1;
        }
        if ((((((s32)EntranceMenuCurrentState->previous_column) != ((s32)EntranceMenuCurrentState->column)) || (((s32)EntranceMenuCurrentState->previous_row) != ((s32)EntranceMenuCurrentState->row))) && (((s32)EntranceMenuCurrentState->row) != ((s32)EntranceMenuCurrentState->exit_row))) && (((s32)EntranceMenuCurrentState->previous_row) != ((s32)EntranceMenuCurrentState->exit_row)))
    {
            work->counters.value0C = 2;
        }
        break;

    case 3:
        if (((s32)(work->btimer++)) > ((s32)work->wtimer))
    {
            work->btimer = 0;
            work->mode = 4;
            work->smode = 0;
        }
        break;

    case 4:
        work->pos.z -= 1.0f;
        work->pos.z *= 1.1f;
        if (work->pos.z < -380.0f)
    {
            work->pos.z = -380.0f;
            FreeTask(tp);
        }
        break;

  }

    switch (work->mode)
  {
    case 2:
        break;

    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;

  }

    if ((((s8)((u8)work->mode)) < 3) && ((((s32)EntranceMenuCurrentState->transition) == 1) || (((s32)EntranceMenuCurrentState->transition) == 2)))
  {
        work->wtimer = (5 + (5 * ((u16)work->counters.value10))) + (2 * ((u16)work->counters.value12));
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceCategoryTextDisplay(task *tp)
{
    EntranceWidgetWork52 *work = (EntranceWidgetWork52 *)tp->twp;
    NJS_SPRITE sprite;
    NJS_POINT3 textPosition;
    f32 scaleX;
    f32 scaleY;
    u32 color;
    sprite.p.x = work->pos.x + work->pos.z;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    switch (AL_GetRaceMode())
  {
    case 2:
        AL_EntranceDrawAtlasSprite(&sprite, 0x82, -11.4f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x83, -11.4f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x84, -11.4f);
        break;

    default:
        AL_EntranceDrawAtlasSprite(&sprite, 0x7F, -11.4f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x80, -11.4f);
        AL_EntranceDrawAtlasSprite(&sprite, 0x81, -11.4f);

  }

    if ((work->counters.value0C == 0) && (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row))
  {
        scaleX = 1.0f;
        scaleY = 0.88f;
        if (ChaostgentranceAlEntranceMenuUnsignedShortStorage_01 > 0x110)
            scaleX = 272.0f / ((f32)ChaostgentranceAlEntranceMenuUnsignedShortStorage_01);
        textPosition.x = (work->pos.x + work->pos.z) - ((((f32)ChaostgentranceAlEntranceMenuUnsignedShortStorage_01) / 2.0f) * scaleX);
        textPosition.y = work->pos.y - ((((f32)ChaostgentranceAlEntranceMenuUnsignedShortStorage_02) / 2.0f) * scaleY);
        color = 0xFF1050B0;
        DrawMessageTextQuad(EntranceMenuMessageQueue, 2.0f + textPosition.x, 2.0f + textPosition.y, scaleX, scaleY, &color);
        color = 0xFFFFFFFF;
        DrawMessageTextQuad(EntranceMenuMessageQueue, textPosition.x, textPosition.y, scaleX, scaleY, &color);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceCategoryTextDestroy(task *tp)
{
    if (EntranceMenuMessageQueue)
  {
        FreeMessageTextWindow(EntranceMenuMessageQueue);
    }
    EntranceMenuMessageQueue = 0;
}



void AL_EntranceCreateCategoryText(task *parent)
{
  u8 pad[4]; // stack padding
  // DEV: The category text constructor initializes an unused word before its first call.
    u32 unused = 0;

    task *tp;
    EntranceWidgetWork52 *work;

    AL_EntranceSetSingleMessage(0x20);
    tp = CreateChildTask(0, AL_EntranceCategoryTextExecutor, parent);
    tp->disp_dely = AL_EntranceCategoryTextDisplay;
    tp->dest = AL_EntranceCategoryTextDestroy;
    tp->twp = (taskwk *)syCalloc(1, 0x34);
    work = (EntranceWidgetWork52 *)tp->twp;
    work->pos.x = 200.0f;
    work->pos.y = 146.0f;
    work->wtimer = 39;
    work->pos.z = -410.0f;
    switch (AL_GetRaceMode())
  {
    case 2:
        EntranceMenuMessageQueue = AL_CreateMeasuredMessageWindow(AL_GetMessageResourceText(ChaostgentranceAlEntranceMenuBankSignedWordValues_01[0]), &ChaostgentranceAlEntranceMenuUnsignedShortStorage_01, &ChaostgentranceAlEntranceMenuUnsignedShortStorage_02);
        return;

    case 3:
        EntranceMenuMessageQueue = AL_CreateMeasuredMessageWindow(AL_GetMessageResourceText(ChaostgentranceAlEntranceMenuBankSignedWordValues_02[0]), &ChaostgentranceAlEntranceMenuUnsignedShortStorage_01, &ChaostgentranceAlEntranceMenuUnsignedShortStorage_02);
        return;

    case 4:
        EntranceMenuMessageQueue = AL_CreateMeasuredMessageWindow(AL_GetMessageResourceText(ChaostgentranceAlEntranceMenuBankSignedWordValues_03[0]), &ChaostgentranceAlEntranceMenuUnsignedShortStorage_01, &ChaostgentranceAlEntranceMenuUnsignedShortStorage_02);
        break;

  }

}
