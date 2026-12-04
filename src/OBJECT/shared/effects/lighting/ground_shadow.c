#include "common/ground_shadow.h"
// Draw two scaled ground shadows a hundredth of a unit apart.
void GroundShadowDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, 0.1 + GROUND_SHADOW_HEIGHT(tp), work->pos.z);
    njSetTexture(&GroundShadowTextures);
    GroundShadowDrawScaled(&GroundShadowModel, GroundShadowScale);
    njTranslate(NULL, 0.0f, 0.01f, 0.0f);
    GroundShadowDrawScaled(&GroundShadowModel, GroundShadowScale);
    njPopMatrixEx();
}
