#ifndef SA2B_CHAO_AL_COLLISION_RESIZE_H
#define SA2B_CHAO_AL_COLLISION_RESIZE_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
void AL_StageCollisionApplyWorkScale(taskwk *);
void AL_StageCollisionSphereExec(task *);
void AL_StageCollisionCylinderExec(task *);
void AL_StageCollisionRectangleExec(task *);
void AL_StageCollisionWallPlaneExec(task *);
#endif
