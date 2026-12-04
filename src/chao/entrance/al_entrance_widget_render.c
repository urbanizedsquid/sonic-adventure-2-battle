#include "assets/ChaoStgEntrance/al_entrance_widget_render.inc"

/* Immutable entrance sprite atlas rectangles. Layout and counts agree
 * with the selected SDK sprite readers and complete Original exports. */
#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

typedef char texanim_stride[sizeof(NJS_TEXANIM) == 20 ? 1 : -1];
typedef char texanim_texture_offset[offsetof(NJS_TEXANIM, texid) == 16 ? 1 : -1];
typedef char texanim_attribute_offset[offsetof(NJS_TEXANIM, attr) == 18 ? 1 : -1];

const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01[156] = {
ASSET_ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01
};

const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_02[20] = {
ASSET_ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_02
};

const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_03[18] = {
ASSET_ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_03
};

const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_04[37] = {
ASSET_ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_04
};

const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_05[16] = {
ASSET_ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_05
};

const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_06[41] = {
ASSET_ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_06
};


/* Entrance widgets for Chao previews and race records. */
#include <chao/entrance_ui_private.h>

CHAO_SAVE_INFO ChaostgentranceAlEntranceWidgetRenderChaoSaveInfo;

void AL_EntranceDrawAtlasSprite(NJS_SPRITE *sprite, s32 index, f32 size)
{
    gjDrawScreenBillboard(sprite, index, size, sprite->tanim[index].attr);
}



