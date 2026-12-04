#ifndef STG30_CONTACT_RUNTIME_PRIVATE_H
#define STG30_CONTACT_RUNTIME_PRIVATE_H
#include <common/trail_buffer_types.h>
#include <sa2b_types.h>
#include <common/pressure_point_registry.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/camera.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njsystem.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <Dolphin/GX/GXMisc.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/GX/GXFrameBuffer.h>
#include <Dolphin/GX/GXPixel.h>
#include <Dolphin/GX/GXTransform.h>
#include <Dolphin/mtx.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_registry.h>
#include <stddef.h>

/* Actual SDK math and MAIN control3d/ninja_fog return conventions. */
f32 atan2f(f32,f32);
f32 sqrtf(f32);
Angle AdjustAngle(Angle from,Angle to,Angle step);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);


/* The six-direction query and allocated 392-byte contact state. */
typedef xssunit ContactRecord;
typedef xyyzzxsdwstr ContactQuery;
typedef struct ContactWork {
    NJS_MATRIX matrix;
    NJS_MATRIX rotation;
    s32 flags;
    NJS_VECTOR local_offset;
    f32 ceiling_offset;
    f32 radius;
    f32 floor_offset;
    f32 snap_distance;
    f32 wall_bounce;
    f32 bounce;
    f32 friction;
    f32 drag;
    s32 turn;
    NJS_VECTOR previous_position;
    NJS_VECTOR normal;
    ContactQuery query;
    NJS_VECTOR rotated_offset;
    s16 previous_flags;
} ContactWork;
typedef ContactWork CollisionProbe;
typedef ContactWork Probe;
typedef ContactWork TransformState;
typedef ContactWork CONTACT_RESOLVE_WORK;
typedef ContactQuery Query;
typedef ContactRecord Contact;
typedef NJS_ANGLE3 Angles;
typedef NJS_POINT3 Point;
typedef NJS_POINT3 Vector;
typedef NJS_TEXLIST TextureList;
typedef CCL_INFO CollisionInfo;
typedef NJS_CNK_MODEL Model;
typedef GJS_MODEL LateModel;
typedef playerwk PlayerCapturePrefix;
typedef Sa2GameState AL_TRAIL_FRAME_PREFIX;
typedef u32 CAPTURE_PERIOD_PARAM;
typedef s32 CAPTURE_SIGNED_PARAM;

typedef f32 (*AL_TRAIL_EVALUATOR)(f32);


typedef AL_TRAIL_BUFFER RibbonWork;
typedef AL_TRAIL_BUFFER TrailBuffer;
typedef AL_TRAIL_STYLE RibbonConfig;
typedef union {
    NJS_VECTOR vector;
    f32 coordinates[3];
} TRAIL_VECTOR_COORDINATES;
typedef struct {
    f32 coordinates[3];
    u32 col;
} TRAIL_COLOR_VERTEX;
typedef struct {
    f32 coordinates[3];
    f32 u;
    f32 v;
    u32 col;
} TRAIL_TEXTURE_VERTEX;
/* The observed runtime scratch holds 30 vertices for the native callers. */
typedef union {
    NJS_POLYGON_VTX colorApi[30];
    TRAIL_COLOR_VERTEX color[30];
    NJS_TEXTURE_VTX textureApi[30];
    TRAIL_TEXTURE_VERTEX texture[30];
} TRAIL_VERTEX_SCRATCH;
/* Shared engine scratch RAM: packed mesh writers use words; trail callers
 * use the independently bounded 30-vertex view. No storage is allocated here. */
#define CAPTURE_SCRATCH ((u32 *)0x80FFFE60u)
#define CAPTURE_VERTEX_SCRATCH ((TRAIL_VERTEX_SCRATCH *)0x80FFFE60u)
#define ContactZero 0.0f
#define ContactHalf 0.5f
#define TrailZero 0.0f
#define TrailOne 1.0f
#define TrailHalf 0.5f
#define CaptureZero 0.0f
#define CaptureOne 1.0f
#define CaptureHalf 0.5f
#define CaptureRegistryStep 20.0f
#define CaptureQueryHeight 11.0f
#define CaptureQueryRadiusSquared 64.0f
#define CaptureQuarterTurn 90.0f

typedef NJS_VECTOR CapturePoint;
typedef Mtx CaptureMatrix;
typedef Mtx44 CaptureProjection;
typedef struct CaptureCameraProjectionFields {
    Vec eye;
    Vec direction;
    Angle roll;
    Angle fov;
    f32 near_clip;
    f32 far_clip;
} CaptureCameraProjectionFields;
typedef union {
    NJS_CAMERA ninja;
    CaptureCameraProjectionFields fields;
} CaptureCamera;

