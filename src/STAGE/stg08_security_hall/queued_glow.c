/** Pulsing light props and the end-of-frame queue for drawing their glow models. */
#include <common/animated_model_display.h>
#include <common/range_gated_prop.h>
#include <common/stg08_model_queue.h>
#include <samt/ninja/njmath.h>

task *security_hall_queued_glow_task;
s32 security_hall_queued_glow_signed_words;
Stg08QueuedModel security_hall_queued_glow_stg08_queued_model_records[256];

extern NJS_TEXLIST security_hall_ginja_scene_props_texture_list_2;
extern GJS_OBJECT security_hall_ginja_scene_props_geometry_object_5;
extern s32 security_hall_ginja_scene_props_unsigned_words_1;
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern u32 security_hall_ginja_scene_props_unsigned_words_2;
extern u32 security_hall_ginja_scene_props_unsigned_words_3;

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
f32 fabsf(f32 value);
void ObjectLightDestructor(task *tp);
void PulsePropUpdate(task *tp);

void ObjectLight(task *tp)
{
    InitializeRangeGatedProp(tp, QueueGlowModel, PulsePropUpdate, ObjectLightDestructor);
}

void ObjectLightDestructor(task *tp)
{
}

void PulsePropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp))
        work->wtimer += security_hall_ginja_scene_props_unsigned_words_1;
}

/** Draws the accumulated glow models together using their queued visual state. */
void DrawQueuedGlowModels(task *tp)
{
    Stg08QueuedModel *entry = security_hall_queued_glow_stg08_queued_model_records;
    s32 count = security_hall_queued_glow_signed_words;

    njSetTexture(&security_hall_ginja_scene_props_texture_list_2);
    njPushMatrixEx();
    njDisableFog();
    gjSetFog();
    for (; count > 0; count--, entry++) {
        njTranslateEx(&entry->position);
        njRotateY(NULL, entry->angle);
        late_DrawModel(security_hall_ginja_scene_props_geometry_object_5.model);
        late_DrawModelColor(security_hall_ginja_scene_props_geometry_object_5.child->model,
                            InterpolatePackedColors(security_hall_ginja_scene_props_unsigned_words_2, security_hall_ginja_scene_props_unsigned_words_3, fabsf(njSin(entry->variant))));
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if (CurrentCameraNumber >= activeCameraViewCount - 1)
        security_hall_queued_glow_signed_words = 0;
}

void ClearQueuedGlowModels(task *tp)
{
    security_hall_queued_glow_task = NULL;
    security_hall_queued_glow_signed_words = 0;
}

void ManDraw(task *tp)
{
}

void QueueGlowModel(task *tp)
{
    taskwk *work = tp->twp;
    if (CapturePointPassesDepth(&work->pos, 25.0f)) {
        if (!security_hall_queued_glow_task) {
            security_hall_queued_glow_task = CreateElementalTask(0, 4, ManDraw, security_hall_man_draw_text);
            security_hall_queued_glow_task->disp = DrawQueuedGlowModels;
            security_hall_queued_glow_task->dest = ClearQueuedGlowModels;
        }
        if (security_hall_queued_glow_signed_words < 256) {
            Stg08QueuedModel *element = &security_hall_queued_glow_stg08_queued_model_records[security_hall_queued_glow_signed_words];
            element->position = work->pos;
            element->angle = work->ang.y;
            element->variant = (s16)work->wtimer;
            ++security_hall_queued_glow_signed_words;
        }
    }
}
