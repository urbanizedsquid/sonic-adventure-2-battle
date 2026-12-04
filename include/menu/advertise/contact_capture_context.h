#ifndef ADVERTISE_CONTACT_CAPTURE_CONTEXT_H
#define ADVERTISE_CONTACT_CAPTURE_CONTEXT_H
#include <common/contact_capture_overlay.h>
#include <MAIN/object_movable.h>
#include <common/capture_callback_api.h>
f32 fabsf(f32);
f32 atan2f(f32,f32);
f32 sqrtf(f32);
f64 __frsqrte(f64);
u32 GetSetObjectUserFlag(task *);
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *,const NJS_PLANE *,NJS_POINT3 *);

#undef _nj_current_matrix_ptr_
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern CameraSystemWork camera_system_work[4];
extern NJS_VECTOR advertise_contact_capture_direction_vectors;

void QueryStageContactShadow(const NJS_POINT3 *,NJS_VECTOR *,const NJS_ANGLE3 *,ContactWork *);
u32 InterpolatePackedColors(u32,u32,f32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *,s32,s32);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *,s32,s32);
s32 GetStageSubprogramStep(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void gjSetCurrentMatrixIdentity(void);
void gjSetFog(void);
void njEnableFog(void);
void njDisableFog(void);
void ContactResolveCeiling(NJS_POINT3 *position,NJS_POINT3 *velocity,void *context,CollisionProbe *probe);
void ContactResolveFloor(NJS_POINT3 *position,NJS_POINT3 *velocity,Angles *angles,CollisionProbe *probe);
void ContactResolveSides(NJS_POINT3 *position,NJS_POINT3 *velocity,Angles *angles,Probe *probe);
void ContactResolve(NJS_POINT3 *position,NJS_VECTOR *motion,NJS_ANGLE3 *angles,ContactWork *camera);
void ContactWorkFree(void *camera);
ContactWork *ContactWorkCreate(NJS_POINT3 *position,MOVE_WORK *motion,NJS_ANGLE3 *angles);
s32 CaptureStreamReplaceColor(u32 *destination,u32 *source,u32 color,u32 unusedMaximum);
void TrailMidpoint(const Point *a,const Point *b,Point *result);
void DrawChunkWithReplacedColors(Model *model,u32 color);
f32 TrailEvaluateSquare(f32 value);
f32 TrailEvaluateSine(f32 value);
f32 TrailEvaluateLinear(f32 value);
f32 (*TrailSelectEvaluator(s32 flags))(f32);
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);

static_assert(sizeof(int)==4);
#endif
