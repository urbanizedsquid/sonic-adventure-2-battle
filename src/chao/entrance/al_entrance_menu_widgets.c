#include <chao/entrance_ui_private.h>

void AL_EntranceExitRowExec(task *tp)
{
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        if (((u16)work->wtimer) != 0)
    {
            work->wtimer -= 1;
        }
    else
    {
            work->mode = 1;
        }
        EntranceMenuCurrentState->animation_busy = 1;
        break;

    case 1:
        work->pos.z += work->scl.y;
        work->scl.y += 0.5f * (1.0f - work->pos.z);
        work->scl.y *= 0.85f;
        if (((s32)EntranceMenuCurrentState->row) == ((s8)((u8)work->smode)))
    {
            work->ang.z += 0x800;
            work->ang.y += 0x500;
            if (((s32)(work->flag & 0x100)) == 0)
      {
                if (((s32)work->btimer) == ((s32)EntranceMenuAtlasFrames->buttons[2]))
        {
                    AL_EntranceSetSingleMessage(0x1F);
                }
        else
          if (((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0xF)
        {
                    AL_EntranceSetSingleMessage(0x22);
                }
        else
        {
                    AL_EntranceSetSingleMessage(0x1E);
                }
                work->flag |= 0x100;
            }
      else
        if (!((*playerPeripheralPorts)->press & 4))
      {
                (*playerPeripheralPorts)->press & 2;
            }
        }
    else
    {
            if (((s32)(work->flag & 0x100)) != 0)
      {
                if (((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 0xF)
        {
                    if (AL_GetRaceMode() >= 2)
          {
                        AL_EntranceSetSingleMessage(0x20);
                    }
          else
          {
                        AL_EntranceSetSingleMessage(0x21);
                    }
                }
        else
          if (AL_GetRaceMode() != 5)
        {
                    AL_EntranceSetSingleMessage(0x1B);
                }
        else
        {
                    AL_EntranceSetSingleMessage(0x1C);
                    AL_EntranceAppendMessage(0x1D);
                }
                work->flag &= 0xFFFFFEFF;
            }
            work->ang.z = AdjustAngle(work->ang.z, 0, 0x800);
            work->ang.y = AdjustAngle(work->ang.y, 0, 0x500);
        }
        break;

    case 2:
        work->pos.z += 0.14f;
        EntranceMenuCurrentState->animation_busy = 1;
        if (work->pos.z > 1.8f)
    {
            FreeTask(tp);
        }
        break;

  }

    if ((((s8)((u8)work->mode)) < 2) && ((((s32)EntranceMenuCurrentState->transition) == 1) || (((s32)EntranceMenuCurrentState->transition) == 2)))
  {
        work->mode = 2;
    }
}



void AL_EntranceExitRowDisp(task *tp)
{
    NJS_SPRITE spriteC;
    f32 pulse;
    f32 scaleY;
    f32 scaleX;
    s32 spriteIndex;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    if (((u16)work->wtimer) == 0)
  {
        pulse = 1.05f - (0.05f * njCos(work->ang.y));
        scaleX = work->pos.z;
        scaleY = 2.0f - scaleX;
        scaleX *= pulse;
        scaleY *= pulse;
        spriteC.p.z = 0.0f;
        spriteC.ang = 0;
        spriteC.sx = scaleX;
        spriteC.sy = scaleY;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        spriteC.p.x = work->pos.x - (64.0f * scaleX);
        spriteC.p.y = work->pos.y - (12.0f * scaleY);
        spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
        spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
        if (((s32)EntranceMenuCurrentState->row) == ((s8)((u8)work->smode)))
    {
            spriteIndex = 0x55;
            gjDrawScreenBillboard(&spriteC, spriteIndex, -11.1f, (u32)spriteC.tanim[spriteIndex].attr);
            if (((s32)EntranceMenuCurrentState->page) == 1)
      {
                spriteIndex = 0x58;
            }
      else
      {
                spriteIndex = 0x57;
            }
            gjDrawScreenBillboard(&spriteC, spriteIndex, -11.0f, (u32)spriteC.tanim[spriteIndex].attr);
        }
    else
    {
            spriteIndex = 0x56;
            gjDrawScreenBillboard(&spriteC, spriteIndex, -11.0f, (u32)spriteC.tanim[spriteIndex].attr);
        }
        spriteC.p.x = work->pos.x + ((-34.0f) * scaleX);
        spriteC.p.y = work->pos.y + (4.0f * scaleY);
        spriteC.ang = (s32)(182.04445f * (20.0f * njSin(work->ang.z)));
        spriteIndex = work->ang.x;
        gjDrawScreenBillboard(&spriteC, spriteIndex, -10.0f, (u32)spriteC.tanim[spriteIndex].attr);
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
        spriteC.p.x = work->pos.x + ((-20.0f) * scaleX);
        spriteC.p.y = work->pos.y + ((-9.0f) * scaleY);
        spriteIndex = work->btimer;
        gjDrawScreenBillboard(&spriteC, (s32)spriteIndex, -10.0f, (u32)spriteC.tanim[spriteIndex].attr);
    }
}



void AL_EntranceExitRowDest(task *tp)
{
    EntranceMenuCurrentState->taskFC = (void *)0;
}



void AL_EntranceCreateExitRow(task *tp, f32 x, f32 y, s32 mode)
{
    task *child;
    EntranceWidgetWork48 *work;
    if (!EntranceMenuCurrentState->taskFC)
  {
        child = CreateChildTask(2U, AL_EntranceExitRowExec, tp);
        child->disp_dely = AL_EntranceExitRowDisp;
        child->dest = AL_EntranceExitRowDest;
        work = (EntranceWidgetWork48 *)child->twp;
        work->btimer = (u8)EntranceMenuAtlasFrames->buttons[3];
        work->ang.x = 0x5D;
        work->smode = (s8)mode;
        work->wtimer = 0x78;
        work->pos.x = x;
        work->pos.y = y;
        work->ang.y = 0;
        work->pos.z = 0.3f;
        EntranceMenuCurrentState->taskFC = child;
    }
}



void AL_EntranceSelectionButtonExec(task *tp)
{
    s16 flags;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        if (((u16)work->wtimer) != 0)
    {
            work->wtimer -= 1;
        }
    else
    {
            work->mode = 1;
        }
        AL_EnableSelectMenuInput();
        break;

    case 1:
        work->pos.z += work->scl.y;
        work->scl.y += 0.5f * (1.0f - work->pos.z);
        work->scl.y *= 0.85f;
        flags = work->flag;
        work->flag &= 0xFFFFF1FF;
        if (alCurrentSelectMenu)
    {
            if (AL_IsSelectMenuCursorInRightGrid() != 0)
      {
                work->flag |= 0x800;
                if (((s32)work->btimer) == ((s32)EntranceMenuAtlasFrames->buttons[2]))
        {
                    work->flag |= 0x200;
                }
            }
            if (AL_IsSelectMenuCursorInLeftGrid() != 0)
      {
                work->flag |= 0x400;
                if (((s32)work->btimer) == ((s32)EntranceMenuAtlasFrames->buttons[3]))
        {
                    work->flag |= 0x200;
                }
            }
        }
        if (((s32)(work->flag & 0x200)) != 0)
    {
            work->ang.z += 0x800;
            work->ang.y += 0x500;
        }
    else
    {
            work->ang.z = AdjustAngle(work->ang.z, 0, 0x800);
            work->ang.y = AdjustAngle(work->ang.y, 0, 0x500);
        }
        if (((s32)(flags & 0xC00)) != ((s32)(work->flag & 0xC00)))
    {
            if ((((s32)(flags & 0x200)) != 0) && (((s32)(work->flag & 0xC00)) == 0))
      {
                if (AL_GetRaceMode() != 5)
        {
                    AL_EntranceSetSingleMessage(0x1B);
                }
        else
        {
                    AL_EntranceSetSingleMessage(0x1C);
                }
            }
      else
        if (((s32)(work->flag & 0x200)) != 0)
      {
                if (((s32)(work->flag & 0x400)) != 0)
        {
                    AL_EntranceSetSingleMessage(0x1E);
                }
        else
          if (((s32)(work->flag & 0x800)) != 0)
        {
                    AL_EntranceSetSingleMessage(0x1F);
                }
            }
        }
        break;

    case 2:
        work->pos.z += 0.14f;
        AL_EnableSelectMenuInput();
        if (work->pos.z > 1.8f)
    {
            FreeTask(tp);
        }
        break;

  }

    if ((((s8)((u8)work->mode)) < 2) && (AL_GetSelectMenuResult() == 2))
  {
        work->mode = 2;
    }
}



void AL_EntranceSelectionButtonDisp(task *tp)
{
    NJS_SPRITE spriteC;
    f32 pulse;
    f32 scaleY;
    f32 scaleX;
    s32 spriteIndex;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    if (((u16)work->wtimer) == 0)
  {
        pulse = 1.05f - (0.05f * njCos(work->ang.y));
        scaleX = work->pos.z;
        scaleY = 2.0f - scaleX;
        scaleX *= pulse;
        scaleY *= pulse;
        spriteC.p.z = 0.0f;
        spriteC.ang = 0;
        spriteC.sx = scaleX;
        spriteC.sy = scaleY;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        spriteC.p.x = work->pos.x - (64.0f * scaleX);
        spriteC.p.y = work->pos.y - (12.0f * scaleY);
        spriteC.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
        spriteC.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
        if (((s32)(work->flag & 0x200)) != 0)
    {
            spriteIndex = 0x55;
            gjDrawScreenBillboard(&spriteC, spriteIndex, -11.1f, (u32)spriteC.tanim[spriteIndex].attr);
            spriteIndex = 0x58;
            gjDrawScreenBillboard(&spriteC, spriteIndex, -11.0f, (u32)spriteC.tanim[spriteIndex].attr);
        }
    else
    {
            spriteIndex = 0x56;
            gjDrawScreenBillboard(&spriteC, spriteIndex, -11.0f, (u32)spriteC.tanim[spriteIndex].attr);
        }
        spriteC.p.x = work->pos.x + ((-34.0f) * scaleX);
        spriteC.p.y = work->pos.y + (4.0f * scaleY);
        spriteC.ang = (s32)(182.04445f * (20.0f * njSin(work->ang.z)));
        spriteIndex = work->ang.x;
        gjDrawScreenBillboard(&spriteC, spriteIndex, -10.0f, (u32)spriteC.tanim[spriteIndex].attr);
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
        spriteC.p.x = work->pos.x + ((-20.0f) * scaleX);
        spriteC.p.y = work->pos.y + ((-9.0f) * scaleY);
        spriteIndex = work->btimer;
        gjDrawScreenBillboard(&spriteC, (s32)spriteIndex, -10.0f, (u32)spriteC.tanim[spriteIndex].attr);
    }
}



void AL_EntranceSelectionButtonDest(task *tp)
{
}



void AL_EntranceCreatePrimarySelectionButton(task *parent, f32 x, f32 y)
{
    task *child;
    EntranceWidgetWork48 *work;
    child = CreateChildTask(2U, AL_EntranceSelectionButtonExec, parent);
    child->disp_dely = AL_EntranceSelectionButtonDisp;
    child->dest = AL_EntranceSelectionButtonDest;
    work = (EntranceWidgetWork48 *)child->twp;
    work->btimer = (u8)EntranceMenuAtlasFrames->buttons[3];
    work->ang.x = 0x5D;
    work->wtimer = 0x64;
    work->pos.x = x;
    work->pos.y = y;
    work->ang.y = 0;
    work->pos.z = 0.3f;
}



void AL_EntranceCreateSecondarySelectionButton(task *parent, f32 x, f32 y)
{
    task *child;
    EntranceWidgetWork48 *work;
    child = CreateChildTask(2U, AL_EntranceSelectionButtonExec, parent);
    child->disp_dely = AL_EntranceSelectionButtonDisp;
    child->dest = AL_EntranceSelectionButtonDest;
    work = (EntranceWidgetWork48 *)child->twp;
    work->btimer = (u8)EntranceMenuAtlasFrames->buttons[2];
    work->ang.x = 0x5E;
    work->wtimer = 0x69;
    work->pos.x = x;
    work->pos.y = y;
    work->ang.y = 0;
    work->pos.z = 0.3f;
}
