#ifndef COMMON_CONTACT_CAPTURE_OVERLAY_H
#define COMMON_CONTACT_CAPTURE_OVERLAY_H
#include <common/contact_capture_types.h>

#undef _nj_screen_
#undef _nj_current_matrix_ptr_
extern NJS_SCREEN _nj_screen_;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern CameraSystemWork camera_system_work[];
extern NJS_VECTOR captureContactDirection;
extern s32 captureContactRegistryInitialized;
extern WoodTaskRegistry wood_container_block_state;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
f32 fabsf(f32);
f32 atan2f(f32,f32);
f32 sqrtf(f32);
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *,const NJS_PLANE *,NJS_POINT3 *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
void QueryStageContactShadow(const NJS_POINT3 *,NJS_VECTOR *,const NJS_ANGLE3 *,ContactWork *);
s32 ObjectMovableInitialize(taskwk *,void *,s32);
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32,u32,f32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *,s32,s32);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *,s32,s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void late_DrawModel(GJS_MODEL *);
void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void gjSetCurrentMatrixIdentity(void);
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
s32 CaptureProjectPoint(const NJS_POINT3 *point,NJS_POINT3 *screenPoint);
#include <common/capture_callback_api.h>
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);

/* The existing caller supplies a four-byte unsigned-int ARGB word. Native
 * byte zero is alpha on this big-endian target, unlike the PC BGRA field. */
static_assert(sizeof(unsigned int) == 4 && sizeof(u8) == 1);
size_assert(NJS_POLYGON_VTX, 16);
static_assert(offsetof(NJS_POLYGON_VTX, col) == 12);
/* Four real vertices use the first64B of the complete68B Native symbol. */
extern NJS_POLYGON_VTX captureContactOverlayVertices[4];
static_assert(sizeof(captureContactOverlayVertices) == 64);
void CaptureDrawColorOverlay(const unsigned int *);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, int, int);
void __njColorBlendingMode(int, int);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

#endif
