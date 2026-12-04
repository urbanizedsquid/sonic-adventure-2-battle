#include "assets/ChaoStgRace/collision_callbacks.inc"

#pragma force_active on
#include <samt/core.h>
#include <include/chao/shared/al_collision_executor.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern void CCL_CalcRangeFromWork(colliwk *collision);

const float AL_StageCollisionBaseExtent[1] = {
ASSET_AL_StageCollisionBaseExtent
};

/* These unreferenced callbacks are retained in the original module. */




extern int32_t CheckRangeOut(task *);

extern void AL_StageCollisionApplyWorkScale(taskwk *);

extern CCL_INFO AL_StageCollisionSphere[];

extern CCL_INFO AL_StageCollisionCylinder[];

extern CCL_INFO AL_StageCollisionRectangle[];

extern CCL_INFO AL_StageCollisionWallPlane[];

AL_DEFINE_COLLISION_RESIZE(AL_StageCollisionApplyWorkScale, AL_StageCollisionBaseExtent[0])

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionSphereExec, AL_StageCollisionSphere, CID_OBJECT, AL_StageCollisionApplyWorkScale)

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionCylinderExec, AL_StageCollisionCylinder, CID_OBJECT, AL_StageCollisionApplyWorkScale)

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionRectangleExec, AL_StageCollisionRectangle, CID_OBJECT, AL_StageCollisionApplyWorkScale)

AL_DEFINE_COLLISION_EXECUTOR(AL_StageCollisionWallPlaneExec, AL_StageCollisionWallPlane, CID_WALL, AL_StageCollisionApplyWorkScale)

#include "sa2b_types.h"
#include "samt/sonic/c_colli.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO AL_StageCollisionSphere[1] = {
ASSET_AL_StageCollisionSphere
};

CCL_INFO AL_StageCollisionCylinder[1] = {
ASSET_AL_StageCollisionCylinder
};

CCL_INFO AL_StageCollisionRectangle[1] = {
ASSET_AL_StageCollisionRectangle
};

CCL_INFO AL_StageCollisionWallPlane[1] = {
ASSET_AL_StageCollisionWallPlane
};
