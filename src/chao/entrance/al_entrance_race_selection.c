#include <chao/entrance_ui_private.h>

void AL_EntranceRaceCategoryTileExec(task *tp)
{
    EntranceWidgetWork *twp;
    twp = (EntranceWidgetWork *)tp->twp;
    switch (twp->mode)
  {
    case 0:
        if (((s32)(twp->btimer++)) > ((s32)twp->wtimer))
    {
            twp->btimer = 0;
            twp->mode = 1;
            twp->smode = 0;
        }
        break;

    case 1:
        twp->pos.z *= 0.9f;
        twp->pos.z += 1.0f;
        if (twp->pos.z > 0.0f)
    {
            twp->pos.z = 0.0f;
            twp->mode = 2;
            twp->smode = 0;
            twp->notified = 1;
        }
        break;

    case 2:
        if (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)twp->counters.value12)))
    {
            if (twp->notified == 0)
      {
                AL_EntranceSetSingleMessage(((u16)twp->counters.value0E) + 0x23);
                AL_EntranceAppendMessage(0x21);
                twp->notified = 1;
            }
        }
    else
    {
            twp->notified = 0;
        }
        break;

    case 3:
        if (((s32)(twp->btimer++)) > ((s32)twp->wtimer))
    {
            twp->btimer = 0;
            twp->mode = 4;
            twp->smode = 0;
        }
        break;

    case 4:
        twp->pos.z -= 1.0f;
        twp->pos.z *= 1.1f;
        if (twp->pos.z < (-380.0f))
    {
            twp->pos.z = -380.0f;
            FreeTask(tp);
        }
        break;

  }

    switch (twp->mode)
  {
    case 2:
        break;

    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;

  }

    if ((((s8)((u8)twp->mode)) < 3) && ((((s32)EntranceMenuCurrentState->transition) == 1) || (((s32)EntranceMenuCurrentState->transition) == 2)))
  {
        twp->wtimer = (5 + (5 * ((u16)twp->counters.value10))) + (2 * ((u16)twp->counters.value12));
        twp->mode = 3;
        twp->smode = 0;
    }
}



