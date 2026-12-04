/** Sand Ocean flag display with a looping cloth animation and a stationary base. */
#include <common/animation_phase_tasks.h>

void FlagRangeExec(task *tp);
void FlagAnimationDestroy(task *tp);
void LayeredFrameChunkDisplay(task *tp);

void ObjectHata(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = LayeredFrameChunkDisplay;
        tp->exec = FlagRangeExec;
        tp->dest = FlagAnimationDestroy;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void FlagAnimationDestroy(task *tp)
{
}
void FlagRangeExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

#include "common/layered_frame_chunk.h"

// The two scale arguments consume one four-byte literal.
void LayeredFrameChunkDisplay(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = ((u32)tp->work.l + sa2GameState.stageFrameCount) % 90U;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    njSetTexture(LayeredFrameChunkTextures[frame]);
    DrawUniformScaledChunkModel(LayeredFrameChunkModels[frame], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    njSetTexture(&LayeredFrameChunkBaseTextures);
    DrawUniformScaledChunkModel(&LayeredFrameChunkBaseModel, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
