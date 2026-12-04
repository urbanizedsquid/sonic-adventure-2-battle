#include <chao/entrance_ui_private.h>

void AL_EntranceRaceModeRowDisplay(task *tp)
{
    NJS_SPRITE sprite;
    s32 spriteIndex;
    f32 scaleX;
    EntranceWidgetWork48 *work;
    EntranceCursorMotion *motion;
    work = (EntranceWidgetWork48 *)tp->twp;
    motion = (EntranceCursorMotion *)tp->awp;
    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = work->pos.z;
    sprite.sy = 2.0f - work->pos.z;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    if ((work->mode >= 5) && (EntranceMenuCurrentState->row == work->ang.x)) {
        spriteIndex = 0x11;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.6f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x12;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.6f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x13;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.6f, sprite.tanim[spriteIndex].attr);
        constant_material_set(1.0f, 0.09019608f, 0.67058825f, 0.91764706f);
        spriteIndex = 0x15;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x16;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x17;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        sprite.p.x = motion->x;
        sprite.p.y = motion->y;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        spriteIndex = 0x10;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.6f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x14;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        spriteIndex = 0x96;
        sprite.sx = (sprite.sy = 1.0f + (0.2f * njSin(motion->pulse)));
        constant_material_set(0.7f + (0.3f * njSin(motion->pulse)), 0.09019608f, 0.67058825f, 0.91764706f);
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.7f, sprite.tanim[spriteIndex].attr);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    } else {
        if (((s32)work->ang.z) == 7) {
            constant_material_set(1.0f, 0.972549f, 0.7882353f, 0.22745098f);
        } else {
            constant_material_set(1.0f, 0.9372549f, 0.4862745f, 0.4392157f);
        }
        spriteIndex = 0x15;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x16;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        spriteIndex = 0x17;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
        sprite.p.x = motion->x;
        sprite.p.y = motion->y;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        spriteIndex = 0x14;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.5f, sprite.tanim[spriteIndex].attr);
    }
    if (((s32)work->ang.z) == 7) {
        spriteIndex = 0x87;
        sprite.p.x = work->pos.x - (40.0f * work->pos.z);
        sprite.p.y = work->pos.y;
        sprite.ang = (s32)(182.04445f * (5.0f * (1.0f - njCos(motion->angle))));
        scaleX = 0.88f + (0.1f * njCos(motion->scaleAngle));
        sprite.sx *= scaleX;
        sprite.sy *= scaleX;
        gjDrawScreenBillboard(&sprite, spriteIndex, -11.4f, sprite.tanim[spriteIndex].attr);
    }
    sprite.p.x = work->pos.x;
    sprite.p.y = work->pos.y;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = work->pos.z;
    sprite.sy = 2.0f - work->pos.z;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if ((s8)sa2GameState.languageAndSystemBytes[1] == 0) {
        sprite.tlist = &texlist_al_ent_char_j_tex;
        sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_04;
    } else {
        sprite.tlist = &texlist_al_ent_char_e_tex;
        sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_06;
    }
    spriteIndex = work->ang.y;
    gjDrawScreenBillboard(&sprite, spriteIndex, -10.0f, sprite.tanim[spriteIndex].attr);
    spriteIndex = spriteIndex + 1;
    gjDrawScreenBillboard(&sprite, spriteIndex, -10.0f, sprite.tanim[spriteIndex].attr);
}

void AL_EntranceRaceModeRowDestroy(task *tp)
{
}

