#ifndef COMMON_STAGE_NODE_H
#define COMMON_STAGE_NODE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct StageNode StageNode;

struct StageNode {
    s32 mode;
    s32 pending;
    s32 selector;
    NJS_POINT3 position;
    Angle3 angles;
    f32 scale;
    s32 angleVelocity;
    Angle3 extent;
    Angle3 phase;
    s32 counter;
    s32 delay;
    NJS_POINT3 origin;
    NJS_POINT3 target;
    StageNode *previous, *next;
    task *owner;
};

size_assert(StageNode, 0x70);
static_assert(offsetof(StageNode, next) == 0x68);

StageNode *CreateStageNode(task *);
void RemoveStageNode(StageNode *);
void UpdateStageNode(StageNode *);
s32 CheckStageNodeRange(task *);
void StageNodeTaskDestroy(task *);
void StageNodeTaskUpdate(task *);
void StageNodeTaskDisplay(task *);

#endif
