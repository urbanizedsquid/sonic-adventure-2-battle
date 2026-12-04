#ifndef STAGE_STG13_CONTACT_CONTEXT_H
#define STAGE_STG13_CONTACT_CONTEXT_H
#include <common/contact_capture_types.h>
#include <include/STAGE/stg13_city_escape/capture_api.h>
/* MAIN/geometry.c defines the line form of this projection helper. */
typedef NJS_LINE Plane;
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *,const NJS_LINE *,NJS_POINT3 *);
f32 fabsf(f32);
f32 sqrtf(f32);
f32 atan2f(f32,f32);
extern const f32 city_escape_stg13_d_20_float_zero;
extern const f32 city_escape_stg13_d_20_float_one;
extern const f64 cityescape_contact_double_value;
size_assert(NJS_LINE,24);
static_assert(offsetof(NJS_LINE,px)==0);
static_assert(offsetof(NJS_LINE,py)==4);
static_assert(offsetof(NJS_LINE,pz)==8);
static_assert(offsetof(NJS_LINE,vx)==12);
static_assert(offsetof(NJS_LINE,vy)==16);
static_assert(offsetof(NJS_LINE,vz)==20);
static_assert(offsetof(motionwk,parameter)==0x30);
static_assert(offsetof(ContactWork,bounce)==0x84);
static_assert(sizeof(playertwp)==0x20);
static_assert(sizeof(city_escape_stg13_d_20_float_zero)==4);
static_assert(sizeof(city_escape_stg13_d_20_float_one)==4);
static_assert(sizeof(cityescape_contact_double_value)==8);

/* Native registry aliases: a four-byte flag precedes the 256 task pointers. */
extern s32 city_escape_stg13_d_20_signed_words;
extern task *city_escape_stg13_d_20_task[256];
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
s32 RegisterStackedContainer(task *);
void UnregisterStackedContainer(task *);
s32 AdvanceStackedObjectsAbove(NJS_POINT3 *);
static_assert(sizeof(city_escape_stg13_d_20_signed_words)==4);
static_assert(sizeof(city_escape_stg13_d_20_task)==0x400);
extern NJS_VECTOR city_escape_contact_collision_controls_vectors;
void ContactResolve(NJS_POINT3 *,NJS_VECTOR *,NJS_ANGLE3 *,ContactWork *);
void UpdateMovableObjectPush(task *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *,u32);
void DrawGinjaModelWithVertexColor(GJS_MODEL *,u32);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *,u32);
s32 CaptureStreamMultiplyColor(u32 *,u32 *,u32,u32);
s32 CaptureMultiplyColors(u32 *,u32 *,s32,u32,u32);
f32 CapturePeriodicScalar(u32,s32,s32);
f32 TrailEvaluateSine(f32);

RibbonWork *AL_TrailReservePoints(void *,s32);
f32 TrailEvaluateSquare(f32);
f32 TrailEvaluateLinear(f32);
AL_TRAIL_EVALUATOR SelectTrailEvaluator(s32);
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32,u32,f32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *,s32,s32);
void TrailMidpoint(const NJS_POINT3 *,const NJS_POINT3 *,NJS_POINT3 *);

#undef _nj_screen_
#undef _nj_current_matrix_ptr_
extern NJS_SCREEN _nj_screen_;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern CameraSystemWork camera_system_work[];
extern const Vec city_escape_stg13_d_20_vec_records;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
void gjSetCurrentMatrixIdentity(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void CaptureBegin(CaptureState *,f32,f32,f32,const CapturePoint *,const Angle *,const Angle *);
s32 CaptureProjectPoint(const NJS_POINT3 *,NJS_POINT3 *);

void QueryStageContactShadow(const NJS_POINT3 *,NJS_VECTOR *,const NJS_ANGLE3 *,ContactWork *);
void ContactResolveCeiling(NJS_POINT3 *,NJS_POINT3 *,void *,ContactWork *);
void ContactResolveFloor(NJS_POINT3 *,NJS_POINT3 *,NJS_ANGLE3 *,ContactWork *);
void ContactResolveSides(NJS_POINT3 *,NJS_POINT3 *,NJS_ANGLE3 *,ContactWork *);

#include <common/gcollision_work.h>
void LandRemoveMobileEntry(task *,void *);
void LandAddMobileEntry(u32,task *,void *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void njCnkDrawModifierObject(const void *);
extern u8 shadow_volume_root[];
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *);
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *);
void StagePanelDispYaw(task *);
void StagePanelDispRotated(task *);
void ObjectGCollisionDest(task *);
void ObjectGCollisionExec(task *);
static_assert(offsetof(GJS_MODEL,center.x)==0x14);
static_assert(offsetof(GJS_MODEL,center.y)==0x18);
static_assert(offsetof(GJS_MODEL,center.z)==0x1C);
extern const NJS_VECTOR city_escape_stg13_d_20_vectors_1;
extern const NJS_VECTOR city_escape_stg13_d_20_vectors_2;
extern const NJS_VECTOR city_escape_stg13_d_20_vectors_3;
extern const NJS_VECTOR city_escape_stg13_d_20_vectors_4;
static_assert(sizeof(city_escape_stg13_d_20_vectors_1)==12);
static_assert(sizeof(city_escape_stg13_d_20_vectors_2)==12);
static_assert(sizeof(city_escape_stg13_d_20_vectors_3)==12);
static_assert(sizeof(city_escape_stg13_d_20_vectors_4)==12);
#endif
