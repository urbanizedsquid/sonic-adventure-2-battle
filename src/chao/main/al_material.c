#include "assets/ChaoMain/banks/alChaoMaterialDiffuseColors.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

const NJS_COLOR alChaoMaterialDiffuseColors[28] = {
ASSET_alChaoMaterialDiffuseColors
};

#include "assets/ChaoMain/al_material.inc"

#include "include/chao/shared/al_material_uv_gc_local.h"
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_shape.h>
/* The SDK exposes the PC list as an address macro. */
#undef CurrObjectList

size_assert(chaowk, 0x1D74);
size_assert(CHAO_PARAM_GC, 0x520);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(chaowk, Shape.CurrObjectList) == 0x514);
static_assert(offsetof(CHAO_PARAM_GC, body.ColorNum) == 0xD8);
extern const NJS_COLOR alChaoMaterialDiffuseColors[];
extern short ChaoMaterialColorNodes[];
extern void AL_MatChangeObjectDiffuseColor(AL_OBJECT *, u32);

/* A diffuse material chunk starts with its command header and packed ARGB. */
typedef struct {
    u32 header;
    NJS_COLOR diffuse;
} AL_MATERIAL_DIFFUSE;
size_assert(AL_MATERIAL_DIFFUSE, 8);
size_assert(AL_MODEL, 0x38);
static_assert(offsetof(AL_OBJECT, pModel) == 4);
static_assert(offsetof(AL_MODEL, PList) == 4);
static_assert(offsetof(AL_MATERIAL_DIFFUSE, diffuse) == 4);

void AL_MatChangeObjectDiffuseColor(AL_OBJECT *object, u32 color)
{
    if (object) {
        AL_MODEL *model = object->pModel;
        if (model) {
            AL_MATERIAL_DIFFUSE *material = (AL_MATERIAL_DIFFUSE *)model->PList;
            if (material)
                material->diffuse.color = color;
        }
    }
}

void AL_MatApplyChaoColor(task *tp, s32 material)
{
    chaowk *work = GET_CHAOWK(tp);
    NJS_CNK_OBJECT **node = work->Shape.CurrObjectList;
    short *selected = ChaoMaterialColorNodes;
    int index = 0;
    short material_index = material;
    CHAO_PARAM_GC *parameter = work->pParamGC;
    u32 resource = alChaoMaterialDiffuseColors[material_index].color;
    parameter->body.ColorNum = material;
    for (index = 0; index < 40; ++index, ++node) {
        if (*selected == -1)
            break;
        if (*selected == index) {
            AL_MatChangeObjectDiffuseColor(AL_CHUNK_OWNER(*node), resource);
            ++selected;
        }
    }
}

short ChaoMaterialColorNodes[16] = {ASSET_ChaoMaterialColorNodes};

#include <sa2b_types.h>
#include <samt/sonic/chao/al_material.h>
#include <stddef.h>
size_assert(AL_MODEL, 0x38);
static_assert(offsetof(AL_MODEL, PList) == 4);
static_assert(offsetof(AL_MODEL, OrgTexId) == 0x18);
void AL_MatChangeModelTextures(AL_MODEL *, const u16 *, int);
void AL_SetModelTextureId(AL_MODEL *, u16);

void AL_MatChangeObjectTexture(AL_OBJECT *object, u16 texture)
{
    if (object && object->pModel) {
        AL_SetModelTextureId(object->pModel, texture);
    }
}

void AL_SetModelTextureId(AL_MODEL *model, u16 texture)
{
    int count = 0;
    s16 *p;
    if (!model)
        return;
    p = model->PList;
    if (!p)
        return;
    for (;;) {
        unsigned int type = *p & 0xFF;
        if (type < 1) {
            ++p;
        } else if (type < 8) {
            ++p;
        } else if (type < 0x10) {
            if (type == 8) {
                s16 old = p[1];
                if (count < 4 && model->OrgTexId[count] < 0) {
                    model->OrgTexId[count] = old & ~0xE000;
                    ++count;
                }
                old &= 0xC000;
                old |= texture & 0x1FFF;
                p[1] = old;
                p += 2;
                continue;
            }
            p += 2;
        } else if (type < 0x20) {
            p += 2;
            switch (type) {
            case 0x11:
            case 0x12:
            case 0x14:
                p += 2;
                break;
            case 0x13:
            case 0x15:
            case 0x16:
                p += 4;
                break;
            case 0x17:
                p += 6;
                break;
            }
        } else if (type < 0x38) {
        } else if (type < 0x40) {
        } else if (type < 0xFF) {
            ++p;
            p += (unsigned short)(*p + 1);
        } else
            return;
    }
}

