#ifndef STG10_CONTACT_RUNTIME_PRIVATE_H
#define STG10_CONTACT_RUNTIME_PRIVATE_H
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
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <Dolphin/GX/GXMisc.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/GX/GXFrameBuffer.h>
#include <Dolphin/GX/GXPixel.h>
#include <Dolphin/GX/GXTransform.h>
#include <Dolphin/mtx.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_registry.h>
#include <stddef.h>
inline float fabsf(float f);
/* Canonical scalar contracts; the module owns its sqrtf implementation elsewhere. */
extern f32 sqrtf(f32);
extern f32 atan2f(f32, f32);

/* Actual MAIN/control3d and MAIN/ninja_fog interfaces. */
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
/* A caller-bounded 30-vertex view of shared engine scratch, not a measured
 * whole scratch-object extent. Native writes no bounds check: callers must
 * emit at most 30 vertices and provide valid ring capacity/indices. The four
 * direct stg10 users at 36784..367C0 request count 8; the published callback
 * also has indirect callers, whose complete closure is not established here. */
typedef union {
    NJS_POLYGON_VTX colorApi[30];
    TRAIL_COLOR_VERTEX color[30];
    NJS_TEXTURE_VTX textureApi[30];
    TRAIL_TEXTURE_VERTEX texture[30];
} TRAIL_VERTEX_SCRATCH;
/* Shared engine scratch RAM: packed mesh writers use words; trail callers
 * use the caller-bounded vertex view above. No storage is allocated here. */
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
extern NJS_VECTOR metal_harbor_contact_collision_and_display_vectors;
extern s32 metal_harbor_capture_ribbon_signed_words;
extern WoodTaskRegistry wood_container_block_state;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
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

typedef struct GC_LAUNCH_MESHSET
{
  Uint16 type_matId;
  Uint16 nbMesh;
  Sint16 *meshes;
  Uint32 *attrs;
  NJS_VECTOR *normals;
  NJS_COLOR *vertcolor;
  NJS_TEX *vertuv;
} GC_LAUNCH_MESHSET;

typedef struct
{
  NJS_POINT3 *points;
  NJS_POINT3 *normals;
  Sint32 nbPoint;
  GC_LAUNCH_MESHSET *meshsets;
  NJS_MATERIAL *mats;
  Uint16 nbMeshset;
  Uint16 nbMat;
  NJS_POINT3 center;
  f32 radius;
} GC_LAUNCH_MODEL;

typedef struct GC_LAUNCH_OBJECT
{
  u32 evalflags;
  GC_LAUNCH_MODEL *model;
  NJS_POINT3 pos;
  Angle ang[3];
  f32 scl[3];
  struct GC_LAUNCH_OBJECT *child;
  struct GC_LAUNCH_OBJECT *sibling;
  u32 re_quat;
} GC_LAUNCH_OBJECT;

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
/* The capture actor stores the unsigned behavior value at offset 0x30. */
typedef struct CaptureMotionWork {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    NJS_ANGLE3 aim;
    NJS_ANGLE3 angularSpeed;
    u32 behavior;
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
extern CCL_INFO metal_harbor_contact_collision_and_display_collision_shapes_2[];
extern CCL_INFO metal_harbor_contact_collision_and_display_collision_shapes_1[];
extern CCL_INFO metal_harbor_contact_collision_and_display_collision_shapes_3;
size_assert(StageResourceTask,0x50);
size_assert(CaptureMotionWork,0x40);
size_assert(MobileWork,0x50);
size_assert(GC_LAUNCH_MESHSET,24);
size_assert(GC_LAUNCH_MODEL,40);
size_assert(GC_LAUNCH_OBJECT,0x38);
static_assert(offsetof(StageResourceTask,twp)==0x34);
static_assert(offsetof(StageResourceTask,chunkModel)==0x38);
static_assert(offsetof(StageResourceTask,textures)==0x3c);
static_assert(offsetof(StageResourceTask,captureModel)==0x40);
static_assert(offsetof(StageResourceTask,work)==0x4c);
static_assert(offsetof(CaptureMotionWork,behavior)==0x30);
static_assert(offsetof(MobileWork,worldCenter)==0x38);
static_assert(offsetof(MobileWork,chunkModel)==0x48);
static_assert(offsetof(MobileWork,attributes)==0x4c);
static_assert(offsetof(GC_LAUNCH_MODEL,center)==0x18);
static_assert(offsetof(GC_LAUNCH_MODEL,radius)==0x24);
int32_t CheckRangeOut(task *tp);
int CheckFlag0x20(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SetFlag0x20(task *tp);

extern const f32 metal_harbor_capture_ribbon_float_zero;
extern const f32 metal_harbor_capture_ribbon_float_one;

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

void CaptureChunkModelDestructor(task *tp);

void CaptureChunkModelExec(task *tp);

void CaptureChunkModelDispRotated(task *tp);

void CaptureChunkModelDispYaw(task *tp);

s32 CaptureChunkModelInit(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags);

task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags);

void CaptureGinjaModelDestructor(task *tp);

void CaptureGinjaModelExec(task *tp);

void CaptureGinjaModelDispRotated(task *tp);

void CaptureGinjaModelDispYaw(task *tp);

s32 CaptureGinjaModelInit(task *tp, TextureList *textures, GJS_MODEL *model, CollisionInfo *info, s32 count, s32 flags);

void StagePanelDispYaw(task *tp);

void StagePanelDispRotated(task *tp);

void StagePanelDestructor(task *tp);

void StagePanelExec(task *tp);

s32 StagePanelInstall(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, CCL_INFO *info, s32 count, const NJS_OBJECT *templateObject, s32 flags);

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

f32 TrailEvaluateIdentity(f32 value);

f32 (*TrailSelectEvaluator(s32 flags))(f32);

void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position);

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance);