void AL_EntranceRaceCategoryTileDisp(task *tp)
{
    NJS_SPRITE spriteC;
    EntranceWidgetWork48 *twp;
    twp = (EntranceWidgetWork48 *)tp->twp;
    spriteC.p.x = twp->pos.x + twp->pos.z;
    spriteC.p.y = twp->pos.y;
    spriteC.p.z = 0.0f;
    spriteC.ang = 0;
    spriteC.sx = 1.0f;
    spriteC.sy = 1.0f;
    spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    switch (AL_GetRaceMode())
  {
    case 0:
        constant_material_set(1.0f, 0.9372549f, 0.4862745f, 0.4392157f);
        break;

    case 1:
        constant_material_set(1.0f, 0.74509805f, 0.3764706f, 1.0f);
        break;

  }

    if ((((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0x11) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)twp->counters.value12))))
  {
        AL_EntranceDrawAtlasSprite(&spriteC, 0x52, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x53, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x54, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x3B, -12.45f);
        constant_material_set(1.0f, 0.972549f, 0.7882353f, 0.22745098f);
    }
    AL_EntranceDrawAtlasSprite(&spriteC, 0x42, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x43, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x44, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x45, -11.45f);
    constant_material_set(twp->scl.x, 1.0f, 1.0f, 1.0f);
    if (((s8)((u8)sa2GameState.languageAndSystemBytes[1])) == 0)
  {
        spriteC.tlist = &texlist_al_ent_char_j_tex;
        spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_04;
    }
  else
  {
        spriteC.tlist = &texlist_al_ent_char_e_tex;
        spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_06;
    }
    AL_EntranceDrawAtlasSprite(&spriteC, twp->ang.x, -11.4f);
    if (((s16)spriteC.tanim[twp->ang.x + 1].sx) < 0x80)
  {
        AL_EntranceDrawAtlasSprite(&spriteC, twp->ang.x + 1, -11.4f);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceRaceCategoryTileDest(task *tp)
{
}



void AL_EntranceCreateJewelRaceCategoryTiles(task *parent)
{
    s32 unlocked_count;
    s32 category;
    task *child;
    EntranceWidgetWork *work;
    unlocked_count = 0;
    EntranceMenuCurrentState->garden_exit_row = 0;
    AL_EntranceSetSingleMessage(0x21);
    AL_EntranceAppendMessage(0x27);
    for (category = 4; category <= 9; category++)
  {
        if ((category >= 8) && (unlocked_count < 4))
    {
            break;
        }
        child = CreateChildTask(0U, AL_EntranceRaceCategoryTileExec, parent);
        child->disp_dely = AL_EntranceRaceCategoryTileDisp;
        child->dest = AL_EntranceRaceCategoryTileDest;
        child->twp = syCalloc(1U, 0x38U);
        work = (EntranceWidgetWork *)child->twp;
        work->pos.x = 112.0f;
        work->pos.y = 168.0f + (40.0f * ((f32)EntranceMenuCurrentState->garden_exit_row));
        work->wtimer = (EntranceMenuCurrentState->garden_exit_row * 4) + 0x2D;
        work->pos.z = -380.0f;
        work->counters.value0E = (s16)((u16)category);
        work->notified = 1;
        work->counters.value10 = 0;
        work->counters.value12 = (s16)((u16)EntranceMenuCurrentState->garden_exit_row);
        switch (category)
    {
        case 4:
            work->ang.x = EntranceMenuAtlasFrames->rightOptions[0];
            break;

        case 5:
            work->ang.x = EntranceMenuAtlasFrames->rightOptions[1];
            break;

        case 6:
            work->ang.x = EntranceMenuAtlasFrames->rightOptions[2];
            break;

        case 7:
            work->ang.x = EntranceMenuAtlasFrames->rightOptions[3];
            break;

        case 8:
            work->ang.x = EntranceMenuAtlasFrames->rightOptions[4];
            break;

        case 9:
            work->ang.x = EntranceMenuAtlasFrames->rightOptions[5];
            break;

    }

        EntranceMenuCurrentState->garden_exit_row += 1;
        if (AL_GetRaceUnlockedLevel(category) >= 0)
    {
            unlocked_count += 1;
        }
    }

}



void AL_EntranceCreateBeginnerRaceCategoryTiles(task *parent)
{
    s32 completed_count;
    s32 category;
    task *child;
    EntranceWidgetWork48 *work;
    completed_count = 0;
    EntranceMenuCurrentState->garden_exit_row = 0;
    AL_EntranceSetSingleMessage(0x21);
    AL_EntranceAppendMessage(0x23);
    for (category = 0; category <= 3; category++)
  {
        child = CreateChildTask(0U, AL_EntranceRaceCategoryTileExec, parent);
        child->disp_dely = AL_EntranceRaceCategoryTileDisp;
        child->dest = AL_EntranceRaceCategoryTileDest;
        child->twp = syCalloc(1U, 0x38U);
        work = (EntranceWidgetWork48 *)child->twp;
        work->pos.x = 112.0f;
        work->pos.y = 168.0f + (40.0f * ((f32)EntranceMenuCurrentState->garden_exit_row));
        work->wtimer = (EntranceMenuCurrentState->garden_exit_row * 4) + 0x2D;
        work->pos.z = -380.0f;
        work->counters.value0E = (s16)((u16)category);
        work->counters.value10 = 0;
        work->counters.value12 = (s16)((u16)EntranceMenuCurrentState->garden_exit_row);
        switch (category)
    {
        case 0:
            work->ang.x = EntranceMenuAtlasFrames->leftOptions[0];
            break;

        case 1:
            work->ang.x = EntranceMenuAtlasFrames->leftOptions[1];
            break;

        case 2:
            work->ang.x = EntranceMenuAtlasFrames->leftOptions[2];
            break;

        case 3:
            work->ang.x = EntranceMenuAtlasFrames->leftOptions[3];
            break;

    }

        EntranceMenuCurrentState->garden_exit_row += 1;
        if (AL_GetRaceUnlockedLevel(category) >= 2)
    {
            completed_count += 1;
        }
    }

}



void AL_EntranceRaceLevelListExec(task *tp)
{
    EntranceWidgetWork48 *twp;
    twp = (EntranceWidgetWork48 *)tp->twp;
    switch (twp->mode)
  {
    case 2:
        break;

    case 0:
        if (((s32)(twp->btimer++)) > ((s32)twp->wtimer))
    {
            twp->btimer = 0;
            twp->mode = 1;
            twp->smode = 0;
        }
        break;

    case 1:
        twp->pos.z *= 0.9f;
        twp->pos.z += 1.0f;
        if (twp->pos.z > 0.0f)
    {
            twp->pos.z = 0.0f;
            twp->mode = 2;
            twp->smode = 0;
        }
        break;

    case 3:
        if (((s32)(twp->btimer++)) > ((s32)twp->wtimer))
    {
            twp->btimer = 0;
            twp->mode = 4;
            twp->smode = 0;
        }
        break;

    case 4:
        twp->pos.z -= 1.0f;
        twp->pos.z *= 1.1f;
        if (twp->pos.z < (-380.0f))
    {
            twp->pos.z = -380.0f;
            FreeTask(tp);
        }
        break;

  }

    switch (twp->mode)
  {
    case 2:
        break;

    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;

  }

    if ((((s8)((u8)twp->mode)) < 3) && ((((s32)EntranceMenuCurrentState->transition) == 1) || (((s32)EntranceMenuCurrentState->transition) == 2)))
  {
        twp->wtimer = (5 + (5 * ((u16)twp->counters.value10))) + (2 * ((u16)twp->counters.value12));
        twp->mode = 3;
        twp->smode = 0;
    }
}



void AL_EntranceJewelRaceLevelListDisp(task *tp)
{
    NJS_SPRITE spriteC;
    s32 levelCount;
    s32 level;
    EntranceWidgetWork48 *twp;
    twp = (EntranceWidgetWork48 *)tp->twp;
    spriteC.p.x = twp->pos.x + twp->pos.z;
    spriteC.p.y = twp->pos.y;
    spriteC.p.z = 0.0f;
    spriteC.ang = 0;
    spriteC.sx = 1.0f;
    spriteC.sy = 1.0f;
    spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(1.0f, 0.74509805f, 0.3764706f, 1.0f);
    if ((((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0x11) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)twp->counters.value12))))
  {
        AL_EntranceDrawAtlasSprite(&spriteC, 0x3F, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x40, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x41, -12.5f);
        constant_material_set(1.0f, 0.972549f, 0.7882353f, 0.22745098f);
    }
    AL_EntranceDrawAtlasSprite(&spriteC, 0x49, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x4A, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x4B, -11.5f);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    levelCount = AL_GetRaceUnlockedLevel(((u16)twp->counters.value12) + 4) + 1;
    if ((((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0x11) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)twp->counters.value12))))
  {
        spriteC.p.x = (29.0f * ((f32)EntranceMenuCurrentState->column)) + (22.0f + (twp->pos.x + twp->pos.z));
        AL_EntranceDrawAtlasSprite(&spriteC, 0x28, -11.4f);
    }
    for (level = 0; level < 5; level++)
  {
        spriteC.p.x = (29.0f * ((f32)level)) + (22.0f + (twp->pos.x + twp->pos.z));
        if (level < levelCount)
    {
            constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, 0x26, -11.3f);
            constant_material_set(1.0f, 1.0f, 0.0f, 0.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, level + 0x29, -11.2f);
        }
    else
      if (level == levelCount)
    {
            constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, 0x27, -11.3f);
            constant_material_set(1.0f, 0.09019608f, 0.67058825f, 0.91764706f);
            AL_EntranceDrawAtlasSprite(&spriteC, level + 0x29, -11.2f);
        }
    else
    {
            constant_material_set(1.0f, 0.7058824f, 0.7058824f, 0.7058824f);
            spriteC.sx = 0.92f;
            spriteC.sy = 0.92f;
            AL_EntranceDrawAtlasSprite(&spriteC, 0x27, -11.3f);
            spriteC.sx = 1.0f;
            spriteC.sy = 1.0f;
            constant_material_set(1.0f, 0.0f, 0.0f, 1.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, level + 0x29, -11.2f);
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }

    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceBeginnerRaceLevelListDisp(task *tp)
{
    NJS_SPRITE spriteC;
    s32 levelCount;
    s32 level;
    EntranceWidgetWork48 *twp;
    twp = (EntranceWidgetWork48 *)tp->twp;
    spriteC.p.x = twp->pos.x + twp->pos.z;
    spriteC.p.y = twp->pos.y;
    spriteC.p.z = 0.0f;
    spriteC.ang = 0;
    spriteC.sx = 1.0f;
    spriteC.sy = 1.0f;
    spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(1.0f, 0.9372549f, 0.4862745f, 0.4392157f);
    if ((((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0x11) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)twp->counters.value12))))
  {
        AL_EntranceDrawAtlasSprite(&spriteC, 0x3C, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x3D, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x3E, -12.5f);
        constant_material_set(1.0f, 0.972549f, 0.7882353f, 0.22745098f);
    }
    AL_EntranceDrawAtlasSprite(&spriteC, 0x46, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x47, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x48, -11.5f);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    levelCount = AL_GetRaceUnlockedLevel((s32)((u16)twp->counters.value12)) + 1;
    if ((((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0x11) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)twp->counters.value12))))
  {
        spriteC.p.x = (32.0f * ((f32)EntranceMenuCurrentState->column)) + (24.0f + (twp->pos.x + twp->pos.z));
        AL_EntranceDrawAtlasSprite(&spriteC, 0x28, -11.4f);
    }
    for (level = 0; level < 3; level++)
  {
        spriteC.p.x = (32.0f * ((f32)level)) + (24.0f + (twp->pos.x + twp->pos.z));
        if (level < levelCount)
    {
            constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, 0x26, -11.3f);
            constant_material_set(1.0f, 1.0f, 0.0f, 0.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, level + 0x29, -11.2f);
        }
    else
      if (level == levelCount)
    {
            constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, 0x27, -11.3f);
            constant_material_set(1.0f, 0.09019608f, 0.67058825f, 0.91764706f);
            AL_EntranceDrawAtlasSprite(&spriteC, level + 0x29, -11.2f);
        }
    else
    {
            constant_material_set(1.0f, 0.7058824f, 0.7058824f, 0.7058824f);
            spriteC.sx = 0.92f;
            spriteC.sy = 0.92f;
            AL_EntranceDrawAtlasSprite(&spriteC, 0x27, -11.3f);
            spriteC.sx = 1.0f;
            spriteC.sy = 1.0f;
            constant_material_set(1.0f, 0.0f, 0.0f, 1.0f);
            AL_EntranceDrawAtlasSprite(&spriteC, level + 0x29, -11.2f);
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }

    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceRaceLevelListDest(task *tp)
{
}



