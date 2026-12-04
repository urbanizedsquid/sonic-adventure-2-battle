#ifndef ETERNAL_ENGINE_2P_CONTACT_H
#define ETERNAL_ENGINE_2P_CONTACT_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/influence.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>

/* Stage-local contact callbacks and the resources used by placed objects. */
typedef OMOCHAO_REGION InfluenceResult;

typedef void (*InfluenceCallback)(task *, const NJS_POINT3 *, OMOCHAO_REGION *);

void QueryContactWorkShadow(const NJS_VECTOR *position, NJS_VECTOR *unused, const Angle3 *angles, ContactWork *work);
void ResolveContactWorkCeiling(NJS_VECTOR *position, NJS_VECTOR *velocity, void *context, ContactWork *probe);
void ResolveContactWorkFloor(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *angles, ContactWork *probe);
void ResolveContactWorkSides(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *angles, ContactWork *probe);
void ResolveContactWork(NJS_VECTOR *position, void *direction, void *status, ContactWork *state);
void FreeContactWorkMemory(void *memory);
ContactWork *AllocateStageContactWork(NJS_POINT3 *position, MOVE_WORK *move, Angle3 *angles);
void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
void UpdateMovableContact(task *tp);
s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position);
void BorrowedModelTaskDestroy(task *tp);
void BorrowedModelTaskExec(task *tp);
void BorrowedModelDisplayZXY(task *tp);
void BorrowedModelDisplayY(task *tp);
int BorrowedModelTaskInitialize(task *tp, void *texture, void *model, void *collision, int count, s32 flags);
task *CreateObjectCollisionChildTask(task *parent,TextureList *textures,void *model,CollisionInfo *info,s32 count,s32 flags);

s32 MovableObjectGetHolder(task *tp);

void AL_BeginShadowCapture(void *stateValue,NJS_POINT3 *position,s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
void BeginStagePointCapture(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);

void QueryOmochaoRegion(const NJS_POINT3 *position, OMOCHAO_REGION *result);

s32 GetImpactNormalAxis(void);

extern NJS_MATRIX nj_unit_matrix;
extern s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_11;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_07;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_10;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_09;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_13;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_12;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_08;
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_06;
extern const f32 EternalEngine2pStageObjectRuntimeFloatConstant_01;
struct EnemyWork;
extern const CCL_INFO eternal_engine_2p_stage_runtime_private_collision_shapes_01[];
extern const float EternalEngine2pStageObjectRuntimeFloatConstant_14;
extern const f32 EternalEngine2pStageObjectRuntimeFloatConstant_15;
extern const NJS_VECTOR eternal_engine_2p_stage_runtime_private_vectors_02;
extern double __frsqrte(double);
extern task *EternalEngine2pStageRegionQueryTaskPointer;

extern NJS_VECTOR eternal_engine_2p_stage_runtime_private_vectors_01;
extern s32 eternal_engine_2p_stacked_object_registry_initialized;

#endif
