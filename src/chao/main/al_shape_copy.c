#include "assets/ChaoMain/al_shape_copy.inc"

/* Mutable Chao Chunk trees: copy, release and enumeration. */
#include <sa2b_types.h>
#include <samt/sonic/chao/al_shape.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/chao/shared/al_material_uv_gc_local.h>
extern const f32 al_shape_copy_float_zero;

extern AL_BUYO_PARAM al_buyo_param_table[];
extern s32 ChaoRaceOpponentBuyoParamIndex;
void AL_FreeChaoObject(AL_OBJECT *object);
int32_t AL_AppendChunkObjectList(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **list, int32_t count);
size_assert(AL_OBJECT, 0xD0);
size_assert(AL_MODEL, 0x38);
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(offsetof(AL_OBJECT, ChunkObject) == 0);
static_assert(offsetof(AL_OBJECT, pChild) == offsetof(NJS_CNK_OBJECT, child));
static_assert(offsetof(AL_OBJECT, pSibling) == offsetof(NJS_CNK_OBJECT, sibling));
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(AL_BUYO_PARAM, 0x30);




int32_t AL_AppendChunkObjectList(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **list, int32_t count)
{
    list[count++] = object;
    if (object->child)
        count = AL_AppendChunkObjectList(object->child, list, count);
    if (object->sibling)
        count = AL_AppendChunkObjectList(object->sibling, list, count);
    return count;
}


void AL_CollectChunkObjectList(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **list)
{
    int32_t count = 1;
    list[0] = object;
    if (object->child)
        count = AL_AppendChunkObjectList(object->child, list, 1);
    if (object->sibling)
        AL_AppendChunkObjectList(object->sibling, list, count);
}


void AL_FreeChaoObject(AL_OBJECT *object)
{
    AL_MODEL *model;
    if (object)
  {
        if (object->pChild)
    {
            AL_FreeChaoObject(AL_CHUNK_OWNER(object->pChild));
            object->ChunkObject.child = NULL;
        }
        if (object->pSibling)
    {
            AL_FreeChaoObject(AL_CHUNK_OWNER(object->pSibling));
            object->ChunkObject.sibling = NULL;
        }
        if ((model = object->pModel) != 0)
    {
            if (model->VList)
      {
                syFree(model->VList);
                model->VList = 0;
            }
            if (model->PList)
      {
                syFree(model->PList);
                model->PList = 0;
            }
            if (model->pOrgVertexPos)
      {
                syFree(model->pOrgVertexPos);
                model->pOrgVertexPos = 0;
            }
            if (model->pOrgVertexNormal)
      {
                syFree(model->pOrgVertexNormal);
                model->pOrgVertexNormal = 0;
            }
            if (model->pVertexInfo)
      {
                syFree(model->pVertexInfo);
                model->pVertexInfo = 0;
            }
            syFree(model);
        }
        if (object->pOldMatrix)
            syFree(object->pOldMatrix);
        syFree(object);
    }
}

