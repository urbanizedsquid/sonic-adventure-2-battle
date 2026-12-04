

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/chunk_texture_animation.h>

#include <common/stage_resource_types.h>

typedef struct StageResourceRecord {
    StageRenderFile view;
    void *ownedAux;
} StageResourceRecord;
size_assert(StageResourceRecord, 32);
static_assert(OFFSET_OF(StageResourceRecord, view) == 0);
static_assert(OFFSET_OF(StageResourceRecord, ownedAux) == 28);
extern void *movableObjectResourceBuffer;
extern StageRenderFile *gStageLoadedFiles;
extern int stageObjectInstanceCount;
s32 CheckRangeOut(task *);
s32 njReleaseTextureList(NJS_TEXLIST *);
void *NinjaReadRelocatedAssetChunk(void *, u32 *, u32 *);
void njInitTextureNameBuffer(NJS_TEXLIST *, NJS_TEXNAME *, void *, s32);
Int NinjaLoadGvmTextureMemory(void *, NJS_TEXLIST *);
void njMemCopy(void *, const void *, u32);
StageRenderFile *StageGCResourceRelease(StageRenderFile *);
StageRenderFile *StageGCResourceAppend(StageResourceRecord *);
StageRenderFile *StageGCResourceReplace(StageResourceRecord *);
void StageGCResourceTaskInit(task *);
void StageGCResourceTaskCleanup(task *);
void StageGCResourceTaskExec(task *);
void DrawStageReferenceGridAndLoadedFiles(task *);
// Release the resources owned by this file type and return the next list entry.
StageRenderFile *StageGCResourceRelease(StageRenderFile *entry)
{
    StageRenderFile *next = entry->next;
    switch (entry->type)
  {
    case 1:
        syFree(entry->data);
        break;

    case 0:
        njReleaseTextureList(&entry->textures);
        syFree(((StageResourceRecord *)entry)->ownedAux);
        syFree(entry->data);
        break;

    case 2:
        syFree(entry->content.parameters);
        break;

  }

    syFree(entry);
    return next;
}

StageRenderFile *StageGCResourceAppend(StageResourceRecord *source)
{
    StageResourceRecord *entry = syCalloc(1, sizeof(StageResourceRecord));
    StageRenderFile *tail = gStageLoadedFiles;
    while (tail && tail->next)
        tail = tail->next;

    if (tail)
        tail->next = &entry->view;
    else
        gStageLoadedFiles = &entry->view;
    // original bug - Append copies a StageResourceRecord through an unchecked allocation.
    *entry = *source;
    entry->view.next = 0;
    return &entry->view;
}

StageRenderFile *StageGCResourceReplace(StageResourceRecord *source)
{
    StageResourceRecord *result = 0;
    if (source->view.resourceId)
  {
        StageRenderFile *current;
        StageRenderFile *previous = 0;
        current = gStageLoadedFiles;
        while (current)
    {
            if (current->resourceId == source->view.resourceId)
                break;
            previous = current;
            current = current->next;
        }

        if (current)
    {
            result = syCalloc(1, sizeof(StageResourceRecord));
            // original bug - Replace copies a StageResourceRecord through an unchecked allocation.
            *result = *source;
            result->view.next = StageGCResourceRelease(current);
            if (previous)
                previous->next = &result->view;
            else
                gStageLoadedFiles = &result->view;
        }
    }
    return (StageRenderFile *)result;
}

void StageGCResourceTaskInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->disp =  DrawStageReferenceGridAndLoadedFiles ;
        tp->exec = StageGCResourceTaskExec;
        tp->dest = StageGCResourceTaskCleanup;
        work->smode = 0;
        stage_resource_state.ready = 1;
        ++stageObjectInstanceCount;
    }
}


void StageGCResourceTaskCleanup(task *tp)
{
    --stageObjectInstanceCount;
    if (stageObjectInstanceCount == 0)
  {
        while (gStageLoadedFiles && (gStageLoadedFiles = StageGCResourceRelease(gStageLoadedFiles)))
    {
        }

  }
}

/* Descriptors are copied as complete records. The original loader assumes
 * valid resources and leaves fields unused by the selected resource kind alone. */