void AL_EntranceCreateJewelRaceLevelList(task *parent)
{
    s32 unlocked_count;
    s32 category;
    task *child;
    EntranceWidgetWork48 *work;
    unlocked_count = 0;
    EntranceMenuCurrentState->garden_exit_row = 0;
    for (category = 4; category <= 9; category++)
  {
        if ((category >= 8) && (unlocked_count < 4))
    {
            break;
        }
        child = CreateChildTask(0U, AL_EntranceRaceLevelListExec, parent);
        child->disp_dely = AL_EntranceJewelRaceLevelListDisp;
        child->dest = AL_EntranceRaceLevelListDest;
        child->twp = syCalloc(1U, 0x38U);
        work = (EntranceWidgetWork48 *)child->twp;
        work->pos.x = 192.0f;
        work->pos.y = 168.0f + (40.0f * ((f32)EntranceMenuCurrentState->garden_exit_row));
        work->wtimer = (EntranceMenuCurrentState->garden_exit_row * 4) + 0x29;
        work->pos.z = -410.0f;
        work->counters.value0E = (s16)((u16)category);
        work->counters.value10 = 0;
        work->counters.value12 = (s16)((u16)EntranceMenuCurrentState->garden_exit_row);
        EntranceMenuCurrentState->garden_exit_row += 1;
        if (AL_GetRaceUnlockedLevel(category) >= 0)
    {
            unlocked_count += 1;
        }
    }

}



