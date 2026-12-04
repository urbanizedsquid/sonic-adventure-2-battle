#include "assets/ChaoStgOdekake/al_odekake_destination_panel.inc"

#include <chao/odekake/outing_transfer_private.h>
#include <include/chao/shared/al_material.h>
#include <include/chao/shared/egg_assets.h>
#include <samt/ninja/njmatrix.h>

extern s32 alDestinationPanelCameraRequested;

extern s8 playerActiveStageLightIndex;

extern s8 defaultObjectLightIndex;

extern NJS_TEXLIST texlist_al_body;

extern NJS_TEXLIST texlist_al_object;

extern NJS_CNK_OBJECT al_odekake_port_slot2_root;

extern NJS_CNK_OBJECT *al_fruit_objects[];

void saCnkDrawObject(NJS_CNK_OBJECT *);

void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);

void ApplyIndexedLight(s32);



void ChaoParamWindowExecutor(task *);
void ChaoParamWindowDisplay(task *);
void AL_OdekakeLargeTitleBarExecutor(task *);
void AL_OdekakeLargeTitleBarDisplay(task *);
void AL_OdekakeLargeTitleBarDest(task *);

void AL_OdekakeCategoryBarExecutor(task *);
void AL_OdekakeCategoryBarDisplay(task *);
void AL_OdekakeCategoryBarDest(task *);
void AL_OdekakeDecideButtonExecutor(task *);
void AL_OdekakeDecideButtonDisplay(task *);
void AL_OdekakeDecideButtonDest(task *);

void AL_OdekakeGuideButtonExecutor(task *);
void AL_OdekakeGuideButtonDisplay(task *);
void AL_OdekakeGuideButtonDest(task *);
void OdekakePortWindowExecutor(task *);
void OdekakePortWindowDisplay(task *);

void SayounaraWindowExecutor(task *);
void SayounaraWindowDisplay(task *);
void AL_OdekakeToridasuPortWindowExecutor(task *);
void AL_OdekakeToridasuPortWindowDisplay(task *);

extern task *OdekakeChaoParamWindowTask;

extern task *OdekakeSayounaraWindowTask;

