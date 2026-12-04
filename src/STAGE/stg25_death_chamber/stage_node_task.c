#include <common/stage_node.h>

void StageNodeTaskCreate(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckStageNodeRange(tp)) {
        int i;
        tp->disp = StageNodeTaskDisplay;
        tp->exec = StageNodeTaskUpdate;
        tp->dest = StageNodeTaskDestroy;
        for (i = 0; i < (tp->twp->ang.y & 255); i++)
            CreateStageNode(tp);
    }
}

void StageNodeTaskDestroy(task *tp)
{
    while (tp->awp != NULL)
        RemoveStageNode((StageNode *)tp->awp);
}

void StageNodeTaskUpdate(task *tp)
{

    taskwk *work = tp->twp;
    StageNode *node = (StageNode *)tp->awp;

    if (!CheckStageNodeRange(tp)) {
        while (node != NULL) {
            UpdateStageNode(node);
            node = node->next;
        }
    }
}

#include <common/stage_node.h>

void StageNodeDraw(StageNode *node);

void StageNodeTaskDisplay(task *tp)
{

    taskwk *work = tp->twp;
    u8 stackPadding[12]; // stack padding
    StageNode *node = (StageNode *)tp->awp;

    while (node != NULL) {
        StageNodeDraw(node);
        node = node->next;
    }
}
