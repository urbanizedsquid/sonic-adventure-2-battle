#ifndef STG52_TRUCK_RUNTIME_PRIVATE_H
#define STG52_TRUCK_RUNTIME_PRIVATE_H
#include <common/contact_capture_types.h>
#include <common/contact_capture_overlay.h>
#include <common/phase_particle_api.h>
#include <common/flash_manager_api.h>
#include <include/STAGE/stg52_downtown_race/particle_emit_private.h>
f32 fabsf(f32 value);
#include <common/snow_particle.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjdraw.h>
#include <stdlib.h>

f32 sqrtf(f32 value);
f32 atan2f(f32 y, f32 x);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);

/* Only consumed windows of the real0x1BC-byte allocation are typed. */
typedef struct TruckWork TruckWork;
typedef TruckWork TruckState;
#include <samt/sonic/path.h>
typedef PATH_TAG Route;
#define TRUCK_STATE(tp) ((TruckWork *)(tp)->mwp)
#define TRUCK(tp) TRUCK_STATE(tp)
#define TRUCK_SPEED(tp) ((tp)->awp_value)
enum { TRUCK_WORK_SIZE=0x1BC };
#define TRUCK_WORD_ADD(a,b) ((s32)((u32)(a)+(u32)(b)))
#define TRUCK_WORD_SUB(a,b) ((s32)((u32)(a)-(u32)(b)))
#define TRUCK_WORD_NEG(a) ((s32)(0u-(u32)(a)))
typedef struct Harmonic {
    s32 frequency;
    f32 amplitude;
} Harmonic;
size_assert(Harmonic,8);
static_assert(offsetof(Harmonic,amplitude)==4);

typedef struct TruckHead {
    NJS_VECTOR velocity;
    s32 segment;
    f32 fraction;
} TruckHead;
enum { TRUCK_HEAD_OFFSET=0x0 };
#define TRUCK_HEAD(base) ((TruckHead *)((u8 *)(base)+TRUCK_HEAD_OFFSET))
size_assert(TruckHead,20);
static_assert(TRUCK_HEAD_OFFSET+sizeof(TruckHead)<=TRUCK_WORK_SIZE);
static_assert(offsetof(TruckHead,velocity)==0x0);
static_assert(offsetof(TruckHead,segment)==0xC);
static_assert(offsetof(TruckHead,fraction)==0x10);

typedef struct TruckMatrices {
    NJS_MATRIX matrix;
    NJS_MATRIX inverse;
} TruckMatrices;
enum { TRUCK_MATRICES_OFFSET=0x20 };
#define TRUCK_MATRICES(base) ((TruckMatrices *)((u8 *)(base)+TRUCK_MATRICES_OFFSET))
size_assert(TruckMatrices,96);
static_assert(TRUCK_MATRICES_OFFSET+sizeof(TruckMatrices)<=TRUCK_WORK_SIZE);
static_assert(offsetof(TruckMatrices,matrix)==0x0);
static_assert(offsetof(TruckMatrices,inverse)==0x30);

typedef struct TruckPose {
    NJS_POINT3 anchor;
    Angle yaw;
    NJS_VECTOR offset;
    const Route * route;
    Angle3 frontAngles;
    Angle3 cabinAngles;
    Angle3 middleAngles;
    Angle3 rearAngles;
} TruckPose;
enum { TRUCK_POSE_OFFSET=0x84 };
#define TRUCK_POSE(base) ((TruckPose *)((u8 *)(base)+TRUCK_POSE_OFFSET))
/* Address the guarded consumed fields directly from the opaque allocation.
 * These lvalues preserve real aggregate accesses without fabricating its gaps. */
static_assert(TRUCK_POSE_OFFSET+offsetof(TruckPose,route)==0xA0);
static_assert(TRUCK_POSE_OFFSET+offsetof(TruckPose,offset)==0x94);
static_assert(TRUCK_POSE_OFFSET+offsetof(TruckPose,anchor)==0x84);
size_assert(TruckPose,80);
static_assert(TRUCK_POSE_OFFSET+sizeof(TruckPose)<=TRUCK_WORK_SIZE);
static_assert(offsetof(TruckPose,anchor)==0x0);
static_assert(offsetof(TruckPose,yaw)==0xC);
static_assert(offsetof(TruckPose,offset)==0x10);
static_assert(offsetof(TruckPose,route)==0x1C);
static_assert(offsetof(TruckPose,frontAngles)==0x20);
static_assert(offsetof(TruckPose,cabinAngles)==0x2C);
static_assert(offsetof(TruckPose,middleAngles)==0x38);
static_assert(offsetof(TruckPose,rearAngles)==0x44);

