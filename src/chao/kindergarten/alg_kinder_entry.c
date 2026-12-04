/** The Kindergarten hall targets doors and the information panel as the player moves between rooms. */
#include "assets/ChaoStgKinder/alg_kinder_entry.inc"
#include "chao/kindergarten/kindergarten.h"

const KinderSpawn KinderHallSpawnPoints[7] = {
ASSET_KinderHallSpawnPoints
};

const KinderDoor KinderHallDoors[6] = {
ASSET_KinderHallDoors
};

const KinderDoorLabel KinderHallDoorLabels[7] = {
ASSET_KinderHallDoorLabels
};

const MenuRectangle KinderDoorLabelOpeningRects[2] = {
ASSET_KinderDoorLabelOpeningRects
};

const MenuRectangle KinderDoorLabelOpeningRectDeltas[2] = {
ASSET_KinderDoorLabelOpeningRectDeltas
};

const MenuRectangle KinderDoorLabelExpandedRects[3] = {
ASSET_KinderDoorLabelExpandedRects
};

const MenuRectangle KinderDoorLabelExpandedRectDeltas[3] = {
ASSET_KinderDoorLabelExpandedRectDeltas
};

const MenuRectangle KinderEntryPanelFrameRects[20] = {
ASSET_KinderEntryPanelFrameRects
};

const MenuRectangle KinderEntryPanelBodyRects[9] = {
ASSET_KinderEntryPanelBodyRects
};

task *KinderEntryDoorTasks[6];

void AL_KinderFreeEntryPanel(KinderPanel *panel)
{
    if (panel->first) {
        AL_MessageWindowFree(panel->first);
        syFree(panel->first);
        panel->first = 0;
    }
    if (panel->second) {
        AL_MessageWindowFree(panel->second);
        syFree(panel->second);
        panel->second = 0;
    }
    panel->enabled = 0;
}

void AL_KinderShowEntryPanel(KinderPanel *panel) {
    panel->enabled = 1;
}

void AL_KinderCloseEntryPanel(KinderPanel *panel)
{
    AL_MessageWindowFree(panel->first);
    syFree(panel->first);
    panel->first = 0;
    AL_MessageWindowFree(panel->second);
    syFree(panel->second);
    panel->second = 0;
    panel->enabled = 0;
}

void AL_KinderDrawEntryPanel(KinderPanel *panel)
{
    if (panel->enabled) {
        gjSetTranslucentDepthMode();
        GXSetBlendMode(1, 4, 5, 0);
        AL_KinderSetMenuTexture();
        AL_KinderBeginTexturedMenuDraw();
        gjLoadContextTexture(8, 0, 0, 0);
        AL_KinderDrawMenuRectangles(KinderEntryPanelFrameRects, 20, -1);
        gjLoadContextTexture(9, 0, 0, 0);
        AL_KinderDrawMenuRectangles(KinderEntryPanelBodyRects, 9, -1);
        AL_KinderFinishTexturedMenuDraw();
        AL_MessageWindowDraw(panel->first);
        AL_MessageWindowDraw(panel->second);
    }
}
/** Show the hall's information in two message windows and dismiss it after the final input. */
void AL_KinderUpdateEntryPanel(KinderPanel *panel)
{
    switch (panel->enabled) {
    case 0:
        break;
    case 1:
        panel->first = MAlloc(sizeof(MESSAGE_WINDOW));
        AL_MessageWindowInit(panel->first);
        AL_MessageWindowSetPosition(panel->first, 160.0f, 152.0f, -1.0f);
        AL_MessageWindowSetSize(panel->first, 320.0f, 30.0f);
        AL_MessageWindowQueueShow(panel->first);
        AL_FontSetColor(0, 255);
        AL_MessageWindowQueueAlignedText( panel->first, AL_KinderGetEntryMessageText(panel->resource, 7), *(s8 *)&sa2GameState.languageAndSystemBytes[1] == 0, 0.0f, 0.0f, 1.0f, 1.0f, 5);
        panel->second = MAlloc(sizeof(MESSAGE_WINDOW));
        AL_MessageWindowInit(panel->second);
        AL_MessageWindowSetColor(panel->second, 0xFF800000);
        AL_MessageWindowQueueShow(panel->second);
        AL_MessageWindowSetPosition(panel->second, 160.0f, 208.0f, -1.0f);
        AL_MessageWindowSetSize(panel->second, 332.0f, 108.0f);
        panel->enabled = 2;
        break;
    case 2:
        if (!AL_MessageWindowIsBusy(panel->first)) {
            AL_FontSetColor(0, 255);
            AL_FontSetColor(1, 65535);
            AL_MessageWindowQueueText(panel->second, AL_KinderGetEntryMessageText(panel->resource, 8), *(s8 *)&sa2GameState.languageAndSystemBytes[1] == 0);
            AL_MessageWindowQueueButtonWait(panel->second);
            AL_MessageWindowQueueText(panel->second, AL_KinderGetEntryMessageText(panel->resource, 9), *(s8 *)&sa2GameState.languageAndSystemBytes[1] == 0);
            AL_MessageWindowQueueSquareButtonWait(panel->second);
            panel->enabled = 3;
        }
        break;
    case 3: if (!AL_MessageWindowIsBusy(panel->second)) AL_KinderCloseEntryPanel(panel);
        break;
    }
    if (panel->enabled) {
        AL_MessageWindowUpdate(panel->first);
        AL_MessageWindowUpdate(panel->second);
    }
}

