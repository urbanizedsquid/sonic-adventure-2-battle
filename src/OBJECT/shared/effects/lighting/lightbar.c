#include "assets/stg30D/lightbar.inc"
#include "assets/stg40D/lightbar_idle_color.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern GJS_OBJECT LightBarObject;
extern NJS_TEXLIST LightBarTextures;
extern CCL_INFO LightBarCollision;
extern f32 LightBarHeight;
s32 LightBarSpeed =
ASSET_LightBarSpeed
;
u32 LightBarGlowColor =
ASSET_LightBarGlowColor
;
u32 LightBarIdleColor =
ASSET_LightBarIdleColor
;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 from, u32 to, f32 weight);

void LightBarDestroy(task *tp);
void LightBarUpdate(task *tp);
void LightBarDisplay(task *tp);

void LightBarInit(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = LightBarDisplay;
        tp->exec = LightBarUpdate;
        tp->dest = LightBarDestroy;
        CCL_Init(tp, &LightBarCollision, 1, CID_OBJECT);
    }
}

void LightBarDestroy(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void LightBarUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->cwp) {
            work->cwp->info->center.y = 19.5f + LightBarHeight * njSin(sa2GameState.stageFrameCount * LightBarSpeed);
        }
        CCL_Entry(tp);
    }
}

void LightBarDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    s32 current;
    s32 next;
    s32 phase;
    s32 index;
    f32 alpha;

    njSetTexture(&LightBarTextures);
    object = &LightBarObject;
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x,
                work->pos.y + LightBarHeight * njSin(sa2GameState.stageFrameCount * LightBarSpeed),
                work->pos.z);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    late_DrawModel(object->model);
    object = object->child;

    current = (sa2GameState.stageFrameCount / 16) % 7;
    next = (current + 1) % 7;
    phase = sa2GameState.stageFrameCount & 15;
    if (phase < 8) {
        alpha = 1.0f - (f32)phase / 8.0f;
    } else {
        alpha = 0.0f;
    }

    if (work->scl.x >= 1.0f) {
        for (index = 6; index >= 0 && object; --index) {
            njTranslateEx(&object->pos);
            if (index == current) {
                late_DrawModelColor(object->model, InterpolatePackedColors(LightBarIdleColor, LightBarGlowColor, alpha));
            } else if (index == next) {
                late_DrawModel(object->model);
            } else {
                late_DrawModelColor(object->model, LightBarIdleColor);
            }
            njPopMatrixEx();
            njPushMatrixEx();
            object = object->sibling;
        }
    } else {
        for (index = 0; index < 7 && object; ++index) {
            njTranslateEx(&object->pos);
            if (index == current) {
                late_DrawModelColor(object->model, InterpolatePackedColors(LightBarIdleColor, LightBarGlowColor, alpha));
            } else if (index == next) {
                late_DrawModel(object->model);
            } else {
                late_DrawModelColor(object->model, LightBarIdleColor);
            }
            njPopMatrixEx();
            njPushMatrixEx();
            object = object->sibling;
        }
    }
    njPopMatrix(2);
}
