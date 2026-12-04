#ifndef RECOVERED_STG03_CONTACT_RUNTIME_H
#define RECOVERED_STG03_CONTACT_RUNTIME_H
#include <common/contact_capture_overlay.h>
#include <include/MAIN/set_manager.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>

typedef union ResourceModelSlot {
    motionwk *motion;
    NJS_CNK_MODEL *chunkModel;
    GJS_MODEL *ginjaModel;
} ResourceModelSlot;
typedef union ResourceTextureSlot {
    forcewk *force;
    NJS_TEXLIST *textures;
} ResourceTextureSlot;
#define RESOURCE_MODEL(tp) ((ResourceModelSlot *)((u8 *)(tp)+offsetof(task,mwp)))
#define RESOURCE_TEXTURE(tp) ((ResourceTextureSlot *)((u8 *)(tp)+offsetof(task,fwp)))
size_assert(ResourceModelSlot,4);
size_assert(ResourceTextureSlot,4);
static_assert(offsetof(task,mwp)==0x38 && offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,mwp)+sizeof(ResourceModelSlot)<=sizeof(task));
static_assert(offsetof(task,fwp)+sizeof(ResourceTextureSlot)<=sizeof(task));

typedef union ActorModelSlot {
    anywk *any;
    GJS_MODEL *model;
} ActorModelSlot;
typedef union ActorTextureSlot {
    void *value;
    NJS_TEXLIST *textures;
} ActorTextureSlot;
#define ACTOR_MODEL(tp) (((ActorModelSlot *)&(tp)->awp)->model)
#define ACTOR_TEXTURE(tp) (((ActorTextureSlot *)&(tp)->work)->textures)
size_assert(ActorModelSlot,4);
size_assert(ActorTextureSlot,4);
static_assert(offsetof(ActorModelSlot,model)==0 && offsetof(ActorTextureSlot,textures)==0);
static_assert(offsetof(task,awp)==0x40 && offsetof(task,work)==0x4C);
static_assert(offsetof(task,awp)+sizeof(ActorModelSlot)<=sizeof(task));
static_assert(offsetof(task,work)+sizeof(ActorTextureSlot)<=sizeof(task));
static_assert(offsetof(motionwk,parameter)==0x30 && sizeof(motionwk)==0x40);
static_assert(offsetof(ContactWork,matrix)==0 && offsetof(ContactWork,flags)==0x60 && offsetof(ContactWork,bounce)==0x84);
static_assert(sizeof(ContactWork)==0x188);
static_assert(offsetof(GJS_MODEL,center)==0x14);
static_assert(offsetof(taskwk,mode)==0 && offsetof(taskwk,smode)==1 && offsetof(taskwk,pos)==0x14);

Angle AdjustAngle(Angle from,Angle to,Angle step);
int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void QueryStageContactShadow(const NJS_POINT3 *,NJS_VECTOR *,const NJS_ANGLE3 *,ContactWork *);
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *);
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *);
void njCnkDrawModifierObject(const void *);
extern u8 shadow_volume_root[0x38];
static_assert(sizeof(shadow_volume_root)==0x38);
extern CCL_INFO green_forest_stage_collision_diagnostics_collision_shapes_2[2];
extern CCL_INFO green_forest_stage_collision_diagnostics_collision_shapes_1[2];
extern CCL_INFO green_forest_stage_collision_diagnostics_collision_shapes;

extern NJS_VECTOR green_forest_stage_collision_diagnostics_vectors;
extern s32 green_forest_capture_registry_initialized;
extern const f32 green_forest_capture_ribbon_float_zero;
extern const f32 green_forest_capture_ribbon_float_one;
extern const f32 green_forest_capture_ribbon_float_zero;
extern const f32 green_forest_carryable_object_disp_float_three;

void ContactResolveCeiling(NJS_POINT3 *position,NJS_POINT3 *velocity,void *context,CollisionProbe *probe);
void ContactResolveFloor(NJS_POINT3 *position,NJS_POINT3 *velocity,Angles *angles,CollisionProbe *probe);
void ContactResolveSides(NJS_POINT3 *position,NJS_POINT3 *velocity,Angles *angles,Probe *probe);
void ContactResolve(NJS_POINT3 *position,NJS_VECTOR *direction,NJS_ANGLE3 *status,TransformState *state);
void ContactWorkFree(void *memory);
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles);
void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
void UpdateMovableObjectPush(task *tp);
s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position);
void CaptureBorrowedDestroy(task *tp);
void CaptureModelExec(task *tp);
void CaptureModelDisplayZXY(task *tp);
void CaptureModelDisplayY(task *tp);
s32 CaptureModelInitialize(task *tp,TextureList *textures,Model *model,CollisionInfo *info,s32 count,s32 flags);
task *CreateObjectCollisionChildTask(task *parent,TextureList *textures,void *model,CollisionInfo *info,s32 count,s32 flags);
s32 CaptureStreamReplaceColor(u32 *destination,u32 *source,u32 color,u32 unusedMaximum);
void TrailMidpoint(const Point *a,const Point *b,Point *result);
s32 SetChunkVertexColors(u32 *stream, u32 color);
s32 CaptureStreamMultiplyColor(u32 *destination,u32 *source,u32 multiplier,u32 unusedMaximum);
s32 CaptureMultiplyColors(u32 *destination,u32 *source,s32 count,u32 multiplier,u32 unusedMaximum);
void DrawChunkModelColorMultiply(Model *model,u32 color);
void DrawGinjaModelWithVertexColor(LateModel *model,u32 color);
void DrawChunkWithReplacedColors(Model *model,u32 color);
s32 GetPlayerHoldingTask(task *tp);
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period,CAPTURE_SIGNED_PARAM threshold,CAPTURE_SIGNED_PARAM window);
void CaptureMatrixGetAngles(NJS_MATRIX *matrix,NJS_ANGLE3 *angles);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused,s32 count);
f32 TrailEvaluateSquare(f32 value);
f32 TrailEvaluateSine(f32 value);
f32 TrailEvaluateIdentity(f32 value);
f32 (*TrailSelectEvaluator(s32 flags))(f32);
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawStageTrailRibbon(void *configValue,AL_TRAIL_BUFFER *instance,NJS_VECTOR *position);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *instance);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);
s32 CapturePointPassesDepth(const NJS_POINT3 *point,f32 limit);
s32 CheckTransformedPointDepth(const NJS_POINT3 *point,f32 limit,f32 *depth);
void CarryableObjectDestructor(task *tp);
void CarryableObjectExec(task*argument);
void CarryableObjectDisp(task* tp);
void CarryableObjectCollisionExec(task *tp);
void CarryableObjectInit(task *t,NJS_TEXLIST *textures,GJS_MODEL *model,void *parameter,s32 flags);
s32 CaptureProjectPoint(const NJS_POINT3 *point,NJS_POINT3 *screenPoint);
void BeginStageObjectShadowCapture(void *stateValue,NJS_POINT3 *position,s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);
#endif
