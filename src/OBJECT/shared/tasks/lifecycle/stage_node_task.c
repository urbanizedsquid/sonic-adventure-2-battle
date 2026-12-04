#include <common/stage_node.h>

void ObjectBat(task *tp)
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
