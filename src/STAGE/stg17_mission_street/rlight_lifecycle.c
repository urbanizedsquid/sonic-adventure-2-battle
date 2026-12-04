/** Mission Street pulsing lights and their drawing lifecycle. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern s32 CheckRangeOut(task *tp);
extern void PulsePropUpdate(task *tp);
extern void RlightLifecycleDisplay(task *tp);

void DestroyRLight(task *tp);

void ObjectRlight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec =  PulsePropUpdate ;
        tp->disp =  RlightLifecycleDisplay ;
        tp->dest = DestroyRLight;
    }
}




void DestroyRLight(task *tp)
{
}


#include "common/glow_sprite.h"

extern NJS_TEXLIST mission_street_rh007_model_texture_list;
extern GJS_MODEL mission_street_rh007_model_geometry_model;
extern NJS_POINT3 mission_street_rh007_model_points_2;

void RlightLifecycleDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    njCalcPoint(NULL, &work->pos, &point);
    point.z = -point.z;
    if (point.z < -25.0f)
        return;
    njSetTexture(&mission_street_rh007_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    late_DrawModel(&mission_street_rh007_model_geometry_model);
    late_EntryDrawTaskAtWithMatrix(tp, &mission_street_rh007_model_points_2, GlowSpriteDisplay,
                                   18.0f);
    njPopMatrixEx();
}

#include "common/glow_sprite.h"
// Draw a fog-free billboard with distance-based spin and a cycling color.
/* TODO: match flags argument materialization after the dimension moves. */
void GlowSpriteDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 view;
    s32 spin;
    GlowDrawSettings draw;
    f32 size;

    njCalcPoint(NULL, &work->pos, &view);
    view.z = -view.z;
    view.z *= 0.001f;
    spin = (s32)(182.0444488525390625f * (3.0f * njScalor(&view)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&GlowSpriteTextures);
    draw.flags = 1;
    draw.phase = work->wtimer;
    size = GlowSpriteScale;
    late_DrawTexturedBillboard(&GlowSpritePosition, 0, 0x4000, spin, size, size, InterpolatePackedColors(GlowSpriteFirstColor, GlowSpriteSecondColor,
                                                       0.5f * (1.0f + njSin(draw.phase))), draw.flags, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

/** Advances the pulse used for Mission Street's light props. */
#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
extern s32 mission_street_rh007_model_signed_words;

void PulsePropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp))
        work->wtimer += mission_street_rh007_model_signed_words;
}