void AL_MatChangeObjectTexture2(AL_OBJECT *object, const u16 *textures, s32 count)
{
    if (object && object->pModel) {
        AL_MatChangeModelTextures(object->pModel, textures, count);
    }
}

void AL_MatChangeModelTextures(AL_MODEL *model, const u16 *textures, int count)
{
    s16 *p;
    if (!model)
        return;
    p = model->PList;
    if (!p)
        return;
    for (;;) {
        unsigned int type = *p & 0xFF;
        if (type < 1) {
            ++p;
        } else if (type < 8) {
            ++p;
        } else if (type < 0x10) {
            if (type == 8) {
                unsigned int texture = *textures++;
                s16 old = p[1];
                texture &= ~0xE000;
                old &= 0xC000;
                old |= texture;
                p[1] = old;
                if (--count == 0)
                    return;
                p += 2;
                continue;
            }
            p += 2;
        } else if (type < 0x20) {
            p += 2;
            switch (type) {
            case 0x11:
            case 0x12:
            case 0x14:
                p += 2;
                break;
            case 0x13:
            case 0x15:
            case 0x16:
                p += 4;
                break;
            case 0x17:
                p += 6;
                break;
            }
        } else if (type < 0x38) {
        } else if (type < 0x40) {
        } else if (type < 0xFF) {
            ++p;
            p += (unsigned short)(*p + 1);
        } else
            return;
    }
}

size_assert(AL_BODY_INFO, 0x38);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(CHAO_PARAM_GC, body.ColorNum) == 0xD8);

NJS_CNK_OBJECT *AL_CopyChunkObjectTree(NJS_CNK_OBJECT *object)
{
    NJS_CNK_MODEL *newModel;
    NJS_CNK_MODEL *model;
    union {
        s32 *vertices;
        s16 *polygons;
    } geometry;
    s32 *newVertices;
    s32 *vertexCursor;
    s16 *polygonCursor;
    u32 vertexWords;
    s16 *newPolygons;
    u32 type;
    NJS_CNK_OBJECT *copy;

    if (!object)
        return 0;
    copy = syCalloc(1, sizeof(NJS_CNK_OBJECT));
    if (!copy)
        return 0;
    njMemCopy(copy, object, sizeof(NJS_CNK_OBJECT));
    model = object->model;
    if (model) {
        newModel = syCalloc(1, sizeof(NJS_CNK_MODEL));
        njMemCopy(newModel, object->model, sizeof(NJS_CNK_MODEL));
        newModel->r = 0.0f;
        copy->model = newModel;
        geometry.vertices = model->vlist;
        if (geometry.vertices != NULL) {
            vertexCursor = geometry.vertices;
            vertexWords = 1;
            while (*vertexCursor++ != 255) {
                ++vertexWords;
            }
            newVertices = MAlloc(4 * vertexWords);
            njMemCopy4(newVertices, geometry.vertices, vertexWords);
            newModel->vlist = newVertices;
        }
        if ((geometry.polygons = model->plist) != NULL) {
            u32 polygonWords;
            polygonCursor = geometry.polygons;
            polygonWords = 0;
            for (;;) {
                type = (u8)*polygonCursor;
                if ((u8)*polygonCursor < 1) {
                    ++polygonWords;
                    ++polygonCursor;
                } else if (type < 8) {
                    ++polygonWords;
                    ++polygonCursor;
                } else if (type < 16) {
                    polygonWords += 2;
                    polygonCursor += 2;
                } else if (type < 32) {
                    polygonWords += 2;
                    polygonCursor += 2;
                    switch (type) {
                    case 17:
                    case 18:
                    case 20:
                        polygonWords = polygonWords + 2;
                        polygonCursor += 2;
                        break;
                    case 19:
                    case 21:
                    case 22:
                        polygonWords += 4;
                        polygonCursor += 4;
                        break;
                    case 23:
                        polygonWords += 6;
                        polygonCursor += 6;
                        break;
                    }
                } else if (56 > type) {
                } else if (type < 64) {
                } else if (!(type < 255)) {
                    break;
                } else {
                    u32 words = (u16)polygonCursor[1];
                    polygonCursor += 2;
                    polygonCursor += words;
                    polygonWords = words + polygonWords;
                    polygonWords += 2;
                }
            }

            newPolygons = syCalloc(polygonWords + 1, 2);
            njMemCopy2(newPolygons, geometry.polygons, 1 + polygonWords);
            newModel->plist = newPolygons;
        } else {
            newModel->plist = 0;
        }
    }
    if (object->child) {
        copy->child = AL_CopyChunkObjectTree(object->child);
    }
    if (object->sibling) {
        copy->sibling = AL_CopyChunkObjectTree(object->sibling);
    }
    return copy;
}

