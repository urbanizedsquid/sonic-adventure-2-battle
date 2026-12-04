#include <common/range_display_lifecycle.h>



    void ObjectArrowDest(task *tp);
    void ObjectArrowExec(task *tp);
    void SiblingGlowDisplay(task *tp);

    void ObjectArrow(task *tp)
    {
        taskwk *work = tp->twp;
        if (!CheckRangeOut(tp)) {
            tp->disp = SiblingGlowDisplay;
            tp->exec = ObjectArrowExec;
            tp->dest = ObjectArrowDest;
        }
    }

    void ObjectArrowDest(task *tp)
    {
        taskwk *work = tp->twp;
    }

    void ObjectArrowExec(task *tp)
    {
        taskwk *work = tp->twp;
        if (CheckRangeOut(tp))
            return;
    }

#include "common/sibling_glow.h"
// Draw the child and its optional sibling with alternating interpolated colors.
/* TODO: match the Original constant pool four-byte zero tail. */
void SiblingGlowDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 frame;

    if (work->scl.x >= 1.0f) {
        njSetTexture(&SiblingGlowAlternateTextures);
        object = &SiblingGlowAlternateObject;
    } else {
        njSetTexture(&SiblingGlowBaseTextures);
        object = &SiblingGlowBaseObject;
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njPushMatrixEx();
    late_DrawModel(object->model);
    object = object->child;
    frame = CapturePeriodicScalar(50, 25, 8);
    njTranslateEx(&object->pos);
    late_DrawModelColor(object->model,
                InterpolatePackedColors(SiblingGlowFirstColor, SiblingGlowSecondColor, frame));
    njPopMatrixEx();
    njPushMatrixEx();
    object = object->sibling;
    if (object) {
        njTranslateEx(&object->pos);
        late_DrawModelColor(object->model,
                    InterpolatePackedColors(SiblingGlowSecondColor, SiblingGlowFirstColor, frame));
    }
    njPopMatrix(2);
}

#include "src/STAGE/stg40_final_chase/assets/sibling_glow_resources.inc"
