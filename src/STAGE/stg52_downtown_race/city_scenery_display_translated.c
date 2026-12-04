#include <include/STAGE/stg52_downtown_race/contact_runtime_private.h>
#include <MAIN/clipped_model_api.h>
#include <common/stage_object_catalog.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>

typedef struct {
    CatalogObjectDescriptor display;
    Uint32 opaqueWordAfterDisplay;
} CityPropRecord;
size_assert(CityPropRecord, 44);
static_assert(offsetof(CityPropRecord, opaqueWordAfterDisplay) == 0x28);

typedef struct {
    CityPropRecord *records;
    Sint32 count;
} CityPropList;
size_assert(CityPropList, 8);

void late_DrawObject(GJS_OBJECT *object);

void CitySceneryDisplayTranslated(task *owner)
{
    taskwk *work = owner->twp;
    CityPropRecord *record = &((CityPropList *)owner->mwp)->records[work->ang.x];
    s32 flags = record->display.flags;
    f32 offset;
    static const f32 neutralOffset[1] = {0.0f};
    s32 control;

    njSetTexture(record->display.textures);
    njPushMatrixEx();
    if (owner->work.ptr) {
        njMultiMatrix(NULL, owner->work.ptr);
    } else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
    }

    if (work->ang.x == 8) {
        njTranslate(NULL, 1.5f, 0.8f, 1.5f);
    } else {
        if (work->ang.x == 9)
            offset = -1.5f;
        else
            offset = 1.5f;
        // Both neutral axes read the zero at the start of this array.
        njTranslate(NULL, offset, neutralOffset[0], *(const f32 *)&neutralOffset);
    }

    control = flags & 0x20;
    if (control)
        OnControl3D(0x2400);
    if (flags & 0x8000)
        ds_DrawModelClip((void *)record->opaqueWordAfterDisplay);
    else
        late_DrawObject(record->display.object);
    if (control)
        OffControl3D(0x2400);
    njPopMatrixEx();
}

void CitySceneryDisplayScaled(task *owner)
{
    taskwk *work = owner->twp;
    CityPropRecord *record = &((CityPropList *)owner->mwp)->records[work->ang.x];
    s32 flags = record->display.flags;
    f32 scale;
    s32 control;

    njSetTexture(record->display.textures);
    njPushMatrixEx();
    if (owner->work.ptr) {
        njMultiMatrix(NULL, owner->work.ptr);
    } else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
    }
    scale = 1.0f + work->scl.y;
    njScale(NULL, 1.0f, scale, scale);

    control = flags & 0x20;
    if (control)
        OnControl3D(0x2400);
    if (flags & 0x8000)
        ds_DrawModelClip((void *)record->opaqueWordAfterDisplay);
    else
        late_DrawModel(record->display.object->model);
    if (control)
        OffControl3D(0x2400);
    njPopMatrixEx();
}
