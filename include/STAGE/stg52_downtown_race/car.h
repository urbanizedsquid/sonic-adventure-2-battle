#ifndef RECOVERED_STG52_CAR_H
#define RECOVERED_STG52_CAR_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <Dolphin/GX/GXTypes.h>
#include <stddef.h>
#include <stdlib.h>

/* Short City car route headers and coordinates. */
typedef struct CarRouteHeader {
    s16 closed;
    s16 pointCount;
    f32 totalLength;
    const NJS_POINT3 *points;
    void *pathTask;
} CarRouteHeader;
/* Native array indexing establishes80-byte records, including the actual
 * opaque24..2F and4C..4F bytes. The table remains Original. */
typedef struct CarInitDescriptor {
    const char *name; f32 detailDistance;
    NJS_TEXLIST *detailTexture; GJS_OBJECT *detailObject;
    NJS_TEXLIST *farTexture; GJS_OBJECT *farObject;
    s32 wheelRate; CCL_INFO *collision; s32 collisionCount;
    u8 opaqueValuesBeforeExtent[12]; NJS_VECTOR extent;
    f32 frontDistance,rearDistance; u32 flags;
    GJS_OBJECT *alternateObject; u8 opaqueValuesAfterAlternateObject[4];
} CarInitDescriptor;
typedef CarInitDescriptor Descriptor;
typedef CarInitDescriptor CollisionDescriptor;
/* Actual0x74-byte creator allocation. Unknown members preserve real heap
 * storage, and do not reserve automatic frame space. */
typedef struct CarInitState {
    NJS_VECTOR velocity; s32 segment; f32 fraction; u8 opaqueValuesBeforeAnchor[16];
    NJS_POINT3 anchor; s32 yaw; NJS_POINT3 offset;
    const CarRouteHeader *route; NJS_ANGLE3 angularVelocity;
    u8 opaqueValuesBeforeDisplacement[4]; f32 displacement; u8 opaqueValuesBeforeLastPosition[4];
    NJS_POINT3 lastPosition; f32 height,steering; s32 playerMask;
} CarInitState;
/* Real capture-provider values in the final88 bytes of the352-byte debris
 * owner. The SDK matrix and GX texture records retain their defining types. */
typedef struct CaptureState {
    NJS_MATRIX matrix; GXTexObj texture; u32 resolution; void *buffer;
} CaptureState;
typedef struct TailState {
    NJS_VECTOR velocity; NJS_POINT3 basePosition;
    NJS_ANGLE3 baseAngles,angularVelocity; s32 frame;
    xyyzzxsdwstr shadow; s32 settledFrames,gameMode;
    CaptureState capture;
} TailState;
typedef TailState State;
typedef TailState TailMotionView;
typedef struct ShadowProjection {
    f32 range;
    f32 offset;
    f32 markRadius;
} ShadowProjection;
typedef struct CarHarmonic {
    s32 frequency;
    f32 amplitude;
} CarHarmonic;

/* PowerPC word arithmetic wraps before any later signed16 projection. */
#define CAR_ADD_WORD(a,b) ((s32)((u32)(a)+(u32)(b)))
#define CAR_SUB_WORD(a,b) ((s32)((u32)(a)-(u32)(b)))
#define CAR_NEG_WORD(a) ((s32)(0U-(u32)(a)))
#define CAR_SHL_WORD(a,n) ((s32)((u32)(a)<<(n)))