void AL_OdekakeToridasuPortWindowExecutor(task *tp)
{
    CHAO_PARAM_GC *device;
    task *preview;
    register ODEKAKE_PANEL_WORK *panel = (ODEKAKE_PANEL_WORK *)tp->twp;
    NJS_VECTOR screen;
    NJS_VECTOR world;
    if (OdekakeMenuWork == (void *)0) {
        FreeTask(tp);
        return;
    }
    switch (panel->gui.mode) {
    case 0:
        if (panel->gui.timer++ > panel->gui.delay) {
            panel->gui.mode = 1;
            panel->gui.timer = 0;
        }
        break;
    case 1:
        panel->gui.width += 20.0f;
        if (panel->gui.width > 544.0f) {
            panel->gui.width = 544.0f;
            panel->gui.mode = 2;
            panel->gui.timer = 0;
        }
        break;
    case 2:
        panel->gui.screen.floating.z += 0.05f;
        if (panel->gui.screen.floating.z > 1.0f) {
            panel->gui.screen.floating.z = 1.0f;
            panel->gui.mode = 3;
            panel->gui.timer = 0;
        }
        break;
    case 3:
        if (panel->gui.slot - 1 == OdekakeMenuWork->column) {
            alDestinationPanelCameraRequested = 1;
            panel->gui.mode = 4;
            panel->gui.timer = 0;
        }
        break;
    case 4:
        if (panel->gui.slot - 1 != OdekakeMenuWork->column) {
            panel->gui.mode = 3;
            panel->gui.timer = 0;
        }
        break;
    case 5:
        if (panel->gui.timer++ > 80 - panel->gui.delay) {
            panel->gui.mode = 6;
            panel->gui.timer = 0;
        }
        break;
    case 6:
        panel->gui.screen.floating.z -= 0.08f;
        if (panel->gui.screen.floating.z < 0.0f) {
            if (panel->gui.second.preview) {
                FreeTask(panel->gui.second.preview);
                panel->gui.second.preview = 0;
            }
            panel->gui.screen.floating.z = 0.0f;
            panel->gui.mode = 7;
            panel->gui.timer = 0;
        }
        break;
    case 7:
        panel->gui.width -= 20.0f;
        if (panel->gui.width < 0.0f) {
            panel->gui.width = 0.0f;
            panel->gui.mode = 8;
            panel->gui.timer = 0;
        }
        break;
    case 8:
        FreeTask(tp);
        break;
    }
    panel->gui.animation.phase = (panel->gui.animation.phase + 0x700) & 0xffff;
    if (panel->gui.mode == 4 || panel->gui.selection.selected) {
        panel->gui.pulse += 0.05f;
        if (panel->gui.pulse > 1.0f) panel->gui.pulse = 1.0f;
    }
    else {
        panel->gui.pulse -= 0.05f;
        if (panel->gui.pulse < 0.0f) panel->gui.pulse = 0.0f;
    }
    if (panel->gui.mode >= 2 && panel->gui.mode < 5) {
        device = &AL_GBAGetPortSaveInfo(panel->gui.slot)->param;
        if (panel->gui.second.preview == (void *)0) {
            if (AL_GBAGetPortItemExistFlag(panel->gui.slot, 0) && device->GBAChao != 0xff) {
                screen.x = panel->gui.screen.floating.x - 228.0f;
                screen.y = 64.0f + panel->gui.screen.floating.y;
                screen.z = -30.0f;
                AL_ProjectQuadPoint(&screen, &world);
                preview = CreateChaoExtra(device, 1, 0, &world, 0);
                if (preview != 0) {
                    ((chaowk *)preview->twp)->ChaoFlag &= ~8;
                    ((chaowk *)preview->twp)->ChaoFlag &= ~2;
                    ((chaowk *)preview->twp)->ChaoFlag &= ~16;
                    panel->gui.second.preview = preview;
                }
            }
        }
        else if (device->GBAChao == 0xff) {
            FreeTask(panel->gui.second.preview);
            panel->gui.second.preview = 0;
        }
    }
    switch (panel->gui.mode) {
    case 3:
    case 4:
    case 8:
        break;
    default:
        AL_OdekakeMenuSignalEvent();
        break;
    }
    panel->gui.first.rotation += 0x200;
    if (panel->gui.mode < 5 && AL_OdekakeMenuIsDone()) {
        panel->gui.mode = 5;
        panel->gui.timer = 0;
    }
}

char AL_OdekakeToridasuPortWindowTaskName[] = {
ASSET_AL_OdekakeToridasuPortWindowTaskName
};

