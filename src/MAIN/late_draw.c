#include "assets/main/late_draw.inc"

#include <sa2b_types.h>
#include "MAIN/late_draw_local.h"
#include <MAIN/late_particle_draw_local.h>
#include <MAIN/late_model_draw_local.h>

void late_FreeDrawTables(void);
extern void late_AllocDrawTables(int);
extern void late_FreeDrawTables(void);
void late_InitLandDraw(int capacity, OBJ_LANDTABLE *table);

void DeleteParticleCoreTask(void);
void CreateParticleCoreTask(void);

extern void syFree(void *);
extern void late_AllocDrawTables(int);
extern void late_FreeDrawTables(void);

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>

extern task *particleCoreTask;
extern void gjEndScreenPrimitive(void);
extern void gjInitTranslucentTexturePrimitive(void);
extern void gjInitOpaqueTexturePrimitive(void);

extern void late_FreeDrawTables(void);
void epTaskExec_DisplayDelayed(task *tp);

extern task *lateEffectDrawTask;
void epTaskExec_Destroy(task *tp);

void epTaskExec(task *tp);

static inline void initialize_free_list(void)
{
    int i;
    late_particle_free_head = particleNodePool;
    for (i = 0; i < 512; i++) {
        particleNodePool[i].freeNext = 0;
        if (i > 0)
            particleNodePool[i - 1].freeNext = &particleNodePool[i];
    }
}

static inline AL_PARTICLE_GC_DESCRIPTOR *ReleaseGroup(AL_PARTICLE_GC_DESCRIPTOR *group)
{
    late_FreeParticleList(group->particles);
    group->particles = 0;
    return group->next;
}

/* These entry points retain their unchecked temporary-arena and post-write capacity assertion behavior. */

/* Unused argument slots are present in the maintained common caller contract. */

static inline void InitQueuedModel(ModelEntry *entry, GJS_MODEL *model, float depth, short u,
                                   short v)
{
    entry->depth = depth;
    entry->draw.model = model;
    entry->owner = 0;
    entry->context = *currentGinjaRenderContext;
    entry->u = u;
    entry->v = v;
}

int late_GetModelViewBounds(GJS_MODEL *model, NJS_VECTOR *minimum, NJS_VECTOR *maximum)
{
    GJS_ARRAY *array;
    int found = 0;
    int remaining;
    NJS_VECTOR *position;
    NJS_VECTOR transformed;
    for (array = model->arrays; array->id != GJ_VA_NULL; array++) {
        if (array->id == GJ_VA_POS && (array->attrflags & 0xFF) == 0x41) {
            remaining = array->count;
            position = array->base_ptr;
            if (!found) {
                njCalcPoint(0, position, minimum);
                *maximum = *minimum;
            }
            found++;
            while (remaining--) {
                njCalcPoint(0, position, &transformed);
                if (transformed.x > maximum->x)
                    maximum->x = transformed.x;
                if (transformed.y > maximum->y)
                    maximum->y = transformed.y;
                if (transformed.z > maximum->z)
                    maximum->z = transformed.z;
                if (transformed.x < minimum->x)
                    minimum->x = transformed.x;
                if (transformed.y < minimum->y)
                    minimum->y = transformed.y;
                if (transformed.z < minimum->z)
                    minimum->z = transformed.z;
                position++;
            }
        }
    }
    return found;
}

static inline u8 *AllocateModelArray(s32 size)
{
    u8 *result;
    s32 capacity = lateDrawBufferCapacity;
    size = (size & ~31) + 32;
    if (capacity < size)
        return 0;
    if (lateDrawBufferOffset + size > capacity)
        lateDrawBufferOffset = 0;
    result = (u8 *)late_draw_work_buffer + lateDrawBufferOffset;
    lateDrawBufferOffset += size;
    return result;
}

int late_DrawModelWithUVOffset(GJS_MODEL *model, s16 u, s16 v)
{
    void *saved[32];
    GJS_ARRAY *array;
    s16 count = 0;
    for (array = model->arrays; array->id != GJ_VA_NULL; ++array) {
        if (array->id == GJ_VA_TEX0 && (array->attrflags & 0xFF) == 0x38) {
            NJS_TEX *source = array->base_ptr;
            s32 n = array->count;
            NJS_TEX *destination;
            NJS_TEX *start;
            saved[count++] = source;
            start = (NJS_TEX *)AllocateModelArray(array->size);
            array->base_ptr = start;
            destination = start;
            while (n--) {
                destination->u = u + source->u;
                destination->v = v + source->v;
                ++source;
                ++destination;
            }
            DCFlushRange(start, (u8 *)destination - (u8 *)start);
        }
    }
    while (count >= 32) {
    }
    gjDrawModel(model);
    {
        GJS_ARRAY *restore = model->arrays;
        s32 index = 0;
        for (; restore->id != GJ_VA_NULL; ++restore) {
            if (restore->id == GJ_VA_TEX0 && (restore->attrflags & 0xFF) == 0x38) {
                restore->base_ptr = saved[(s16)index];
                ++index;
            }
        }
    }
    return 0;
}

void late_DrawModelWithColor(GJS_MODEL *model, u32 color)
{
    GJS_ARRAY *array = model->arrays;
    s32 count = 0;
    u32 tint = color;
    void *saved[32];
    GJS_MODEL *drawModel = model;
    u32 indexRange = 1U << 16;
    void **savedBase = saved;
    for (; array->id != GJ_VA_NULL; ++array) {
        if (array->id == GJ_VA_CLR0 && (array->attrflags & 0xFF) == 0xA6) {
            const u32 *source;
            s32 vertexCount;
            u32 *start;
            u32 *end;
            source = array->base_ptr;
            vertexCount = array->count;
            savedBase[count++] = array->base_ptr;
            start = (u32 *)AllocateModelArray(array->size);
            array->base_ptr = start;
            end = late_TintVertexColors(start, source, vertexCount, tint, indexRange - 1);
            DCFlushRange(start, (u8 *)end - (u8 *)start);
        }
    }
    while (count >= 32) {
    }
    gjDrawModel(drawModel);
    {
        GJS_ARRAY *restore = drawModel->arrays;
        s32 index = 0;
        for (; restore->id != GJ_VA_NULL; ++restore) {
            if (restore->id == GJ_VA_CLR0 && (restore->attrflags & 0xFF) == 0xA6) {
                restore->base_ptr = saved[index++];
            }
        }
    }
}