#define CAR_INIT_STATE(tp) ((CarInitState *)(tp)->mwp)
#define TAIL_STATE(tp) ((TailState *)(tp)->mwp)
#define TAIL_MOTION(tp) TAIL_STATE(tp)
#define TAIL_DESCRIPTOR(tp) ((const CarInitDescriptor *)(tp)->awp)
#define CAR_FRAGMENT_SKIPPED(tp) (TAIL_STATE(tp)->settledFrames)
#define CITY_PAUSED (sa2GameState.timeStopMask)
#define TRUCK_TASK (ShortCity2pSceneTaskPointer)
#define VECTOR3_SET(v,a,b,c) do { (v)->x=(a); (v)->y=(b); (v)->z=(c); } while(0)
#define PATH_SUB(dst,a,b) do { (dst)->x=(a)->x-(b)->x; (dst)->y=(a)->y-(b)->y; (dst)->z=(a)->z-(b)->z; } while(0)
#define PATH_SUBTRACT(dst,a,b) PATH_SUB(dst,a,b)
#define PATH_ADD(dst,a,b) do { (dst)->x=(a)->x+(b)->x; (dst)->y=(a)->y+(b)->y; (dst)->z=(a)->z+(b)->z; } while(0)
#define PATH_SCALE(v,f) do { (v)->x*=(f); (v)->y*=(f); (v)->z*=(f); } while(0)
#define BOX_RANDOM(range) ((range)*((1.0f / 32768.0f)*(f32)rand()))

extern task *ShortCity2pSceneTaskPointer;
extern s32 ShortCity2pSceneSignedWordStorage_01;
extern s32 CurrentCameraNumber;
extern CarInitDescriptor short_city_2p_car_crash_geometry_car_init_descriptor_values[30];
extern CarRouteHeader *stg52_city_car_initialize_pointer_table[];
extern GJS_OBJECT short_city_2p_car_crash_geometry_object_01;
extern CCL_INFO short_city_2p_car_crash_geometry_collision_shapes_01;
extern NJS_VECTOR short_city_2p_car_crash_geometry_vectors_02;
extern char short_city_2p_car_crash_geometry_objectcarcrashexec_name[];
extern s32 downtown_race_car_crash_landing_sound_base_volume;
extern s32 downtown_race_car_crash_ground_tilt_threshold;
extern s32 downtown_race_car_crash_angle_error_threshold;
extern f32 short_city_2p_car_crash_geometry_float_value_21;
extern f32 short_city_2p_car_crash_geometry_float_value_22;
extern f32 short_city_2p_car_crash_geometry_float_value_23;
extern f32 short_city_2p_car_crash_geometry_float_value_25;
extern f32 short_city_2p_car_crash_geometry_float_value_26;
extern f32 short_city_2p_car_crash_geometry_float_value_27;
extern f32 short_city_2p_car_crash_geometry_float_value_28;
extern f32 short_city_2p_car_crash_geometry_float_value_29;