typedef struct TruckSuspension {
    f32 suspension;
} TruckSuspension;
enum { TRUCK_SUSPENSION_OFFSET=0xD8 };
#define TRUCK_SUSPENSION(base) ((TruckSuspension *)((u8 *)(base)+TRUCK_SUSPENSION_OFFSET))
size_assert(TruckSuspension,4);
static_assert(TRUCK_SUSPENSION_OFFSET+sizeof(TruckSuspension)<=TRUCK_WORK_SIZE);
static_assert(offsetof(TruckSuspension,suspension)==0x0);

typedef struct TruckDynamics {
    NJS_POINT3 last;
    NJS_TEX textureOffset;
    f32 phase;
    Angle3 articulation;
    f32 bounceOffset;
    f32 lateralFront;
    f32 lateralRear;
    union {
        NJS_VECTOR middleOffset;
        f32 middleOffsetComponents[3];
    };
    union {
        NJS_VECTOR frontOffset;
        f32 frontOffsetComponents[3];
    };
    union {
        NJS_VECTOR middleVelocity;
        f32 middleVelocityComponents[3];
    };
    union {
        NJS_VECTOR frontVelocity;
        f32 frontVelocityComponents[3];
    };
    f32 liftVelocity;
    f32 bodyLift;
    f32 vertical;
} TruckDynamics;
enum { TRUCK_DYNAMICS_OFFSET=0xE0 };
#define TRUCK_DYNAMICS(base) ((TruckDynamics *)((u8 *)(base)+TRUCK_DYNAMICS_OFFSET))
size_assert(TruckDynamics,104);
static_assert(TRUCK_DYNAMICS_OFFSET+sizeof(TruckDynamics)<=TRUCK_WORK_SIZE);
static_assert(offsetof(TruckDynamics,last)==0x0);
static_assert(offsetof(TruckDynamics, textureOffset.u) == 0xC);
static_assert(offsetof(TruckDynamics, textureOffset.v) == 0xE);
static_assert(offsetof(TruckDynamics,phase)==0x10);
static_assert(offsetof(TruckDynamics,articulation)==0x14);
static_assert(offsetof(TruckDynamics,bounceOffset)==0x20);
static_assert(offsetof(TruckDynamics,lateralFront)==0x24);
static_assert(offsetof(TruckDynamics,lateralRear)==0x28);
static_assert(offsetof(TruckDynamics,middleOffset)==0x2C);
static_assert(offsetof(TruckDynamics,frontOffset)==0x38);
static_assert(offsetof(TruckDynamics,middleVelocity)==0x44);
static_assert(offsetof(TruckDynamics,frontVelocity)==0x50);
static_assert(offsetof(TruckDynamics,liftVelocity)==0x5C);
static_assert(offsetof(TruckDynamics,bodyLift)==0x60);
static_assert(offsetof(TruckDynamics,vertical)==0x64);

typedef struct TruckFragments {
    AL_TRAIL_BUFFER * fragments[6];
} TruckFragments;
enum { TRUCK_FRAGMENTS_OFFSET=0x14C };
#define TRUCK_FRAGMENTS(base) ((TruckFragments *)((u8 *)(base)+TRUCK_FRAGMENTS_OFFSET))
#define TRUCK_FRAGMENT_AT(base,index) (*(AL_TRAIL_BUFFER **)((u8 *)(base)+TRUCK_FRAGMENTS_OFFSET+(index)*(s32)sizeof(AL_TRAIL_BUFFER *)))
size_assert(TruckFragments,24);
static_assert(TRUCK_FRAGMENTS_OFFSET+sizeof(TruckFragments)<=TRUCK_WORK_SIZE);
static_assert(offsetof(TruckFragments,fragments)==0x0);

