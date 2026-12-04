#ifndef RECOVERED_STG13_TRUCK_RUNTIME_H
#define RECOVERED_STG13_TRUCK_RUNTIME_H
#include <common/contact_capture_types.h>
#include <include/STAGE/stg13_city_escape/capture_api.h>
#include <common/phase_particle_api.h>
#include <common/flash_manager_api.h>
#include <common/camera_shake.h>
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
typedef struct Route Route;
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

extern NJS_VECTOR city_escape_truck_runtime_records_vectors_1;
extern NJS_VECTOR city_escape_truck_runtime_records_vectors_2;
extern NJS_VECTOR city_escape_truck_runtime_records_vectors_3;
extern CCL_INFO city_escape_truck_runtime_records_collision_shapes_1[2];
extern CCL_INFO city_escape_truck_runtime_records_collision_shapes_2;
extern Harmonic city_escape_truck_runtime_records_harmonics_1[3];
extern Harmonic city_escape_truck_runtime_records_harmonics_2[3];
extern Harmonic city_escape_truck_runtime_records_harmonics_3[3];
extern f32 city_escape_truck_crash_particle_forward_velocity_offset;
extern f32 city_escape_truck_pitch_speed_upper_reference;
extern f32 city_escape_truck_pitch_speed_lower_reference;
extern s32 city_escape_truck_runtime_records_signed_words_1;
extern s32 city_escape_truck_runtime_records_signed_words_2;
extern s32 city_escape_truck_runtime_records_signed_words_3;
extern f32 city_escape_truck_bounce_speed_feedback_scale;
extern f32 city_escape_truck_bounce_yaw_speed_scale;
extern f32 city_escape_truck_bounce_roll_speed_scale;
extern f32 city_escape_truck_alternate_ground_speed_threshold;
extern f32 city_escape_object_ce_truck_exec_velocity_y_step;
extern f32 city_escape_truck_suspension_compression_response;
extern f32 city_escape_truck_suspension_rebound_scale;
extern f32 city_escape_truck_speed_damping_scale;
extern f32 city_escape_truck_texture_scroll_distance_scale;
extern f32 city_escape_truck_crash_particle_radius_scale;
extern f32 city_escape_truck_crash_particle_forward_speed_variation;
extern f32 city_escape_truck_crash_particle_base_scale;
extern f32 city_escape_truck_crash_particle_scale_variation;
extern f32 city_escape_truck_speed_control_player_distance;
extern f32 city_escape_truck_ground_catchup_distance;
extern f32 city_escape_truck_airborne_catchup_distance;
extern f32 city_escape_truck_alternate_follow_distance;
extern f32 city_escape_truck_alternate_airborne_catchup_distance;
extern f32 city_escape_truck_roll_height_offset;
typedef union TruckRibbonConfig {
    struct {
        s32 flags;
        f32 endWidth;
        f32 startWidth;
        u32 startColor;
        u32 endColor;
        NJS_TEXLIST *textures;
        u32 textureNumber;
    } asset;
    RibbonConfig style;
} TruckRibbonConfig;
size_assert(TruckRibbonConfig, 0x1C);
static_assert(offsetof(TruckRibbonConfig, asset.textures) == 0x14);
extern TruckRibbonConfig city_escape_truck_runtime_records_truck_ribbon_config_records;
extern NJS_POINT3 city_escape_truck_runtime_records_points[6];
extern f32 cityescape_truck_models_float_value;
extern s32 CurrentCameraNumber;
extern f32 city_escape_truck_suspension_travel_limit;
extern f32 city_escape_truck_render_height_offset;
extern TruckCollisionEntry city_escape_truck_runtime_records_truck_collision_entry_records;
extern NJS_TEXLIST city_escape_truck_textures_texture_list;
extern GJS_OBJECT city_escape_truck_models_geometry_object_8;
extern GJS_OBJECT city_escape_truck_models_geometry_object_3;
extern GJS_OBJECT city_escape_truck_models_geometry_object_6;
extern GJS_OBJECT city_escape_truck_models_geometry_object_2;
extern GJS_OBJECT city_escape_truck_models_geometry_object_1;
extern GJS_OBJECT city_escape_truck_models_geometry_object_7;
extern GJS_OBJECT city_escape_truck_models_geometry_object_4;
extern GJS_OBJECT city_escape_truck_models_geometry_object_5;
extern GJS_OBJECT city_escape_truck_models_geometry_object_9;
extern GJS_OBJECT city_escape_truck_models_geometry_object_10;
extern GJS_OBJECT city_escape_truck_models_geometry_object_11;
extern GJS_OBJECT city_escape_truck_models_geometry_object_12;
extern NJS_CNK_OBJECT city_escape_truck_models_chunk_object_3;
extern NJS_CNK_OBJECT city_escape_truck_models_chunk_object_8;
extern NJS_TEXLIST city_escape_truck_models_texture_list_1;
extern NJS_TEXLIST city_escape_truck_models_texture_list_2;
extern NJS_TEXLIST city_escape_truck_models_texture_list_3;
extern NJS_TEXLIST city_escape_truck_models_texture_list_4;
extern NJS_TEXLIST city_escape_truck_models_texture_list_5;
extern NJS_TEXLIST city_escape_truck_models_texture_list_6;
extern Route *city_escape_truck_runtime_records_pointer_table[2];
extern CCL_INFO city_escape_truck_runtime_records_collision_shapes_3;

int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void SetCityEscapeTruckTask(task *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,int,int);
f32 CapturePeriodicScalar(u32,s32,s32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *,s32);
void AL_TrailDraw(const AL_TRAIL_STYLE *,AL_TRAIL_BUFFER *,const NJS_POINT3 *);
void AL_TrailFree(void *,AL_TRAIL_BUFFER *);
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
s32 TruckCalculateRoutePose(f32 lateralOffset, f32 rearOffset, const void *route,
               s32 *segment, f32 *fraction, f32 advance,
               Point3 *position, Angle3 *angles, Angle3 *secondaryAngles,
               Point3 *lateralDirection);
void TruckInitRoutePose(task*t);
void TruckUpdateCollisionMatrices(task*t);
void TruckApproachAngles(Angle3*angle,Angle3*base);
void TruckApproachAnglesSlow(Angle3*angle,Angle3*base);
void ObjectCeTruck(task *tp);
void ObjectCeTruckDest(task *tp);
void ObjectCeTruckExec(Task *truck);
void ObjectCeTruckDisp(task *tp);
void ObjectCeTruckDispDely(task *tp);
void ObjectCeTruckDispShadow(task *tp);
f32 TruckSumHarmonics(Harmonic *,s32,u32);
s32 TruckGetRoutePoint(NJS_POINT3 *,s32,s32,NJS_POINT3 *);
extern GJS_OBJECT city_escape_truck_models_geometry_object_3;
extern GJS_OBJECT city_escape_truck_models_geometry_object_5;
extern GJS_OBJECT city_escape_truck_models_geometry_object_6;
#endif