void AL_EntranceCreateBeginnerRaceLevelList(task *parent)
{
    s32 completed_count;
    s32 category;
    task *child;
    EntranceWidgetWork48 *work;
    completed_count = 0;
    EntranceMenuCurrentState->garden_exit_row = 0;
    for (category = 0; category <= 3; category++)
  {
        child = CreateChildTask(0U, AL_EntranceRaceLevelListExec, parent);
        child->disp_dely = AL_EntranceBeginnerRaceLevelListDisp;
        child->dest = AL_EntranceRaceLevelListDest;
        child->twp = syCalloc(1U, 0x38U);
        work = (EntranceWidgetWork48 *)child->twp;
        work->pos.x = 208.0f;
        work->pos.y = 168.0f + (40.0f * ((f32)EntranceMenuCurrentState->garden_exit_row));
        work->wtimer = (EntranceMenuCurrentState->garden_exit_row * 4) + 0x29;
        work->pos.z = -410.0f;
        work->counters.value0E = (s16)((u16)category);
        work->counters.value10 = 0;
        work->counters.value12 = (s16)((u16)EntranceMenuCurrentState->garden_exit_row);
        EntranceMenuCurrentState->garden_exit_row += 1;
        if (AL_GetRaceUnlockedLevel(category) >= 2)
    {
            completed_count += 1;
        }
    }

}



