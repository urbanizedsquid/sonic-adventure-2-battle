#include "assets/stg30D/color_scroll_display.inc"

#include "common/color_scroll_display.h"

void ColorScrollDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&ColorScrollTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(ColorScrollBaseObject.model);
    late_DrawModelColor(ColorScrollTintObject.model,
        InterpolatePackedColors(ColorScrollFirstColor, ColorScrollSecondColor,
            ColorScrollHalf * (ColorScrollOne +
                njSin((Angle)(sa2GameState.stageFrameCount * ColorScrollPulseSpeed)))));
    late_DrawModelUV(ColorScrollUvObject.model,
        (sa2GameState.stageFrameCount * ColorScrollUSpeed) & 511,
                     (sa2GameState.stageFrameCount * ColorScrollVSpeed) & 511);
    njPopMatrixEx();
}

const f32 ColorScrollHalf __attribute__((aligned(8))) = 0.5f;
const f32 ColorScrollOne =
ASSET_ColorScrollOne
;
