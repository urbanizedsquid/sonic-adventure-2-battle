#include <common/item_icons.h>
#include <samt/ninja/njmatrix.h>
extern NJS_TEXTURE_VTX WorldItemIconVertices[4];
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);

s32 ProximityRewardDrawIcon(s32 texture, const NJS_POINT3 *position, Angle angle, f32 scale)
{
    if (texture >= 11) {
        return 0;
    }
    if (texture == 10) {
        s32 character = GetPlayerCharacter(CurrentCameraNumber);
        if (character >= 0) {
            texture += character;
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&HUDItemIconTextures);
    njSetTextureNum(texture);
    njPushMatrix(0);
    njTranslateV(0, position);
    njRotateY(0, angle);
    njScale(0, scale, scale, scale);
    njDrawTexture3DEx(WorldItemIconVertices, 4, 1);
    njPopMatrix(1);
    return 1;
}

#define HUD_WORK(tp) ((HUD_ICONS *)(tp)->mwp)

s32 HUDItemIconDraw(s32 texture, const NJS_POINT3 *position, f32 size)
{
    NJS_TEXTURE_VTX vertices[4];
    s32 character;
    f32 half;
    struct {
        s32 count;
        s32 flags;
    } draw;
    if (texture >= 11)
        return 0;
    half = 0.5f * size;
    vertices[0].x = position->x - half;
    vertices[0].y = position->y - half;
    vertices[0].z = position->z;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[0].col = 0xFFFFFFFF;
    vertices[1].x = position->x - half;
    vertices[1].y = position->y + half;
    vertices[1].z = position->z;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[1].col = 0xFFFFFFFF;
    vertices[2].x = position->x + half;
    vertices[2].y = position->y - half;
    vertices[2].z = position->z;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[2].col = 0xFFFFFFFF;
    vertices[3].x = position->x + half;
    vertices[3].y = position->y + half;
    vertices[3].z = position->z;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    vertices[3].col = 0xFFFFFFFF;
    if (texture == 10) {
        character = GetPlayerCharacter(CurrentCameraNumber);
        if (character >= 0)
            texture += character;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&HUDItemIconTextures);
    njSetTextureNum(texture);
    draw.count = 4;
    draw.flags = 1;
    gjDrawTexturedScreenVertices(vertices, draw.count, NinjaGetCurrentGlobalIndex(), draw.flags);
    return 1;
}

task *HUDItemIconsCreate(void)
{
    task *tp = CreateElementalTask(2, LEV_3, itemBoxManager, HUDItemIconTaskName);
    if (tp) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(HUD_ICONS));
        if (tp->mwp) {
            tp->disp_late = HUDItemIconsDisplay;
            tp->dest = HUDItemIconsDestroy;
            HUD_WORK(tp)->count = 0;
            tp->twp->mode = 0;
        } else {
            DestroyTask(tp);
            tp = NULL;
        }
    }
    return tp;
}

