#include <common/range_display_lifecycle.h>



    void SurfaceUvDestroy(task *tp);
    void SurfaceUvExec(task *tp);
    void SurfaceUvDisplay(task *tp);

    void ObjectSignende(task *tp)
    {
        taskwk *work = tp->twp;
        if (!CheckRangeOut(tp)) {
            tp->disp = SurfaceUvDisplay;
            tp->exec = SurfaceUvExec;
            tp->dest = SurfaceUvDestroy;
        }
    }

    void SurfaceUvDestroy(task *tp)
    {
        taskwk *work = tp->twp;
    }

    void SurfaceUvExec(task *tp)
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

#include "src/STAGE/stg30_final_rush/assets/surface_uv_resources.inc"
