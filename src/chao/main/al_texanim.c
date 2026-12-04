#include "assets/ChaoMain/al_texanim.inc"

#include <include/chao/shared/al_texanim.h>

#include <include/chao/shared/al_material_uv_gc_local.h>
#include <samt/ninja/njtexture.h>
extern const char CnkWaterManagerTaskName[];
extern const char WaterManagerTaskName[];
extern const f32 chaoTextureAnimationDirectionBoundary;
extern const f32 chao_water_manager_task_y;
extern void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
extern void gjDrawObject(const GJS_OBJECT *);
#include <include/chao/shared/al_stage_lifecycle.h>
extern void AL_SetModelTextureId(NJS_CNK_MODEL *, unsigned int);


void AL_WaterManagerExecutor(task *tp)
{
  u8 stackPadding[8]; // stack padding: Native retains a 0x20-byte frame.
    if (tp->awp)
        AL_UpdateGinjaUVScroll((GJ_UV_SCROLL *)tp->awp);
    if (AL_IsStageChanging())
        DestroyTask(tp);
}

void AL_WaterManagerDisplay(task *tp)
{
    GinjaTextureAnimation *entry = (GinjaTextureAnimation *)tp->mwp;
    njSetTexture(entry->textures);
    if (!tp->awp)
        gjDrawObject(entry->object);
    else
        gjDrawObject(((GJ_UV_SCROLL *)tp->awp)->copy);
}

void AL_WaterManagerDestroy(task *tp)
{
    GinjaTextureAnimation *entry = (GinjaTextureAnimation *)tp->mwp;
    GJ_UV_SCROLL *scroll;
    if (entry)
        tp->mwp = 0;
    if ((scroll = (GJ_UV_SCROLL *)tp->awp) != 0)
  {
        AL_FreeGinjaUVScroll(scroll);
        tp->awp = 0;
    }
}

void AL_CreateGinjaWaterManagers(GinjaTextureAnimation *entry)
{
    s32 index = 0;
    while (entry->object)
  {
        task *tp = CreateElementalTask(2, 1, AL_WaterManagerExecutor, WaterManagerTaskName);
        tp->disp_sort = AL_WaterManagerDisplay;
        tp->dest = AL_WaterManagerDestroy;
        tp->mwp = (motionwk *)entry;
        tp->twp->btimer = index++;
        if (entry->speed >= chaoTextureAnimationDirectionBoundary)
    {
            entry->frame = ((f32)entry->first) + entry->offset;
        }
    else
    {
            entry->frame = ((f32)((s32)(((u32)entry->first) + ((u32)entry->count)))) - entry->offset;
        }
        if (entry->scroll)
    {
            tp->awp = (anywk *)AL_CreateGinjaUVScroll(entry->object, entry->stepX, entry->stepY);
        }
        AL_SetGinjaWaterTextureFlags(entry->object->model);
        ++entry;
    }

}

void AL_SetGinjaWaterTextureFlags(GJS_MODEL *model)
{
    if (model->opaque)
        AL_SetGinjaWaterMeshTextureFlags(model->opaque, model->nbOpaque);
    if (model->transparent)
        AL_SetGinjaWaterMeshTextureFlags(model->transparent, model->nbTrans);
}

void AL_SetGinjaWaterMeshTextureFlags(GJS_MESHSET *mesh, int count)
{
    int i;
    for (i = 0; i < count; i++, mesh++)
  {
        Uint32 j;
        GJS_MATERIAL *material = mesh->mats;
        for (j = 0; j < mesh->nbMat; j++, material++)
    {
            if (material->id == GJ_MT_TEXTURE)
      {
                material->setting &= ~0xF0000;
                material->setting |= 0x50000;
            }
        }

  }

}

void AL_CnkWaterManagerExecutor(task *tp)
{
    TextureAnimation *entry = (TextureAnimation *)tp->mwp;
    if (entry->object)
  {
        int count;
        int first;
        entry->frame += entry->speed;
        first = entry->first;
        count = entry->count;
        if (entry->frame >= ((s32)(((u32)first) + ((u32)count))))
            entry->frame -= count;
        else
      if (entry->frame < first)
            entry->frame += count;
        if (!tp->awp)
            AL_SetModelTextureId((NJS_CNK_MODEL *)entry->object->model, (int)entry->frame);
        else
            AL_SetModelTextureId((NJS_CNK_MODEL *)((CNK_UV_SCROLL *)tp->awp)->copy->model, (int)entry->frame);
    }
    if (tp->awp)
        AL_UpdateChunkUVScroll((CNK_UV_SCROLL *)tp->awp);
}

void AL_CnkWaterManagerDisplay(task *tp)
{
    TextureAnimation *entry = (TextureAnimation *)tp->mwp;
    njSetTexture(entry->textures);
    if (!tp->awp)
        njCnkDrawCachedObject(entry->object);
    else
        njCnkDrawCachedObject(((CNK_UV_SCROLL *)tp->awp)->copy);
}

void AL_CnkWaterManagerDestroy(task *tp)
{
    TextureAnimation *entry = (TextureAnimation *)tp->mwp;
    CNK_UV_SCROLL *scroll;
    if (entry)
        tp->mwp = 0;
    if ((scroll = (CNK_UV_SCROLL *)tp->awp) != 0)
  {
        AL_FreeChunkUVScroll(scroll);
        tp->awp = 0;
    }
}

void AL_CreateChunkWaterManagers(TextureAnimation *entry)
{
    int index = 0;
    while (entry->object)
  {
        task *tp = CreateElementalTask(2, LEV_2, AL_CnkWaterManagerExecutor, CnkWaterManagerTaskName);
        tp->disp_sort = AL_CnkWaterManagerDisplay;
        tp->dest = AL_CnkWaterManagerDestroy;
        tp->mwp = (motionwk *)entry;
        tp->twp->btimer = index++;
        if (entry->speed >= chaoTextureAnimationDirectionBoundary)
            entry->frame = entry->first + entry->offset;
        else
            entry->frame = ((s32)(((u32)entry->first) + ((u32)entry->count))) - entry->offset;
        if (entry->scroll)
            tp->awp = (anywk *)AL_CreateChunkUVScroll(entry->object, entry->stepX, entry->stepY);
        entry++;
        tp->twp->pos.y = chao_water_manager_task_y;
    }

}

const char CnkWaterManagerTaskName[24] = {
ASSET_CnkWaterManagerTaskName
};
const f32 chaoTextureAnimationDirectionBoundary =
ASSET_chaoTextureAnimationDirectionBoundary
;
const f32 chao_water_manager_task_y =
ASSET_lbl_60_rodata_81BC
;
