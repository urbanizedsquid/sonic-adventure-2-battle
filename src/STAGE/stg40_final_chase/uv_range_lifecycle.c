#include <common/range_display_lifecycle.h>



    void ObjectSignendeDest(task *tp);
    void ObjectSignendeExec(task *tp);
    void SurfaceUvDisplay(task *tp);

    void ObjectSignende(task *tp)
    {
        taskwk *work = tp->twp;
        if (!CheckRangeOut(tp)) {
            tp->disp = SurfaceUvDisplay;
            tp->exec = ObjectSignendeExec;
            tp->dest = ObjectSignendeDest;
        }
    }

    void ObjectSignendeDest(task *tp)
    {
        taskwk *work = tp->twp;
    }

    void ObjectSignendeExec(task *tp)
    {
        taskwk *work = tp->twp;
        if (CheckRangeOut(tp))
            return;
    }

#include "common/surface_uv.h"

void SurfaceUvDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (work->scl.x >= 1.0f)
        njSetTexture(&SurfaceUvAlternateTextures);
    else
        njSetTexture(&SurfaceUvBaseTextures);
    object = &SurfaceUvObject;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    late_DrawModelUV(object->model,
                (sa2GameState.stageFrameCount * SurfaceUvUrate) & 0x1FF,
                     (sa2GameState.stageFrameCount * SurfaceUvVrate) & 0x1FF);
    njPopMatrixEx();
}