size_assert(ContactWork,392);
size_assert(ContactRecord,32);
size_assert(ContactQuery,0xCC);
static_assert(OFFSET_OF(ContactWork,query)==0xAC);
static_assert(OFFSET_OF(ContactWork,rotated_offset)==0x178);
static_assert(OFFSET_OF(ContactWork,previous_flags)==0x184);
size_assert(AL_TRAIL_STYLE,28);
size_assert(AL_TRAIL_BUFFER,20);
size_assert(TRAIL_VERTEX_SCRATCH,720);
size_assert(CaptureCamera,40);
static_assert(OFFSET_OF(CameraSystemWork,njcam)==0x16C);
static_assert(OFFSET_OF(playerwk,htp)==0x94);
size_assert(WoodTaskRegistry,0x404);
#undef _nj_screen_
#undef _nj_current_matrix_ptr_
extern NJS_SCREEN _nj_screen_;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern CameraSystemWork camera_system_work[];
extern NJS_VECTOR FinalRushStageCollisionDiagnosticsVectors;
extern s32 final_rush_stacked_object_registry_initialized;
extern WoodTaskRegistry wood_container_block_state;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
inline float fabsf(float f);
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *projection);
u32 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, s8 flag);
void QueryStageContactShadow(const NJS_POINT3 *,NJS_VECTOR *,const NJS_ANGLE3 *,ContactWork *);
s32 ObjectMovableInitialize(taskwk *work, void *move, s32 mode);
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32 first, u32 second, float amount);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 blendEnabled);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 flags);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void late_DrawModel(GJS_MODEL *model);
void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, float radius, GXTexObj *texture, void *pixels, NJS_MATRIX *matrix);
void gjSetCurrentMatrixIdentity(void);


















































typedef struct MobileWork
{
  NJS_OBJECT object;
  NJS_POINT3 worldCenter;
  NJS_TEXLIST *textures;
  union {
      NJS_CNK_MODEL *chunkModel;
      GJS_MODEL *ginjaModel;
  };
  u32 attributes;
} MobileWork;

/* These callback families borrow work slots for graphics resources. This is the
 * complete 0x50-byte task ABI; each callback selects its active resource member. */
typedef struct StageResourceTask {
    task *next;
    task *last;
    task *ptp;
    task *ctp;
    task_exec exec;
    task_exec disp;
    task_exec dest;
    task_exec disp_dely;
    task_exec disp_sort;
    task_exec disp_late;
    task_exec disp_last;
    task_exec disp_shad;
    OBJ_CONDITION *ocp;
    taskwk *twp;
    union {
        motionwk *mwp;
        NJS_CNK_MODEL *chunkModel;
        GJS_MODEL *ginjaModel;
    };
    union {
        forcewk *fwp;
        NJS_TEXLIST *textures;
        ContactWork *contact;
    };
    union {
        anywk *awp;
        MobileWork *mobile;
        GJS_MODEL *captureModel;
    };
    char *name;
    u32 id;
    union {
        s32 value;
        void *ptr;
        NJS_TEXLIST *captureTextures;
    } work;
} StageResourceTask;
/* The capture actor's motion allocation uses word30 as an opaque behavior
 * handle. Its speed, acceleration, angles and trailing work retain the SDK ABI. */
typedef struct CaptureMotionWork {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    NJS_ANGLE3 aim;
    NJS_ANGLE3 angularSpeed;
    void *behavior;
    f32 accelerationScale;
    f32 friction;
    union {
        u32 value;
        void *ptr;
    } work;
} CaptureMotionWork;
#include <OBJECT/gc_mobile_land_api.h>
void njCnkDrawModifierObject(const void *object);
extern NJS_CNK_OBJECT shadow_volume_root;
extern CCL_INFO FinalRushStageCollisionDiagnosticsCollisionShapes_02[];
extern CCL_INFO FinalRushStageCollisionDiagnosticsCollisionShapes_01[];
extern CCL_INFO FinalRushStageCollisionDiagnosticsCollisionShapes_03;
size_assert(StageResourceTask,0x50);
size_assert(CaptureMotionWork,0x40);
size_assert(MobileWork,0x50);
size_assert(NJS_MODEL,40);
size_assert(NJS_OBJECT,0x38);
static_assert(offsetof(StageResourceTask,twp)==0x34);
static_assert(offsetof(StageResourceTask,chunkModel)==0x38);
static_assert(offsetof(StageResourceTask,textures)==0x3c);
static_assert(offsetof(StageResourceTask,captureModel)==0x40);
static_assert(offsetof(StageResourceTask,work)==0x4c);
static_assert(offsetof(CaptureMotionWork,behavior)==0x30);
static_assert(offsetof(MobileWork,worldCenter)==0x38);
static_assert(offsetof(MobileWork,chunkModel)==0x48);
static_assert(offsetof(MobileWork,attributes)==0x4c);
static_assert(offsetof(NJS_MODEL,center)==0x18);
static_assert(offsetof(NJS_MODEL,r)==0x24);
int32_t CheckRangeOut(task *tp);
int CheckFlag0x20(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SetFlag0x20(task *tp);

void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context, CollisionProbe *probe);

void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, CollisionProbe *probe);

void ContactResolveSides(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, Probe *probe);

void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status, TransformState *state);

void ContactWorkFree(void *memory);

TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles);