s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);

s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit);

s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth);

void CarryableObjectDestructor(task *tp);

void CarryableObjectExec(task *tp);

void CarryableObjectDisp(task *tp);

void CarryableObjectCollisionExec(task *tp);

void CarryableObjectInit(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, u32 behavior, s32 flags);

s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint);

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset);

void CaptureBegin(CaptureState *view, float width, float scale, float offset, const CapturePoint *position, Angle *pitch, Angle *yaw);

void AL_EndShadowCapture(void *stateValue);

void AL_InitShadowCapture(void *stateValue, s32 resolutionValue);

void AL_FreeShadowCapture(void *stateValue);

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);

void DrawRingShadow(void);


/* Original overlay stores four 16-byte color vertices in an existing data owner. */
extern NJS_POLYGON_VTX metal_harbor_contact_collision_and_display_njs_polygon_vtx_records[4];
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, int, int);
void __njColorBlendingMode(int, int);
#include <include/STAGE/stg10_metal_harbor/screen_tint_api.h>
size_assert(NJS_POLYGON_VTX, 16);
static_assert(offsetof(NJS_POLYGON_VTX, col) == 12);
static_assert(sizeof(metal_harbor_contact_collision_and_display_njs_polygon_vtx_records) == 64);
static_assert(offsetof(ContactWork, matrix) == 0x0);
static_assert(offsetof(ContactWork, rotation) == 0x30);
static_assert(offsetof(ContactWork, flags) == 0x60);
static_assert(offsetof(ContactWork, local_offset) == 0x64);
static_assert(offsetof(ContactWork, ceiling_offset) == 0x70);
static_assert(offsetof(ContactWork, radius) == 0x74);
static_assert(offsetof(ContactWork, floor_offset) == 0x78);
static_assert(offsetof(ContactWork, snap_distance) == 0x7C);
static_assert(offsetof(ContactWork, wall_bounce) == 0x80);
static_assert(offsetof(ContactWork, bounce) == 0x84);
static_assert(offsetof(ContactWork, friction) == 0x88);
static_assert(offsetof(ContactWork, drag) == 0x8C);
static_assert(offsetof(ContactWork, turn) == 0x90);
static_assert(offsetof(ContactWork, previous_position) == 0x94);
static_assert(offsetof(ContactWork, normal) == 0xA0);
static_assert(offsetof(AL_TRAIL_STYLE, flags) == 0x0);
static_assert(offsetof(AL_TRAIL_STYLE, endWidth) == 0x4);
static_assert(offsetof(AL_TRAIL_STYLE, startWidth) == 0x8);
static_assert(offsetof(AL_TRAIL_STYLE, startColor) == 0xC);
static_assert(offsetof(AL_TRAIL_STYLE, endColor) == 0x10);
static_assert(offsetof(AL_TRAIL_STYLE, textureNumber) == 0x18);
static_assert(offsetof(AL_TRAIL_BUFFER, points) == 0x0);
static_assert(offsetof(AL_TRAIL_BUFFER, capacity) == 0x4);
static_assert(offsetof(AL_TRAIL_BUFFER, head) == 0x8);
static_assert(offsetof(AL_TRAIL_BUFFER, count) == 0xC);
static_assert(offsetof(AL_TRAIL_BUFFER, lastFrame) == 0x10);
static_assert(offsetof(StageResourceTask, exec) == 0x10);
static_assert(offsetof(StageResourceTask, disp) == 0x14);
static_assert(offsetof(StageResourceTask, dest) == 0x18);
static_assert(offsetof(StageResourceTask, ctp) == 0xC);
static_assert(offsetof(StageResourceTask, ocp) == 0x30);
static_assert(offsetof(StageResourceTask, mobile) == 0x40);
static_assert(offsetof(StageResourceTask, contact) == 0x3C);
static_assert(offsetof(CaptureMotionWork, speed) == 0x0);
static_assert(offsetof(CaptureMotionWork, acceleration) == 0xC);
static_assert(offsetof(CaptureMotionWork, aim) == 0x18);
static_assert(offsetof(CaptureMotionWork, angularSpeed) == 0x24);
static_assert(offsetof(GC_LAUNCH_MESHSET, meshes) == 0x4);
static_assert(offsetof(GC_LAUNCH_MESHSET, attrs) == 0x8);
static_assert(offsetof(GC_LAUNCH_MESHSET, normals) == 0xC);
static_assert(offsetof(GC_LAUNCH_MESHSET, vertcolor) == 0x10);
static_assert(offsetof(GC_LAUNCH_MESHSET, vertuv) == 0x14);
static_assert(offsetof(GC_LAUNCH_OBJECT, evalflags) == 0x0);
static_assert(offsetof(GC_LAUNCH_OBJECT, model) == 0x4);
static_assert(offsetof(GC_LAUNCH_OBJECT, pos) == 0x8);
static_assert(offsetof(GC_LAUNCH_OBJECT, ang) == 0x14);
static_assert(offsetof(GC_LAUNCH_OBJECT, scl) == 0x20);
static_assert(offsetof(GC_LAUNCH_OBJECT, child) == 0x2C);
static_assert(offsetof(GC_LAUNCH_OBJECT, sibling) == 0x30);
static_assert(offsetof(MobileWork, object) == 0x0);
static_assert(offsetof(MobileWork, textures) == 0x44);
static_assert(offsetof(MobileWork, ginjaModel) == 0x48);
static_assert(offsetof(WoodTaskRegistry, entries) == 0);
static_assert(sizeof(((WoodTaskRegistry *)0)->entries) == 0x400);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, smode) == 1);

#endif