/* The retail caller supplies a fifth argument that the converter does not read. */
u32 *late_TintVertexColors(u32 *destination, const u32 *source, u32 count, u32 tint, u32 unused)
{
    /* The model array stores the vertex count as a u16. */
    s32 remaining = (s32)count;
    tint = (tint << 8) | (tint >> 24);
    while (remaining--) {
        u32 green;
        u8 pixel;
        u16 sourceAlpha;
        u32 color = *source++;
        u32 factor = tint;
        u32 result;

        pixel = (u8)color;
        result = ((u32)pixel * (u8)factor) >> 8;
        color >>= 8;
        factor >>= 8;
        pixel = (u8)color;
        green = pixel * (u8)factor;
        result |= green & 0xFF00u;
        color >>= 8;
        factor >>= 8;
        pixel = (u8)color;
        result |= (((u8)factor * (u32)pixel) & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        pixel = (u8)color;
        sourceAlpha = pixel;
        result |= ((sourceAlpha * (u8)factor) & 0xFF00u) << 16;
        *destination++ = result;
    }
    return destination;
}

void late_DrawLandTableUV(OBJ_LANDTABLE *table, short u, short v)
{
    int count;
    OBJ_LANDENTRY *land;
    unsigned blockMask;
    GJS_OBJECT *object;
    GJS_MODEL *model;
    float depth;
    unsigned flags;
    float radiusScale;
    unsigned fog;
    int useLighting;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    {
        OnControl3D(0x2400);
        gjSetModelDrawPass(1);
        if (CurrentCameraNumber == 0)
            blockMask = sa2GameState.playerStatus.landDrawMask[0];
        else
            blockMask = sa2GameState.playerStatus.landDrawMask[1];
        count = table->ssCount;
        land = table->pLandEntry;
        njPushMatrixEx();
        njSetTexture(table->pTexList);
        radiusScale = 2.0f;
        for (; count--; land++) {
            if (!(land->slAttribute & 0x80000000))
                continue;
            if (land->blockbit && !(land->blockbit & blockMask))
                continue;
            if (late_IsPointOutsideView((NJS_POINT3 *)land, &depth, land->radius))
                continue;
            if (!(land->slAttribute & 0x800000)) {
                if (!(depth > __fnmadds(radiusScale, land->radius, table->fFarClipping)))
                    continue;
            }
            depth -= land->radius;
            object = (GJS_OBJECT *)land->pObject;
            model = object->model;
            njTranslateEx(&object->pos);
            njRotateEx((Angle3 *)object->ang, 0);
            if (model->transparent && lateModelQueueLength < late_draw_table_capacity) {
                ModelEntry *queued;
                queued = &lateModelQueueEntries[lateModelQueueLength];
                lateModelDepthOrder[lateModelQueueLength] = queued;
                njGetMatrix(&queued->matrix);
                InitQueuedModel(queued, model, depth, u, v);
                queued->kind = -1;
                useLighting = ninjaControl3DFlags;
                useLighting = (useLighting & 0x400) && !(land->slAttribute & 0x8000);
                flags = useLighting ? 2 : 0;
                fog = ginjaFogEnabled ? 0 : 1;
                queued->flags = fog | flags;
                ++lateModelQueueLength;
            }
            if (model->opaque) {
                if (land->slAttribute & 0x8000)
                    late_DrawModelWithUVOffset(model, u, v);
                else {
                    SelectShadowTextures(255, (NJS_POINT3 *)land, land->radius);
                    gjSetTexMtx(&object->pos, (Angle3 *)object->ang);
                    late_DrawModelWithUVOffset(model, u, v);
                    ClearShadowTextureState();
                }
            }
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrixEx();
        OffControl3D(0x2400);
        gjSetModelDrawPass(3);
    }
}

void late_DrawLandRecords(OBJ_LANDTABLE *table, ModelRecord *records)
{
    int count;
    ModelRecord *land;
    unsigned blockMask;
    GJS_OBJECT *object;
    GJS_MODEL *model;
    ModelEntry *queued;
    float depth;
    unsigned flags;
    unsigned fog;
    int useLighting;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    {
        OnControl3D(0x2400);
        njEnableFog();
        gjSetFog();
        gjSetModelDrawPass(1);
        if (CurrentCameraNumber == 0)
            blockMask = sa2GameState.playerStatus.landDrawMask[0];
        else
            blockMask = sa2GameState.playerStatus.landDrawMask[1];
        count = table->ssCount;
        land = records;
        njPushMatrixEx();
        njSetTexture(table->pTexList);
        for (; count--; land++) {
            if (!(land->attributes & 0x80000000))
                continue;
            if (land->blockbit && !(land->blockbit & blockMask))
                continue;
            if (late_IsPointOutsideView(&land->center, &depth, land->radius))
                continue;
            if (!(land->attributes & 0x800000)) {
                float threshold = -(table->fFarClipping + land->radius);
                if (!(depth > threshold))
                    continue;
            }
            depth -= land->radius;
            object = land->object;
            model = object->model;
            njMultiMatrix(0, &land->matrix);
            if (land->attributes & 0x400000) {
                njDisableFog();
                gjSetFog();
            }
            if (model->transparent && lateModelQueueLength < late_draw_table_capacity) {
                queued = &lateModelQueueEntries[lateModelQueueLength];
                lateModelDepthOrder[lateModelQueueLength] = queued;
                njGetMatrix(&queued->matrix);
                queued->depth = depth;
                queued->draw.model = model;
                queued->owner = 0;
                queued->context = *currentGinjaRenderContext;
                queued->u = 0;
                queued->v = 0;
                queued->kind = -1;
                useLighting = (ninjaControl3DFlags & 0x400) && !(land->attributes & 0x8000);
                flags = useLighting ? 2 : 0;
                fog = ginjaFogEnabled ? 0 : 1;
                queued->flags = fog | flags;
                ++lateModelQueueLength;
            }
            if (model->opaque) {
                if (land->attributes & 0x8000)
                    gjDrawModel(model);
                else {
                    if (landHeightShadowSelectionEnabled)
                        SelectShadowTexturesWithHeight(
                            255, &land->center, land->radius,
                            land->secondY + landShadowSelectionTopMargin, land->firstY);
                    else
                        SelectShadowTextures(255, &land->center, land->radius);
                    gjSetTexMtx(&object->pos, (Angle3 *)object->ang);
                    gjDrawModel(model);
                    ClearShadowTextureState();
                }
            }
            if (land->attributes & 0x400000) {
                njEnableFog();
                gjSetFog();
            }
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrixEx();
        OffControl3D(0x2400);
        gjSetModelDrawPass(3);
        njEnableFog();
        gjSetFog();
    }
}

void late_DrawLandTable(OBJ_LANDTABLE *table)
{
    int count;
    OBJ_LANDENTRY *land;
    unsigned blockMask;
    GJS_OBJECT *object;
    GJS_MODEL *model;
    ModelEntry *queued;
    float depth;
    float radiusScale;
    int flags;
    int fog;
    int useLighting;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    {
        OnControl3D(0x2400);
        gjSetModelDrawPass(1);
        if (CurrentCameraNumber == 0)
            blockMask = sa2GameState.playerStatus.landDrawMask[0];
        else
            blockMask = sa2GameState.playerStatus.landDrawMask[1];
        count = table->ssCount;
        land = table->pLandEntry;
        njPushMatrixEx();
        njSetTexture(table->pTexList);
        radiusScale = 2.0f;
        for (; count--; land++) {
            if (!(land->slAttribute & 0x80000000))
                continue;
            if (land->blockbit && !(land->blockbit & blockMask))
                continue;
            if (late_IsPointOutsideView((NJS_POINT3 *)land, &depth, land->radius))
                continue;
            if (!(land->slAttribute & 0x800000)) {
                if (!(depth > __fnmadds(radiusScale, land->radius, table->fFarClipping)))
                    continue;
            }
            depth -= land->radius;
            object = (GJS_OBJECT *)land->pObject;
            model = object->model;
            njTranslateEx(&object->pos);
            njRotateEx((Angle3 *)object->ang, 0);
            if (land->slAttribute & 0x400000) {
                njDisableFog();
                gjSetFog();
            }
            if (model->transparent && lateModelQueueLength < late_draw_table_capacity) {
                queued = &lateModelQueueEntries[lateModelQueueLength];
                lateModelDepthOrder[lateModelQueueLength] = queued;
                njGetMatrix(&queued->matrix);
                queued->depth = depth;
                queued->draw.model = model;
                queued->owner = 0;
                queued->context = *currentGinjaRenderContext;
                queued->u = 0;
                queued->v = 0;
                queued->kind = -1;
                useLighting = (ninjaControl3DFlags & 0x400) && !(land->slAttribute & 0x8000);
                flags = useLighting ? 2 : 0;
                fog = ginjaFogEnabled ? 0 : 1;
                queued->flags = fog | flags;
                ++lateModelQueueLength;
            }
            if (model->opaque) {
                if (land->slAttribute & 0x8000)
                    gjDrawModel(model);
                else {
                    SelectShadowTextures(255, (NJS_POINT3 *)land, land->radius);
                    gjSetTexMtx(&object->pos, (Angle3 *)object->ang);
                    gjDrawModel(model);
                    ClearShadowTextureState();
                }
            }
            if (land->slAttribute & 0x400000) {
                njEnableFog();
                gjSetFog();
            }
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrixEx();
        OffControl3D(0x2400);
        gjSetModelDrawPass(3);
        njEnableFog();
        gjSetFog();
    }
}

void late_DrawTranslucentQueue(void)
{
    int first;
    int end;
    int last;
    int i;
    int j;
    ModelEntry *entry;
    last = 0;
    first = 0;
    end = (int)((u32)lateModelQueueLength - 1U);
    while (first < end) {
        for (i = first; i < end; i++) {
            if (lateModelDepthOrder[i]->depth > lateModelDepthOrder[i + 1]->depth) {
                ModelEntry *swap = lateModelDepthOrder[i];
                lateModelDepthOrder[i] = lateModelDepthOrder[i + 1];
                lateModelDepthOrder[i + 1] = swap;
                last = i;
            }
        }
        end = last;
        for (i = end; i > first; i--) {
            if (lateModelDepthOrder[i]->depth < lateModelDepthOrder[i - 1]->depth) {
                ModelEntry *swap = lateModelDepthOrder[i];
                lateModelDepthOrder[i] = lateModelDepthOrder[i - 1];
                lateModelDepthOrder[i - 1] = swap;
                last = i;
            }
        }
        first = last;
    }
    ApplyIndexedLight(2);
    for (j = 0; j < lateModelQueueLength; j++) {
        entry = lateModelDepthOrder[j];
        currentGinjaRenderContext->texlist = entry->context.texlist;
        if (entry->flags & 1) {
            if (ginjaFogEnabled) {
                njDisableFog();
                gjSetFog();
            }
        } else if (!ginjaFogEnabled) {
            njEnableFog();
            gjSetFog();
        }
        if (entry->owner) {
            if (entry->kind) {
                njPushMatrixEx();
                njSetMatrix(0, &entry->matrix);
                entry->draw.callback(entry->owner);
                njPopMatrixEx();
            } else if (entry->draw.callback)
                entry->draw.callback(entry->owner);
            else {
                entry->owner->disp_sort(entry->owner);
                if (entry->owner->ctp)
                    late_DispSortedChildren(entry->owner);
            }
        } else {
            njPushMatrixEx();
            njSetMatrix(0, &entry->matrix);
            if (entry->flags & 2) {
                NJS_POINT3 center;
                NJS_MATRIX matrix;
                matrix = late_land_work.inverseMatrix;
                njMultiMatrix(&matrix, 0);
                njCalcPoint(&matrix, &entry->draw.model->center, &center);
                SelectShadowTextures(255, &center, entry->draw.model->r);
                LoadShadowTextureMatrices(&matrix);
            }
            if ((unsigned)entry->kind != 0xFFFFFFFF)
                late_DrawModelWithColor(entry->draw.model, entry->kind);
            else if (entry->u == 0 && entry->v == 0)
                gjDrawModel(entry->draw.model);
            else
                late_DrawModelWithUVOffset(entry->draw.model, entry->u, entry->v);
            if (entry->flags & 2)
                ClearShadowTextureState();
            njPopMatrixEx();
        }
    }
    njEnableFog();
    gjSetFog();
    lateModelQueueLength = 0;
}

void late_DispSortedChildren(task *parent)
{
    task *next;
    task *child;
    task *first;
    task_exec display;
    child = parent->ctp;
    if (child) {
        first = child;
        do {
            display = child->disp_sort;
            next = child->next;
            if (display)
                display(child);
            if (child->ctp)
                late_DispSortedChildren(child);
            child = next;
        } while (child != first);
    }
}

void late_DrawModelColor(GJS_MODEL *model, u32 color)
{
    f32 cameraDepth;
    NJS_VECTOR shadowCenter;
    NJS_MATRIX shadowMatrix;
    NJS_VECTOR fallbackCenter;
    NJS_MATRIX fallbackMatrix;
    ModelEntry *queued;

    if (((u32)model->transparent != 0U) &&
        ((s32)lateModelQueueLength < (s32)late_draw_table_capacity)) {
        if (late_IsPointOutsideView(&model->center, &cameraDepth, model->r) == 0) {
            cameraDepth -= model->r;
            queued = &lateModelQueueEntries[lateModelQueueLength];
            lateModelDepthOrder[lateModelQueueLength] = queued;
            njGetMatrix(&queued->matrix);
            queued->depth = cameraDepth;
            queued->draw.model = model;
            queued->owner = 0;
            queued->context = *currentGinjaRenderContext;
            queued->u = 0;
            queued->v = 0;
            queued->kind = color;

            queued->flags = (ginjaFogEnabled ? 0U : 1U) | ((ninjaControl3DFlags & 0x400) ? 2U : 0U);
            ++lateModelQueueLength;
            if ((u32)model->opaque != 0U) {
                gjSetModelDrawPass(1);
                if (ninjaControl3DFlags & 0x400) {
                    shadowMatrix = late_land_work.inverseMatrix;
                    njMultiMatrix(&shadowMatrix, NULL);
                    njCalcPoint(&shadowMatrix, &model->center, &shadowCenter);
                    SelectShadowTextures(0xFF, &shadowCenter, model->r);
                    LoadShadowTextureMatrices(&shadowMatrix);
                }
                late_DrawModelWithColor(model, color);
                if (ninjaControl3DFlags & 0x400) {
                    ClearShadowTextureState();
                }
                gjSetModelDrawPass(3);
            }
        }
    } else if ((u32)model->opaque != 0U) {
        if (ninjaControl3DFlags & 0x400) {
            fallbackMatrix = late_land_work.inverseMatrix;
            njMultiMatrix(&fallbackMatrix, NULL);
            njCalcPoint(&fallbackMatrix, &model->center, &fallbackCenter);
            SelectShadowTextures(0xFF, &fallbackCenter, model->r);
            LoadShadowTextureMatrices(&fallbackMatrix);
        }
        late_DrawModelWithColor(model, color);
        if (ninjaControl3DFlags & 0x400) {
            ClearShadowTextureState();
        }
    }
}

void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset)
{
    f32 cameraDepth;
    NJS_VECTOR shadowCenter;
    NJS_MATRIX shadowMatrix;
    NJS_VECTOR fallbackCenter;
    NJS_MATRIX fallbackMatrix;
    ModelEntry *queued;

    if (((u32)model->transparent != 0U) &&
        ((s32)lateModelQueueLength < (s32)late_draw_table_capacity)) {
        if (late_IsPointOutsideView(&model->center, &cameraDepth, model->r) == 0) {
            cameraDepth -= model->r;
            queued = &lateModelQueueEntries[lateModelQueueLength];
            lateModelDepthOrder[lateModelQueueLength] = queued;
            njGetMatrix(&queued->matrix);
            queued->depth = cameraDepth;
            queued->draw.model = model;
            queued->owner = 0;
            queued->context = *currentGinjaRenderContext;
            queued->u = uOffset;
            queued->v = vOffset;
            queued->kind = -1;

            queued->flags = (ginjaFogEnabled ? 0U : 1U) | ((ninjaControl3DFlags & 0x400) ? 2U : 0U);
            ++lateModelQueueLength;
            if ((u32)model->opaque != 0U) {
                gjSetModelDrawPass(1);
                if (ninjaControl3DFlags & 0x400) {
                    shadowMatrix = late_land_work.inverseMatrix;
                    njMultiMatrix(&shadowMatrix, NULL);
                    njCalcPoint(&shadowMatrix, &model->center, &shadowCenter);
                    SelectShadowTextures(0xFF, &shadowCenter, model->r);
                    LoadShadowTextureMatrices(&shadowMatrix);
                }
                late_DrawModelWithUVOffset(model, uOffset, vOffset);
                if (ninjaControl3DFlags & 0x400) {
                    ClearShadowTextureState();
                }
                gjSetModelDrawPass(3);
            }
        }
    } else if ((u32)model->opaque != 0U) {
        if (ninjaControl3DFlags & 0x400) {
            fallbackMatrix = late_land_work.inverseMatrix;
            njMultiMatrix(&fallbackMatrix, NULL);
            njCalcPoint(&fallbackMatrix, &model->center, &fallbackCenter);
            SelectShadowTextures(0xFF, &fallbackCenter, model->r);
            LoadShadowTextureMatrices(&fallbackMatrix);
        }
        late_DrawModelWithUVOffset(model, uOffset, vOffset);
        if (ninjaControl3DFlags & 0x400) {
            ClearShadowTextureState();
        }
    }
}

static inline void DrawModelUVNode(GJS_OBJECT *object, s16 u, s16 v)
{
    GJS_OBJECT *child;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjScaleCurrentMatrix((const NJS_VECTOR *)object->scl);
    late_DrawModelUV(object->model, u, v);
    for (child = object->child; child; child = child->sibling)
        late_DrawObjectUV(child, u, v);
    njPopMatrixEx();
}

static inline void DrawModelNode(GJS_OBJECT *object)
{
    GJS_OBJECT *child;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModel(object->model);
    for (child = object->child; child; child = child->sibling)
        late_DrawObject(child);
    njPopMatrixEx();
}

void late_DrawObjectUV(GJS_OBJECT *object, short u, short v)
{
    GJS_OBJECT *child;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    gjScaleCurrentMatrix((const NJS_VECTOR *)object->scl);
    late_DrawModelUV(object->model, u, v);
    for (child = object->child; child; child = child->sibling)
        DrawModelUVNode(child, u, v);
    njPopMatrixEx();
}

void late_DrawObject(GJS_OBJECT *object)
{
    GJS_OBJECT *child;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
    late_DrawModel(object->model);
    for (child = object->child; child; child = child->sibling)
        DrawModelNode(child);
    njPopMatrixEx();
}

void late_DrawModel(GJS_MODEL *model)
{
    f32 cameraDepth;
    NJS_VECTOR shadowCenter;
    NJS_MATRIX shadowMatrix;
    NJS_VECTOR fallbackCenter;
    NJS_MATRIX fallbackMatrix;
    ModelEntry *queued;

    if (late_draw_table_capacity == 0) {
        gjDrawModel(model);
        return;
    }
    if ((model->transparent != NULL) && (lateModelQueueLength < late_draw_table_capacity)) {
        if (late_IsPointOutsideView(&model->center, &cameraDepth, model->r) == 0) {
            cameraDepth -= model->r;
            queued = &lateModelQueueEntries[lateModelQueueLength];
            lateModelDepthOrder[lateModelQueueLength] = queued;
            njGetMatrix(&lateModelQueueEntries[lateModelQueueLength].matrix);
            queued->depth = cameraDepth;
            queued->draw.model = model;
            queued->owner = 0;
            queued->context = *currentGinjaRenderContext;
            queued->u = 0;
            queued->v = 0;
            queued->kind = -1;

            queued->flags = (ginjaFogEnabled ? 0U : 1U) | ((ninjaControl3DFlags & 0x400) ? 2U : 0U);
            ++lateModelQueueLength;
            if (model->opaque != NULL) {
                gjSetModelDrawPass(1);
                if (ninjaControl3DFlags & 0x400) {
                    shadowMatrix = late_land_work.inverseMatrix;
                    njMultiMatrix(&shadowMatrix, NULL);
                    njCalcPoint(&shadowMatrix, &model->center, &shadowCenter);
                    SelectShadowTextures(0xFF, &shadowCenter, model->r);
                    LoadShadowTextureMatrices(&shadowMatrix);
                }
                gjDrawModel(model);
                if (ninjaControl3DFlags & 0x400) {
                    ClearShadowTextureState();
                }
                gjSetModelDrawPass(3);
            }
        }
    } else if (model->opaque != NULL) {
        if (ninjaControl3DFlags & 0x400) {
            fallbackMatrix = late_land_work.inverseMatrix;
            njMultiMatrix(&fallbackMatrix, NULL);
            njCalcPoint(&fallbackMatrix, &model->center, &fallbackCenter);
            SelectShadowTextures(0xFF, &fallbackCenter, model->r);
            LoadShadowTextureMatrices(&fallbackMatrix);
        }
        gjDrawModel(model);
        if (ninjaControl3DFlags & 0x400) {
            ClearShadowTextureState();
        }
    }
}

void late_EntryDrawTaskAtWithMatrix(task *tp, const NJS_POINT3 *position, task_exec draw,
                                    float radius)
{
    float depth;
    ModelEntry *entry;
    unsigned flags;
    unsigned fog;
    if (tp->exec == DestroyTask)
        return;
    if (lateModelQueueLength >= late_draw_table_capacity)
        return;
    if (late_IsPointOutsideView(position, &depth, radius))
        return;
    depth -= radius;
    entry = &lateModelQueueEntries[lateModelQueueLength];
    lateModelDepthOrder[lateModelQueueLength] = entry;
    entry->draw.callback = draw;
    njGetMatrix(&lateModelQueueEntries[lateModelQueueLength].matrix);
    entry->context = *currentGinjaRenderContext;
    entry->depth = depth;
    entry->kind = 1;
    entry->owner = tp;
    flags = (ninjaControl3DFlags & 0x400) ? 2 : 0;
    fog = ginjaFogEnabled ? 0 : 1;
    fog |= flags;
    entry->flags = fog;
    lateModelQueueLength++;
}

void late_EntryDrawTaskAt(task *tp, const NJS_POINT3 *position, task_exec draw, float radius)
{
    float depth;
    NJS_POINT3 transformed;
    ModelEntry *entry;
    unsigned flags;
    unsigned fog;
    if (tp->exec == DestroyTask)
        return;
    if (lateModelQueueLength >= late_draw_table_capacity)
        return;
    if (!tp->twp)
        return;
    if (radius >= 0.0f) {
        if (late_IsPointOutsideView(position, &depth, radius))
            return;
        depth -= radius;
    } else {
        njCalcPoint(0, &tp->twp->pos, &transformed);
        depth = transformed.z;
    }
    entry = &lateModelQueueEntries[lateModelQueueLength];
    lateModelDepthOrder[lateModelQueueLength] = entry;
    entry->draw.callback = draw;
    entry->depth = depth;
    entry->kind = 0;
    entry->owner = tp;
    flags = (ninjaControl3DFlags & 0x400) ? 2 : 0;
    fog = ginjaFogEnabled ? 0 : 1;
    fog |= flags;
    entry->flags = fog;
    ++lateModelQueueLength;
}

void late_EntryDrawTaskWithMatrix(task *tp, task_exec draw, float radius)
{
    float depth;
    ModelEntry *entry;
    unsigned flags;
    unsigned fog;
    if (tp->exec == DestroyTask)
        return;
    if (lateModelQueueLength >= late_draw_table_capacity)
        return;
    if (late_IsMatrixOriginOutsideView(radius, &depth))
        return;
    depth -= radius;
    entry = &lateModelQueueEntries[lateModelQueueLength];
    lateModelDepthOrder[lateModelQueueLength] = entry;
    entry->draw.callback = draw;
    njGetMatrix(&lateModelQueueEntries[lateModelQueueLength].matrix);
    entry->context = *currentGinjaRenderContext;
    entry->depth = depth;
    entry->kind = 1;
    entry->owner = tp;
    flags = (ninjaControl3DFlags & 0x400) ? 2 : 0;
    fog = ginjaFogEnabled ? 0 : 1;
    fog |= flags;
    entry->flags = fog;
    lateModelQueueLength++;
}

void late_EntryDrawTask(task *tp, task_exec draw, float radius)
{
    float depth;
    NJS_POINT3 transformed;
    ModelEntry *entry;
    unsigned flags;
    unsigned fog;
    if (tp->exec == DestroyTask)
        return;
    if (lateModelQueueLength >= late_draw_table_capacity)
        return;
    if (!tp->twp)
        return;
    if (radius >= 0.0f) {
        if (late_IsPointOutsideView(&tp->twp->pos, &depth, radius))
            return;
        depth -= radius;
    } else {
        njCalcPoint(0, &tp->twp->pos, &transformed);
        depth = transformed.z;
    }
    entry = &lateModelQueueEntries[lateModelQueueLength];
    lateModelDepthOrder[lateModelQueueLength] = entry;
    entry->draw.callback = draw;
    entry->depth = depth;
    entry->kind = 0;
    entry->owner = tp;
    flags = (ninjaControl3DFlags & 0x400) ? 2 : 0;
    fog = ginjaFogEnabled ? 0 : 1;
    fog |= flags;
    entry->flags = fog;
    ++lateModelQueueLength;
}

void late_FreeDrawTables(void)
{
    if (lateModelQueueEntries) {
        syFree(lateModelQueueEntries);
        lateModelQueueEntries = 0;
    }
    if (lateModelDepthOrder) {
        syFree(lateModelDepthOrder);
        lateModelDepthOrder = 0;
    }
    if (late_draw_work_buffer) {
        syFree(late_draw_work_buffer);
        late_draw_work_buffer = 0;
    }
    if (lateLandModelRecords) {
        syFree(lateLandModelRecords);
        lateLandModelRecords = 0;
    }
    lateDrawBufferOffset = 0;
    lateDrawBufferCapacity = 0;
    lateModelQueueLength = 0;
    late_draw_table_capacity = 0;
}

void late_AllocDrawTables(int count)
{
    if (count > 0) {
        lateModelQueueEntries = syCalloc(count, 0x74);
        lateModelDepthOrder = syCalloc(count, sizeof(*lateModelDepthOrder));
        late_draw_work_buffer = MAlloc(0xC000);
        if (lateModelQueueEntries && lateModelDepthOrder && late_draw_work_buffer) {
            late_draw_table_capacity = count;
            lateDrawBufferCapacity = 0xC000;
        } else {
            if (lateModelQueueEntries) {
                syFree(lateModelQueueEntries);
                lateModelQueueEntries = 0;
            }
            if (lateModelDepthOrder) {
                syFree(lateModelDepthOrder);
                lateModelDepthOrder = 0;
            }
            if (late_draw_work_buffer) {
                syFree(late_draw_work_buffer);
                late_draw_work_buffer = 0;
            }
            late_draw_table_capacity = 0;
            lateDrawBufferCapacity = 0;
        }
        lateModelQueueLength = 0;
        lateDrawBufferOffset = 0;
    }
}

int late_GetDrawTableCapacity(void)
{
    return late_draw_table_capacity;
}

task *late_CreateEffectDrawTask(int capacity, OBJ_LANDTABLE *table)
{
    task *tp;
    if (lateEffectDrawTask)
        return 0;
    late_AllocDrawTables(capacity);
    tp = 0;
    if (late_draw_table_capacity) {
        tp = CreateElementalTask(2, LEV_1, epTaskExec, late_draw_eptaskexec_text);
        if (tp) {
            tp->work.ptr = table;
            tp->disp = epTaskExec_Display;
            tp->dest = epTaskExec_Destroy;
            tp->disp_dely = epTaskExec_DisplayDelayed;
            lateEffectDrawTask = tp;
        } else
            late_FreeDrawTables();
    }
    return tp;
}

void late_InitLandDraw(int capacity, OBJ_LANDTABLE *table)
{
    late_CreateLandDraw(capacity, table);
    landHeightShadowSelectionEnabled = 1;
}

static inline void CreateLandDrawTask(LateLandWork *work)
{
    task *tp = CreateElementalTask(2, LEV_1, epTaskExec, late_draw_eptaskexec_text);
    if (tp) {
        tp->work.ptr = &work->display;
        tp->disp = epTaskExec_Display;
        tp->dest = epTaskExec_Destroy;
        tp->disp_dely = epTaskExec_DisplayDelayed;
        lateEffectDrawTask = tp;
    } else {
        late_FreeDrawTables();
    }
}


#pragma push
#pragma opt_propagation off
void late_CreateLandDraw(int capacity, OBJ_LANDTABLE *table)
{
    NJS_VECTOR first;
    NJS_VECTOR second;
    LateLandWork *work = &late_land_work;
    GJS_OBJECT *object;
    int i;
    OBJ_LANDENTRY *entry;
    ModelRecord *record;
    work->display = *table;
    work->other = *table;
    work->display.ssCount = table->ssDispCount;
    work->other.ssCount = (s16)(work->other.ssCount - table->ssDispCount);
    work->other.ssDispCount = 0;
    work->other.pLandEntry += table->ssDispCount;
    if (lateEffectDrawTask == NULL) {
        late_AllocDrawTables(capacity);
        if (late_draw_table_capacity != 0) {
            CreateLandDrawTask(work);
        }
    }
    LandInstallGinjaTable(&work->other);
    if (lateLandModelRecords != NULL)
        syFree(lateLandModelRecords);
    lateLandModelRecords = syCalloc((u32)(s32)work->display.ssCount, sizeof(ModelRecord));
    if (lateLandModelRecords != NULL) {
        entry = table->pLandEntry;
        record = lateLandModelRecords;
        njPushMatrixEx();
        for (i = 0; i < work->display.ssCount; record++, entry++, i++) {
            record->blockbit = (int)entry->blockbit;
            object = (GJS_OBJECT *)entry->pObject;
            record->object = object;
            record->radius = entry->radius;
            record->attributes = (int)entry->slAttribute;
            record->center.x = entry->xCenter;
            record->center.y = entry->yCenter;
            record->center.z = entry->zCenter;
            njUnitMatrix(NULL);
            njTranslateEx(&object->pos);
            njRotateEx((const NJS_ANGLE3 *)object->ang, 0);
            gjScaleCurrentMatrix((const NJS_VECTOR *)object->scl);
            njGetMatrix(&record->matrix);
            if (late_GetModelViewBounds(object->model, &first, &second)) {
                record->firstY = first.y;
                record->secondY = second.y;
            }
        }
        njPopMatrixEx();
    }
    landHeightShadowSelectionEnabled = 0;
}
#pragma pop

void epTaskExec_DisplayDelayed(task *tp)
{
    late_DrawTranslucentQueue();
}

void epTaskExec_Display(task *tp)
{
    njGetMatrix(&late_land_work.inverseMatrix);
    njInvertMatrix(&late_land_work.inverseMatrix);
    if (tp->work.ptr) {
        if (lateLandModelRecords)
            late_DrawLandRecords(tp->work.ptr, lateLandModelRecords);
        else
            late_DrawLandTable(tp->work.ptr);
    }
}

void epTaskExec_Destroy(task *tp)
{
    late_FreeDrawTables();
    if (lateEffectDrawTask == tp)
        lateEffectDrawTask = 0;
}

void epTaskExec(task *tp)
{
}

int late_IsMatrixOriginOutsideView(f32 radius, f32 *depth)
{
    NJS_POINT3 point;
    f32 leftExtent;
    f32 nearExtent;
    f32 signedDepth;
    f32 far_extent;
    njGetTranslation(0, &point);
    if (depth != NULL)
        *depth = point.z;
    signedDepth = -point.z;
    far_extent = signedDepth + radius;
    if (far_extent <= _nj_clip_nearfar_.n_clip)
        return 1;
    nearExtent = signedDepth - radius;
    if (nearExtent > _nj_clip_nearfar_.f_clip)
        return 1;
    leftExtent = _nj_screen_.xad * (point.x - radius);
    if (leftExtent > _nj_clip_nearfar_.x1 * far_extent)
        return 1;
    if (_nj_screen_.xad * (point.x + radius) < _nj_clip_nearfar_.x0 * far_extent)
        return 1;
    if (_nj_screen_.yad * (point.y + radius) > _nj_clip_nearfar_.y1 * far_extent)
        return 1;
    if (_nj_screen_.yad * (point.y - radius) < _nj_clip_nearfar_.y0 * far_extent)
        return 1;
    return 0;
}

int late_IsPointOutsideView(const NJS_POINT3 *position, f32 *depth, f32 radius)
{
    NJS_POINT3 point;
    f32 leftExtent;
    f32 nearExtent;
    f32 signedDepth;
    f32 far_extent;
    njCalcPoint(0, position, &point);
    if (depth != NULL)
        *depth = point.z;
    signedDepth = -point.z;
    far_extent = signedDepth + radius;
    if (far_extent <= _nj_clip_nearfar_.n_clip)
        return 1;
    nearExtent = signedDepth - radius;
    if (nearExtent > _nj_clip_nearfar_.f_clip)
        return 1;
    leftExtent = _nj_screen_.xad * (point.x - radius);
    if (leftExtent > _nj_clip_nearfar_.x1 * far_extent)
        return 1;
    if (_nj_screen_.xad * (point.x + radius) < _nj_clip_nearfar_.x0 * far_extent)
        return 1;
    if (_nj_screen_.yad * (point.y + radius) > _nj_clip_nearfar_.y1 * far_extent)
        return 1;
    if (_nj_screen_.yad * (point.y - radius) < _nj_clip_nearfar_.y0 * far_extent)
        return 1;
    return 0;
}

s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = __fmadds(particle->velocity.y, style->drag, style->gravity);
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)(s32)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *style)
{
    AL_PARTICLE_GC *particle;
    if (particleCoreTask == 0)
        return NULL;
    if ((particle = late_particle_free_head) != NULL)
        late_particle_free_head = particle->freeNext;
    else
        particle = syCalloc(1, sizeof(AL_PARTICLE_GC));
    if (particle == NULL)
        return NULL;
    if (style->initialParticle != NULL) {
        __memcpy(particle, style->initialParticle, sizeof(LateParticlePrefix));
    } else {
        __memcpy(particle, &late_particle_prefix, sizeof(LateParticlePrefix));
    }
    if (style->particles == NULL) {
        style->next = particleStyleListHead;
        particleStyleListHead = style;
    }
    particle->next = style->particles;
    style->particles = particle;
    particle->animationFrame = (f32)style->firstFrame;
    if (sa2GameState.timeStopMask != 0)
        particle->flags |= 1;
    return particle;
}

void late_FreeParticleList(AL_PARTICLE_GC *node)
{
    AL_PARTICLE_GC *next;
    while (node) {
        next = node->next;
        if ((u32)node >= (u32)particleNodePool && (u32)node < (u32)particleNodePool + 0x8000) {
            node->freeNext = late_particle_free_head;
            late_particle_free_head = node;
        } else {
            /* Original assertion: non-pool allocations must not be on the free list. */
            AL_PARTICLE_GC *freeNext = node->freeNext;
            while (freeNext) {
            }
            syFree(node);
        }
        node = next;
    }
}

void late_ClearParticleGroups(void)
{
    AL_PARTICLE_GC *particle, *next, *remainingChain;
    AL_PARTICLE_GC_DESCRIPTOR *group;
    AL_PARTICLE_GC_DESCRIPTOR *nextGroup;
    AL_PARTICLE_GC_DESCRIPTOR *clearGroup;
    AL_PARTICLE_GC **firstLink;

    while (particleStyleListHead != NULL) {
        firstLink = &particleStyleListHead->particles;
        particle = *firstLink;
        while (particle != NULL) {
            next = particle->next;
            late_FreeParticle(particle);
            particle = next;
        }
        clearGroup = particleStyleListHead;
        clearGroup->particles = NULL;
        group = particleStyleListHead;
        remainingChain = group->particles;
        late_FreeParticleList(remainingChain);
        group->particles = NULL;
        nextGroup = group->next;
        particleStyleListHead = nextGroup;
    }
}

void late_DrawParticles(void)
{
    int useDefaultDrawMode;
    unsigned modulate;
    unsigned depthMask;
    AL_PARTICLE_GC_DESCRIPTOR *group = particleStyleListHead;
    int index;
    NJS_VECTOR transformed;
    njCalcVector(0, &late_draw_particles_positive_z_axis, &transformed);
    njScalor(&transformed);
    njDisableFog();
    gjSetFog();
    for (; group; group = group->next) {
        AL_PARTICLE_GC *particle = group->particles;
        unsigned flags;
        if (!particle)
            continue;
        flags = group->flags;
        if (group->range <= 0.0f)
            flags |= 0x400;
        switch (flags & 3) {
        case 1:
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            njDisableFog();
            gjSetFog();
            break;
        case 2:
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njEnableFog();
            gjSetFog();
            break;
        default:
            njDisableFog();
            gjSetFog();
            break;
        }
        njSetTexture(group->textures);
        {
            Sint32 texture;
            useDefaultDrawMode = flags & 8;
            modulate = flags & 0x80;
            useDefaultDrawMode = !useDefaultDrawMode;
            depthMask = flags & 0x100;
            for (; particle; particle = particle->next) {
                unsigned color;
                index = (int)particle->animationFrame;
                texture = index;
                color = particle->color;
                if (texture >= 0) {
                    int useDepth;
                    Mtx matrix;
                    if (modulate)
                        color = MultiplyPackedColors(color, late_particle_modulation_color);
                    njSetTextureNum(texture);
                    PSMTXIdentity(matrix);
                    GXLoadPosMtxImm(matrix, 0);
                    GXSetCurrentMtx(0);
                    if (useDefaultDrawMode)
                        gjInitTranslucentTexturePrimitive();
                    else
                        gjInitOpaqueTexturePrimitive();
                    useDepth = depthMask && 0.0f != particle->oscillationPhase;
                    late_DrawParticleQuad(&particle->position, particle->angle, color, flags,
                                          useDepth ? particle->oscillationPhase : 0.0f,
                                          0.5f * particle->size, 0.5f * particle->size);
                    gjEndScreenPrimitive();
                }
            }
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void late_ExecParticles(void)
{
    AL_PARTICLE_GC_DESCRIPTOR *group = particleStyleListHead;
    AL_PARTICLE_GC_DESCRIPTOR *previousGroup = 0;
    signed char paused = sa2GameState.timeStopMask;
    if (paused) {
        while (group) {
            AL_PARTICLE_GC *previous;
            AL_PARTICLE_GC *particle;
            AL_PARTICLE_GC_UPDATE update = group->update;
            previous = 0;
            particle = group->particles;
            while (particle) {
                if (particle->animationFrame < 0.0f ||
                    ((particle->flags & 1) && !update(group, particle))) {
                    AL_PARTICLE_GC *next = particle->next;
                    if (!previous)
                        group->particles = next;
                    else
                        previous->next = next;
                    /* Return the removed paused particle to its allocator. */

                    if ((u32)particle >= (u32)particleNodePool &&
                        (u32)particle < (u32)particleNodePool + 0x8000) {
                        particle->freeNext = late_particle_free_head;
                        late_particle_free_head = particle;
                    } else {
                        /* Original invariant: heap nodes must not be linked into the pool. */
                        AL_PARTICLE_GC *allocation = particle;
                        AL_PARTICLE_GC *freeNext = particle->freeNext;
                        while (freeNext) {
                        }
                        syFree(allocation);
                    }

                    particle = next;
                } else {
                    previous = particle;
                    particle = particle->next;
                }
            }
            if (group->particles) {
                previousGroup = group;
                group = group->next;
            } else {
                if (previousGroup)
                    previousGroup->next = group->next;
                else
                    particleStyleListHead = group->next;
                group = group->next;
            }
        }
    } else {
        AL_PARTICLE_GC *next;
        AL_PARTICLE_GC *previous;
        AL_PARTICLE_GC *particle;
        AL_PARTICLE_GC_UPDATE update;
        while (group) {
            update = group->update;
            previous = 0;
            particle = group->particles;
            while (particle) {
                if (particle->animationFrame < 0.0f || (!update(group, particle))) {
                    next = particle->next;
                    if (!previous)
                        group->particles = next;
                    else
                        previous->next = next;
                    /* Return the removed active particle to its allocator. */

                    if ((u32)particle >= (u32)particleNodePool &&
                        (u32)particle < (u32)particleNodePool + 0x8000) {
                        particle->freeNext = late_particle_free_head;
                        late_particle_free_head = particle;
                    } else {
                        /* Original invariant: heap nodes must not be linked into the pool. */
                        AL_PARTICLE_GC *freeNext = particle->freeNext;
                        while (freeNext) {
                        }
                        syFree(particle);
                    }

                    particle = next;
                } else {
                    previous = particle;
                    particle = particle->next;
                }
            }
            if (group->particles) {
                previousGroup = group;
                group = group->next;
            } else {
                if (previousGroup)
                    previousGroup->next = group->next;
                else
                    particleStyleListHead = group->next;
                group = group->next;
            }
        }
    }
}

void late_FreeParticle(AL_PARTICLE_GC *node)
{
    if ((u32)node >= (u32)particleNodePool && (u32)node < (u32)particleNodePool + 0x8000) {
        node->freeNext = late_particle_free_head;
        late_particle_free_head = node;
    } else {
        /* Original assertion: non-pool allocations must not be on the free list. */
        AL_PARTICLE_GC *freeNext = node->freeNext;
        while (freeNext) {
        }
        syFree(node);
    }
}

// DEV: particle color interpolation and billboard geometry use single-rounding multiply-adds.
#pragma push
#pragma fp_contract on
u32 MultiplyPackedColors(u32 first, u32 second)
{
    float a1 = (float)(first >> 24) / 255.0f;
    float r1 = (float)((first >> 16) & 255) / 255.0f;
    float g1 = (float)((first >> 8) & 255) / 255.0f;
    float b1 = (float)(first & 255) / 255.0f;
    float a2 = (float)(second >> 24) / 255.0f;
    float r2 = (float)((second >> 16) & 255) / 255.0f;
    float g2 = (float)((second >> 8) & 255) / 255.0f;
    float b2 = (float)(second & 255) / 255.0f;
    float a = a2 * a1;
    float r = r2 * r1;
    float g = g2 * g1;
    float b = b2 * b1;
    u32 result = 0;
    if (a >= 1.0f)
        result |= 0xFF000000;
    else
        result |= (u32)(255.0f * a) << 24;
    if (r >= 1.0f)
        result |= 0x00FF0000;
    else
        result |= (u32)(255.0f * r) << 16;
    if (g >= 1.0f)
        result |= 0x0000FF00;
    else
        result |= (u32)(255.0f * g) << 8;
    if (b >= 1.0f)
        result |= 0x000000FF;
    else
        result |= (u32)(255.0f * b);
    return result;
}

u32 InterpolatePackedColors(u32 first, u32 second, float amount)
{
    float a1 = (float)(first >> 24);
    float r1 = (float)((first >> 16) & 255);
    float g1 = (float)((first >> 8) & 255);
    float b1 = (float)(first & 255);
    float a2 = (float)(second >> 24);
    float r2 = (float)((second >> 16) & 255);
    float g2 = (float)((second >> 8) & 255);
    float b2 = (float)(second & 255);
    int a = (s32)(a1 + amount * (a2 - a1));
    int r = (s32)(r1 + amount * (r2 - r1));
    int g = (s32)(g1 + amount * (g2 - g1));
    int b = (s32)(b1 + amount * (b2 - b1));
    u32 result = 0;
    if (a & ~255)
        result |= 0xFF000000;
    else
        result |= (u32)a << 24;
    if (r & ~255)
        result |= 0x00FF0000;
    else
        result |= (r & 255) << 16;
    if (g & ~255)
        result |= 0x0000FF00;
    else
        result |= (g & 255) << 8;
    if (b & ~255)
        result |= 0x000000FF;
    else
        result |= b & 255;
    return result;
}

void late_DrawTexturedBillboard(const NJS_POINT3 *position, s32 texture, Angle unused, Angle angle,
                                f32 width, f32 height, u32 color, s32 flags, f32 depth,
                                f32 unusedFloat)
{
    Mtx matrix;
    njSetTextureNum(texture);
    PSMTXIdentity(matrix);
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
    gjInitTranslucentTexturePrimitive();
    late_DrawParticleQuad(position, angle, color, (u32)flags, depth, width, height);
    gjEndScreenPrimitive();
}

void DeleteParticleCoreTask(void)
{
    if (particleCoreTask) {
        DestroyTask(particleCoreTask);
        particleCoreTask = 0;
    }
}

void CreateParticleCoreTask(void)
{
    if (!particleCoreTask)
        particleCoreTask =
            CreateElementalTask(0, LEV_1, ParticleCoreTask, late_draw_particlecoretask_text);
}
// Build the 512-particle free list and install its update, draw and cleanup callbacks.
void ParticleCoreTask(task *tp)
{
    particleStyleListHead = 0;
    if (particleNodePool)
        syFree(particleNodePool);
    particleNodePool = syCalloc(512, sizeof(AL_PARTICLE_GC));
    initialize_free_list();
    tp->disp_dely = ParticleCoreTask_DisplayDelayed;
    tp->exec = ParticleCoreExec;
    tp->dest = ParticleCoreDest;
}
// Release the particle lists and node pool, and clear the free list.
void ParticleCoreDest(task *owner)
{
    int isActiveOwner = particleCoreTask == owner;
    if (isActiveOwner)
        particleCoreTask = 0;
    while (particleStyleListHead) {
        late_FreeParticleList(particleStyleListHead->particles);
        particleStyleListHead->particles = 0;
        particleStyleListHead = ReleaseGroup(particleStyleListHead);
    }
    if (particleNodePool) {
        syFree(particleNodePool);
        particleNodePool = 0;
    }
    late_particle_free_head = 0;
}

void ParticleCoreTask_DisplayDelayed(task *tp)
{
    late_DrawParticles();
}

void ParticleCoreExec(task *tp)
{
    late_ExecParticles();
}

void late_DrawRotatedParticleList(const NJS_POINT3 *position, s32 count, f32 depth, f32 width,
                                  f32 height, Angle angle, u32 color, u32 flags)
{
    NJS_POINT3 vertices[4];
    NJS_POINT3 center;
    u32 flippedV;
    float heightScale = 2.0f;
    float u[4];
    float v[4];
    if (flags & 0x10) {
        u[0] = 1.0f;
        u[1] = 1.0f;
        u[2] = 0.0f;
        u[3] = 0.0f;
    } else {
        u[0] = 0.0f;
        u[1] = 0.0f;
        u[2] = 1.0f;
        u[3] = 1.0f;
    }
    flippedV = flags & 0x20;
    if (flippedV) {
        v[0] = 1.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
        v[3] = 0.0f;
    } else {
        v[0] = 0.0f;
        v[1] = 1.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
    }
    {
        while (count--) {
            njCalcPoint(0, position, &center);
            position++;
            if (center.z > 0.0f)
                continue;
            if (angle & 0xFFFF) {
                vertices[0].x = vertices[1].x = -width;
                vertices[2].x = vertices[3].x = width;
                vertices[0].y = vertices[2].y = -height;
                vertices[1].y = vertices[3].y = height;
                vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = depth;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&center);
                njRotateZ(0, angle);
                njCalcPoints(0, vertices, vertices, 4);
                njPopMatrixEx();
            } else {
                vertices[0].x = vertices[1].x = center.x - width;
                vertices[2].x = vertices[3].x = center.x + width;
                vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = center.z + depth;
                if (flags & 0x40) {
                    vertices[0].y = vertices[2].y = center.y + heightScale * height;
                    vertices[1].y = vertices[3].y = center.y;
                } else {
                    vertices[0].y = vertices[2].y = center.y - height;
                    vertices[1].y = vertices[3].y = center.y + height;
                }
            }
            {
                NJS_POINT3 *point = vertices;
                float *up = u;
                float *vp = v;
                int i;
                GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4);
                for (i = 0; i < 4; i++, point++, up++, vp++) {
                    GXPosition3f32(point->x, point->y, point->z);
                    GXColor1u32(((color << 8) | (color >> 24)));
                    GXTexCoord2f32(*up, *vp);
                }
            }
        }
    }
}

void late_DrawParticleList(const NJS_POINT3 *position, s32 count, f32 depth, f32 width, f32 height,
                           u32 color, s32 flags)
{
    NJS_POINT3 vertices[4];
    NJS_POINT3 center;
    u32 flippedU;
    float heightScale = 2.0f;
    float u[4];
    float v[4];
    flippedU = flags & 0x10;
    if (flippedU) {
        u[0] = 1.0f;
        u[1] = 1.0f;
        u[2] = 0.0f;
        u[3] = 0.0f;
    } else {
        u[0] = 0.0f;
        u[1] = 0.0f;
        u[2] = 1.0f;
        u[3] = 1.0f;
    }
    if (flags & 0x20) {
        v[0] = 1.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
        v[3] = 0.0f;
    } else {
        v[0] = 0.0f;
        v[1] = 1.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
    }
    {
        while (count--) {
            njCalcPoint(0, position, &center);
            position++;
            if (center.z > 0.0f)
                continue;
            vertices[0].x = vertices[1].x = center.x - width;
            vertices[2].x = vertices[3].x = center.x + width;
            vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = center.z + depth;
            if (flags & 0x40U) {
                vertices[0].y = vertices[2].y = center.y + heightScale * height;
                vertices[1].y = vertices[3].y = center.y;
            } else {
                vertices[0].y = vertices[2].y = center.y - height;
                vertices[1].y = vertices[3].y = center.y + height;
            }
            {
                NJS_POINT3 *point = vertices;
                float *up = u;
                float *vp = v;
                int i;
                GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4);
                for (i = 0; i < 4; i++, point++, up++, vp++) {
                    GXPosition3f32(point->x, point->y, point->z);
                    GXColor1u32(((color << 8) | (color >> 24)));
                    GXTexCoord2f32(*up, *vp);
                }
            }
        }
    }
}

// DEV: billboard vertical extent retains the Native single-rounding multiply-add
void late_DrawParticleQuad(const NJS_POINT3 *position, Angle angle, u32 color, u32 flags, f32 depth,
                           f32 width, f32 height)
{
    NJS_POINT3 vertices[4];
    NJS_POINT3 center;
    u32 flippedU;
    u32 flippedV;
    float u[4];
    float v[4];
    njCalcPoint(0, position, &center);
    if (center.z > 0.0f)
        return;
    flippedU = flags & 0x10;
    if (flippedU) {
        u[0] = 1.0f;
        u[1] = 1.0f;
        u[2] = 0.0f;
        u[3] = 0.0f;
    } else {
        u[0] = 0.0f;
        u[1] = 0.0f;
        u[2] = 1.0f;
        u[3] = 1.0f;
    }
    flippedV = flags & 0x20;
    if (flippedV) {
        v[0] = 0.0f;
        v[1] = 1.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
    } else {
        v[0] = 1.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
        v[3] = 0.0f;
    }
    if (angle & 0xFFFF) {
        vertices[0].x = vertices[1].x = -width;
        vertices[2].x = vertices[3].x = width;
        vertices[0].y = vertices[2].y = -height;
        vertices[1].y = vertices[3].y = height;
        vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = depth;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&center);
        njRotateZ(0, angle);
        njCalcPoints(0, vertices, vertices, 4);
        njPopMatrixEx();
    } else {
        vertices[0].x = vertices[1].x = center.x - width;
        vertices[2].x = vertices[3].x = center.x + width;
        vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = center.z + depth;
        if (flags & 0x40) {
            vertices[1].y = vertices[3].y = center.y + 2.0f * height;
            vertices[0].y = vertices[2].y = center.y;
        } else {
            vertices[0].y = vertices[2].y = center.y - height;
            vertices[1].y = vertices[3].y = center.y + height;
        }
    }
    {
        NJS_POINT3 *point = vertices;
        float *up = u;
        float *vp = v;
        int i;
        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4);
        for (i = 0; i < 4; i++, point++, up++, vp++) {
            GXPosition3f32(point->x, point->y, point->z);
            GXColor1u32((color << 8) | (color >> 24));
            GXTexCoord2f32(*up, *vp);
        }
    }
}
#pragma pop

