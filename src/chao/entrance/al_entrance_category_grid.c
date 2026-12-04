#include <chao/entrance_ui_private.h>

void AL_EntranceCategoryGridExecutor(task *tp)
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



void AL_EntranceCategoryGridDisplay(task *tp)
{
    NJS_SPRITE spriteC;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    spriteC.p.x = work->pos.x + work->pos.z;
    spriteC.p.y = work->pos.y;
    spriteC.p.z = 0.0f;
    spriteC.ang = 0;
    spriteC.sx = 1.0f;
    spriteC.sy = 1.0f;
    spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(1.0f, 1.0f, 0.37254903f, 0.60784316f);
    if (((((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0x11) && (((s32)EntranceMenuCurrentState->row) == ((s32)((u16)work->counters.value12)))) && (((((s32)EntranceMenuCurrentState->column) == 0) && (((u16)work->counters.value0E) < 4U)) || ((((s32)EntranceMenuCurrentState->column) == 1) && (((u16)work->counters.value0E) >= 4U))))
  {
        AL_EntranceDrawAtlasSprite(&spriteC, 0x52, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x53, -12.5f);
        AL_EntranceDrawAtlasSprite(&spriteC, 0x54, -12.5f);
        constant_material_set(1.0f, 0.972549f, 0.7882353f, 0.22745098f);
    }
    AL_EntranceDrawAtlasSprite(&spriteC, 0x42, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x43, -11.5f);
    AL_EntranceDrawAtlasSprite(&spriteC, 0x44, -11.5f);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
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
    AL_EntranceDrawAtlasSprite(&spriteC, work->ang.x, -11.4f);
    if (((s16)spriteC.tanim[work->ang.x + 1].sx) < 0x80)
  {
        AL_EntranceDrawAtlasSprite(&spriteC, work->ang.x + 1, -11.4f);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceCategoryGridDestroy(task *tp)
{
}



void AL_EntranceCreateCategoryGrid(task *parent)
{
    s32 category;
    task *child;
    EntranceWidgetWork48 *work;
    AL_EntranceSetSingleMessage(0x20);
    EntranceMenuCurrentState->left_count = 0;
    EntranceMenuCurrentState->right_count = 0;
    for (category = 0; category <= 3; category++)
  {
        child = CreateChildTask(2U, AL_EntranceCategoryGridExecutor, parent);
        child->disp_dely = AL_EntranceCategoryGridDisplay;
        child->dest = AL_EntranceCategoryGridDestroy;
        work = (EntranceWidgetWork48 *)child->twp;
        work->pos.x = 112.0f;
        work->pos.y = 150.0f + (40.0f * ((f32)EntranceMenuCurrentState->left_count));
        work->wtimer = (EntranceMenuCurrentState->left_count * 4) + 0x37;
        work->pos.z = -380.0f;
        work->counters.value0E = (s16)((u16)category);
        work->counters.value10 = 0;
        work->counters.value12 = (s16)((u16)EntranceMenuCurrentState->left_count);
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

        EntranceMenuCurrentState->left_count += 1;
    }

    if (AL_GetRaceLaneStatus(1) == 3)
  {
        for (category = 4; category <= 9; category++)
    {
            if (AL_GetRaceCompletedLevel(category) >= 0)
      {
                child = CreateChildTask(2U, AL_EntranceCategoryGridExecutor, parent);
                child->disp_dely = AL_EntranceCategoryGridDisplay;
                child->dest = AL_EntranceCategoryGridDestroy;
                work = (EntranceWidgetWork48 *)child->twp;
                work->pos.x = 288.0f;
                work->pos.y = 150.0f + (40.0f * ((f32)EntranceMenuCurrentState->right_count));
                work->wtimer = (EntranceMenuCurrentState->right_count * 4) + 0x2D;
                work->pos.z = -380.0f;
                work->counters.value0E = (s16)((u16)category);
                work->counters.value10 = 1;
                work->counters.value12 = (s16)((u16)EntranceMenuCurrentState->right_count);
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

                EntranceMenuCurrentState->right_count += 1;
            }
        }

  }
}



void AL_EntranceCreateBeginnerRaceMenu(task *parent)
{
    AL_EntranceCreateBeginnerHeading(parent);
    AL_EntranceCreateCourseHeading(parent);
    AL_EntranceCreateBeginnerRaceCategoryTiles(parent);
    AL_EntranceCreateBeginnerRaceLevelList(parent);
    EntranceMenuCurrentState->column_count = 3;
}



void AL_EntranceCreateJewelRaceMenu(task *parent)
{
    AL_EntranceCreateJewelHeading(parent);
    AL_EntranceCreateCourseHeading(parent);
    AL_EntranceCreateJewelRaceCategoryTiles(parent);
    AL_EntranceCreateJewelRaceLevelList(parent);
    EntranceMenuCurrentState->column_count = 5;
}



void AL_EntranceCreateChallengeRaceMenu(task *parent)
{
    AL_EntranceCreateCategoryText(parent);
    AL_EntranceCreateOpponentGrid(parent);
}



void AL_EntranceCreateHeroRaceMenu(task *parent)
{
    AL_EntranceCreateCategoryText(parent);
    AL_EntranceCreateOpponentGrid(parent);
}



void AL_EntranceCreateDarkRaceMenu(task *parent)
{
    AL_EntranceCreateCategoryText(parent);
    AL_EntranceCreateOpponentGrid(parent);
}



void AL_EntranceCreatePartyRaceMenu(task *parent)
{
    AL_EntranceCreateCategoryGrid(parent);
}
