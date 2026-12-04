#include "assets/ChaoStgEntrance/al_entrance_transfer_widgets.inc"

#include <chao/entrance_ui_private.h>

void AL_EntranceDrawUpperPageBanner(task *tp, s32 delayed)
{
    NJS_SPRITE sprite;
    const NJS_TEXANIM *frame;
    s32 spriteIndex;
    EntranceWidgetWork48 *work = (EntranceWidgetWork48 *)tp->twp;

    sprite.p.x = 60.0f + work->pos.x;
    sprite.p.y = 64.0f;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    spriteIndex = 2;
    if (!delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -51.5f, sprite.tanim[spriteIndex].attr);
    }
    sprite.p.x = (60.0f + work->pos.x) + 20.0 * (1.0 - 4.0 * (work->scl.y - 0.75));
    sprite.sx = work->scl.y;
    sprite.sy = work->scl.y;
    spriteIndex = 0;
    if (delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.25f, sprite.tanim[spriteIndex].attr);
    }
    sprite.p.x = 60.0f + work->pos.x;
    sprite.p.y = 64.0f;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    switch (EntranceMenuCurrentState->page) {
    case 0:
        constant_material_set(1.0f, 0.9372549f, 0.4862745f, 0.4392157f);
        break;
    case 1:
    case 2:
        switch (AL_GetRaceMode()) {
        case 0:
            constant_material_set(1.0f, 0.9372549f, 0.4862745f, 0.4392157f);
            break;
        case 1:
            constant_material_set(1.0f, 0.74509805f, 0.3764706f, 1.0f);
            break;
        case 2:
            constant_material_set(1.0f, 0.3882353f, 0.7921569f, 0.43529412f);
            break;
        case 3:
            constant_material_set(1.0f, 0.09019608f, 0.67058825f, 0.91764706f);
            break;
        case 4:
            constant_material_set(1.0f, 0.5647059f, 0.20784314f, 0.22745098f);
            break;
        case 5:
            constant_material_set(1.0f, 1.0f, 0.37254903f, 0.60784316f);
            break;
        }

        break;
    }

    spriteIndex = 3;
    if (delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.2f, sprite.tanim[spriteIndex].attr);
    }
    spriteIndex = 4;
    if (!delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -51.4f, sprite.tanim[spriteIndex].attr);
    }
    sprite.p.x = (60.0f + work->pos.x) + 20.0 * (1.0 - 4.0 * (work->scl.y - 0.75));
    sprite.sx = work->scl.y;
    sprite.sy = work->scl.y;
    spriteIndex = 1;
    if (delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.1f, sprite.tanim[spriteIndex].attr);
    }
    if (delayed) {
        if ((s8)sa2GameState.languageAndSystemBytes[1] == 0) {
            sprite.tlist = &texlist_al_ent_title_j_tex;
            sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_03;
        } else {
            sprite.tlist = &texlist_al_ent_title_e_tex;
            sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_05;
        }
        sprite.p.x = 60.0f + work->pos.x;
        sprite.p.y = 64.0f;
        sprite.p.z = 0.0f;
        sprite.ang = 0;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        spriteIndex = work->ang.x;
        frame = &sprite.tanim[spriteIndex];
        do {
            gjDrawScreenBillboard(&sprite, spriteIndex, -50.0f, frame->attr);
            ++spriteIndex;
            frame = &sprite.tanim[spriteIndex];
        } while ((frame->sy == 32 || frame->sy == 16) && frame->cx != -32 && frame->cx != 0);
        sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
        sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
        constant_material_set(work->scl.z, 1.0f, 1.0f, 1.0f);
        spriteIndex = work->ang.y;
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.0f, sprite.tanim[spriteIndex].attr);
    }
}

void AL_EntranceUpperPageBannerDisplay(task *tp)
{
    AL_EntranceDrawUpperPageBanner(tp, 0);
}

void AL_EntranceUpperPageBannerDisplayDelayed(task *tp)
{
    AL_EntranceDrawUpperPageBanner(tp, 1);
}

void AL_EntranceUpperPageBannerDestroy(task *tp)
{
    EntranceMenuCurrentState->taskF4 = NULL;
}