void late_EndParticleQuads(void)
{
    gjEndScreenPrimitive();
}

void late_BeginParticleQuads(int blend)
{
    Mtx matrix;
    PSMTXIdentity(matrix);
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
    if (blend)
        gjInitTranslucentTexturePrimitive();
    else
        gjInitOpaqueTexturePrimitive();
}

void late_DrawPolygon2D(const NJS_POINT2COL *polygon, s32 count, f32 depth, u32 flags)
{
    NJS_POINT2 *point;
    NJS_COLOR *color;
    NJS_COLOR *texcoord;

    gjLoadScreenDrawMatrix();
    point = polygon->p;
    color = polygon->col;
    texcoord = polygon->tex;
    if (texcoord && (flags & 0x80000000)) {
        if (flags & 0x40)
            gjInitTranslucentTexturePrimitive();
        else
            gjInitOpaqueTexturePrimitive();
    } else {
        if (flags & 0x40)
            gjInitTranslucentColorPrimitive();
        else
            gjInitOpaqueColorPrimitive();
    }
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, (u16)count);
    if (texcoord && (flags & 0x80000000)) {
        for (; count > 0; --count) {
            GXPosition3f32(point->x * depth, point->y * depth, depth);
            GXColor1u32((color->color << 8) | (color->color >> 24));
            GXTexCoord2s16(texcoord->tex.u, texcoord->tex.v);
            ++point;
            ++color;
            ++texcoord;
        }
    } else {
        for (; count > 0; --count) {
            GXPosition3f32(point->x * depth, point->y * depth, depth);
            GXColor1u32((color->color << 8) | (color->color >> 24));
            ++point;
            ++color;
        }
    }
    gjEndScreenPrimitive();
}

