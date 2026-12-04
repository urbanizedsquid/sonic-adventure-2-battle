#include <MAIN/clipped_model_api.h>
#include <MAIN/game_state.h>
#include <common/stage_object_catalog.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void late_DrawModel(GJS_MODEL *model);
void late_DrawObject(GJS_OBJECT *object);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void DrawCatalogObjectLayers(task *tp)
{
    taskwk *work = tp->twp;
    s32 objectIndex;
    CatalogObjectList *catalog;
    CatalogObjectDescriptor *entry;
    BreakDisplayPayload *alternate;
    GJS_OBJECT *object;
    GJS_OBJECT *child;
    s32 phase;
    s32 active;
    s32 index;
    f32 alpha;
    f32 fadeInFrame;
    f32 fadeOutFrame;

    if (work->mode != 0)
        return;

    catalog = (CatalogObjectList *)tp->mwp;
    objectIndex = work->ang.x;
    entry = &catalog->records[objectIndex];
    alternate = entry->callbackData;

    njPushMatrixEx();
    if (tp->work.ptr)
        njMultiMatrix(NULL, tp->work.ptr);
    else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
    }

    if (work->smode && alternate && alternate->remainingObject) {
        njSetTexture(alternate->textures);
        njPushMatrixEx();
        late_DrawModel(alternate->remainingObject->model);
    } else {
        if (entry->textures)
            njSetTexture(entry->textures);
        object = entry->object;

        if (entry->flags & 0x8000)
            ds_DrawModelClip(entry->clippedModel);
        else if (object->model) {
            if (entry->flags & 4)
                late_DrawObject(object);
            else
                late_DrawModel(object->model);
        }

        njPushMatrixEx();
        if ((child = object->child) != NULL) {
            phase = sa2GameState.stageFrameCount % 90;
            active = 2 - phase / 30;
            phase %= 30;
            for (index = 0; index < 3; ++index) {
                if (index == active) {
                    if (phase < 8) {
                        fadeInFrame = (f32)phase;
                        alpha = fadeInFrame / 8.0f;
                    } else {
                        alpha = 1.0f;
                    }
                } else if (index == (active + 1) % 3) {
                    if (phase < 8) {
                        fadeOutFrame = (f32)(8 - phase);
                        alpha = fadeOutFrame / 8.0f;
                    } else {
                        alpha = 0.0f;
                    }
                } else {
                    alpha = 0.0f;
                }

                if (alpha > 0.001f) {
                    njTranslateEx(&child->pos);
                    late_DrawModelColor(child->model,
                                        InterpolatePackedColors(0xff000000, 0xffffffff, alpha));
                    njPopMatrixEx();
                    njPushMatrixEx();
                }
                child = child->sibling;
            }
        }
    }

    njPopMatrix(2);
}

void CityCatalogDisplayScaledObject(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectList *catalog = (CatalogObjectList *)tp->mwp;
    s32 objectIndex = work->ang.x;
    CatalogObjectDescriptor *entry = &catalog->records[objectIndex];

    njSetTexture(entry->textures);
    njPushMatrixEx();
    if (tp->work.ptr)
        njMultiMatrix(NULL, tp->work.ptr);
    else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njScale(NULL, work->scl.y, work->scl.z, 1.0f);
    }

    if (entry->flags & 0x8000)
        ds_DrawModelClip(entry->clippedModel);
    else
        late_DrawModel(entry->object->model);

    njPopMatrixEx();
}