enum { TRUCK_CAPTURE_OFFSET=0x164 };
#define TRUCK_CAPTURE(tp) ((CaptureState *)((u8 *)TRUCK_STATE(tp)+TRUCK_CAPTURE_OFFSET))
static_assert(TRUCK_CAPTURE_OFFSET+sizeof(CaptureState)==TRUCK_WORK_SIZE);
size_assert(CaptureState,0x58);
/* The route prefix consumes halfwords0/2 and its point pointer at8. */
typedef struct RouteHeader {
    s16 mode;
    s16 count;
} RouteHeader;
typedef struct RoutePoints {NJS_POINT3 *points;} RoutePoints;
#define ROUTE_HEADER(p) ((const RouteHeader *)(p))
#define ROUTE_POINTS(p) ((const RoutePoints *)((const u8 *)(p)+8))
size_assert(RouteHeader,4);
size_assert(RoutePoints,4);
static_assert(offsetof(RoutePoints,points)==0);
static_assert(8+sizeof(RoutePoints)==12);
static_assert(offsetof(RouteHeader,count)==2);
/* The actual36B descriptor has consumed windows0..C and18..24. */
typedef struct TruckCollision {
    f32 wheelScale;
    CCL_INFO *collision;
    s32 count;
} TruckCollision;
typedef struct TruckCollisionEntry {
    TruckCollision collision;
    NJS_VECTOR extents;
    NJS_VECTOR rollProbe;
} TruckCollisionEntry;
size_assert(TruckCollisionEntry, 0x24);
typedef struct TruckRollProbe {NJS_VECTOR rollProbe;} TruckRollProbe;
#define TRUCK_COLLISION(p) ((TruckCollision *)(p))
#define TRUCK_ROLL_PROBE(p) ((TruckRollProbe *)((u8 *)(p)+0x18))
size_assert(TruckCollision,12);
size_assert(TruckRollProbe,12);
static_assert(offsetof(TruckCollision,collision)==4);
static_assert(offsetof(TruckCollision,count)==8);
static_assert(0x18+sizeof(TruckRollProbe)==0x24);
typedef union TruckMatrixSlot {
    forcewk *force;
    NJS_MATRIX *matrix;
} TruckMatrixSlot;
#define TRUCK_MATRIX_SLOT(tp) ((TruckMatrixSlot *)((u8 *)(tp)+offsetof(task,fwp)))
size_assert(TruckMatrixSlot,4);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,awp_value)==0x40);
size_assert(task,0x50);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
#define TRUCK_GAME_MODE (sa2GameState.missionIndex)
static_assert(offsetof(Sa2GameState,missionIndex)==0x23);
#define TRUCK_FRAME (sa2GameState.stageFrameCount)

/* Typed lvalues for existing guarded field windows; no intervening storage. */
#define TRUCK_POSE_anchor(base) (*(NJS_POINT3 *)((u8 *)(base)+(TRUCK_POSE_OFFSET+offsetof(TruckPose,anchor))))
#define TRUCK_POSE_yaw(base) (*(Angle *)((u8 *)(base)+(TRUCK_POSE_OFFSET+offsetof(TruckPose,yaw))))
#define TRUCK_POSE_offset(base) (*(NJS_VECTOR *)((u8 *)(base)+(TRUCK_POSE_OFFSET+offsetof(TruckPose,offset))))
#define TRUCK_POSE_route(base) (*(const Route * *)((u8 *)(base)+(TRUCK_POSE_OFFSET+offsetof(TruckPose,route))))
#define TRUCK_DYNAMICS_last(base) (*(NJS_POINT3 *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,last))))
#define TRUCK_DYNAMICS_lateralFront(base) (*(f32 *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,lateralFront))))
#define TRUCK_DYNAMICS_lateralRear(base) (*(f32 *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,lateralRear))))
#define TRUCK_DYNAMICS_bodyLift(base) (*(f32 *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,bodyLift))))
#define TRUCK_DYNAMICS_vertical(base) (*(f32 *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,vertical))))
#define TRUCK_HEAD_segment(base) (*(s32 *)((u8 *)(base)+(TRUCK_HEAD_OFFSET+offsetof(TruckHead,segment))))
#define TRUCK_HEAD_fraction(base) (*(f32 *)((u8 *)(base)+(TRUCK_HEAD_OFFSET+offsetof(TruckHead,fraction))))
#define TRUCK_SUSPENSION_suspension(base) (*(f32 *)((u8 *)(base)+(TRUCK_SUSPENSION_OFFSET+offsetof(TruckSuspension,suspension))))


#define TRUCK_POSE_VECTOR(base,member,axis) (*(f32 *)((u8 *)(base)+(TRUCK_POSE_OFFSET+offsetof(TruckPose,member)+offsetof(NJS_POINT3,axis))))
#define TRUCK_POSE_ANGLE(base,member,axis) (*(Angle *)((u8 *)(base)+(TRUCK_POSE_OFFSET+offsetof(TruckPose,member)+offsetof(Angle3,axis))))
#define TRUCK_DYNAMICS_VECTOR(base,member,axis) (*(f32 *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,member)+offsetof(NJS_POINT3,axis))))
#define TRUCK_TEXTURE_OFFSET(base, axis) \
    (*(s16 *)((u8 *)(base) + (TRUCK_DYNAMICS_OFFSET + offsetof(TruckDynamics, textureOffset.axis))))