void AL_EntranceChaoRecordPanelExecutor(task *tp)
{
    NJS_POINT3 screenPosition;
    NJS_POINT3 worldPosition;
    task *chao;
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
        work->scl.x += 0.1f;
        if (work->scl.x > 1.0)
    {
            screenPosition.x = 80.0f + work->pos.x;
            screenPosition.y = 42.0f + work->pos.y;
            screenPosition.z = -31.0f;
            AL_ProjectQuadPoint(&screenPosition, &worldPosition);
            chao = CreateChaoExtra(&AL_GetSelectedChaoSaveInfo(0)->param, 0, (void *)0, &worldPosition, 0xE000);
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFF7;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFFD;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFEF;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFDF;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFF7FFFF;
            EntranceMenuCurrentState->previewChao = chao;
            work->scl.x = 1.0f;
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
        work->scl.x -= 0.1f;
        if (work->scl.x < 0.0f)
    {
            work->scl.x = 0.0f;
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
        work->wtimer = 0xA;
        if (EntranceMenuCurrentState->previewChao)
    {
            FreeTask(EntranceMenuCurrentState->previewChao);
            EntranceMenuCurrentState->previewChao = (void *)0;
        }
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceChaoRecordPanelDisplay(task *tp)
{
    NJS_SPRITE sprite;
    NJS_POINT3 namePosition;
    u8 unnamed[5];
    u8 timeText[10];
    NJS_POINT3 timePosition;
    chaowk *chaoWork;
    EntranceWidgetWork48 *work;
    u16 minutes;
    u16 seconds;
    u16 centiseconds;
    const AL_TIME *recordTime;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        return;

  }

    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    sprite.p.y = work->pos.y;
    AL_EntranceDrawAtlasSprite(&sprite, 0x71, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x72, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x73, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x68, -32.2f);
    if (EntranceMenuCurrentState->previewChao)
  {
        chaoWork = (chaowk *)EntranceMenuCurrentState->previewChao->twp;
        namePosition.x = work->pos.x + ChaostgentranceAlEntranceMenuBankFloatValue_01;
        namePosition.y = work->pos.y + ChaostgentranceAlEntranceMenuBankFloatValue_02;
        namePosition.z = -1.0f;
        if (((u8)chaoWork->pParamGC->name[0]) == 0)
    {
            unnamed[0] = 0x1F;
            unnamed[1] = 0x1F;
            unnamed[2] = 0x1F;
            unnamed[3] = 0x1F;
            unnamed[4] = 0;
            AL_DrawParameterName(&unnamed[0], namePosition.x, namePosition.y, 22.0f, 22.0f, -1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_01);
        }
    else
    {
            AL_DrawParameterName(chaoWork->pParamGC->name, namePosition.x, namePosition.y, 22.0f, 22.0f, -1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_01);
        }
        if (((s32)EntranceMenuCurrentState->row) != ((s32)EntranceMenuCurrentState->exit_row))
    {
            recordTime = &chaoWork->pParamGC->race.PersonalRecord[AL_GetRaceState()];
            minutes = recordTime->minute;
            seconds = recordTime->second;
            centiseconds = (recordTime->frame * 0x64) / 60;
            timePosition.x = work->pos.x + ChaostgentranceAlEntranceMenuBankFloatValue_01;
            timePosition.y = 22.0f + (work->pos.y + ChaostgentranceAlEntranceMenuBankFloatValue_02);
            timePosition.z = -1.0f;
            if (((((u16)minutes) != 0) || (((u16)seconds) != 0)) || (((u16)centiseconds) != 0))
      {
                timeText[0] = (minutes / 10) + 0x10;
                timeText[1] = (minutes + 0x10) - ((minutes / 10) * 0xA);
                timeText[2] = 0x1A;
                timeText[3] = (seconds / 10) + 0x10;
                timeText[4] = (seconds + 0x10) - ((seconds / 10) * 0xA);
                timeText[5] = 0x1A;
                timeText[6] = (centiseconds / 10) + 0x10;
                timeText[7] = (centiseconds + 0x10) - ((centiseconds / 10) * 0xA);
                timeText[8] = 0;
                timeText[9] = 0;
                (void)(minutes / 10);
            }
      else
      {
                timeText[0] = 0xD;
                timeText[1] = 0xD;
                timeText[2] = 0x1A;
                timeText[3] = 0xD;
                timeText[4] = 0xD;
                timeText[5] = 0x1A;
                timeText[6] = 0xD;
                timeText[7] = 0xD;
                timeText[8] = 0;
                timeText[9] = 0;
            }
            AL_DrawParameterString(timeText, timePosition.x, timePosition.y,
                      20.0f, 20.0f, -1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_02, 1);
        }
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceChaoRecordPanelDestroy(task *tp)
{
}



void AL_EntranceCreateChaoRecordPanel(task *parent, f32 x, f32 y)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;
    task *tp = CreateChildTask(0, AL_EntranceChaoRecordPanelExecutor, parent);
    EntranceWidgetWork48 *work;
    tp->disp_dely = AL_EntranceChaoRecordPanelDisplay;
    tp->dest = AL_EntranceChaoRecordPanelDestroy;
    tp->twp = (taskwk *)syCalloc(1, sizeof(EntranceWidgetWork));
    work = (EntranceWidgetWork48 *)tp->twp;
    work->pos.x = x;
    work->pos.y = y;
    work->wtimer = 50;
    work->scl.x = 0.0f;
}



void AL_EntranceRefreshCursorRecordChao(task *tp)
{
    taskwk *work = tp->twp;
    AL_RECORD record;
  u8 pad[12]; // stack padding
    NJS_POINT3 screen;
    NJS_POINT3 world;
    task *preview;
    if (EntranceMenuCurrentState->cursorPreview)
  {
        FreeTask(EntranceMenuCurrentState->cursorPreview);
        EntranceMenuCurrentState->cursorPreview = (void *)0;
    }
    AL_CopyRaceRecord(AL_GetRaceState(), &record);
    if (record.RecordFlag)
  {
        screen.x = work->pos.x - 80.0f;
        screen.y = 42.0f + work->pos.y;
        screen.z = -31.0f;
        AL_ProjectQuadPoint(&screen, &world);
        preview = CreateChaoExtra((void *)0, 1, &record.ShapeElement, &world, -0x800);
        if (preview)
    {
            ((chaowk *)preview->twp)->ChaoFlag &= ~8;
            ((chaowk *)preview->twp)->ChaoFlag &= ~2;
            ((chaowk *)preview->twp)->ChaoFlag &= ~16;
            ((chaowk *)preview->twp)->ChaoFlag &= ~32;
            ((chaowk *)preview->twp)->ChaoFlag &= ~0x80000;
        }
        EntranceMenuCurrentState->cursorPreview = preview;
    }
}



void AL_EntranceCursorRecordPanelExecutor(task *tp)
{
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
        work->scl.x += 0.1f;
        if (work->scl.x > 1.0)
    {
            AL_EntranceRefreshCursorRecordChao(tp);
            work->scl.x = 1.0f;
            work->mode = 2;
            work->smode = 0;
        }
        break;

    case 2:
        if ((EntranceMenuCurrentState->previous_column != EntranceMenuCurrentState->column) || (EntranceMenuCurrentState->previous_row != EntranceMenuCurrentState->row))
    {
            if (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row)
      {
                AL_EntranceRefreshCursorRecordChao(tp);
            }
      else
        if (EntranceMenuCurrentState->cursorPreview)
      {
                FreeTask(EntranceMenuCurrentState->cursorPreview);
                EntranceMenuCurrentState->cursorPreview = (void *)0;
            }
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
        work->scl.x -= 0.1f;
        if (work->scl.x < 0.0f)
    {
            work->scl.x = 0.0f;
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

    if ((work->mode < 3) && ((EntranceMenuCurrentState->transition == 1) || (EntranceMenuCurrentState->transition == 2)))
  {
        work->wtimer = 10;
        if (EntranceMenuCurrentState->cursorPreview)
    {
            FreeTask(EntranceMenuCurrentState->cursorPreview);
            EntranceMenuCurrentState->cursorPreview = (void *)0;
        }
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceCursorRecordPanelDisplay(task *tp)
{
    NJS_SPRITE sprite;
    AL_RECORD record;
    NJS_POINT3 namePosition;
    u8 unnamed[5];
    u8 timeText[10];
    NJS_POINT3 timePosition;
    EntranceWidgetWork48 *work;
    u16 minutes;
    u16 seconds;
    u16 centiseconds;
    const AL_TIME *recordTime;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        return;

  }

    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    sprite.p.y = work->pos.y;
    AL_EntranceDrawAtlasSprite(&sprite, 0x71, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x72, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x73, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x69, -32.2f);
    if ((EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row) && (EntranceMenuCurrentState->animation_busy == 0))
  {
        AL_CopyRaceRecord(AL_GetRaceState(), &record);
        namePosition.x = work->pos.x - ChaostgentranceAlEntranceMenuBankFloatValue_01;
        namePosition.y = (work->pos.y + ChaostgentranceAlEntranceMenuBankFloatValue_02) - 24.0f;
        namePosition.z = -1.0f;
        if (record.ShapeElement.name[0] == 0)
    {
            unnamed[0] = 0x1F;
            unnamed[1] = 0x1F;
            unnamed[2] = 0x1F;
            unnamed[3] = 0x1F;
            unnamed[4] = 0;
            AL_DrawParameterName(unnamed, namePosition.x, namePosition.y, 22.0f, 22.0f, 1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_01);
        }
    else
    {
            AL_DrawParameterName(record.ShapeElement.name, namePosition.x, namePosition.y, 22.0f, 22.0f, 1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_01);
        }
        recordTime = &record.time;
        minutes = recordTime->minute;
        seconds = recordTime->second;
        centiseconds = (recordTime->frame * 100) / 60;
        timePosition.x = work->pos.x - ChaostgentranceAlEntranceMenuBankFloatValue_01;
        timePosition.y = (22.0f + (work->pos.y + ChaostgentranceAlEntranceMenuBankFloatValue_02)) - 24.0f;
        timePosition.z = -1.0f;
        if (((minutes != 0) || (seconds != 0)) || (centiseconds != 0))
    {
            timeText[0] = (minutes / 10) + 0x10;
            timeText[1] = (minutes + 0x10) - ((minutes / 10) * 10);
            timeText[2] = 0x1A;
            timeText[3] = (seconds / 10) + 0x10;
            timeText[4] = (seconds + 0x10) - ((seconds / 10) * 10);
            timeText[5] = 0x1A;
            timeText[6] = (centiseconds / 10) + 0x10;
            timeText[7] = (centiseconds + 0x10) - ((centiseconds / 10) * 10);
            timeText[8] = 0;
            timeText[9] = 0;
            (void)(minutes / 10);
        }
    else
    {
            timeText[0] = 0xD;
            timeText[1] = 0xD;
            timeText[2] = 0x1A;
            timeText[3] = 0xD;
            timeText[4] = 0xD;
            timeText[5] = 0x1A;
            timeText[6] = 0xD;
            timeText[7] = 0xD;
            timeText[8] = 0;
            timeText[9] = 0;
        }
        AL_DrawParameterString(timeText, timePosition.x, timePosition.y,
                    20.0f, 20.0f, 1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_02, 1);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceCursorRecordPanelDestroy(task *tp)
{
}



void AL_EntranceCreateCursorRecordPanel(task *parent, f32 x, f32 y)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;
    task *tp = CreateChildTask(0, AL_EntranceCursorRecordPanelExecutor, parent);
    EntranceWidgetWork48 *work;
    tp->disp_dely = AL_EntranceCursorRecordPanelDisplay;
    tp->dest = AL_EntranceCursorRecordPanelDestroy;
    tp->twp = (taskwk *)syCalloc(1, sizeof(EntranceWidgetWork));
    work = (EntranceWidgetWork48 *)tp->twp;
    work->pos.x = x;
    work->pos.y = y;
    work->wtimer = 50;
    work->scl.x = 0.0f;
}



void AL_EntranceChaoNamePanelExecutor(task *tp)
{
    NJS_POINT3 position;
    task *chao;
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
        work->scl.x += 0.1f;
        if (work->scl.x > 1.0)
    {
            position.x = 0.06f * (75.0f + (work->pos.x - 320.0f));
            position.y = (11.5f - (0.06f * (work->pos.y - 222.0f))) - 1.5f;
            position.z = -60.0f;
            chao = CreateChaoExtra(&AL_GetSelectedChaoSaveInfo(0)->param, 0, (void *)0, &position, 0xE000);
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFF7;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFFD;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFEF;
            ((chaowk *)chao->twp)->ChaoFlag &= 0xFFFFFFDF;
            EntranceMenuCurrentState->previewChao = chao;
            work->scl.x = 1.0f;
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
        work->scl.x -= 0.1f;
        if (work->scl.x < 0.0f)
    {
            work->scl.x = 0.0f;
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

    if ((work->mode < 3) && ((EntranceMenuCurrentState->transition == 1) || (EntranceMenuCurrentState->transition == 2)))
  {
        work->wtimer = 10;
        FreeTask(EntranceMenuCurrentState->previewChao);
        EntranceMenuCurrentState->previewChao = (void *)0;
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceChaoNamePanelDisplay(task *tp)
{
  u8 pad[4]; // stack padding
    EntranceWidgetWork52 *work = (EntranceWidgetWork52 *)tp->twp;
    NJS_SPRITE sprite;
    chaowk *chao;
    NJS_POINT3 textPosition;
    u8 unnamed[5];
    switch ((s8)work->mode)
  {
    case 0:
        return;

  }

    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    sprite.p.y = work->pos.y;
    AL_EntranceDrawAtlasSprite(&sprite, 0x6A, -32.2f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x71, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x72, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x73, -32.3f);
    if (EntranceMenuCurrentState->previewChao)
  {
        chao = (chaowk *)EntranceMenuCurrentState->previewChao->twp;
        textPosition.x = work->pos.x + ChaostgentranceAlEntranceMenuBankFloatValue_01;
        textPosition.y = work->pos.y + ChaostgentranceAlEntranceMenuBankFloatValue_02;
        textPosition.z = -1.0f;
        if (chao->pParamGC->name[0] == 0)
    {
            unnamed[0] = 0x1F;
            unnamed[1] = 0x1F;
            unnamed[2] = 0x1F;
            unnamed[3] = 0x1F;
            unnamed[4] = 0;
            AL_DrawParameterName(unnamed, textPosition.x, textPosition.y, 22.0f, 22.0f, -1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_01);
        }
    else
    {
            AL_DrawParameterName(chao->pParamGC->name, textPosition.x, textPosition.y, 22.0f, 22.0f, -1, -1, ChaostgentranceAlEntranceMenuBankAlParameterColor_01);
        }
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceChaoNamePanelDestroy(task *tp)
{
}



void AL_EntranceCreateChaoNamePanel(task *parent, f32 x, f32 y)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;
    task *tp = CreateChildTask(0, AL_EntranceChaoNamePanelExecutor, parent);
    EntranceWidgetWork48 *work;
    tp->disp_dely = AL_EntranceChaoNamePanelDisplay;
    tp->dest = AL_EntranceChaoNamePanelDestroy;
    tp->twp = (taskwk *)syCalloc(1, sizeof(EntranceWidgetWork));
    work = (EntranceWidgetWork48 *)tp->twp;
    work->pos.x = x;
    work->pos.y = y;
    work->wtimer = 50;
    work->scl.x = 0.0f;
}



void AL_EntranceOpponentPreviewExecutor(task *tp)
{
    EntranceWidgetWork *work = (EntranceWidgetWork *)tp->twp;
    const RaceOpponentSelection *roster;
    NJS_POINT3 position;
    s32 opponent;
    s32 presetIndex;
    const ChaoRacePreset *preset;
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
        work->scl.x += 0.1f;
        if (work->scl.x > 1.0)
    {
            work->scl.x = 1.0f;
            AL_SetRaceResult(0);
            work->mode = 2;
            work->smode = 0;
        }
        break;

    case 2:
        switch (work->smode)
    {
        case 0:
            AL_SetRaceOpponentRoster();
            if (work->preview)
      {
                DestroyTask(work->preview);
                work->preview = (void *)0;
            }
            if (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row)
      {
                position.x = 0.06f * ((work->pos.x - 320.0f) - 75.0f);
                position.y = (11.5f - (0.06f * (work->pos.y - 222.0f))) - 1.5f;
                position.z = -60.0f;
                switch (AL_GetRaceMode())
        {
                case 2:
                    roster = RaceJewelOpponentSelections + RaceJewelCourseChoices[AL_GetRaceResult()].opponent_preset;
                    break;

                case 3:
                    roster = RaceHeroOpponentSelections + RaceHeroCourseChoices[AL_GetRaceResult()].opponent_preset;
                    break;

                case 4:
                    roster = RaceDarkOpponentRoster.opponents + RaceDarkCourseChoices[AL_GetRaceResult()].opponent_preset;
                    break;

        }

                opponent = roster->previewOpponent;
                presetIndex = roster->preset[opponent];
                preset = &RaceOpponentPresets.preset[presetIndex];
                AL_CreateRaceOpponentParam(&ChaostgentranceAlEntranceWidgetRenderChaoSaveInfo, preset);
                work->preview = CreateChaoExtra(&ChaostgentranceAlEntranceWidgetRenderChaoSaveInfo.param, 0, (void *)0, &position, 0x800);
                if (work->preview)
        {
                    ((chaowk *)work->preview->twp)->ChaoFlag &= ~8;
                    ((chaowk *)work->preview->twp)->ChaoFlag &= ~2;
                    ((chaowk *)work->preview->twp)->ChaoFlag &= ~16;
                    ((chaowk *)work->preview->twp)->ChaoFlag &= ~32;
                }
            }
            ++work->smode;

        case 1:
            if ((EntranceMenuCurrentState->column != EntranceMenuCurrentState->previous_column) || (EntranceMenuCurrentState->row != EntranceMenuCurrentState->previous_row))
      {
                AL_SetRaceResult(EntranceMenuCurrentState->column + (EntranceMenuCurrentState->row * 4));
                if (work->preview)
        {
                    FreeTask(work->preview);
                    work->preview = (void *)0;
                }
                work->smode = 0;
            }
            break;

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
        work->scl.x -= 0.1f;
        if (work->scl.x < 0.0f)
    {
            work->scl.x = 0.0f;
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

    if ((work->mode < 3) && ((EntranceMenuCurrentState->transition == 1) || (EntranceMenuCurrentState->transition == 2)))
  {
        work->wtimer = 10;
        if (work->preview)
            FreeTask(work->preview);
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceOpponentPreviewDisplay(task *tp)
{
    NJS_SPRITE sprite;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        return;

  }

    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    sprite.p.y = work->pos.y;
    AL_EntranceDrawAtlasSprite(&sprite, 0x6B, -32.2f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x71, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x72, -32.3f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x73, -32.3f);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceOpponentPreviewDestroy(task *tp)
{
}



void AL_EntranceCreateOpponentPreview(task *parent, f32 x, f32 y)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;
    task *tp = CreateChildTask(0, AL_EntranceOpponentPreviewExecutor, parent);
    EntranceWidgetWork48 *work;
    tp->disp_dely = AL_EntranceOpponentPreviewDisplay;
    tp->dest = AL_EntranceOpponentPreviewDestroy;
    tp->twp = (taskwk *)syCalloc(1, sizeof(EntranceWidgetWork));
    work = (EntranceWidgetWork48 *)tp->twp;
    work->pos.x = x;
    work->pos.y = y;
    work->wtimer = 50;
    work->scl.x = 0.0f;
}



void AL_EntranceRaceMapWidgetExec(task *tp)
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
        work->scl.x += 0.1f;
        if (work->scl.x > 1.0)
    {
            work->scl.x = 1.0f;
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
        work->scl.x -= 0.1f;
        if (work->scl.x < 0.0f)
    {
            work->scl.x = 0.0f;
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

    if ((work->mode < 3) && ((EntranceMenuCurrentState->transition == 1) || (EntranceMenuCurrentState->transition == 2)))
  {
        work->wtimer = 10;
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceRaceMapWidgetDisp(task *tp)
{
    NJS_SPRITE sprite;
    EntranceWidgetWork48 *work;
    work = (EntranceWidgetWork48 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        return;

  }

    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    sprite.p.y = work->pos.y;
    AL_EntranceDrawAtlasSprite(&sprite, 0x60, -32.2f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x64, -32.31f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x65, -32.32f);
    switch (AL_GetRaceMode())
  {
    case 0:
        constant_material_set(work->scl.x, 0.9372549f, 0.4862745f, 0.4392157f);
        break;

    case 1:
        constant_material_set(work->scl.x, 0.74509805f, 0.3764706f, 1.0f);
        break;

    case 2:
        constant_material_set(work->scl.x, 0.3882353f, 0.7921569f, 0.43529412f);
        break;

    case 3:
        constant_material_set(work->scl.x, 0.09019608f, 0.67058825f, 0.91764706f);
        break;

    case 4:
        constant_material_set(work->scl.x, 0.5647059f, 0.20784314f, 0.22745098f);
        break;

    case 5:
        constant_material_set(work->scl.x, 1.0f, 0.37254903f, 0.60784316f);
        break;

  }

    AL_EntranceDrawAtlasSprite(&sprite, 0x63, -32.3f);
    if (EntranceMenuCurrentState->row != EntranceMenuCurrentState->exit_row)
  {
        sprite.p.y += 0.8f;
        sprite.tlist = &texlist_al_race_map_tex;
        sprite.tanim = ChaostgentranceAlEntranceMenuBankTextureAnimationValues;
        sprite.ang = 0x4000;
        sprite.sy = 0.9f;
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        gjDrawScreenBillboard(&sprite, 10, -1.5f, 0x21);
        gjDrawScreenBillboard(&sprite, AL_GetRaceResultChoice()->course, -1.4f, 0x21);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceRaceMapWidgetDest(task *tp)
{
}



void AL_EntranceCreateRaceMapWidget(task *parent, f32 x, f32 y)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;
    task *tp = CreateChildTask(0, AL_EntranceRaceMapWidgetExec, parent);
    EntranceWidgetWork48 *work;
    tp->disp_dely = AL_EntranceRaceMapWidgetDisp;
    tp->dest = AL_EntranceRaceMapWidgetDest;
    tp->twp = (taskwk *)syCalloc(1, sizeof(EntranceWidgetWork));
    work = (EntranceWidgetWork48 *)tp->twp;
    work->pos.x = x;
    work->pos.y = y;
    work->wtimer = 50;
    work->scl.x = 0.0f;
}



void AL_EntranceRaceInfoPanelExec(task *tp)
{
    EntranceWidgetWork52 *work;
    work = (EntranceWidgetWork52 *)tp->twp;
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
        work->counters.height += 20.0f;
        if (work->counters.height > work->counters.targetHeight)
    {
            work->counters.height = work->counters.targetHeight;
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
        work->counters.height -= 20.0f;
        if (((f32)work->counters.height) < 16.0f)
    {
            work->counters.height = 0x10;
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

    if ((work->mode < 3) && ((EntranceMenuCurrentState->transition == 1) || (EntranceMenuCurrentState->transition == 2)))
  {
        work->wtimer = 20;
        work->mode = 3;
        work->smode = 0;
    }
}



void AL_EntranceRaceInfoPanelDisp(task *tp)
{
    NJS_SPRITE sprite;
    EntranceWidgetWork52 *work;
    work = (EntranceWidgetWork52 *)tp->twp;
    switch (work->mode)
  {
    case 0:
        return;

  }

    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite.p.y = work->pos.y - (0.5f * ((f32)work->counters.height));
    AL_EntranceDrawAtlasSprite(&sprite, 0x74, -32.4f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x75, -32.4f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x76, -32.4f);
    sprite.p.y = work->pos.y + (0.5f * ((f32)work->counters.height));
    AL_EntranceDrawAtlasSprite(&sprite, 0x7A, -32.4f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x7B, -32.4f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x7C, -32.4f);
    sprite.p.y = work->pos.y;
    sprite.sy = (0.5f * ((f32)work->counters.height)) - 8.0f;
    AL_EntranceDrawAtlasSprite(&sprite, 0x77, -32.4f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x78, -32.4f);
    AL_EntranceDrawAtlasSprite(&sprite, 0x79, -32.4f);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}



void AL_EntranceRaceInfoPanelDest(task *tp)
{
}



void AL_EntranceCreateRaceInfoPanel(task *parent)
{
  u8 pad[4]; // stack padding

    u32 unused = 0;

    task *tp;
    EntranceWidgetWork52 *work;

    tp = CreateChildTask(0, AL_EntranceRaceInfoPanelExec, parent);
    tp->disp_dely = AL_EntranceRaceInfoPanelDisp;
    tp->dest = AL_EntranceRaceInfoPanelDest;
    tp->twp = (taskwk *)syCalloc(1, 0x34);
    work = (EntranceWidgetWork52 *)tp->twp;
    work->wtimer = 39;
    work->counters.height = 16;
    switch (AL_GetRaceMode())
  {
    case 0:
        work->pos.x = 496.0f;
        work->pos.y = 236.0f;
        work->counters.targetHeight = 0x118;
        AL_EntranceCreateChaoRecordPanel(parent, work->pos.x, -98.0f + work->pos.y);
        AL_EntranceCreateCursorRecordPanel(parent, work->pos.x, -21.0f + work->pos.y);
        AL_EntranceCreateRaceMapWidget(parent, work->pos.x, 77.0f + work->pos.y);
        return;

    case 1:
        work->pos.x = 496.0f;
        work->pos.y = 236.0f;
        work->counters.targetHeight = 0x118;
        AL_EntranceCreateChaoRecordPanel(parent, work->pos.x, -98.0f + work->pos.y);
        AL_EntranceCreateCursorRecordPanel(parent, work->pos.x, -21.0f + work->pos.y);
        AL_EntranceCreateRaceMapWidget(parent, work->pos.x, 77.0f + work->pos.y);
        return;

    case 2:
        work->pos.x = 496.0f;
        work->pos.y = 236.0f;
        work->counters.targetHeight = 0x118;
        AL_EntranceCreateChaoNamePanel(parent, work->pos.x, -98.0f + work->pos.y);
        AL_EntranceCreateOpponentPreview(parent, work->pos.x, -21.0f + work->pos.y);
        AL_EntranceCreateRaceMapWidget(parent, work->pos.x, 77.0f + work->pos.y);
        return;

    case 3:
        work->pos.x = 496.0f;
        work->pos.y = 236.0f;
        work->counters.targetHeight = 0x118;
        AL_EntranceCreateChaoNamePanel(parent, work->pos.x, -98.0f + work->pos.y);
        AL_EntranceCreateOpponentPreview(parent, work->pos.x, -21.0f + work->pos.y);
        AL_EntranceCreateRaceMapWidget(parent, work->pos.x, 77.0f + work->pos.y);
        return;

    case 4:
        work->pos.x = 496.0f;
        work->pos.y = 236.0f;
        work->counters.targetHeight = 0x118;
        AL_EntranceCreateChaoNamePanel(parent, work->pos.x, -98.0f + work->pos.y);
        AL_EntranceCreateOpponentPreview(parent, work->pos.x, -21.0f + work->pos.y);
        AL_EntranceCreateRaceMapWidget(parent, work->pos.x, 77.0f + work->pos.y);
        return;

    case 5:
        work->pos.x = 496.0f;
        work->pos.y = 236.0f;
        work->counters.targetHeight = 0xD0;
        AL_EntranceCreateCursorRecordPanel(parent, work->pos.x, work->pos.y - 60.0f);
        AL_EntranceCreateRaceMapWidget(parent, work->pos.x, 40.0f + work->pos.y);
        break;

  }

}