extern const f32 city_escape_o_ce_car_float_zero;
extern const f32 city_escape_o_ce_car_float_one;
extern const f32 city_escape_o_ce_car_float_half;
extern const f64 short_city_2p_car_double_constant;
extern const f32 city_escape_o_ce_car_float_two;
extern const f32 city_escape_init_car_fragment_motion_float_three;
size_assert(CarRouteHeader,0x10);
static_assert(offsetof(CarRouteHeader,closed)==0);
static_assert(offsetof(CarRouteHeader,pointCount)==0x2);
static_assert(offsetof(CarRouteHeader,totalLength)==0x4);
static_assert(offsetof(CarRouteHeader,points)==0x8);
static_assert(offsetof(CarRouteHeader,pathTask)==0xC);
size_assert(CarInitDescriptor,0x50);
static_assert(offsetof(CarInitDescriptor,name)==0x0);
static_assert(offsetof(CarInitDescriptor,detailDistance)==0x4);
static_assert(offsetof(CarInitDescriptor,detailTexture)==0x8);
static_assert(offsetof(CarInitDescriptor,detailObject)==0xC);
static_assert(offsetof(CarInitDescriptor,farTexture)==0x10);
static_assert(offsetof(CarInitDescriptor,farObject)==0x14);
static_assert(offsetof(CarInitDescriptor,wheelRate)==0x18);
static_assert(offsetof(CarInitDescriptor,collision)==0x1C);
static_assert(offsetof(CarInitDescriptor,collisionCount)==0x20);
static_assert(offsetof(CarInitDescriptor,extent)==0x30);
static_assert(offsetof(CarInitDescriptor,frontDistance)==0x3C);
static_assert(offsetof(CarInitDescriptor,rearDistance)==0x40);
static_assert(offsetof(CarInitDescriptor,flags)==0x44);
static_assert(offsetof(CarInitDescriptor,alternateObject)==0x48);
size_assert(CarInitState,0x74);
static_assert(offsetof(CarInitState,velocity)==0x0);
static_assert(offsetof(CarInitState,segment)==0xC);
static_assert(offsetof(CarInitState,fraction)==0x10);
static_assert(offsetof(CarInitState,anchor)==0x24);
static_assert(offsetof(CarInitState,yaw)==0x30);
static_assert(offsetof(CarInitState,offset)==0x34);
static_assert(offsetof(CarInitState,route)==0x40);
static_assert(offsetof(CarInitState,angularVelocity)==0x44);
static_assert(offsetof(CarInitState,displacement)==0x54);
static_assert(offsetof(CarInitState,lastPosition)==0x5C);
static_assert(offsetof(CarInitState,height)==0x68);
static_assert(offsetof(CarInitState,steering)==0x6C);
static_assert(offsetof(CarInitState,playerMask)==0x70);
size_assert(CaptureState,0x58);
static_assert(offsetof(CaptureState,matrix)==0x0);
static_assert(offsetof(CaptureState,texture)==0x30);
static_assert(offsetof(CaptureState,resolution)==0x50);
static_assert(offsetof(CaptureState,buffer)==0x54);
size_assert(TailState,0x160);
static_assert(offsetof(TailState,velocity)==0x0);
static_assert(offsetof(TailState,basePosition)==0xC);
static_assert(offsetof(TailState,baseAngles)==0x18);
static_assert(offsetof(TailState,angularVelocity)==0x24);
static_assert(offsetof(TailState,frame)==0x30);
static_assert(offsetof(TailState,shadow)==0x34);
static_assert(offsetof(TailState,settledFrames)==0x100);
static_assert(offsetof(TailState,gameMode)==0x104);
static_assert(offsetof(TailState,capture)==0x108);
size_assert(ShadowProjection,0xC);
static_assert(offsetof(ShadowProjection,range)==0x0);
static_assert(offsetof(ShadowProjection,offset)==0x4);
static_assert(offsetof(ShadowProjection,markRadius)==0x8);
size_assert(CarHarmonic,0x8);
static_assert(offsetof(CarHarmonic,frequency)==0x0);
static_assert(offsetof(CarHarmonic,amplitude)==0x4);
static_assert(offsetof(playerwk,basechar)==1);
static_assert(offsetof(playerwk,equipment)==0x24);
static_assert(offsetof(task,awp_value)==0x40);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);

/* Owned Source callbacks and the held Original update entry. */
s32 ChooseRandomCarVariant(void);
f32 CarSumHarmonics(CarHarmonic *wave,s32 count,s32 phase);
s32 CarGetRoutePoint(const NJS_POINT3 *points, s32 count, s32 index, NJS_POINT3 *out);
s32 CarAdvanceRoute(const CarRouteHeader *route, s32 *index, f32 *fraction, f32 distance, NJS_POINT3 *out);
void CarGetRouteCenter(const CarRouteHeader *route, NJS_POINT3 *out);
s32 AdvanceCarRouteTransform(const CarInitDescriptor *car, const CarRouteHeader *route,
    s32 *index, f32 *fraction, f32 distance, NJS_POINT3 *position, NJS_ANGLE3 *angles);