void HUDItemIconsDestroy(task *tp)
{
    s32 i;
    for (i = 0; i < 2; ++i)
        if (tp == HUDItemIconTasks[i])
            HUDItemIconTasks[i] = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void HUDItemIconAdd(s32 player, s32 texture)
{
    task *tp;
    unsigned char *iconBase;
    if (texture == 7)
        return;
    if (player < 0 || player >= 2 || !F028_BYTE0B)
        return;
    if (!HUDItemIconTasks[player])
        HUDItemIconTasks[player] = HUDItemIconsCreate();
    tp = HUDItemIconTasks[player];
    tp->twp->btimer = (u8)player;
    *(s32 *)((iconBase = (unsigned char *)HUD_WORK(tp) + sizeof(HUD_ICON) * HUD_WORK(tp)->count) +
             offsetof(HUD_ICONS, icons) + offsetof(HUD_ICON, texture)) = texture;
    *(f32 *)((iconBase = (unsigned char *)HUD_WORK(tp) + sizeof(HUD_ICON) * HUD_WORK(tp)->count) +
             offsetof(HUD_ICONS, icons) + offsetof(HUD_ICON, x)) = -60.0f;
    *(f32 *)((iconBase = (unsigned char *)HUD_WORK(tp) + sizeof(HUD_ICON) * HUD_WORK(tp)->count) +
             offsetof(HUD_ICONS, icons) + offsetof(HUD_ICON, size)) = 64.0f;
    ++HUD_WORK(tp)->count;
    tp->twp->mode = 1;
}

void itemBoxManager(task *tp)
{
    switch (tp->twp->mode) {
    case 0:
        DestroyTask(tp);
        break;
    case 1:
        HUDItemIconsSlide(tp);
        break;
    case 2:
        HUDItemIconsGrow(tp);
        break;
    case 3:
        HUDItemIconsShrink(tp);
        break;
    }
}


void HUDItemIconsSlide(task *tp)
{
    s32 i;
    s32 finished = 0;
    f32 destination;
    for (i = 0; i < HUD_WORK(tp)->count; ++i) {
        HUD_WORK(tp)->icons[i].x += 30.0f;
        destination = 320.0f + (80.0f * (HUD_WORK(tp)->count - 1)) / 2.0f - 80.0f * i;
        if (HUD_WORK(tp)->icons[i].x >= destination) {
            HUD_WORK(tp)->icons[i].x = destination;
            ++finished;
        }
        HUD_WORK(tp)->icons[i].size += 0.2f;
        if (HUD_WORK(tp)->icons[i].size > 64.0f)
            HUD_WORK(tp)->icons[i].size = 64.0f;
    }
    if (finished == HUD_WORK(tp)->count) {
        tp->twp->mode = 2;
        HUD_WORK(tp)->timer = 0;
    }
}

void HUDItemIconsGrow(task *tp)
{
    s32 i;
    for (i = 0; i < HUD_WORK(tp)->count; ++i) {
        HUD_WORK(tp)->icons[i].size += 0.2f;
        if (HUD_WORK(tp)->icons[i].size > 64.0f)
            HUD_WORK(tp)->icons[i].size = 64.0f;
    }
    ++HUD_WORK(tp)->timer;
    if (HUD_WORK(tp)->timer > 60) {
        HUD_WORK(tp)->timer = 60;
        tp->twp->mode = 3;
    }
}

void HUDItemIconsShrink(task *tp)
{
    s32 i;
    for (i = 0; i < HUD_WORK(tp)->count; ++i)
        HUD_WORK(tp)->icons[i].size = 0.016666668f * (64.0f * HUD_WORK(tp)->timer);
    --HUD_WORK(tp)->timer;
    if (HUD_WORK(tp)->timer == 0) {
        HUD_WORK(tp)->count = 0;
        tp->twp->mode = 0;
    }
}

void HUDItemIconsDisplay(task *tp)
{
    NJS_POINT3 position;
    s32 i;
    if (activeCameraViewCount <= 0 || (tp->twp->btimer != CurrentCameraNumber && F028_BYTE20) ||
        (tp->twp->btimer != CurrentCameraNumber && !sa2GameState.TWO_PLAYER))
        return;
    position.y = 370.0f;
    position.z = 0.952381f;
    if (sa2GameState.TWO_PLAYER) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    for (i = 0; i < HUD_WORK(tp)->count; ++i) {
        if (sa2GameState.TWO_PLAYER && !F028_BYTE20) {
            position.x = 0.5f * HUD_WORK(tp)->icons[i].x + 320.0f * (u32)tp->twp->btimer;
            HUDItemIconDraw(HUD_WORK(tp)->icons[i].texture, &position,
                            0.5f * HUD_WORK(tp)->icons[i].size);
        } else {
            position.x =
                320.0f * CurrentCameraNumber + HUD_WORK(tp)->icons[i].x / activeCameraViewCount;
            HUDItemIconDraw(HUD_WORK(tp)->icons[i].texture, &position,
                            HUD_WORK(tp)->icons[i].size / activeCameraViewCount);
        }
    }
    if (sa2GameState.TWO_PLAYER)
        RestoreRenderViewport();
}


#include "assets/stg07D/item_icon_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char aquatic_mine_itemp_10ring_label_2[13];
extern char aquatic_mine_itemp_20ring_label_2[13];
extern char aquatic_mine_itemp_5ring_label_2[12];
extern char aquatic_mine_itemp_barrier_text_2[14];
extern char aquatic_mine_itemp_bomb_text_2[11];
extern char aquatic_mine_itemp_life_text_2[11];
extern char aquatic_mine_itemp_magnet_text_2[13];
extern char aquatic_mine_itemp_randomring_text_2[17];
extern char aquatic_mine_itemp_speed_text_2[12];
extern char aquatic_mine_itemp_super_text_2[12];
extern char aquatic_mine_itemp_1up_label_2[10];
extern char aquatic_mine_itemp_1up4_label_2[11];
extern char aquatic_mine_itemp_1up3_label_2[11];
extern char aquatic_mine_itemp_1up6_label_2[11];
extern char aquatic_mine_itemp_1up2_label_2[11];
extern char aquatic_mine_itemp_1up5_label_2[11];
extern NJS_TEXNAME HUDItemIconTextures_texture_names[19];
extern NJS_TEXLIST HUDItemIconTextures;

char aquatic_mine_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char aquatic_mine_itemp_20ring_label_2[13] __attribute__((aligned(4))) = "itemp_20ring";

char aquatic_mine_itemp_5ring_label_2[12] __attribute__((aligned(4))) = "itemp_5ring";

char aquatic_mine_itemp_barrier_text_2[14] __attribute__((aligned(4))) = "itemp_barrier";

char aquatic_mine_itemp_bomb_text_2[11] __attribute__((aligned(4))) = "itemp_bomb";

char aquatic_mine_itemp_life_text_2[11] __attribute__((aligned(4))) = "itemp_life";

char aquatic_mine_itemp_magnet_text_2[13] __attribute__((aligned(4))) = "itemp_magnet";

char aquatic_mine_itemp_randomring_text_2[17] __attribute__((aligned(4))) = "itemp_randomring";

char aquatic_mine_itemp_speed_text_2[12] __attribute__((aligned(4))) = "itemp_speed";

char aquatic_mine_itemp_super_text_2[12] __attribute__((aligned(4))) = "itemp_super";

char aquatic_mine_itemp_1up_label_2[10] __attribute__((aligned(4))) = "itemp_1up";

char aquatic_mine_itemp_1up4_label_2[11] __attribute__((aligned(4))) = "itemp_1up4";

char aquatic_mine_itemp_1up3_label_2[11] __attribute__((aligned(4))) = "itemp_1up3";

char aquatic_mine_itemp_1up6_label_2[11] __attribute__((aligned(4))) = "itemp_1up6";

char aquatic_mine_itemp_1up2_label_2[11] __attribute__((aligned(4))) = "itemp_1up2";

char aquatic_mine_itemp_1up5_label_2[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME HUDItemIconTextures_texture_names[19] = {
    { aquatic_mine_itemp_10ring_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_20ring_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_5ring_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_barrier_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_bomb_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_life_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_magnet_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_randomring_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_speed_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_super_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up4_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up3_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up6_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up2_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up5_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up3_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up6_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST HUDItemIconTextures = { HUDItemIconTextures_texture_names, 19 };

#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};
task *HUDItemIconTasks[2] = { NULL, NULL };
char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