void AL_EntranceUpperPageBannerExecutor(task *tp)
{
    EntranceWidgetWork48 *work = (EntranceWidgetWork48 *)tp->twp;

    switch (work->mode) {
    case 0:
        if ((s8)sa2GameState.languageAndSystemBytes[1] == 0) {
            switch (EntranceMenuCurrentState->page) {
            case 0:
                work->ang.x = 0;
                work->ang.y = 0x2E;
                break;
            case 1:
            case 2:
                switch (AL_GetRaceMode()) {
                case 0:
                    work->ang.x = 3;
                    work->ang.y = 0x2F;
                    break;
                case 1:
                    work->ang.x = 6;
                    work->ang.y = 0x30;
                    break;
                case 2:
                    work->ang.x = 8;
                    work->ang.y = 0x35;
                    break;
                case 3:
                    work->ang.x = 0xB;
                    work->ang.y = 0x31;
                    break;
                case 4:
                    work->ang.x = 0xC;
                    work->ang.y = 0x32;
                    break;
                case 5:
                    work->ang.x = 0xE;
                    work->ang.y = 0x33;
                    break;
                }

                break;
            }
        } else {
            switch (EntranceMenuCurrentState->page) {
            case 0:
                work->ang.x = 0;
                work->ang.y = 0x2E;
                break;
            case 1:
            case 2:
                switch (AL_GetRaceMode()) {
                case 0:
                    work->ang.x = 3;
                    work->ang.y = 0x2F;
                    break;
                case 1:
                    work->ang.x = 6;
                    work->ang.y = 0x30;
                    break;
                case 2:
                    work->ang.x = 8;
                    work->ang.y = 0x35;
                    break;
                case 3:
                    work->ang.x = 0xB;
                    work->ang.y = 0x31;
                    break;
                case 4:
                    work->ang.x = 0xC;
                    work->ang.y = 0x32;
                    break;
                case 5:
                    work->ang.x = 0xE;
                    work->ang.y = 0x33;
                    break;
                }

                break;
            }
        }
        work->pos.x = 600.0f;
        work->scl.y = 0.75f;
        work->scl.z = 0.0f;
        work->mode = 1;
        work->smode = 0;
        break;
    case 1:
        if (work->btimer++ > work->wtimer) {
            work->mode = 2;
            work->smode = 0;
            work->btimer = 0;
        }
        break;
    case 2:
        work->pos.x = (0.95f * work->pos.x) - 2.0f;
        if (work->pos.x < 0.0f) {
            work->pos.x = 0.0f;
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 3:
        if (work->scl.y < 1.0f) {
            work->scl.y += 0.015f;
        } else {
            work->scl.y = 1.0f;
            work->mode = 4;
            work->smode = 0;
        }
        break;
    case 4:
        if (work->scl.z < 1.0f) {
            work->scl.z += 0.04f;
        } else {
            work->scl.z = 1.0f;
            work->mode = 5;
            work->smode = 0;
        }
        break;
    case 6:
        if (work->btimer++ > work->wtimer) {
            work->mode = 7;
            work->smode = 0;
        }
        break;
    case 7:
        if (work->scl.z > 0.0f) {
            work->scl.z -= 0.08f;
        } else {
            work->scl.z = 0.0f;
            work->mode = 8;
            work->smode = 0;
        }
        break;
    case 8:
        if (work->scl.y > 0.75f) {
            work->scl.y -= 0.02f;
        } else {
            work->scl.y = 0.75f;
            work->mode = 9;
            work->smode = 0;
        }
        break;
    case 9:
        work->pos.x += 5.0f + (0.05f * work->pos.x);
        if (work->pos.x > 600.0f) {
            work->mode = 0xA;
            work->smode = 0;
        }
        break;
    case 10:
        FreeTask(tp);
        break;
    }

    switch (work->mode) {
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        EntranceMenuCurrentState->animation_busy = 1;
        break;
    }

    if (work->mode < 6) {
        if ((EntranceMenuCurrentState->transition == 1) && (EntranceMenuCurrentState->page == 0)) {
            work->mode = 6;
            work->smode = 0;
        }
        if ((EntranceMenuCurrentState->transition == 2) && (EntranceMenuCurrentState->page == 1)) {
            work->mode = 6;
            work->smode = 0;
        }
    }
    if ((work->mode < 6) && (EntranceMenuCurrentState->transition == 4)) {
        work->mode = 6;
        work->smode = 0;
    }
}

void AL_EntranceCreateUpperPageBanner(task *parent, u16 delay)
{
    task *child;
    if (!EntranceMenuCurrentState->taskF4) {
        child = CreateChildTask(2, AL_EntranceUpperPageBannerExecutor, parent);
        child->disp = AL_EntranceUpperPageBannerDisplay;
        child->disp_dely = AL_EntranceUpperPageBannerDisplayDelayed;
        child->dest = AL_EntranceUpperPageBannerDestroy;
        child->twp->wtimer = delay;
        EntranceMenuCurrentState->taskF4 = child;
    }
}

void AL_EntranceDrawLowerPageBanner(task *tp, s32 delayed)
{
    NJS_SPRITE sprite;
    s32 spriteIndex;
    EntranceWidgetWork48 *work = (EntranceWidgetWork48 *)tp->twp;

    sprite.p.x = work->scl.x + work->pos.x;
    sprite.p.y = 104.0f;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
    sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    spriteIndex = 7;
    if (!delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -60.14f, sprite.tanim[spriteIndex].attr);
    }
    sprite.p.x = (work->scl.x + work->pos.x) - 12.0 * (1.0 - 4.0 * (work->scl.y - 0.75));
    sprite.sx = work->scl.y;
    sprite.sy = work->scl.y;
    spriteIndex = 6;
    if (!delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.1f, sprite.tanim[spriteIndex].attr);
    }
    spriteIndex = 5;
    if (delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -51.25f, sprite.tanim[spriteIndex].attr);
    }
    switch (EntranceMenuCurrentState->page) {
    case 0:
        constant_material_set(1.0f, 0.74509805f, 0.3764706f, 1.0f);
        break;
    case 1:
        constant_material_set(1.0f, 0.70980394f, 0.89411765f, 0.44705883f);
        break;
    case 2:
        constant_material_set(1.0f, 0.972549f, 0.7882353f, 0.22745098f);
        break;
    }

    sprite.p.x = work->scl.x + work->pos.x;
    sprite.p.y = 104.0f;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    spriteIndex = 8;
    if (!delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -60.13f, sprite.tanim[spriteIndex].attr);
    }
    spriteIndex = 9;
    if (delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -51.2f, sprite.tanim[spriteIndex].attr);
    }
    sprite.p.x = (work->scl.x + work->pos.x) - 12.0 * (1.0 - 4.0 * (work->scl.y - 0.75));
    sprite.sx = work->scl.y;
    sprite.sy = work->scl.y;
    spriteIndex = 6;
    if (delayed) {
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.1f, sprite.tanim[spriteIndex].attr);
    }
    if (delayed) {
        if ((s8)sa2GameState.languageAndSystemBytes[1] == 0) {
            sprite.tlist = &texlist_al_ent_title_j_tex;
            sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_03;
        } else {
            sprite.tlist = &texlist_al_ent_title_e_tex;
            sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_05;
        }
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        spriteIndex = work->ang.x;
        gjDrawScreenBillboard(&sprite, spriteIndex, -60.0f, sprite.tanim[spriteIndex].attr);
        sprite.tlist = &ChaostgentranceAlEntranceTransferWidgetsTextureList;
        sprite.tanim = (NJS_TEXANIM *)ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01;
        constant_material_set(work->scl.z, 1.0f, 1.0f, 1.0f);
        spriteIndex = work->ang.y;
        gjDrawScreenBillboard(&sprite, spriteIndex, -50.0f, sprite.tanim[spriteIndex].attr);
    }
}