void InitializeMovableContact(task *tp);

void ReleaseMovableContact(task *tp);

void UpdateMovableObjectPush(task *tp);

s32 RegisterStackedObject(task *tp);

void UnregisterStackedObject(task *tp);

s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position);

void CaptureChunkModelDestroy(task *tp);

void CaptureModelExec(task *tp);

void CaptureModelDisplayZXY(task *tp);

void CaptureModelDisplayY(task *tp);

s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags);

void MobileChunkDisplayY(task *tp);

void MobileChunkDisplayRotated(task *tp);

void FreeContactCaptureTrailWork(task *tp);

void MobileCollisionExec(task *tp);

s32 ContactCaptureTrailInit(task *tp, NJS_TEXLIST *textures, Model *model, CCL_INFO *info, s32 count, NJS_OBJECT *templateObject, s32 flags);

task *MobileCreateChild(task *parent, NJS_TEXLIST *textures, Model *model, CCL_INFO *info, s32 count, NJS_OBJECT *templateObject, s32 flags);

task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags);











s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum);

void TrailMidpoint(const Point *a, const Point *b, Point *result);

s32 SetChunkVertexColors(u32 *stream, u32 color);

s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum);

s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum);

void DrawChunkModelColorMultiply(Model *model, u32 color);

void DrawGinjaModelWithVertexColor(LateModel *model, u32 color);

void DrawChunkWithReplacedColors(Model *model, u32 color);

s32 GetPlayerHoldingTask(task *tp);

f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window);


AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count);

f32 TrailEvaluateSquare(f32 value);

f32 TrailEvaluateSine(f32 value);

f32 TrailEvaluateLinear(f32 value);

f32 (*TrailSelectEvaluator(s32 flags))(f32);

void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position);

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance);

s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);

s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit);

s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth);

void CapturePressurePointDestroy(task *tp);

void CarryableObjectExec(task *tp);

void CarryableObjectDisp(task *tp);

void CarryableObjectCollisionExec(task *tp);

void InitCapturePressurePoint(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, void *behavior, s32 flags);

s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint);

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset);

void BeginStageShadowCaptureView(CaptureState *view, float width, float scale, float offset, const CapturePoint *position, Angle *pitch, Angle *yaw);

void AL_EndShadowCapture(void *stateValue);

void AL_InitShadowCapture(void *stateValue, s32 resolutionValue);

void AL_FreeShadowCapture(void *stateValue);

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);

void DrawRingShadow(void);


#include <samt/sonic/land.h>
enum { STAGE_CNK_VERTEX_COLOR = 0x23, STAGE_CNK_VERTEX_NORMAL_COLOR = 0x2A };
#include <stdio.h>
/* The Ninja chunk header precedes packed vertex records. All three supported
 * vertex forms share their initial position; cursor strides use record sizes. */
typedef struct StageChunkHeader {
    u16 words;
    u16 type;
    u16 count;
    u16 index;
} StageChunkHeader;
typedef struct StageChunkColorVertex {
    NJS_POINT3 position;
    u32 color;
} StageChunkColorVertex;
typedef struct StageChunkNormalVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} StageChunkNormalVertex;
typedef struct StageChunkNormalColorVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    u32 color;
} StageChunkNormalColorVertex;
typedef union StageChunkVertex {
    StageChunkColorVertex colored;
    StageChunkNormalVertex normal;
    StageChunkNormalColorVertex normalColored;
} StageChunkVertex;
size_assert(StageChunkVertex,28);
static_assert(offsetof(StageChunkVertex,colored)==0);
static_assert(offsetof(StageChunkVertex,normal)==0);
static_assert(offsetof(StageChunkVertex,normalColored)==0);
static_assert(offsetof(StageChunkColorVertex,position)==0);
static_assert(offsetof(StageChunkNormalVertex,position)==0);
static_assert(offsetof(StageChunkNormalColorVertex,position)==0);
size_assert(StageChunkHeader,8);
size_assert(StageChunkColorVertex,16);
size_assert(StageChunkNormalVertex,24);
size_assert(StageChunkNormalColorVertex,28);
size_assert(OBJ_LANDENTRY,0x20);
size_assert(OBJ_LANDTABLE,0x20);
static_assert(offsetof(StageChunkHeader,count)==4);
static_assert(offsetof(StageChunkHeader,type)==2);
static_assert(offsetof(OBJ_LANDENTRY,pObject)==0x10);
static_assert(offsetof(OBJ_LANDENTRY,slAttribute)==0x1c);
static_assert(offsetof(OBJ_LANDTABLE,pLandEntry)==0x10);
extern char FinalRushStageCollisionDiagnosticsCharacters[];
f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
int IsPointWithinViewDepth(NJS_POINT3 *, f32, f32);
void CalcChunkModelBounds(NJS_CNK_MODEL *);
void CalcGinjaModelBounds(GJS_MODEL *);
void UpdateChunkLandRadii(const OBJ_LANDTABLE *);
void UpdateGinjaLandRadii(const OBJ_LANDTABLE *);

#endif