void AL_OdekakeToridasuPortWindowDisplay(task *tp)
{
    register int i;
    register ODEKAKE_PANEL_WORK *panel = (ODEKAKE_PANEL_WORK *)tp->twp;
    register int sprite;
    CHAO_PARAM_GC *device;
    int unavailable;
    int empty;
    int waiting;
    float z;
    float x;
    float y;
    float halfwidth;
    float offset;
    float scale_x;
    float scale_y;
    float amplitude;
    x = panel->gui.screen.floating.x;
    y = panel->gui.screen.floating.y;
    z = -100.0f;
    halfwidth = 0.5f * panel->gui.width;
    ApplyIndexedLight(playerActiveStageLightIndex);
    switch (panel->gui.mode) {
    case 0:
    case 8:
        return;
    default:
        sprite = 57;
        break;
    case 4:
        sprite = 52;
        break;
    }
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[sprite], x - halfwidth, y, z, 1, -1);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite + 1], x, y, z, 2.0f * halfwidth, 1.0f, 0, 0, -1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[sprite + 2], x + halfwidth, y, z, -1, -1);
    AL_SetQuadColor(panel->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    if (panel->gui.screen.floating.z >= 1.0f) {
        device = &AL_GBAGetPortSaveInfo(panel->gui.slot)->param;
        for (i = 0; i < 11; i++) {
            NJS_VECTOR screen;
            NJS_VECTOR world;
            if (panel->gui.mode == 4) sprite = 61;
            else sprite = 62;
            screen.x = -226.0f + (x + i * 48);
            screen.y = 36.0f + y;
            screen.z = -30.0f;
            AL_ProjectQuadPoint(&screen, &world);
            AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite], screen.x, screen.y, z, 1.0f, 1.0f, 0, 0, 0);
        }
        empty = 0;
        unavailable = 0;
        waiting = 0;
        switch (AL_GBAGetPortKind(panel->gui.slot)) {
        case 0:
            empty = 1;
            break;
        case 2:
            waiting = 1;
            unavailable = 1;
            break;
        case 1:
        case 3:
            unavailable = 1;
            break;
        }
        if (unavailable) {
            sprite = 50;
            offset = 34.0f;
            AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite], x - 220.0f, y + offset, z, 1.0f, 1.0f, 0, 0, 0);
        }
        if (empty) {
            sprite = 51;
            offset = 28.0f;
            AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite], x - 226.0f, y + offset, 0.1f + z, 1.0f, 1.0f, 0, 0, 0);
        }
        if (waiting) {
            sprite = 49;
            AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite], x - 220.0f - 2.0f, 38.0f + y, 0.1f + z, 1.0f, 1.0f, 0, 0, 0);
        }
        for (i = 0; i < 11; i++) {
            NJS_VECTOR screen;
            NJS_VECTOR world;
            screen.x = -226.0f + (x + i * 48);
            screen.y = 36.0f + y;
            screen.z = -30.0f;
            AL_ProjectQuadPoint(&screen, &world);
            if (AL_GBAGetToridasuFlag(panel->gui.slot, i)) AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[63], screen.x, screen.y, z,
                                    1.0f, 1.0f, 0, 0, 0);
            if (panel->gui.mode == 4 && OdekakeMenuWork->row == i) AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[60], screen.x,
                                    screen.y, z, 1.0f, 1.0f, 0, 0, 0);
            ApplyIndexedLight(playerActiveStageLightIndex);
            if (AL_GBAGetPortItemExistFlag(panel->gui.slot, i)) {
                njPushMatrixEx();
                njTranslateEx(&world);
                switch (i) {
                case 0:
                    break;
                case 1:
                    njScale(0, 0.55f, 0.55f, 0.55f);
                    njTranslate(0, 0.0f, -3.0f, 0.0f);
                    njSetTexture(&texlist_al_body);
                    if (device->GBAEgg != 0 && device->GBAEgg < 12) {
                        AL_SetChaoMaterialOverride(device->GBAEgg, 2, 0, 1, al_odekake_gba_egg_root.model);
                    }
                    saCnkDrawObject(&al_odekake_gba_egg_root);
                    AL_ClearChaoMaterialOverride();
                    break;
                case 2:
                    njRotateY(0, panel->gui.first.rotation);
                    njSetTexture(&texlist_al_object);
                    njCnkDrawCachedObject(&al_odekake_port_slot2_root);
                    break;
                default:
                    njSetTexture(&texlist_al_object);
                    njCnkDrawCachedObject(al_fruit_objects[13 + device->GBABerry[i - 3]]);
                    break;
                }
                njPopMatrixEx();
            }
            ApplyIndexedLight(defaultObjectLightIndex);
        }
    }
    if (panel->gui.active) amplitude = 0.12f;
    else amplitude = 0.08f;
    scale_x = 1.0f + panel->gui.pulse * amplitude * njSin(panel->gui.animation.phase);
    scale_y = 2.0f - scale_x;
    sprite = 35;
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite], x - 284.0f, y - 16.0f, z, scale_x, scale_y, 0, -1, -1);
    sprite = panel->gui.slot + 36;
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[sprite], x - 228.0f, y - 16.0f, z, scale_x, scale_y, 0, -1, -1);
    AL_ResetQuadColor();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void AL_OdekakeToridasuPortWindowDest(task *tp)
{
    ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    if (work->gui.second.preview) {
        FreeTask(work->gui.second.preview);
        work->gui.second.preview = 0;
    }
}

void AL_OdekakeToridasuPortWindowCreate(int id, float x, float y, unsigned short flags)
{
    ODEKAKE_PANEL_WORK *work;
    task *tp;
    tp = CreateElementalTask(2, 3, AL_OdekakeToridasuPortWindowExecutor, AL_OdekakeToridasuPortWindowTaskName);
    tp->disp = AL_OdekakeToridasuPortWindowDisplay;
    tp->dest = AL_OdekakeToridasuPortWindowDest;
    work = (ODEKAKE_PANEL_WORK *)tp->twp;
    work->gui.slot = (unsigned char)id;
    work->gui.delay = flags;
    work->gui.screen.floating.x = x;
    work->gui.screen.floating.y = y;
}