s32 AL_KinderIsEntryPanelClosed(KinderPanel *record) {
    return record->enabled == 0;
}

void AL_KinderEntryDest(task *tp) {
    KinderPanel *work = (KinderPanel *)tp->awp;
    if (work->label) {
        AL_FontReleaseLayoutGlyphs(work->label);
        syFree(work->label);
        work->label = 0;
    }
    AL_KinderFreeEntryPanel(work);
    AL_FreeLanguageResource((void *)work->resource);
    syFree(work);
    tp->awp = 0;
    DestroyLandManagerTask();
}

void AL_KinderEntryDisp(task *tp) {
}

void AL_KinderEntryDispDely(task *tp)
{
    KinderPanel *panel = (KinderPanel *)tp->awp;
    if (panel->selected >= 0) {
        s32 width = panel->frame * 16;
        u32 color = KinderHallDoorLabels[panel->selected].color;
        AL_KinderBeginTexturedMenuDraw();
        gjSetTranslucentDepthMode();
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
        AL_KinderSetMenuTexture();
        gjLoadContextTexture(6, 0, 0, 0);
        if (width <= 32) AL_KinderDrawInterpolatedMenuRectangles( KinderDoorLabelOpeningRects, KinderDoorLabelOpeningRectDeltas, 2, color, width);
        else {
            if (width > panel->label->width + 32) width = panel->label->width + 32;
            AL_KinderDrawInterpolatedMenuRectangles( KinderDoorLabelExpandedRects, KinderDoorLabelExpandedRectDeltas, 3, color, width);
        }
        AL_KinderFinishTexturedMenuDraw();
        if (width == panel->label->width + 32) AL_FontDraw(panel->label, 80.0f, 68.0f, -1.0f);
    }
    AL_KinderDrawEntryPanel(panel);
}