void StageGCResourceTaskExec(task *tp)
{
    struct { const void *input;
    u32 size; } payload;
    u32 cursor;
    u32 format;
    StageResourceRecord rawDescriptor;
    StageResourceRecord textureDescriptor;
    StageResourceRecord parameterDescriptor;

    if (CheckRangeOut(tp))
        return;
    if (stage_resource_state.pending) {
        while (gStageLoadedFiles &&
               (gStageLoadedFiles = StageGCResourceRelease(gStageLoadedFiles))) { }
    }
    while (stage_resource_state.pending) {
        u32 command;
        u32 id;
        stage_resource_state.busy = 1;
        command = stage_resource_state.command;
        id = command >> 16;
        switch (command & 0xFFFFU) {
        case 1: {
            void *buffer;
            cursor = 0;
            stage_resource_state.ready = 0;
            while ((buffer = NinjaReadRelocatedAssetChunk(movableObjectResourceBuffer, &cursor, &format)) != NULL) {
                rawDescriptor.view.resourceId = id;
                rawDescriptor.view.type = 1;
                rawDescriptor.view.data = buffer;
                rawDescriptor.view.content.format = format;
                if (!StageGCResourceReplace(&rawDescriptor))
                    StageGCResourceAppend(&rawDescriptor);
            }
            stage_resource_state.command = 0;
            stage_resource_state.ready = 1;
            break;
        }
        case 2: {
            StageRenderFile *tail;
            u32 count;
            stage_resource_state.ready = 0;
            for (tail = gStageLoadedFiles; tail && tail->next; tail = tail->next) { }
            textureDescriptor.view.resourceId = id;
            textureDescriptor.view.type = 0;
            count = stage_resource_state.count;
            textureDescriptor.view.content.format = count;
            textureDescriptor.view.data = syCalloc(1, count * 12U);
            textureDescriptor.ownedAux = syCalloc(1, stage_resource_state.count * 32U);
            njInitTextureNameBuffer(&textureDescriptor.view.textures,
                        (NJS_TEXNAME *)textureDescriptor.view.data,
                textureDescriptor.ownedAux,
                        (s32)textureDescriptor.view.content.format);
            NinjaLoadGvmTextureMemory(movableObjectResourceBuffer, &textureDescriptor.view.textures);
            if (!StageGCResourceReplace(&textureDescriptor))
                StageGCResourceAppend(&textureDescriptor);
            stage_resource_state.command = 0;
            stage_resource_state.ready = 1;
            break;
        }
        case 4: {
            ChunkMaterialAnimationGC *animation;
            payload.input = movableObjectResourceBuffer;
            payload.size = *(const u32 *)payload.input;
            payload.input = (const u32 *)payload.input + 1;
            stage_resource_state.ready = 0;
            animation = (ChunkMaterialAnimationGC *)syCalloc(1, payload.size);
            njMemCopy(animation, payload.input, payload.size);
            /* Serialized pointers are byte offsets from the animation block. */
            if (animation->frameTimes)
                animation->frameTimes = (const f32 *)
                    ((uintptr_t)animation->frameTimes + (uintptr_t)animation);
            if (animation->uvKeys)
                animation->uvKeys = (const ChunkAnimationKeys *)
                    ((uintptr_t)animation->uvKeys + (uintptr_t)animation);
            if (animation->colorKeys)
                animation->colorKeys = (const ChunkAnimationKeys *)
                    ((uintptr_t)animation->colorKeys + (uintptr_t)animation);
            if (animation->textureKeys)
                animation->textureKeys = (const ChunkTextureKeys *)
                    ((uintptr_t)animation->textureKeys + (uintptr_t)animation);
            parameterDescriptor.view.resourceId = id;
            parameterDescriptor.view.type = 2;
            parameterDescriptor.view.content.parameters = animation;
            if (!StageGCResourceReplace(&parameterDescriptor))
                StageGCResourceAppend(&parameterDescriptor);
            stage_resource_state.command = 0;
            stage_resource_state.ready = 1;
            break;
        }
        case 3: {
            struct {
                StageRenderFile *record;
                StageRenderFile *next;
            } release;
            stage_resource_state.ready = 0;
            release.record = gStageLoadedFiles;
            while (release.record) {
                release.next = release.record->next;
                switch (release.record->type) {
                case 1:
                    syFree(release.record->data);
                    break;
                case 0:
                    njReleaseTextureList(&release.record->textures);
                    syFree(((StageResourceRecord *)release.record)->ownedAux);
                    syFree(release.record->data);
                    break;
                case 2:
                    syFree(release.record->content.parameters);
                    break;
                }
                syFree(release.record);
                release.record = release.next;
            }
            gStageLoadedFiles = NULL;
            stage_resource_state.command = 0;
            stage_resource_state.ready = 1;
            break;
        }
        }
    }
    stage_resource_state.busy = 0;
}

#include "common/stage_loaded_render.h"

/* Optional reference grid and independently gated loaded-file rendering. */
void DrawStageReferenceGridAndLoadedFiles(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 start;
    NJS_POINT3 end;
    s32 i;
    f32 coordinate;
    NJS_CNK_OBJECT *object;
    StageRenderFile *file;
    if (work->scl.x >= 1.0f) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        for (i = 0; i < 20; ++i) {
            coordinate = 10.0f * (f32)i - 100.0f;
            start.y = coordinate;
            start.x = -100.0f;
            start.z = 0.0f;
            end.y = coordinate;
            end.x = 100.0f;
            end.z = 0.0f;
            line_draw_points(&start, &end);
        }
        for (i = 0; i < 20; ++i) {
            coordinate = 10.0f * (f32)i - 100.0f;
            start.x = coordinate;
            start.z = -100.0f;
            start.y = 0.0f;
            end.x = coordinate;
            end.z = 100.0f;
            end.y = 0.0f;
            line_draw_points(&start, &end);
            start.z = coordinate;
            start.x = -100.0f;
            start.y = 0.0f;
            end.z = coordinate;
            end.x = 100.0f;
            end.y = 0.0f;
            line_draw_points(&start, &end);
        }
        njPopMatrixEx();
    }
    if (STAGE_RENDER_ENABLED != 0) {
        object = NULL;
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        OnControl3D(0x2400);
        for (file = gStageLoadedFiles; file != NULL; file = file->next) {
            switch (file->type) {
            case 1:
                switch (file->content.format) {
                case 'NJCM':
                    njCnkDrawDirectObject((NJS_CNK_OBJECT *)file->data);
                    object = (NJS_CNK_OBJECT *)file->data;
                    break;
                case 'NJBM': break;
                }
                break;
            case 0:
                njSetTexture(&file->textures);
                break;
            case 2:
                if (object != NULL)
                    AnimateChunkMaterial(object->model, file->content.parameters, sa2GameState.stageFrameCount);
                break;
            }
        }
        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/stage_loaded_render.h>

StageRenderFile *gStageLoadedFiles;
