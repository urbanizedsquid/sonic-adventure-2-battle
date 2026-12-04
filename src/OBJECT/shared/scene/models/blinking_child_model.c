#include <common/blinking_child_model.h>

void BlinkingChildModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&BlinkingChildModelTextures);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(BlinkingChildModelObject.model);
    njTranslate(NULL, -0.8f, 0.0f, 0.0f);
    late_DrawModelColor(BlinkingChildModelObject.child->model,
                        sa2GameState.stageFrameCount % 48 > 20 ? 0xFFFFFFFF : 0xFF808080);
    njPopMatrix(1);
}
