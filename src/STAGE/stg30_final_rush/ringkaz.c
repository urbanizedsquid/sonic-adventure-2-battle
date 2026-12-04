#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST final_rush_scenery_render_texture_list_01;
extern GJS_MODEL final_rush_scenery_render_model;
extern s32 final_rush_scenery_render_word_values;

void InitCapturePressurePoint(task *, NJS_TEXLIST *, GJS_MODEL *, s32, s32);
void SoundActorDraw(task *tp);
void SoundActorUpdate(task *tp);
void ObjectRingkazDest(task *tp);
s32 CheckRangeOut(task *tp);

void ObjectPic(task *tp)
{
    taskwk *work = tp->twp;

    InitCapturePressurePoint(tp, &final_rush_scenery_render_texture_list_01, &final_rush_scenery_render_model, final_rush_scenery_render_word_values, 4);
}

void ObjectRingkaz(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = SoundActorDraw;
        tp->exec = SoundActorUpdate;
        tp->dest = ObjectRingkazDest;
    }
}

void ObjectRingkazDest(task *tp)
{
    taskwk * work = tp->twp;
}


// DEV: Retain the original proximity checks, pause loads, and sound-owner calls.
#define SoundFarRadius 400.0f


#include <MAIN/sound_voice_api.h>
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <set.h>

extern s32 final_rush_sound_phase_step;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST final_rush_scenery_render_texture_list_02;
extern GJS_OBJECT final_rush_scenery_render_object_02;
extern s32 final_rush_sound_scroll_u;
extern s32 final_rush_sound_scroll_v;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);


void SoundActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (!sa2GameState.timeStopMask)
            work->wtimer += final_rush_sound_phase_step;
        if (EitherPlayerWithinSphere(&work->pos, 30.0f) && !sa2GameState.timeStopMask) {
            if (!work->btimer)
                SE_Call(8, NULL, 0, 0);
            work->btimer = 3;
        } else if (work->btimer) {
            --work->btimer;
        }
        if (EitherPlayerWithinSphere(&work->pos, SoundFarRadius) && !sa2GameState.timeStopMask) {
            // The audio system uses this callback address as an opaque owner key.
            SE_CallV2_Timer(7, (const void *)SoundActorUpdate, 1, 80, 120, &work->pos);
            SE_UpdatePositionForPitch(7, (const void *)SoundActorUpdate, &work->pos);
        }
    }
}


void SoundActorDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&final_rush_scenery_render_texture_list_02);
    object = &final_rush_scenery_render_object_02;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njRotateZ(NULL, work->wtimer);
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelUV(object->model,
                     (sa2GameState.stageFrameCount * final_rush_sound_scroll_u) & 511,
                     (sa2GameState.stageFrameCount * final_rush_sound_scroll_v) & 511);
    njPopMatrixEx();
}
