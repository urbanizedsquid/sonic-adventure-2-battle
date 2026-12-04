#ifndef ETERNAL_ENGINE_2P_COLLISION_OBJECTS_H
#define ETERNAL_ENGINE_2P_COLLISION_OBJECTS_H

#include <STAGE/eternal_engine_2p/platform.h>

void UpdateObjectCollisionSize(taskwk *twp);
void ObjectSphere(task *tp);
void ObjectCcyl(task *tp);
void ObjectCcube(task *tp);
void ObjectCwall(task *tp);
void ObjectCollisionWallCircle(task *tp);

void ObjectStopLockOn(task *tp);
void ObjectStopLockOnDisp(task *tp);
void StopLockonSensorDestroy(task *tp);
void ObjectStopLockOnExec(task *tp);

extern const NJS_VECTOR EternalEngine2pStageRuntimeVectors_02;
extern const NJS_VECTOR EternalEngine2pStageRuntimeVectors_01;
extern const float EternalEngine2pStageRuntimeFloatConstant_01;
extern CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_01[];
extern CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_02[];
extern CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_03[];
extern CCL_INFO eternal_engine_2p_flare_particles_and_collision_collision_shapes_04[];
extern CCL_INFO EternalEngine2pCollisionWallCircleInfo[];
extern const float EternalEngine2pStageRuntimeFloatConstant_02;

extern CCL_INFO eternal_engine_2p_stage_runtime_private_collision_shapes_02[];

#endif
