#ifndef COMMON_BOUNDED_GOLEM_CHILD_H
#define COMMON_BOUNDED_GOLEM_CHILD_H
#include "common/golem_child.h"
/* This bounded variant has distinct Original resources and private helpers. */
extern NJS_TEXLIST bounded_golem_child_texture_list;
extern u32 bounded_golem_child_unsigned_word;
extern NJS_CNK_MODEL bounded_golem_child_chunk_model;
extern UVCHANGEINFO bounded_golem_child_resource_descriptor;
extern CCL_INFO bounded_golem_child_collision_shapes_02[2];
extern CCL_INFO bounded_golem_child_collision_shapes_01[8];
extern NJS_CNK_OBJECT bounded_golem_child_chunk_object_01;
extern NJS_CNK_OBJECT bounded_golem_child_chunk_object_02;
extern task *bounded_golem_child_task_pointer;
extern char bounded_golem_child_e_akahigetex_name[];
extern char bounded_golem_child_man_tex_name[];
extern NJS_CNK_MODEL *bounded_golem_child_chunk_model_pointers_01[5];
extern NJS_CNK_MODEL *bounded_golem_child_chunk_model_pointers_02[5];
void BoundedGolemChildTextureTaskExec(task *);
void AkahigeTextureDestroy(task *);
void AkahigeCreateChildren(task *);

void UnsetBroken(task *);
void AkahigeInit(GC_GolemTask *task,taskwk *work);
void AkahigeTransformPoint(taskwk *work,NJS_POINT3 *point);
void BoundedGolemChildRotateVector(taskwk *work,NJS_POINT3 *point);
void BoundedGolemChildUpdateFacing(taskwk *work,GolemChildWork *enemy);
void AkahigeUpdateHoverHeight(taskwk *work,GolemChildWork *enemy);
void AkahigeUpdateReturnTimer(taskwk *work,GolemChildWork *enemy);
void AkahigeSetDeadMode(taskwk *work,GolemChildWork *enemy);
void AkahigeCheckDamage(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void BoundedGolemChildUpdatePlayerNearHomeFlag(taskwk *work,GolemChildWork *enemy);
void AkahigeMoveWithinHomeRadius(taskwk *work,GolemChildWork *enemy);
void AkahigeDestroy(GC_GolemTask *task);
void BoundedGolemChildDeadOut(GC_GolemTask *task);
void AkahigePatrol(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeWaitForChildren(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeDisp(GC_GolemTask *tp);
void ObjectEAkahige(GC_GolemTask *task);
void AkahigeChildAimAtPlayer(taskwk *work,NJS_POINT3 *result);
void AkahigeChildMoveTowardPlayer(taskwk *work,GolemChildWork *enemy);
void AkahigeChildMoveFromParent(GC_GolemTask *tp);
void AkahigeChildFollowParent(GC_GolemTask *task);
void AkahigeChildCreateBurst(GC_GolemTask *task,int kind,NJS_POINT3 *position);
void AkahigeChildDisp(GC_GolemTask *task);
void AkahigeChildCheckDamage(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeChildCheckBounds(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeChildWaitForLaunch(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeChildLaunch(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeChildHome(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void BoundedGolemChildNoDisp(GC_GolemTask *task);
void AkahigeChildExpandSmallBlast(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void AkahigeChildExpandLargeBlast(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void BoundedGolemChildDestroy(GC_GolemTask *task);
void AkahigeChildExec(GC_GolemTask *task);
void AkahigeChildInit(GC_GolemTask *task);
#endif