void AL_EntranceCourseHeadingExecutor(task *tp)
{
    EntranceWidgetWork48 *twp;
    twp = (EntranceWidgetWork48 *)tp->twp;
    switch (twp->mode)
  {
    case 2:
        break;

    case 0:
        if (((s32)(twp->btimer++)) > ((s32)twp->wtimer))
    {
            twp->btimer = 0;
            twp->mode = 1;
            twp->smode = 0;
        }
        break;

    case 1:
        twp->pos.z *= 0.9f;
        twp->pos.z += 1.0f;
        if (twp->pos.z > 0.0f)
    {
            twp->pos.z = 0.0f;
            twp->mode = 2;
            twp->smode = 0;
        }
        break;

    case 3:
        if (((s32)(twp->btimer++)) > ((s32)twp->wtimer))
    {
            twp->btimer = 0;
            twp->mode = 4;
            twp->smode = 0;
        }
        break;

    case 4:
        twp->pos.z -= 1.0f;
        twp->pos.z *= 1.1f;
        if (twp->pos.z < (-380.0f))
    {
            twp->pos.z = -380.0f;
            FreeTask(tp);
        }
        break;

  }

    switch (twp->mode)
  {
    case 2:
        break;

    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;

  }

    if ((((s8)((u8)twp->mode)) < 3) && ((((s32)EntranceMenuCurrentState->transition) == 1) || (((s32)EntranceMenuCurrentState->transition) == 2)))
  {
        twp->wtimer = (5 + (5 * ((u16)twp->counters.value10))) + (2 * ((u16)twp->counters.value12));
        twp->mode = 3;
        twp->smode = 0;
    }
}



void AL_EntranceCourseHeadingDisplay(task *tp)
{
    NJS_SPRITE spriteC;
    EntranceWidgetWork *twp;
    twp = (EntranceWidgetWork *)tp->twp;
    spriteC.p.x = twp->pos.x + twp->pos.z;
    spriteC.p.y = twp->pos.y;
    spriteC.p.z = 0.0f;
    spriteC.ang = 0;
    spriteC.sx = 1.0f;
    spriteC.sy = 1.0f;
    spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    AL_EntranceDrawAtlasSprite(&spriteC, twp->frameIndex, -11.4f);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceCourseHeadingDestroy(task *tp)
{
}



void AL_EntranceCreateCourseHeading(task *parent)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;

    task *tp;
    EntranceWidgetWork *work;

    tp = CreateChildTask(0, AL_EntranceCourseHeadingExecutor, parent);
    tp->disp_dely = AL_EntranceCourseHeadingDisplay;
    tp->dest = AL_EntranceCourseHeadingDestroy;
    tp->twp = (taskwk *)syCalloc(1, 0x38);
    work = (EntranceWidgetWork *)tp->twp;
    work->pos.x = 112.0f;
    work->pos.y = 140.0f;
    work->wtimer = 39;
    work->pos.z = -410.0f;
    work->frameIndex = 0x6D;
}



void AL_EntranceCreateBeginnerHeading(task *parent)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;

    task *tp;
    EntranceWidgetWork *work;

    tp = CreateChildTask(0, AL_EntranceCourseHeadingExecutor, parent);
    tp->disp_dely = AL_EntranceCourseHeadingDisplay;
    tp->dest = AL_EntranceCourseHeadingDestroy;
    tp->twp = (taskwk *)syCalloc(1, 0x38);
    work = (EntranceWidgetWork *)tp->twp;
    work->pos.x = 266.0f;
    work->pos.y = 140.0f;
    work->wtimer = 37;
    work->pos.z = -410.0f;
    work->frameIndex = 0x6E;
}



void AL_EntranceCreateJewelHeading(task *parent)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;

    task *tp;
    EntranceWidgetWork *work;

    tp = CreateChildTask(0, AL_EntranceCourseHeadingExecutor, parent);
    tp->disp_dely = AL_EntranceCourseHeadingDisplay;
    tp->dest = AL_EntranceCourseHeadingDestroy;
    tp->twp = (taskwk *)syCalloc(1, 0x38);
    work = (EntranceWidgetWork *)tp->twp;
    work->pos.x = 272.0f;
    work->pos.y = 140.0f;
    work->wtimer = 37;
    work->pos.z = -410.0f;
    work->frameIndex = 0x6C;
}