void AL_EntranceLowerPageBannerDisplay(task *tp)
{
    AL_EntranceDrawLowerPageBanner(tp, 0);
}

void AL_EntranceLowerPageBannerDisplayDelayed(task *tp)
{
    AL_EntranceDrawLowerPageBanner(tp, 1);
}

void AL_EntranceLowerPageBannerDestroy(task *tp)
{
    EntranceMenuCurrentState->taskF8 = NULL;
}

void AL_EntranceLowerPageBannerExecutor(task *tp)
{
    EntranceWidgetWork48 *work = (EntranceWidgetWork48 *)tp->twp;

    switch (work->mode) {
    case 0:
        switch (EntranceMenuCurrentState->page) {
        case 0:
            work->ang.x = 2;
            work->ang.y = 0x34;
            break;
        case 1:
            work->ang.x = 1;
            work->ang.y = 0x36;
            break;
        case 2:
            work->ang.x = 2;
            work->ang.y = 0x34;
            break;
        }

        switch (EntranceMenuCurrentState->page) {
        case 0:
        case 1:
            work->scl.x = 584.0f;
            break;
        case 2:
            work->scl.x = 345.0f;
            break;
        }

        work->pos.x = -600.0f;
        work->scl.y = 0.75f;
        work->scl.z = 0.0f;
        work->mode = 1;
        work->smode = 0;
        break;
    case 1:
        if (work->btimer++ > work->wtimer) {
            work->mode = 2;
            work->smode = 0;
            work->btimer = 0;
        }
        break;
    case 2:
        work->pos.x = 2.0f + (0.95f * work->pos.x);
        if (work->pos.x > 0.0f) {
            work->pos.x = 0.0f;
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 3:
        if (work->scl.y < 1.0f) {
            work->scl.y += 0.015f;
        } else {
            work->scl.y = 1.0f;
            work->mode = 4;
            work->smode = 0;
        }
        break;
    case 4:
        if (work->scl.z < 1.0f) {
            work->scl.z += 0.04f;
        } else {
            work->scl.z = 1.0f;
            work->mode = 5;
            work->smode = 0;
        }
        break;
    case 6:
        if (work->btimer++ > work->wtimer) {
            work->mode = 7;
            work->smode = 0;
        }
        break;
    case 7:
        if (work->scl.z > 0.0f) {
            work->scl.z -= 0.08f;
        } else {
            work->scl.z = 0.0f;
            work->mode = 8;
            work->smode = 0;
        }
        break;
    case 8:
        if (work->scl.y > 0.75f) {
            work->scl.y -= 0.02f;
        } else {
            work->scl.y = 0.75f;
            work->mode = 9;
            work->smode = 0;
        }
        break;
    case 9:
        work->pos.x += -5.0f + (0.05f * work->pos.x);
        if (work->pos.x < -600.0f) {
            work->mode = 0xA;
            work->smode = 0;
        }
        break;
    case 10:
        FreeTask(tp);
        break;
    }

    switch (work->mode) {
    case 4:
    case 5:
        break;
    default:
        EntranceMenuCurrentState->animation_busy = 1;
        break;
    }

    if ((work->mode < 6) && ((EntranceMenuCurrentState->transition == 1) || (EntranceMenuCurrentState->transition == 2))) {
        work->mode = 6;
        work->smode = 0;
    }
}

void AL_EntranceCreateLowerPageBanner(task *parent, u16 delay)
{
    task *child;

    if (!EntranceMenuCurrentState->taskF8) {
        child = CreateChildTask(2, AL_EntranceLowerPageBannerExecutor, parent);
        child->disp = AL_EntranceLowerPageBannerDisplay;
        child->disp_dely = AL_EntranceLowerPageBannerDisplayDelayed;
        child->dest = AL_EntranceLowerPageBannerDestroy;
        child->twp->wtimer = delay;
        EntranceMenuCurrentState->taskF8 = child;
    }
}

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "OBJECT/chunk_geometry.h"

typedef struct CnkDiffuseStream4 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 0x4C);

