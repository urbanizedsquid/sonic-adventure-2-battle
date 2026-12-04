#include <samt/core.h>
#include <samt/ninja/njsystem.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST AnimatedSpriteTextures;

void __njColorBlendingMode(int side, int mode);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void late_DrawTexturedBillboard(const NJS_POINT3 *position, s32 texture, Angle tilt, Angle angle,
                                f32 width, f32 height, u32 color, s32 flags, f32 depth, f32 extra);

void AnimatedSpriteDestroy(task *tp);
void AnimatedSpriteUpdate(task *tp);
void AnimatedSpriteDisplay(task *tp);
// Install the sprite callbacks when the placement is in range.
void AnimatedSpriteInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = AnimatedSpriteDisplay;
        tp->exec = AnimatedSpriteUpdate;
        tp->dest = AnimatedSpriteDestroy;
    }
}



void AnimatedSpriteDestroy(task *tp)
{
}

// Advance the texture frame by the placement speed and reset outside [0, 12).
void AnimatedSpriteUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->work.f += work->scl.x;
    if (tp->work.f >= 12.0f || tp->work.f < 0.0f)
        tp->work.f = 0.0f;
}
// Draw the additive billboard with fog temporarily disabled.
void AnimatedSpriteDisplay(task *tp)
{
    taskwk *work = tp->twp;
    s32 frame;
    f32 scale;

    __njColorBlendingMode(NJD_COLOR_SRC, NJD_COLOR_BLENDING_SRCALPHA);
    __njColorBlendingMode(NJD_COLOR_DST, NJD_COLOR_BLENDING_ONE);
    frame = (s32)tp->work.f;
    if (frame >= 12)
        frame = 11;
    njSetTexture(&AnimatedSpriteTextures);
    njDisableFog();
    gjSetFog();
    scale = 1.0f + work->scl.y;
    late_DrawTexturedBillboard(&work->pos, frame, 0x4000, work->ang.z, scale, scale, 0xFFFFFFFF,
                0, 0.0f, 0.0f);
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(NJD_COLOR_SRC, NJD_COLOR_BLENDING_SRCALPHA);
    __njColorBlendingMode(NJD_COLOR_DST, NJD_COLOR_BLENDING_INVSRCALPHA);
}