void AL_FreeChunkObjectTree(NJS_CNK_OBJECT *object)
{
    NJS_CNK_MODEL *model;
    if (object) {
        if (object->child) {
            AL_FreeChunkObjectTree(object->child);
            object->child = 0;
        }
        if (object->sibling) {
            AL_FreeChunkObjectTree(object->sibling);
            object->sibling = 0;
        }
        if (object->model) {
            model = object->model;
            if (model->vlist) {
                syFree(model->vlist);
                model->vlist = 0;
            }
            if (model->plist) {
                syFree(model->plist);
                model->plist = 0;
            }
            syFree(model);
        }
        syFree(object);
    }
}

CNK_UV_SCROLL *AL_CreateChunkUVScroll(NJS_CNK_OBJECT *object, f32 stepX, f32 stepY)
{
    CNK_UV_SCROLL *scroll = syCalloc(1, sizeof(CNK_UV_SCROLL));
    scroll->original = object;
    scroll->copy = AL_CopyChunkObjectTree(object);
    scroll->stepX = stepX;
    scroll->stepY = stepY;
    return scroll;
}

void AL_FreeChunkUVScroll(CNK_UV_SCROLL *scroll)
{
    AL_FreeChunkObjectTree(scroll->copy);
    syFree(scroll);
}

void AL_UpdateChunkUVScroll(CNK_UV_SCROLL *scroll)
{
    s16 *originalChunks;
    s16 *copyChunks;
    u32 type;
    s32 stripCount;
    s16 vertexCount;
    NJS_CNK_MODEL *originalModel = scroll->original->model;
    NJS_CNK_MODEL *copyModel = scroll->copy->model;
    scroll->x += scroll->stepX;
    scroll->y += scroll->stepY;
    while (scroll->x > 256.0f)
        scroll->x -= 256.0f;
    while (scroll->y > 256.0f)
        scroll->y -= 256.0f;
    while (scroll->x < 0.0f)
        scroll->x += 256.0f;
    while (scroll->y < 0.0f)
        scroll->y += 256.0f;
    if (originalModel->plist) {
        copyChunks = copyModel->plist;
        originalChunks = originalModel->plist;
        for (;;) {
            type = (u8)*originalChunks;
            if (type < 1) {
                ++originalChunks;
                ++copyChunks;
            } else if (type < 8) {
                ++originalChunks;
                ++copyChunks;
            } else if (type < 16) {
                originalChunks += 2;
                copyChunks += 2;
            } else if (type < 32) {
                originalChunks += 2;
                copyChunks += 2;
                switch (type) {
                case 17:
                case 18:
                case 20:
                    originalChunks += 2;
                    copyChunks += 2;
                    break;
                case 19:
                case 21:
                case 22:
                    originalChunks += 4;
                    copyChunks += 4;
                    break;
                case 23:
                    originalChunks += 6;
                    copyChunks += 6;
                    break;
                }
            } else if (type < 56) {
            } else if (type < 64) {
            } else if (type < 255) {
                stripCount = (s16)originalChunks[2] & ~0xC000;
                originalChunks += 3;
                copyChunks += 3;
                while ((u16)stripCount--) {
                    vertexCount = *originalChunks++;
                    ++copyChunks;
                    if (vertexCount < 0)
                        vertexCount *= -1;
                    while (vertexCount--) {
                        copyChunks[1] = (f32)originalChunks[1] + scroll->x;
                        originalChunks += 3;
                        copyChunks[2] = (f32)originalChunks[-1] + scroll->y;
                        copyChunks += 3;
                    }
                }
            } else
                break;
        }
    }
}

void AL_MaterialInit(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    if (work->pParamGC->body.ColorNum)
        AL_MatApplyChaoColor(tp, work->pParamGC->body.ColorNum);
}

u32 AL_CalcGinjaCopySize(GJS_OBJECT *object, u32 bytes)
{
    GJS_ARRAY *array;
    u32 flags;
    do {
        flags = object->evalflags;
        bytes += sizeof(GJS_OBJECT);
        if (!(flags & 8)) {
            bytes += sizeof(GJS_MODEL);
            if (object->model->arrays) {
                array = object->model->arrays;
                while (array->id != 255) {
                    bytes += sizeof(GJS_ARRAY);
                    if (array->id == 5)
                        bytes += array->size;
                    ++array;
                }
                bytes += sizeof(GJS_ARRAY);
            }
        }
        if (!(flags & 16))
            bytes = AL_CalcGinjaCopySize(object->child, bytes);
        object = object->sibling;
    } while (object);
    return bytes;
}