typedef struct CnkDiffuseStream6 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6, 0x6C);

typedef struct CnkDiffuseStream16 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 0x10C);

typedef struct CnkDiffuseStream63 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[63];
    Uint32 end;
} CnkDiffuseStream63;
size_assert(CnkDiffuseStream63, 0x3FC);

typedef struct CnkDiffuseStream72 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
size_assert(CnkDiffuseStream72, 0x48C);

typedef struct CnkDiffuseStream75 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[75];
    Uint32 end;
} CnkDiffuseStream75;
size_assert(CnkDiffuseStream75, 0x4BC);

typedef struct CnkDiffuseStream136 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[136];
    Uint32 end;
} CnkDiffuseStream136;
size_assert(CnkDiffuseStream136, 0x88C);

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_01[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_01
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_01 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_01
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_01 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_01.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_01_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_01, chaostgentrance_al_entrance_transfer_widgets_polygons_01)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_01 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_01.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_01_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_01, NULL, NULL)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_02[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_02
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_02 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_02
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_02 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_02.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_02_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_02, chaostgentrance_al_entrance_transfer_widgets_polygons_02)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_02 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_02.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_02_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_02, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_01)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_03[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_03
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_03 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_03
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_03 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_03.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_03_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_03, chaostgentrance_al_entrance_transfer_widgets_polygons_03)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_03 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_03.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_03_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_03, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_02)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_04[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_04
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_04 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_04
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_04 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_04.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_04_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_04, chaostgentrance_al_entrance_transfer_widgets_polygons_04)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_04 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_04.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_04_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_04, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_03)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_05[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_05
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_05 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_05
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_05 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_05.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_05_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_05, chaostgentrance_al_entrance_transfer_widgets_polygons_05)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_05 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_05.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_05_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_05, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_04)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_06[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_06
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_06 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_06
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_06 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_06.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_06_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_06, chaostgentrance_al_entrance_transfer_widgets_polygons_06)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_06 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_06.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_06_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_06, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_05)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_07[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_07
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_07 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_07
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_07 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_07.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_07_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_07, chaostgentrance_al_entrance_transfer_widgets_polygons_07)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_07 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_07.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_07_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_07, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_06)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_08[26] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_08
};