const char late_draw_eptaskexec_text[] = {ASSET_late_draw_eptaskexec_text};
const char late_draw_particlecoretask_text[] = {ASSET_late_draw_particlecoretask_text};

NJS_VECTOR late_draw_particles_positive_z_axis = {ASSET_late_draw_particles_positive_z_axis};
LateParticlePrefix late_particle_prefix = {
#include "assets/main/late_particle_prefix.inc"
    late_particle_prefix_fields_0(NULL)};

u32 late_particle_modulation_color = ASSET_late_particle_modulation_color;
f32 landShadowSelectionTopMargin = ASSET_landShadowSelectionTopMargin;

int landHeightShadowSelectionEnabled;
ModelRecord *lateLandModelRecords;
task *lateEffectDrawTask;
int lateDrawBufferOffset;
int lateDrawBufferCapacity;
void *late_draw_work_buffer;
int late_draw_table_capacity;
int lateModelQueueLength;
ModelEntry **lateModelDepthOrder;
ModelEntry *lateModelQueueEntries;
AL_PARTICLE_GC *late_particle_free_head;
AL_PARTICLE_GC *particleNodePool;
task *particleCoreTask;
AL_PARTICLE_GC_DESCRIPTOR *particleStyleListHead;
LateLandWork late_land_work;