AL_OBJECT *AL_CopyChaoObject(NJS_CNK_OBJECT *source, NJS_CNK_OBJECT *base, AL_OBJECT *parent)
{

    s32 commandWords;
    AL_OBJECT *object;
    NJS_CNK_MODEL *sourceModel;
    s16 *polygons;
    if (!source)
  {
        return NULL;
    }
    object = syCalloc(1, sizeof(AL_OBJECT));
    if (!object)
  {
        return NULL;
    }
    object->pOldMatrix = syCalloc(1, sizeof(NJS_MATRIX));
    njMemCopy(&object->ChunkObject, source, sizeof(object->ChunkObject));
    object->OrgPos.x = source->pos.x;
    object->OrgPos.y = source->pos.y;
    object->OrgPos.z = source->pos.z;
    object->diff.x = source->pos.x - base->pos.x;
    object->diff.y = source->pos.y - base->pos.y;
    object->diff.z = source->pos.z - base->pos.z;
    sourceModel = source->model;
    if (sourceModel)
  {
        AL_MODEL *model = syCalloc(1, sizeof(AL_MODEL));
        if (!model)
    {
            AL_FreeChaoObject(object);
            return NULL;
        }
        njMemCopy(model, source->model, sizeof(NJS_CNK_MODEL));
        object->pModel = model;
        model->OrgTexId[0] = -1;
        model->OrgTexId[1] = -1;
        model->OrgTexId[2] = -1;
        model->OrgTexId[3] = -1;
        model->Radius = al_shape_copy_float_zero;
        {
            s32 *vertices;
            if ((vertices = sourceModel->vlist) != NULL)
      {
                s32 *cursor = vertices;
                int *copy;
                s32 words = 1;
                while ((*(cursor++)) != 0xFF)
        {
                    ++words;
                }

                copy = MAlloc(words * (sizeof(s32)));
                if (!copy)
        {
                    AL_FreeChaoObject(object);
                    return NULL;
                }
                njMemCopy4(copy, vertices, words);
                model->VList = copy;
                object->pBuyoParam = &al_buyo_param_table[ChaoRaceOpponentBuyoParamIndex++];
            }
        }
        if ((polygons = sourceModel->plist) != NULL)
    {
            s16 *cursor = polygons;
            s32 sourceWords = 0;
            s32 allocationWords = 0;
            s16 *copy;
            for (;;)
      {
                u8 command = (u8)*cursor;
                if (command < 1)
        {
                    ++sourceWords;
                    ++allocationWords;
                    ++cursor;
                }
        else if (command < 8)
        {
                    ++sourceWords;
                    ++allocationWords;
                    ++cursor;
                }
        else if (command < 16)
        {
                    sourceWords += 2;
                    allocationWords += 2;
                    cursor += 2;
                }
        else if (command < 32)
        {
                    sourceWords += 2;
                    allocationWords += 2;
                    cursor += 2;
                    switch (command)
          {
                    case 17:

                    case 18:

                    case 20:
                        sourceWords += 2;
                        allocationWords += 2;
                        cursor += 2;
                        break;

                    case 19:

                    case 21:

                    case 22:
                        sourceWords += 4;
                        allocationWords += 4;
                        cursor += 4;
                        break;

                    case 23:
                        sourceWords += 6;
                        allocationWords += 6;
                        cursor += 6;
                        break;

          }

                }
        else if (command < 56)
        {
                    continue;
                }
        else if (command < 64)
        {
                    continue;
                }
        else
        {
                    if (command < 255)
          {
                        s32 extraVertices;
                        u16 count;
                        s16 strips;
                        count = (u16)cursor[1];
                        commandWords = count + 2;
                        strips = *(cursor += 2);
                        extraVertices = (count - 1 + ((strips * 2) & 0x7FFE)) / 3;
                        allocationWords += commandWords;
                        cursor += count;
                        allocationWords = extraVertices + allocationWords;
                        sourceWords += commandWords;
                        allocationWords += 3;
                    }
          else
          {
                        break;
                    }
                }
            }

            copy = syCalloc(allocationWords + 23, sizeof(s16));
            if (!copy)
      {
                AL_FreeChaoObject(object);
                return NULL;
            }
            njMemCopy2(copy, polygons, sourceWords + 1);
            model->PList = copy;
            model->PListSize = sourceWords + 1;
        }
    else
    {
            model->PList = NULL;
        }
    }
    object->pParent = parent;
    if (source->child)
  {
        object->ChunkObject.child = (NJS_CNK_OBJECT *)AL_CopyChaoObject(source->child, base->child, object);
    }
    if (source->sibling)
  {
        object->ChunkObject.sibling = (NJS_CNK_OBJECT *)AL_CopyChaoObject(source->sibling, base->sibling, parent);
    }
    return object;
}

const f32 al_shape_copy_float_zero =
ASSET_al_shape_copy_float_zero
;

#include <sa2b_types.h>

const f32 chao_race_opponent_hand_item_scale_step =
ASSET_lbl_60_rodata_7E3C
;
const f32 al_shape_copy_float_one =
ASSET_al_shape_copy_float_one
;
const f32 chaoRaceOpponentSpringMultiplier =
ASSET_chaoRaceOpponentSpringMultiplier
;
const f32 chao_race_opponent_max_friction =
ASSET_lbl_60_rodata_7E48
;
const f32 chao_race_opponent_friction_response_gain =
ASSET_lbl_60_rodata_7E4C
;