CnkDiffuseStream4 chaostgentrance_al_entrance_transfer_widgets_vertices_08 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_08
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_08 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_08.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_08_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_08, chaostgentrance_al_entrance_transfer_widgets_polygons_08)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_08 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_08.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_08_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_08, NULL, &ChaostgentranceAlEntranceTransferWidgetsObject_07)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_09[370] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_09
};

CnkDiffuseStream72 chaostgentrance_al_entrance_transfer_widgets_vertices_09 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_09
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_09 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_09.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_09_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_09, chaostgentrance_al_entrance_transfer_widgets_polygons_09)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_09 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_09.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_09_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_09, &ChaostgentranceAlEntranceTransferWidgetsObject_08, NULL)
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_01[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_01
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_02[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_02
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_03[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_03
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_04[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_04
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_05[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_05
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_06[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_06
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_07[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_07
};

NJS_MKEY_F ChaostgentranceAlEntranceTransferWidgetsVectorKeys_08[8] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsVectorKeys_08
};

NJS_MDATA2 ChaostgentranceAlEntranceTransferWidgetsMotionTracks[9] = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsMotionTracks.inc"
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_0(NULL, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_1(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_01, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_2(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_02, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_3(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_03, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_4(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_04, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_5(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_05, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_6(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_06, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_7(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_07, NULL) },
    { ChaostgentranceAlEntranceTransferWidgetsMotionTracks_fields_8(ChaostgentranceAlEntranceTransferWidgetsVectorKeys_08, NULL) },
};

NJS_MOTION ChaostgentranceAlEntranceTransferWidgetsMotion = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsMotion.inc"
    ChaostgentranceAlEntranceTransferWidgetsMotion_fields_0(ChaostgentranceAlEntranceTransferWidgetsMotionTracks)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_10[88] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_10
};

CnkDiffuseStream16 chaostgentrance_al_entrance_transfer_widgets_vertices_10 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_10
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_10 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_10.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_10_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_10, chaostgentrance_al_entrance_transfer_widgets_polygons_10)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_10 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_10.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_10_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_10, NULL, NULL)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_11[608] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_11
};

CnkDiffuseStream136 chaostgentrance_al_entrance_transfer_widgets_vertices_11 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_11
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_11 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_11.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_11_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_11, chaostgentrance_al_entrance_transfer_widgets_polygons_11)
};

NJS_CNK_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_11 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_11.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_11_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_11, &ChaostgentranceAlEntranceTransferWidgetsObject_10, NULL)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_12[40] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_12
};

CnkDiffuseStream6 chaostgentrance_al_entrance_transfer_widgets_vertices_12 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_12
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_12 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_12.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_12_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_12, chaostgentrance_al_entrance_transfer_widgets_polygons_12)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_13[40] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_13
};