void AL_EntranceRaceModeRowExecutor(task *tp)
{
    EntranceWidgetWork48 *work;
    EntranceCursorMotion *motion;
    work = (EntranceWidgetWork48 *)tp->twp;
    motion = (EntranceCursorMotion *)tp->awp;
    switch (work->mode) {
    case 0:
        motion->x = (f32)(work->pos.x - 266.0f);
        motion->y = (f32)(work->pos.y - 8.0f);
        work->mode = 1;
        work->smode = 0;
        break;
    case 1:
        if (((s32)(work->wtimer++)) > ((s32)work->btimer)) {
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 0;
        }
        break;
    case 2:
        work->pos.x += 17.0f;
        if (work->pos.x > work->scl.x) {
            work->pos.x = work->scl.x;
            work->scl.y = -0.15f;
            work->wtimer = 0;
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 3:
        work->pos.z += work->scl.y;
        work->scl.y -= 0.15f * (work->pos.z - 1.0f);
        work->scl.y *= 0.86f;
        if ((work->wtimer++) > 0x3CU) {
            work->pos.z = 1.0f;
            work->mode = 4;
            work->smode = 0;
            work->wtimer = 0;
        }
        break;
    case 4:
        if (((s8)((u8)EntranceMenuCurrentState->controllerTask->twp->mode)) >= 3) {
            work->mode = 5;
            work->smode = 0;
        }
        break;
    case 5:
        if (EntranceMenuCurrentState->row == work->ang.x) {
            if (((s32)(work->flag & 0x100)) == 0) {
                if (((s32)work->ang.z) == 7) {
                    if ((s8)sa2GameState.stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE] == 0) {
                        AL_EntranceSetSingleMessage(0x1A);
                        AL_EntranceAppendMessage(0x13);
                    } else {
                        AL_EntranceSetSingleMessage(0x13);
                    }
                } else {
                    AL_EntranceSetSingleMessage(work->ang.z + 0x14);
                    AL_EntranceAppendMessage(0x13);
                }
                work->flag |= 0x100;
            }
            if (((u32)((*playerPeripheralPorts)->press & 4)) != 0) {
                AL_EntranceSetSingleMessage(-1);
            }
        } else {
            work->flag &= 0xFFFFFEFF;
        }
        break;
    case 6:
        if (((s32)(work->wtimer++)) > ((s32)((((s32)work->btimer) / 2) - 0x14))) {
            work->mode = 7;
            work->smode = 0;
        }
        break;
    case 7:
        work->pos.x -= 17.0f;
        if (work->pos.x < (-10.0f)) {
            work->mode = 8;
            work->smode = 0;
        }
        break;
    case 8:
        FreeTask(tp);
        break;
    }

    if ((work->mode >= 5) && (EntranceMenuCurrentState->row == work->ang.x)) {
        motion->angle = (s32)(motion->angle + 0x400);
        motion->scaleAngle = (s32)(motion->scaleAngle + 0x600);
        motion->scaleAngle &= 0xFFFF;
        motion->pulse = (s32)(motion->pulse + 0x800);
        motion->vx = (f32)(motion->vx + (0.37f * ((work->pos.x - (266.0f * work->pos.z)) - motion->x)));
        motion->vy = (f32)(motion->vy + (0.37f * ((work->pos.y - (9.0f * (2.0f - work->pos.z))) - motion->y)));
    } else {
        motion->angle = AdjustAngle(motion->angle, 0, 0x800);
        motion->scaleAngle = AdjustAngle(motion->scaleAngle, 0, 0x800);
        motion->pulse = AdjustAngle(motion->pulse, 0, 0x800);
        motion->vx = (f32)(motion->vx + (0.37f * ((work->pos.x - (262.0f * work->pos.z)) - motion->x)));
        motion->vy = (f32)(motion->vy + (0.37f * ((work->pos.y - (7.0f * (2.0f - work->pos.z))) - motion->y)));
    }
    motion->vx *= 0.89f;
    motion->vy *= 0.89f;
    motion->x = (f32)(motion->x + motion->vx);
    motion->y = (f32)(motion->y + motion->vy);
    switch (work->mode) {
    case 4:
    case 5:
    case 8:
        break;
    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;
    }

    if (work->mode < 6) {
        switch (EntranceMenuCurrentState->transition) {
        case 1:
            if (EntranceMenuCurrentState->row == work->ang.x) {
                AL_SetRaceMode(work->ang.z);
            }
        case 2:
            work->mode = 6;
            work->smode = 0;
            break;
        }
    }
}

void AL_EntranceCreateRaceModeRow(task *parent, s32 entry, s32 row)
{
    task *child;
    EntranceWidgetWork48 *work;
    child = CreateChildTask(2, AL_EntranceRaceModeRowExecutor, parent);
    child->disp_dely = AL_EntranceRaceModeRowDisplay;
    child->dest = AL_EntranceRaceModeRowDestroy;
    child->awp = syCalloc(1, sizeof(EntranceCursorMotion));
    work = (EntranceWidgetWork48 *)child->twp;
    switch (entry) {
    case 0:
        work->ang.y = EntranceMenuAtlasFrames->cursor[0];
        break;
    case 1:
        work->ang.y = EntranceMenuAtlasFrames->cursor[1];
        break;
    case 2:
        work->ang.y = EntranceMenuAtlasFrames->cursor[2];
        break;
    case 3:
        work->ang.y = EntranceMenuAtlasFrames->cursor[3];
        break;
    case 4:
        work->ang.y = EntranceMenuAtlasFrames->cursor[4];
        break;
    case 5:
        work->ang.y = EntranceMenuAtlasFrames->cursor[5];
        break;
    case 7:
        work->ang.y = EntranceMenuAtlasFrames->cursor[6];
        break;
    }

    work->ang.x = row;
    work->btimer = (row * 0xA) + 0x1E;
    work->ang.z = entry;
    work->pos.x = -10.0f;
    work->scl.x = 376.0f + (16.0f * ((f32)row));
    work->pos.y = 120.0f + (40.0f * ((f32)row));
    if (entry == 7) {
        work->pos.y = 390.0f;
    }
    work->flag |= 0x100;
    work->pos.z = 1.0f;
    AL_EntranceSetSingleMessage(0x13);
    if ((s8)sa2GameState.stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE] == 1) {
        AL_EntranceAppendMessage(0x19);
        return;
    }
    AL_EntranceAppendMessage(0x14);
}

void AL_EntranceCreateRaceModeRows(task *parent)
{
    s32 index;
    s32 count = 0;
    switch ((s8)sa2GameState.stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE]) {
    case 0:
        for (index = 0; index <= 5; index++) {
            switch (AL_GetRaceLaneStatus(index)) {
            case 0:
                break;
            case 1:
            case 2:
            case 3:
                AL_EntranceCreateRaceModeRow(parent, ChaostgentranceAlEntranceMenuSignedWordValues[index], count);
                count++;
                break;
            }
        }

        break;
    case 1:
        AL_EntranceCreateRaceModeRow(parent, 5, count);
        count++;
        break;
    case 2:
        for (index = 0; index <= 4; index++) {
            switch (AL_GetRaceLaneStatus(index)) {
            case 0:
                break;
            case 1:
            case 2:
            case 3:
                AL_EntranceCreateRaceModeRow(parent, ChaostgentranceAlEntranceMenuSignedWordValues[index], count);
                count++;
                break;
            }
        }

        break;
    }

    AL_EntranceCreateRaceModeRow(parent, 7, count);
    EntranceMenuCurrentState->row = 0;
}