const char *AL_KinderGetEntryMessageText(const char *base, s32 index) {
    return base + ((const u32 *)base)[index];
}
/** Target a nearby door the player faces, then wait for its opening animation before changing rooms. */
void AL_KinderEntryPanelExecutor(task *tp)
{
    KinderPanel *panel = (KinderPanel *)tp->awp;
    taskwk *player = playertwp[0];
    if (!panel) {
        tp->dest = AL_KinderEntryDest;
        tp->disp = AL_KinderEntryDisp;
        tp->disp_dely = AL_KinderEntryDispDely;
        panel = syCalloc(1, sizeof(KinderPanel));
        panel->state = 0;
        tp->awp = (anywk *)panel;
    }
    switch (panel->state) {
    case 0: {
        const KinderSpawn *spawn;
        u32 i;
        AL_ShowItemIcons();
        spawn = &KinderHallSpawnPoints[AL_KinderGetRoom()];
        LandInstallGinjaTable(&objLandTableKinderCo);
        AL_KinderResetCameraTask();
        player->pos.x = spawn->x;
        player->pos.y = 0.0f;
        player->pos.z = spawn->z;
        player->ang.y = spawn->yaw;
        AL_KinderRestoreHeldChao();
        EnablePadRead();
        for (i = 0; i < 6; i++) {
            const KinderDoor *door = &KinderHallDoors[i];
            KinderEntryDoorTasks[i] = AL_KinderCreateDoor(tp, door->model, door->pos.x, door->pos.y, door->pos.z, door->angle);
        }
        panel->resource = AL_LoadLocalizedMessageArchive("MsgAlKinderCo");
        panel->selected = -1;
        panel->previous = -1;
        panel->state = 1;
        if (KinderHeldChaoTask) AL_IconResetPos(KinderHeldChaoTask);
        EnableStagePauseInput();
        break;
    }
    case 1: {
        s32 i;
        panel->selected = -1;
        for (i = 0; i < 6; i++) {
            const KinderDoor *door = &KinderHallDoors[i];
            task *doorTask = KinderEntryDoorTasks[i];
            if (doorTask) {
                f32 dz = player->pos.z - door->pos.z;
                f32 dx = player->pos.x - door->pos.x;
                if (__fmadds(dx, dx, dz * dz) < 400.0f) {
                    s32 facing = 0xC000 - player->ang.y;
                    s16 angle = facing - (s32)((65536.0 / (2.0 * NJD_PI)) * atan2f(dx, dz));
                    if (angle > -0x4000 && angle < 0x4000) {
                        panel->selected = i;
                        if (playerPeripheralPorts[0]->press & 6) {
                            DisablePadRead();
                            DisableStagePauseInput();
                            AL_KinderOpenDoor(doorTask);
                            panel->timer = 30;
                            panel->state = 2;
                            panel->frame = 1024;
                        }
                    }
                    /* The first nearby door ends the scan even when the player faces away. */
                    break;
                }
            }
        }
        if (panel->selected < 0) {
            f32 dx = player->pos.x - 85.6f;
            f32 dz = player->pos.z - 14.62f;
            if (__fmadds(dx, dx, dz * dz) < 400.0f) {
                s32 facing = 0xC000 - player->ang.y;
                s16 angle = facing - (s32)((65536.0 / (2.0 * NJD_PI)) * atan2f(dx, dz));
                if ((angle > -0x4000) & (angle < 0x4000)) {
                    panel->selected = 6;
                    if (playerPeripheralPorts[0]->press & 6) {
                        DisablePadRead();
                        panel->state = 3;
                        AL_KinderShowEntryPanel(panel);
                    }
                }
            }
        }
        if (panel->selected != panel->previous) {
            if (panel->previous >= 0) {
                AL_FontReleaseLayoutGlyphs(panel->label);
                syFree(panel->label);
                panel->label = 0;
            }
            if (panel->selected >= 0) {
                panel->label = MAlloc(sizeof(FONT_LAYOUT));
                AL_FontSetColor(0, 0xFFFFFFFF);
                AL_FontLayoutText( panel->label, AL_KinderGetEntryMessageText(panel->resource, KinderHallDoorLabels[panel->selected].message), *(s8 *)&sa2GameState.languageAndSystemBytes[1] == 0, 640);
                panel->frame = 0;
            }
            panel->previous = panel->selected;
        } else if (panel->selected >= 0) {
            if (++panel->frame > 1024) panel->frame = 1024;
        }
        break;
    }
    case 2:
        if (--panel->timer == 0) {
            const KinderDoor *door = &KinderHallDoors[panel->selected];
            AL_KinderChangeRoom(door->destination, door->room);
            panel->state = 4;
        }
        break;
    case 3: if (AL_KinderIsEntryPanelClosed(panel)) {
            EnablePadRead();
            panel->state = 1;
        }
        break;
    case 4:
        break;
    }
    AL_KinderUpdateEntryPanel(panel);
}
