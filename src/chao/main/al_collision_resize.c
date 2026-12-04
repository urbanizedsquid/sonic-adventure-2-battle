#include "assets/ChaoMain/al_collision_resize.inc"

/* Preserve the original retained collision routines through partial linking. */
#pragma force_active on
#include "include/chao/shared/al_collision_resize.h"
#include <include/chao/shared/al_collision_executor.h>
#include <stddef.h>
extern s32 CheckRangeOut(task *);
extern void CCL_CalcRangeFromWork(colliwk *);
typedef char collision_info_size_check[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
typedef char collision_dimensions_offset_check[offsetof(CCL_INFO, a) == 0x14 ? 1 : -1];
typedef char collision_task_scale_offset_check[offsetof(taskwk, scl) == 0x20 ? 1 : -1];
typedef char collision_task_cwp_offset_check[offsetof(taskwk, cwp) == 0x2C ? 1 : -1];

CCL_INFO AL_StageCollisionSphere = {
ASSET_AL_StageCollisionSphere
};
CCL_INFO AL_StageCollisionCylinder = {
ASSET_AL_StageCollisionCylinder
};
CCL_INFO AL_StageCollisionRectangle = {
ASSET_AL_StageCollisionRectangle
};
CCL_INFO AL_StageCollisionWallPlane = {
ASSET_AL_StageCollisionWallPlane
};

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionWallPlaneExec, &AL_StageCollisionWallPlane, CID_WALL, AL_StageCollisionApplyWorkScale)

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionRectangleExec, &AL_StageCollisionRectangle, CID_OBJECT, AL_StageCollisionApplyWorkScale)

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionCylinderExec, &AL_StageCollisionCylinder, CID_OBJECT, AL_StageCollisionApplyWorkScale)

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionSphereExec, &AL_StageCollisionSphere, CID_OBJECT, AL_StageCollisionApplyWorkScale)

/* CCL information dimensions follow the current task scale plus10. */
AL_DEFINE_COLLISION_RESIZE(AL_StageCollisionApplyWorkScale, 10.0f)
