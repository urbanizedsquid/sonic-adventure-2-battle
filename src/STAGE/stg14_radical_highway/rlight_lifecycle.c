/** Radical Highway light props and the setup for their pulse animation. */
#include "common/glow_sprite.h"

extern NJS_TEXLIST radical_highway_highway_glow_prop_assets_texture_list_2;
extern GJS_MODEL radical_highway_highway_glow_prop_assets_geometry_model_2;
extern NJS_POINT3 radical_highway_highway_glow_prop_assets_points_3;

s32 CheckRangeOut(task *tp);
void ObjectRlightExec(task *tp);
void RlightLifecycleDisplay(task *tp);
void RlightLifecycleDestroy(task *tp);

void ObjectRlight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectRlightExec;
        tp->disp = RlightLifecycleDisplay;
        tp->dest = RlightLifecycleDestroy;
    }
}



void RlightLifecycleDestroy(task *tp)
{
}


void RlightLifecycleDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    njCalcPoint(NULL, &work->pos, &point);
    point.z = -point.z;
    if (point.z < -25.0f)
        return;
    njSetTexture(&radical_highway_highway_glow_prop_assets_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    late_DrawModel(&radical_highway_highway_glow_prop_assets_geometry_model_2);
    late_EntryDrawTaskAtWithMatrix(tp, &radical_highway_highway_glow_prop_assets_points_3,
                                   GlowSpriteDisplay, 18.0f);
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
/** Updates the pulse phase that makes Radical Highway's light props change intensity. */
#include "sa2b_types.h"
#include "samt/sonic/player.h"
#include "samt/sonic/task.h"
#include "stddef.h"
int32_t CheckRangeOut(task *tp);
typedef char game_pause_byte_offset_assert[offsetof(Sa2GameState, timeStopMask) == 0x37 ? 1 : -1];
#include <samt/core.h>


extern int radical_highway_highway_glow_prop_assets_signed_words[];
void ObjectRlightExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (!sa2GameState.timeStopMask) twp->wtimer += radical_highway_highway_glow_prop_assets_signed_words[0];
    }
}