u8 *AL_CopyGinjaObjectTree(GJS_OBJECT *firstObject, u8 *destination)
{
    u32 flags;
    u8 *cursor;
    GJS_OBJECT *copy;
    GJS_OBJECT *object;
    GJS_ARRAY *array;
    GJS_ARRAY *source;
    u32 count;
    u32 arrayBytes;
    GJS_MODEL *sourceModel;
    GJS_OBJECT *nextObject;

    object = firstObject;
    cursor = destination;
    do {
        copy = (GJS_OBJECT *)cursor;
        flags = object->evalflags;
        njMemCopy(copy, object, sizeof(GJS_OBJECT));
        cursor += sizeof(GJS_OBJECT);
        if ((sourceModel = object->model) != NULL)
            copy->model = (GJS_MODEL *)cursor;
        if (!(flags & NJD_EVAL_HIDE)) {
            njMemCopy(copy->model, object->model, sizeof(GJS_MODEL));
            cursor += sizeof(GJS_MODEL);
            if ((source = object->model->arrays) != NULL) {
                count = 0;
                while (source->id != 255) {
                    ++source;
                    ++count;
                }
                ++count;
                if (count) {
                    arrayBytes = count * sizeof(GJS_ARRAY);
                    copy->model->arrays = (GJS_ARRAY *)cursor;
                    njMemCopy(copy->model->arrays, object->model->arrays, arrayBytes);
                    cursor += arrayBytes;
                    array = copy->model->arrays;
                    while (array->id != 255) {
                        if (array->id == 5) {
                            array->base_ptr = cursor;
                            /* Original reload follows publication: source==destination. */
                            njMemCopy(cursor, array->base_ptr, array->size);
                            cursor += array->size;
                        }
                        ++array;
                    }
                }
            }
        }
        if (!(flags & NJD_EVAL_BREAK)) {
            copy->child = (GJS_OBJECT *)cursor;
            cursor = AL_CopyGinjaObjectTree(object->child, cursor);
        }
        if ((nextObject = object->sibling) != NULL)
            copy->sibling = (GJS_OBJECT *)cursor;
        object = object->sibling;
    } while (object);
    return cursor;
}

GJ_UV_SCROLL *AL_CreateGinjaUVScroll(GJS_OBJECT *object, f32 stepX, f32 stepY)
{
    GJ_UV_SCROLL *scroll;
    GJS_OBJECT *copy;
    u32 bytes = AL_CalcGinjaCopySize(object, 0);
    scroll = syCalloc(1, bytes + sizeof(GJ_UV_SCROLL));
    copy = (GJS_OBJECT *)(scroll + 1);
    AL_CopyGinjaObjectTree(object, (u8 *)copy);
    scroll->original = object;
    scroll->copy = copy;
    scroll->stepX = stepX;
    scroll->stepY = stepY;
    return scroll;
}

void AL_FreeGinjaUVScroll(GJ_UV_SCROLL *scroll)
{
    syFree( scroll );
}


void AL_UpdateGinjaUVScroll(GJ_UV_SCROLL *scroll)
{
    GJS_ARRAY *original;
    GJS_ARRAY *copy;
    MODEL_UV_PAIR *src, *dst;
    MODEL_UV_PAIR offset;
    s32 count;
    scroll->x += scroll->stepX;
    scroll->y += scroll->stepY;
    while (scroll->x > 256.0f)
        scroll->x -= 256.0f;
    while (scroll->y > 256.0f)
        scroll->y -= 256.0f;
    while (scroll->x < 0.0f)
        scroll->x += 256.0f;
    while (scroll->y < 0.0f)
        scroll->y += 256.0f;
    original = scroll->original->model->arrays;
    copy = scroll->copy->model->arrays;
    while (original->id != 255) {
        if (original->id == 5) {
            offset.u = (s16)scroll->x;
            offset.v = (s16)scroll->y;
            count = original->count;
            src = (MODEL_UV_PAIR *)original->base_ptr;
            dst = (MODEL_UV_PAIR *)copy->base_ptr;
            while (count > 0) {
                dst->u = src->u + offset.u;
                dst->v = src->v + offset.v;
                ++src;
                ++dst;
                --count;
            }
            DCFlushRange(copy->base_ptr, copy->size);
        }
        ++original;
        ++copy;
    }
}
