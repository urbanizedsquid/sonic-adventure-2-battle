#include "assets/ChaoMain/al_item_icon_task.inc"

#include <include/chao/shared/al_item_icon_local.h>
#include <samt/sonic/chao/al_itemshop.h>
#include <samt/sonic/chao/al_world.h>
#include <samt/ninja/njtexture.h>

// DEV: Keep shared item state pooled and preserve the separate axis conversions.
size_assert(ITEM_ICON_GLOBALS, 0x1C);
size_assert(SAlItem, 2);

SAlItem gAlItemBuyList[32];
s32 gAlItemBuyNum;
u32 NextBuyListChangeTime;

SAlItem gAlItemHaveList[6];
s32 gAlItemHaveNum;
task *ItemIconTask;
s32 ItemIconEnabled;
ITEM_ICON_GLOBALS ItemIconGlobal;

void AlItemIconSetPosition(f32 x, f32 y, f32 depth) {
    ItemIconGlobal.x = x;
    ItemIconGlobal.y = y;
    ItemIconGlobal.depth = depth;
}

void AL_InitItemIconPosition(void)
{
    ItemIconGlobal.x = chaoItemIconDefaultX;
    ItemIconGlobal.y = chaoItemIconDefaultY;
    ItemIconGlobal.depth = chaoItemIconDefaultDepth;
    ItemIconGlobal.radiusX = chaoItemIconDefaultRadius;
    ItemIconGlobal.radiusY = chaoItemIconDefaultRadius;
    ItemIconGlobal.stepX = alItemIconHorizontalStep[0];
    ItemIconGlobal.stepY = al_item_shop_catalog_float_zero;
}

void AL_DrawItemIcons(void)
{
    ITEM_ICON_GLOBALS *coordinates = &ItemIconGlobal;
    NJS_QUAD_TEXTURE quad;
    SAlItem *icon;
    s32 index;
    s32 texture;
    f32 centerX;
    f32 centerY;
    f32 radiusX;
    f32 radiusY;

    switch (AL_GetStageNumber()) {
    case CHAO_STG_NEUT:
    case CHAO_STG_HERO:
    case CHAO_STG_DARK:
    case CHAO_STG_KINDER:
    case CHAO_STG_LOBBY:
        if (gAlItemHaveNum <= 0)
            return;
        quad.u1 = al_item_shop_catalog_float_zero;
        quad.u2 = al_draw_item_icons_float_one;
        quad.v1 = al_item_shop_catalog_float_zero;
        quad.v2 = al_draw_item_icons_float_one;
        njSetTexture(&texlist_al_tex_common);
        gjBeginTexturedQuadDraw(0);
        for (icon = gAlItemHaveList, index = 0;
             index < gAlItemHaveNum; ++icon, ++index) {
            texture = 6;
            switch (icon->mCategory) {
            case ALW_CATEGORY_EGG:
                texture = 4;
                break;
            case ALW_CATEGORY_SEED:
                texture = 3;
                break;
            case ALW_CATEGORY_FRUIT:
                texture = 5;
                break;
            }
            gjSetQuadTextureAndColor(texture, -1);
            centerX = (f32)index * coordinates->stepX + coordinates->x;
            radiusX = coordinates->radiusX;
            quad.x1 = centerX - radiusX;
            quad.x2 = radiusX + centerX;
            radiusY = coordinates->radiusY;
            quad.y1 = chaoItemIconScreenYFlipBase -
                      (radiusY + (centerY = (f32)index * coordinates->stepY + coordinates->y));
            quad.y2 = chaoItemIconScreenYFlipBase - (centerY - radiusY);
            gjDrawTexturedQuad(&quad, chaoItemIconDepthNumerator / coordinates->depth);
        }
        gjEndScreenTextureQuad();
        break;
    default:
        break;
    }
}

void AlItemIconTaskExec(task *tp)
{
}

void AlItemIconTaskDisplay(task *tp)
{
    if (ItemIconEnabled)
        AL_DrawItemIcons();
}

void AL_ShowItemIcons(void)
{
    ItemIconEnabled = 1;
}

void AL_HideItemIcons(void)
{
    ItemIconEnabled = 0;
}

void AL_CreateItemIconTask(void)
{
    if (!ItemIconTask) {
        ItemIconTask = CreateElementalTask(0, LEV_0, AlItemIconTaskExec, AlItemIconTaskExecTaskName);
        if (ItemIconTask) {
            ItemIconTask->disp = AlItemIconTaskDisplay;
            ItemIconEnabled = 0;
        }
    }
    AL_InitItemIconPosition();
}

void AL_FreeItemIconTask(void)
{
    task **slot = &ItemIconTask;

    if (*slot) {
        FreeTask(*slot);
        *slot = NULL;
    }
}

const f32 chaoItemIconDepthNumerator =
ASSET_chaoItemIconDepthNumerator
;
