#ifndef RECOVERED_STG20_CONTACT_RUNTIME_H
#define RECOVERED_STG20_CONTACT_RUNTIME_H
#include <common/contact_capture_overlay.h>
#include <common/phase_particle_api.h>
#include <common/flash_manager_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stdlib.h>
#include <string.h>

f32 fabsf(f32);
f32 sqrtf(f32);
f32 atan2f(f32, f32);

/* These Native task words hold borrowed resources in the two model groups. */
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
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,mwp)+sizeof(ResourceModelSlot)<=sizeof(task));
static_assert(offsetof(task,fwp)+sizeof(ResourceTextureSlot)<=sizeof(task));

size_assert(motionwk, 0x40);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
/* Native variable shifts use the low six count bits; bit5 yields zero. */
#define SwitchSlotBit(count) (((u32)(count)&32u) ? 0u : (1u<<((u32)(count)&31u)))
#include <common/enemy_work.h>
size_assert(EnemyWork,0x210);
static_assert(offsetof(EnemyWork,playerIndex)==0x44);
void EnemyReleaseGroup(task *);
EnemyWork *EnemyAllocWork(task *);
void DeadOut(task *);
Angle AdjustAngle(Angle from, Angle to, Angle step);
int32_t CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void QueryStageContactShadow(const NJS_POINT3 *, NJS_VECTOR *, const NJS_ANGLE3 *, ContactWork *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern NJS_VECTOR eggman_tails_stage_lighting_bindings_vectors;
extern s32 captureContactRegistryInitialized;
static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
extern const f32 eggman_tails_contact_capture_trail_float_zero;
extern const f32 eggman_tails_contact_capture_trail_float_one;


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
void CaptureChunkModelDestroy(task *tp);
void CaptureChunkModelExec(task *tp);
void CaptureChunkModelDisplayZXY(task *tp);
void CaptureChunkModelDisplayY(task *tp);
s32 CaptureChunkModelInitialize(task *tp,TextureList *textures,Model *model,CollisionInfo *info,s32 count,s32 flags);
task *CreateObjectCollisionChildTask(task *parent,TextureList *textures,void *model,CollisionInfo *info,s32 count,s32 flags);
void CaptureGinjaModelDestroy(task *tp);
void CaptureGinjaModelExec(task *tp);
void CaptureGinjaModelDisplayZXY(task *tp);
void CaptureGinjaModelDisplayY(task *tp);
s32 CaptureGinjaModelInitialize(task *tp,TextureList *textures,GJS_MODEL *model,CollisionInfo *info,s32 count,s32 flags);
void CollisionVolumeChildDestroy(task *tp);
void CollisionVolumeChildExec(task *tp);
void CollisionVolumeChildInit(task *tp,f32 x,f32 y,f32 z);
task *CreateCollisionVolumeChild(task *parent,NJS_ANGLE3 *angles,NJS_VECTOR *size);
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
u32 RadiusCulledChildColor(u32 period,s32 onset,s32 fade);
void BreakableHitChildInit(task *tp);
task *CreateCapsuleChild(task *parent,s32 slot,NJS_POINT3 *position);
task *CreateBreakableHitChild(task *parent,s32 slot,NJS_POINT3 *position,CCL_INFO *info,s32 count);
void BreakableHitChildDestroy(task *tp);
void BreakableHitChildExecute(task *tp);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused,s32 count);
f32 TrailEvaluateSquare(f32 value);
f32 TrailEvaluateSine(f32 value);
f32 TrailEvaluateLinear(f32 value);
f32 (*TrailSelectEvaluator(s32 flags))(f32);
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawStageTrailRibbon(void *configValue,AL_TRAIL_BUFFER *instance,NJS_VECTOR *position);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *instance);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);
s32 CapturePointPassesDepth(const NJS_POINT3 *point,f32 limit);
s32 CheckTransformedPointDepth(const NJS_POINT3 *point,f32 limit,f32 *depth);
s32 CaptureProjectPoint(const NJS_POINT3 *point,NJS_POINT3 *screenPoint);
void BeginStageObjectShadowCapture(void *stateValue,NJS_POINT3 *position,s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
void BeginStageShadowCaptureView(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);
extern CCL_INFO eggman_tails_stage_lighting_bindings_collision_shapes_1;
extern CCL_INFO eggman_tails_stage_lighting_bindings_collision_shapes_2;
extern const f32 eggman_tails_contact_capture_trail_float_zero;
#endif