#define TRUCK_DYNAMICS_ANGLE(base,member,axis) (*(Angle *)((u8 *)(base)+(TRUCK_DYNAMICS_OFFSET+offsetof(TruckDynamics,member)+offsetof(Angle3,axis))))
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);

typedef NJS_POINT3 Point3;
typedef GJS_OBJECT RouteAssetPrefix;
typedef task Task;
typedef taskwk Work;
typedef NJS_POINT3 Vec3;
typedef Angle3 Angles;
typedef NJS_MATRIX Matrix;
typedef NJS_LINE Line;
typedef CCL_INFO CollisionInfo;
typedef CCL_HIT_INFO HitInfo;
typedef AL_TRAIL_BUFFER Fragment;

#define ROUTE_SUBTRACT(destination, left, right) do { \
    f32 *writeComponent = (f32 *)&(destination); \
    const f32 *leftComponent = (const f32 *)&(left); \
    const f32 *rightComponent = (const f32 *)&(right); \
    *writeComponent++ = *leftComponent++ - *rightComponent++; \
    *writeComponent++ = *leftComponent++ - *rightComponent++; \
    *writeComponent = *leftComponent - *rightComponent; \
} while (0)

#define ROUTE_ADD(destination, left, right) do { \
    f32 *writeComponent = (f32 *)&(destination); \
    const f32 *leftComponent = (const f32 *)&(left); \
    const f32 *rightComponent = (const f32 *)&(right); \
    *writeComponent++ = *leftComponent++ + *rightComponent++; \
    *writeComponent++ = *leftComponent++ + *rightComponent++; \
    *writeComponent = *leftComponent + *rightComponent; \
} while (0)

#define ROUTE_SUBTRACT_COMPONENTS(destination, left, right, differenceX, differenceY, differenceZ) do { \
    f32 *writeComponent = (f32 *)&(destination); \
    const f32 *leftComponent = (const f32 *)&(left); \
    const f32 *rightComponent = (const f32 *)&(right); \
    *writeComponent++ = ((differenceX) = *leftComponent++ - *rightComponent++); \
    *writeComponent++ = ((differenceY) = *leftComponent++ - *rightComponent++); \
    *writeComponent = ((differenceZ) = *leftComponent - *rightComponent); \
} while (0)

#define ROUTE_SCALE(vector, factor) do { \
    f32 *component = (f32 *)&(vector); \
    *component++ *= (factor); \
    *component++ *= (factor); \
    *component *= (factor); \
} while (0)

#define ROUTE_ACCUMULATE(destination, vector) do { \
    f32 *writeComponent = (f32 *)&(destination); \
    const f32 *readComponent = (const f32 *)&(vector); \
    *writeComponent++ += *readComponent++; \
    *writeComponent++ += *readComponent++; \
    *writeComponent += *readComponent; \
} while (0)