void CityCarSetRoutePose(task*t);
void UpdateCarCollisionCenters(task*t,s32 localCoordinates,const CollisionDescriptor*descriptor);
void CityCarInitialize(task *tp);
void ObjectCarDestroy(task *tp);
void DampenCarRotation(NJS_ANGLE3*angle,NJS_ANGLE3*base);
void CityCarApproachAngles(NJS_ANGLE3*a,const NJS_ANGLE3*b);
void DrawCarWheelPair(GJS_OBJECT*object,s32 angle);
void CityCarDisplay(task *tp);
f32 CityCarGetRouteLength(const CarRouteHeader *route);
void ObjectCarMan(task *tp);
void ObjectCarmanDest(task*t);
void ObjectCarmanDisp(task *tp);
void ObjectCarmanExec(task *tp);
void ObjectCarmanc(task *tp);
void ObjectCarmancDest(task*t);
void ObjectCarmancDisp(task *tp);
void ObjectCarManCExec(task *tp);
void ObjectCarkaz(task *tp);
void SetVehicleTumbleSpin(task *tp,s32 strong,s32 mode,u32 flags);
void GetGroundContactAngles(task *tp);
task* CreateCarCrashTask(const Descriptor*d,const NJS_POINT3*position,const NJS_ANGLE3*angles,const NJS_VECTOR*a,const NJS_VECTOR*b,const NJS_ANGLE3*c,s32 mode,s32 duration);
void ObjectCarCrashExec(task *tp);
void ObjectCarCrashExec_Display(task *tp);
void ObjectCarCrashExec_DisplayShadow(task *tp);
void CarCrashTaskDestroy(task*t);
void CityCarExecute(task *);

/* Current defining MAIN providers. */
task *CCL_SearchHitKindTask(task *tp, u8 kind);
task *CCL_GetBulletHitTask(task *tp);
task *CCL_IsHitPlayer(task *tp);
s32 CCL_Entry(task *tp);
BOOL CCL_Init(task *tp, CCL_INFO *info, s32 count, u8 id);
void CCL_CalcRange(task *tp);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void late_DrawObject(GJS_OBJECT *object);
void late_DrawModel(GJS_MODEL *model);
f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second);
void gjDrawModel(const GJS_MODEL *model);
void njCalcPoint(const NJS_MATRIX *matrix, const NJS_POINT3 *source, NJS_POINT3 *destination);
void njRotateZXY(NJS_MATRIX *matrix, Angle x, Angle y, Angle z);
Float njScalor(const NJS_VECTOR *vector);
void njTranslateV(NJS_MATRIX *matrix, const NJS_VECTOR *translation);
void njUnitMatrix(NJS_MATRIX *matrix);
void njCalcVector(const NJS_MATRIX *matrix, const NJS_VECTOR *source, NJS_VECTOR *destination);
void njRotateY(NJS_MATRIX *matrix, Angle angle);
void njRotateZ(NJS_MATRIX *matrix, Angle angle);
void njSetMatrix(NJS_MATRIX *destination, const NJS_MATRIX *source);
void njTranslate(NJS_MATRIX *matrix, Float x, Float y, Float z);
void njRotateX(NJS_MATRIX *matrix, Angle angle);
void njRotateEx(const NJS_ANGLE3 *angles,Sint32 order);
Bool njPushMatrixEx(void);
Bool njPopMatrixEx(void);
void njTranslateEx(const NJS_VECTOR *vector);
void *syCalloc(u32 count, u32 size);
void syFree(void *memory);
Sint32 njSetTexture(NJS_TEXLIST *texlist);
BOOL IsThisTaskPlayer(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SetConditionFlag(task *tp, s8 flag);
void DeadOut(task *tp);
int32_t CheckRangeOut(task *tp);
s32 GetShadowPosXYZ(xyyzzxsdwstr *answer);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
task *CreateChildTask(u16 im,task_exec exec,task *parent);
void FreeTask(task *tp);
task *CreateElementalTask(u16 im,tasklevel level,task_exec exec,const char *name);

/* Observed external Original module providers. */
s32 CheckTransformedPointDepth(const NJS_POINT3 *, f32, f32 *);
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void BeginStageObjectShadowCapture(void *, NJS_POINT3 *, s32, s32, f32, f32);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
/* Existing common/family_F001.h interface and actual48AA4 symbol. */
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *,NJS_VECTOR *,f32,f32);
#endif