CnkDiffuseStream6 chaostgentrance_al_entrance_transfer_widgets_vertices_13 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_13
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_13 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_13.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_13_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_13, chaostgentrance_al_entrance_transfer_widgets_polygons_13)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_14[278] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_14
};

CnkDiffuseStream63 chaostgentrance_al_entrance_transfer_widgets_vertices_14 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_14
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_14 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_14.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_14_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_14, chaostgentrance_al_entrance_transfer_widgets_polygons_14)
};

Sint16 chaostgentrance_al_entrance_transfer_widgets_polygons_15[338] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_polygons_15
};

CnkDiffuseStream75 chaostgentrance_al_entrance_transfer_widgets_vertices_15 = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_vertices_15
};

NJS_CNK_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_15 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_15.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_15_fields_0((Sint32 *)&chaostgentrance_al_entrance_transfer_widgets_vertices_15, chaostgentrance_al_entrance_transfer_widgets_polygons_15)
};

NJS_MATERIAL chaostgentrance_al_entrance_transfer_widgets_materials[1] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_materials
};

Sint16 ChaostgentranceAlEntranceTransferWidgetsSignedShortValues[36] = {
ASSET_ChaostgentranceAlEntranceTransferWidgetsSignedShortValues
};

NJS_MESHSET_GC24 chaostgentrance_al_entrance_transfer_widgets_mesh_sets[1] = {
#include "assets/ChaoStgEntrance/chaostgentrance_al_entrance_transfer_widgets_mesh_sets.inc"
    { chaostgentrance_al_entrance_transfer_widgets_mesh_sets_fields_0(ChaostgentranceAlEntranceTransferWidgetsSignedShortValues, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 chaostgentrance_al_entrance_transfer_widgets_positions[17] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_positions
};

NJS_VECTOR chaostgentrance_al_entrance_transfer_widgets_normals[17] = {
ASSET_chaostgentrance_al_entrance_transfer_widgets_normals
};

NJS_MODEL ChaostgentranceAlEntranceTransferWidgetsModel_16 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsModel_16.inc"
    ChaostgentranceAlEntranceTransferWidgetsModel_16_fields_0(chaostgentrance_al_entrance_transfer_widgets_positions, chaostgentrance_al_entrance_transfer_widgets_normals, (NJS_MESHSET *)&chaostgentrance_al_entrance_transfer_widgets_mesh_sets, chaostgentrance_al_entrance_transfer_widgets_materials)
};

NJS_OBJECT ChaostgentranceAlEntranceTransferWidgetsObject_12 = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsObject_12.inc"
    ChaostgentranceAlEntranceTransferWidgetsObject_12_fields_0(&ChaostgentranceAlEntranceTransferWidgetsModel_16, NULL, NULL)
};

char texname_al_entrance_cs_1gate[9] __attribute__((aligned(4))) = "cs_1gate";

char texname_al_entrance_cs_2gate[9] __attribute__((aligned(4))) = "cs_2gate";

char texname_al_entrance_cs_3gate[9] __attribute__((aligned(4))) = "cs_3gate";

char texname_al_entrance_cs_4gate[9] __attribute__((aligned(4))) = "cs_4gate";

char texname_al_entrance_cs_5gate[9] __attribute__((aligned(4))) = "cs_5gate";

char texname_al_entrance_cs_6gate[9] __attribute__((aligned(4))) = "cs_6gate";

char texname_al_entrance_cs_7gate[9] __attribute__((aligned(4))) = "cs_7gate";

char texname_al_entrance_cs_8gate[9] __attribute__((aligned(4))) = "cs_8gate";

char texname_al_entrance_cs_pillar32_01[15] __attribute__((aligned(4))) = "cs_pillar32_01";

char chao_stg_entrance_cs_pillar32_02_name[15] __attribute__((aligned(4))) = "cs_pillar32_02";

char texname_al_entrance_cs_carpet_02[13] __attribute__((aligned(4))) = "cs_carpet_02";

char chao_stg_entrance_cs_column32_04_name[15] __attribute__((aligned(4))) = "cs_column32_04";

