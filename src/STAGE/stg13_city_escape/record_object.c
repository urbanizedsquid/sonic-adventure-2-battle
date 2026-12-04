#include <common/stg13_record_object.h>

void DrawOffsetCitySceneryModel(task *owner)
{
    taskwk *work = owner->twp;
    u8 *record = ((Stg13RenderContextPrefix *)owner->mwp)->records[work->ang.x];
    s32 flags = STG13_RENDER_PREFIX(record).flags;
    f32 offset;
    static const f32 neutral_offset[1] = {0.0f};
    s32 control;

    njSetTexture(STG13_RENDER_PREFIX(record).texture);
    njPushMatrixEx();
    if (owner->work.ptr)
        njMultiMatrix(0, owner->work.ptr);
    else {
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
    }
    if (work->ang.x == 8) {
        njTranslate(NULL, 1.5f, 0.8f, 1.5f);
    } else {
        if (work->ang.x == 9)
            offset = -1.5f;
        else
            offset = 1.5f;
        // Both neutral axes use the same entry in the constant pool.
        njTranslate(NULL, offset, neutral_offset[0], *(const f32 *)&neutral_offset);
    }
    control = flags & 0x20;
    if (control)
        OnControl3D(0x2400);
    if (flags & 0x8000)
        ds_DrawModelClip(STG13_CLIP_ASSET(record));
    else
        late_DrawObject(STG13_RENDER_PREFIX(record).object);
    if (control)
        OffControl3D(0x2400);
    njPopMatrixEx();
}