extern NJS_VECTOR ShortCity2pSceneVectors_01;
extern NJS_VECTOR ShortCity2pSceneVectors_02;
extern NJS_VECTOR ShortCity2pSceneVectors_03;
extern CCL_INFO ShortCity2pSceneCollisionShapes_01[2];
extern CCL_INFO ShortCity2pSceneCollisionShapes_02;
extern Harmonic ShortCity2pSceneHarmonicValues_01[3];
extern Harmonic ShortCity2pSceneHarmonicValues_02[3];
extern Harmonic ShortCity2pSceneHarmonicValues_03[3];
extern f32 ShortCity2pSceneFloatValue_01;
extern f32 ShortCity2pSceneFloatValue_02;
extern f32 ShortCity2pSceneFloatValue_03;
extern s32 ShortCity2pSceneSignedWordValue_01;
extern s32 ShortCity2pSceneSignedWordValue_02;
extern s32 ShortCity2pSceneSignedWordValue_03;
extern f32 ShortCity2pSceneFloatValue_04;
extern f32 ShortCity2pSceneFloatValue_05;
extern f32 ShortCity2pSceneFloatValue_06;
extern f32 ShortCity2pSceneFloatValue_07;
extern f32 ShortCity2pSceneFloatValue_08;
extern f32 ShortCity2pSceneFloatValue_09;
extern f32 ShortCity2pSceneFloatValue_10;
extern f32 ShortCity2pSceneFloatValue_11;
extern f32 ShortCity2pSceneFloatValue_12;
extern f32 ShortCity2pSceneFloatValue_15;
extern f32 ShortCity2pSceneFloatValue_16;
extern f32 ShortCity2pSceneFloatValue_17;
extern f32 ShortCity2pSceneFloatValue_18;
extern f32 ShortCity2pSceneFloatValue_19;
extern f32 ShortCity2pSceneFloatValue_20;
extern f32 ShortCity2pSceneFloatValue_21;
extern f32 ShortCity2pSceneFloatValue_22;
extern f32 ShortCity2pSceneFloatValue_23;
extern f32 ShortCity2pSceneFloatValue_24;
extern RibbonConfig short_city_2p_truck_models_al_trail_style;
extern NJS_POINT3 ShortCity2pScenePositions[6];
extern f32 ShortCity2pSceneFloatValue_25;
extern s32 CurrentCameraNumber;
extern f32 ShortCity2pSceneFloatValue_13;
extern f32 ShortCity2pSceneFloatValue_14;
extern TruckCollisionEntry ShortCity2pSceneTruckCollisionEntry;
extern NJS_TEXLIST short_city_2p_truck_textures_texture_list;
extern GJS_OBJECT short_city_2p_truck_models_object_08;
extern GJS_OBJECT short_city_2p_truck_models_object_03;
extern GJS_OBJECT short_city_2p_truck_models_object_06;
extern GJS_OBJECT short_city_2p_truck_models_object_02;
extern GJS_OBJECT short_city_2p_truck_models_object_01;
extern GJS_OBJECT short_city_2p_truck_models_object_07;
extern GJS_OBJECT short_city_2p_truck_models_object_04;
extern GJS_OBJECT short_city_2p_truck_models_object_05;
extern GJS_OBJECT short_city_2p_truck_models_object_17;
extern GJS_OBJECT short_city_2p_truck_models_object_18;
extern GJS_OBJECT short_city_2p_truck_models_object_19;
extern GJS_OBJECT short_city_2p_truck_models_object_20;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_11;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_16;
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_01;
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_02;
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_03;
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_04;
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_05;
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_06;
extern Route *stg52_object_ce_truck_pointer_table[2];
extern CCL_INFO ShortCity2pSceneCollisionShapes_03;

int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void SetTruckTask(task *);
f32 CapturePeriodicScalar(u32,s32,s32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *,s32);
void gjSetModelDrawPass(s32);
void late_DrawModel(GJS_MODEL *);
int late_DrawModelWithUVOffset(GJS_MODEL *,s16,s16);
u32 InterpolatePackedColors(u32,u32,f32);
/* Defining MAIN/late_draw.c contract: packed color/flags precede dimensions. */
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void __njColorBlendingMode(int,int);
void gjSetFog(void);
void njDisableFog(void);
void njEnableFog(void);
void SetPlayerPositionWithHistory(s32,f32,f32,f32);
void player_face_along(s32,f32,f32,f32);
s32 GetPlayerTransformHistory(s32,s32,NJS_VECTOR *,Angle3 *);
f32 njDistanceP2L(const NJS_POINT3 *,const NJS_LINE *,NJS_POINT3 *);
void SetPlayerRumble(s32,s32,s32,s32);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
void SE_SetVoicePitch(void *,int,s16);

s32 TruckAdvanceRoute(const Route *route,s32 *segment,f32 *fraction,
                f32 advance,Point3 *position);
void TruckGetRouteCenter(const Route *route,Point3 *center);
s32 TruckCalculateRoutePose(f32 lateralOffset, f32 rearOffset, const Route *route,
               s32 *segment, f32 *fraction, f32 advance,
               Point3 *position, Angle3 *angles, Angle3 *secondaryAngles,
               Point3 *lateralDirection);
void TruckInitRoutePose(task*t);
void TruckUpdateCollisionMatrices(task*t);
void TruckApproachAngles(Angle3*angle,Angle3*base);
void TruckApproachAnglesSlow(Angle3*angle,Angle3*base);
void ObjectCeTruck(task *tp);
void ObjectTruckDest(task *tp);
void ObjectTruckExec(Task *tp);
void ObjectTruckDisp(task *tp);
void ObjectTruckDispDely(task *tp);
void ObjectTruckDispShadow(task *tp);
f32 TruckSumHarmonics(const Harmonic *,s32,u32);
s32 TruckGetRoutePoint(const NJS_POINT3 *,s32,s32,NJS_POINT3 *);
extern GJS_OBJECT short_city_2p_truck_models_object_03;
extern GJS_OBJECT short_city_2p_truck_models_object_05;
extern GJS_OBJECT short_city_2p_truck_models_object_06;
#endif