char chao_stg_entrance_cs_elevator_name[12] __attribute__((aligned(4))) = "cs_elevator";

char chao_stg_entrance_cs_elevator_02_name[15] __attribute__((aligned(4))) = "cs_elevator_02";

char chao_stg_entrance_cs_wall_01_name[11] __attribute__((aligned(4))) = "cs_wall_01";

char texname_al_entrance_cs_gold_03[11] __attribute__((aligned(4))) = "cs_gold_03";

char texname_al_entrance_cs_bluelight01[15] __attribute__((aligned(4))) = "cs_bluelight01";

char texname_al_entrance_cs_bluelight02[15] __attribute__((aligned(4))) = "cs_bluelight02";

char texname_al_entrance_cs_bluelight03[15] __attribute__((aligned(4))) = "cs_bluelight03";

char texname_al_entrance_cs_bluelight04[15] __attribute__((aligned(4))) = "cs_bluelight04";

char texname_al_entrance_cs_bluelight05[15] __attribute__((aligned(4))) = "cs_bluelight05";

char texname_al_entrance_cs_bluelight06[15] __attribute__((aligned(4))) = "cs_bluelight06";

char texname_al_entrance_cs_bluelight07[15] __attribute__((aligned(4))) = "cs_bluelight07";

char texname_al_entrance_cs_bluelight08[15] __attribute__((aligned(4))) = "cs_bluelight08";

char texname_al_entrance_cs_bluelight09[15] __attribute__((aligned(4))) = "cs_bluelight09";

char texname_al_entrance_cs_bluelight10[15] __attribute__((aligned(4))) = "cs_bluelight10";

char texname_al_entrance_cs_bluelight11[15] __attribute__((aligned(4))) = "cs_bluelight11";

char texname_al_entrance_cs_bluelight12[15] __attribute__((aligned(4))) = "cs_bluelight12";

char texname_al_entrance_cs_bluelight13[15] __attribute__((aligned(4))) = "cs_bluelight13";

char texname_al_entrance_cs_bluelight14[15] __attribute__((aligned(4))) = "cs_bluelight14";

char texname_al_entrance_cs_bluelight15[15] __attribute__((aligned(4))) = "cs_bluelight15";

char texname_al_entrance_cs_bluelight16[15] __attribute__((aligned(4))) = "cs_bluelight16";

NJS_TEXNAME texname_al_entrance_obj[32] = {
#include "assets/ChaoStgEntrance/texname_al_entrance_obj.inc"
    { texname_al_entrance_obj_fields_0(texname_al_entrance_cs_1gate) },
    { texname_al_entrance_obj_fields_1(texname_al_entrance_cs_2gate) },
    { texname_al_entrance_obj_fields_2(texname_al_entrance_cs_3gate) },
    { texname_al_entrance_obj_fields_3(texname_al_entrance_cs_4gate) },
    { texname_al_entrance_obj_fields_4(texname_al_entrance_cs_5gate) },
    { texname_al_entrance_obj_fields_5(texname_al_entrance_cs_6gate) },
    { texname_al_entrance_obj_fields_6(texname_al_entrance_cs_7gate) },
    { texname_al_entrance_obj_fields_7(texname_al_entrance_cs_8gate) },
    { texname_al_entrance_obj_fields_8(texname_al_entrance_cs_pillar32_01) },
    { texname_al_entrance_obj_fields_9(chao_stg_entrance_cs_pillar32_02_name) },
    { texname_al_entrance_obj_fields_10(texname_al_entrance_cs_carpet_02) },
    { texname_al_entrance_obj_fields_11(chao_stg_entrance_cs_column32_04_name) },
    { texname_al_entrance_obj_fields_12(chao_stg_entrance_cs_elevator_name) },
    { texname_al_entrance_obj_fields_13(chao_stg_entrance_cs_elevator_02_name) },
    { texname_al_entrance_obj_fields_14(chao_stg_entrance_cs_wall_01_name) },
    { texname_al_entrance_obj_fields_15(texname_al_entrance_cs_gold_03) },
    { texname_al_entrance_obj_fields_16(texname_al_entrance_cs_bluelight01) },
    { texname_al_entrance_obj_fields_17(texname_al_entrance_cs_bluelight02) },
    { texname_al_entrance_obj_fields_18(texname_al_entrance_cs_bluelight03) },
    { texname_al_entrance_obj_fields_19(texname_al_entrance_cs_bluelight04) },
    { texname_al_entrance_obj_fields_20(texname_al_entrance_cs_bluelight05) },
    { texname_al_entrance_obj_fields_21(texname_al_entrance_cs_bluelight06) },
    { texname_al_entrance_obj_fields_22(texname_al_entrance_cs_bluelight07) },
    { texname_al_entrance_obj_fields_23(texname_al_entrance_cs_bluelight08) },
    { texname_al_entrance_obj_fields_24(texname_al_entrance_cs_bluelight09) },
    { texname_al_entrance_obj_fields_25(texname_al_entrance_cs_bluelight10) },
    { texname_al_entrance_obj_fields_26(texname_al_entrance_cs_bluelight11) },
    { texname_al_entrance_obj_fields_27(texname_al_entrance_cs_bluelight12) },
    { texname_al_entrance_obj_fields_28(texname_al_entrance_cs_bluelight13) },
    { texname_al_entrance_obj_fields_29(texname_al_entrance_cs_bluelight14) },
    { texname_al_entrance_obj_fields_30(texname_al_entrance_cs_bluelight15) },
    { texname_al_entrance_obj_fields_31(texname_al_entrance_cs_bluelight16) },
};

