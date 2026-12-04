#include <STAGE/eternal_engine_2p/item_types.h>
#include <MAIN/particle_rectangle_api.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/lens_flare.h>
#include <STAGE/eternal_engine_2p/item_icons.h>

int HUDItemIconDraw(int texture, const NJS_VECTOR *position, float size)
{
    NJS_TEXTURE_VTX vertices[4];
    int character;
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
    vertices[0].col = -1;
    vertices[1].x = position->x - half;
    vertices[1].y = position->y + half;
    vertices[1].z = position->z;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[1].col = -1;
    vertices[2].x = position->x + half;
    vertices[2].y = position->y - half;
    vertices[2].z = position->z;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[2].col = -1;
    vertices[3].x = position->x + half;
    vertices[3].y = position->y + half;
    vertices[3].z = position->z;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    vertices[3].col = -1;
    if (texture == 10)
  {
        character = GetPlayerCharacter(CurrentCameraNumber);
        if (character >= 0)
            texture += character;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&EternalEngine2pHuditemIconTextures);
    njSetTextureNum(texture);
    draw.count = 4;
    draw.flags = 1;
    gjDrawTexturedScreenVertices(vertices, draw.count, NinjaGetCurrentGlobalIndex(), draw.flags);
    return 1;
}

task *HUDItemIconsCreate(void)
{
    task *tp = CreateElementalTask(2, 3, itemBoxManager, EternalEngine2pHUDItemIconTaskName);
    if (tp)
  {
        tp->mwp = syCalloc(1, sizeof(StageHudIcons));
        if ((StageHudIcons *)tp->mwp)
    {
            tp->disp_late = HUDItemIconsDisplay;
            tp->dest = HUDItemIconsDestroy;
            ((StageHudIcons *)tp->mwp)->count = 0;
            tp->twp->mode = 0;
        }
    else
    {
            DestroyTask(tp);
            tp = 0;
        }
    }
    return tp;
}

void HUDItemIconsDestroy(task *tp)
{
    task **slot = EternalEngine2pHUDItemIconTasks;
    int count = 2;
    while (count--)
  {
        if (tp == (*slot))
            *slot = 0;
        ++slot;
    }

    syFree((StageHudIcons *)tp->mwp);
    tp->mwp = 0;
}

void HUDItemIconAdd(int player, int texture)
{
    task *tp;
    unsigned char *iconBase;
    if (texture == 7)
        return;
    if (((player < 0) || (player >= 2)) || (!sa2GameState.hudEnabled))
        return;
    if (!EternalEngine2pHUDItemIconTasks[player])
        EternalEngine2pHUDItemIconTasks[player] = HUDItemIconsCreate();
    tp = EternalEngine2pHUDItemIconTasks[player];
    tp->twp->btimer = (unsigned char)player;
    *(s32 *)((iconBase = (unsigned char *)((StageHudIcons *)tp->mwp)
      + sizeof(StageHudIcon) * ((StageHudIcons *)tp->mwp)->count)
      + offsetof(StageHudIcons, icons) + offsetof(StageHudIcon, texture)) = texture;
    *(f32 *)((iconBase = (unsigned char *)((StageHudIcons *)tp->mwp)
      + sizeof(StageHudIcon) * ((StageHudIcons *)tp->mwp)->count)
      + offsetof(StageHudIcons, icons) + offsetof(StageHudIcon, x)) = -60.0f;
    *(f32 *)((iconBase = (unsigned char *)((StageHudIcons *)tp->mwp)
      + sizeof(StageHudIcon) * ((StageHudIcons *)tp->mwp)->count)
      + offsetof(StageHudIcons, icons) + offsetof(StageHudIcon, size)) = 64.0f;
    ((StageHudIcons *)tp->mwp)->count++;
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
    int i;
    int arrived = 0;
    for (i = 0; i < ((StageHudIcons *)tp->mwp)->count; i++)
  {
        float target;
        ((StageHudIcons *)tp->mwp)->icons[i].x += 30.0f;
        target = (320.0f + ((80.0f * (((StageHudIcons *)tp->mwp)->count - 1)) / 2.0f)) - (80.0f * i);
        if (((StageHudIcons *)tp->mwp)->icons[i].x >= target)
    {
            ((StageHudIcons *)tp->mwp)->icons[i].x = target;
            arrived++;
        }
        ((StageHudIcons *)tp->mwp)->icons[i].size += 0.2f;
        if (((StageHudIcons *)tp->mwp)->icons[i].size > 64.0f)
            ((StageHudIcons *)tp->mwp)->icons[i].size = 64.0f;
    }

    if (arrived == ((StageHudIcons *)tp->mwp)->count)
  {
        tp->twp->mode = 2;
        ((StageHudIcons *)tp->mwp)->timer = 0;
    }
}

void HUDItemIconsGrow(task *tp)
{
    int i;
    for (i = 0; i < ((StageHudIcons *)tp->mwp)->count; i++)
  {
        ((StageHudIcons *)tp->mwp)->icons[i].size += 0.2f;
        if (((StageHudIcons *)tp->mwp)->icons[i].size > 64.0f)
            ((StageHudIcons *)tp->mwp)->icons[i].size = 64.0f;
    }

    ((StageHudIcons *)tp->mwp)->timer++;
    if (((StageHudIcons *)tp->mwp)->timer > 60)
  {
        ((StageHudIcons *)tp->mwp)->timer = 60;
        tp->twp->mode = 3;
    }
}

void HUDItemIconsShrink(task *tp)
{
    int i;
    for (i = 0; i < ((StageHudIcons *)tp->mwp)->count; i++)
        ((StageHudIcons *)tp->mwp)->icons[i].size = (1.0f / 60.0f) * (64.0f * ((StageHudIcons *)tp->mwp)->timer);

    ((StageHudIcons *)tp->mwp)->timer--;
    if (((StageHudIcons *)tp->mwp)->timer == 0)
  {
        ((StageHudIcons *)tp->mwp)->count = 0;
        tp->twp->mode = 0;
    }
}

void HUDItemIconsDisplay(task *tp)
{
    NJS_VECTOR position;
    int i;
    if (((activeCameraViewCount <= 0) || ((tp->twp->btimer != CurrentCameraNumber) && sa2GameState.playMode)) || ((tp->twp->btimer != CurrentCameraNumber) && (!sa2GameState.TWO_PLAYER)))
        return;
    position.y = 370.0f;
    position.z = 0.952381f;
    if (sa2GameState.TWO_PLAYER)
  {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    for (i = 0; i < ((StageHudIcons *)tp->mwp)->count; i++)
  {
        if (sa2GameState.TWO_PLAYER && (!sa2GameState.playMode))
    {
            position.x = (0.5f * ((StageHudIcons *)tp->mwp)->icons[i].x) + (320.0f * tp->twp->btimer);
            HUDItemIconDraw(((StageHudIcons *)tp->mwp)->icons[i].texture, &position, 0.5f * ((StageHudIcons *)tp->mwp)->icons[i].size);
        }
    else
    {
            position.x = (320.0f * CurrentCameraNumber) + (((StageHudIcons *)tp->mwp)->icons[i].x / activeCameraViewCount);
            HUDItemIconDraw(((StageHudIcons *)tp->mwp)->icons[i].texture, &position, ((StageHudIcons *)tp->mwp)->icons[i].size / activeCameraViewCount);
        }
    }

    if (sa2GameState.TWO_PLAYER)
        RestoreRenderViewport();
}