NJS_TEXLIST texlist_al_entrance_obj = {
#include "assets/ChaoStgEntrance/texlist_al_entrance_obj.inc"
    texlist_al_entrance_obj_fields_0(texname_al_entrance_obj)
};

NJS_TEXNAME texname_al_ent_char_j_tex[36];
NJS_TEXNAME texname_al_ent_title_j_tex[17];
NJS_TEXNAME texname_al_ent_char_e_tex[40];
NJS_TEXNAME texname_al_ent_title_e_tex[15];
NJS_TEXNAME texname_al_ent_rival_tex[20];
NJS_TEXNAME texname_al_race_map_tex[11];

NJS_TEXNAME chaostgentrance_al_entrance_transfer_widgets_texture_descriptors[6] = {{NULL, 0u, 0u}};
NJS_TEXLIST ChaostgentranceAlEntranceTransferWidgetsTextureList = {
#include "assets/ChaoStgEntrance/ChaostgentranceAlEntranceTransferWidgetsTextureList.inc"
    ChaostgentranceAlEntranceTransferWidgetsTextureList_fields_0(chaostgentrance_al_entrance_transfer_widgets_texture_descriptors)
};
NJS_TEXLIST texlist_al_ent_char_j_tex = {
#include "assets/ChaoStgEntrance/texlist_al_ent_char_j_tex.inc"
    texlist_al_ent_char_j_tex_fields_0(texname_al_ent_char_j_tex)
};
NJS_TEXLIST texlist_al_ent_title_j_tex = {
#include "assets/ChaoStgEntrance/texlist_al_ent_title_j_tex.inc"
    texlist_al_ent_title_j_tex_fields_0(texname_al_ent_title_j_tex)
};
NJS_TEXLIST texlist_al_ent_char_e_tex = {
#include "assets/ChaoStgEntrance/texlist_al_ent_char_e_tex.inc"
    texlist_al_ent_char_e_tex_fields_0(texname_al_ent_char_e_tex)
};
NJS_TEXLIST texlist_al_ent_title_e_tex = {
#include "assets/ChaoStgEntrance/texlist_al_ent_title_e_tex.inc"
    texlist_al_ent_title_e_tex_fields_0(texname_al_ent_title_e_tex)
};
NJS_TEXLIST texlist_al_ent_rival_tex = {
#include "assets/ChaoStgEntrance/texlist_al_ent_rival_tex.inc"
    texlist_al_ent_rival_tex_fields_0(texname_al_ent_rival_tex)
};
NJS_TEXLIST texlist_al_race_map_tex = {
#include "assets/ChaoStgEntrance/texlist_al_race_map_tex.inc"
    texlist_al_race_map_tex_fields_0(texname_al_race_map_tex)
};
