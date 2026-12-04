#ifndef STG19_CONTACT_RUNTIME_PRIVATE_H
#define STG19_CONTACT_RUNTIME_PRIVATE_H
#include <common/trail_buffer_types.h>
#include <sa2b_types.h>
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
#include <Dolphin/GX/GXMisc.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/GX/GXFrameBuffer.h>
#include <Dolphin/GX/GXPixel.h>
#include <Dolphin/GX/GXTransform.h>
#include <Dolphin/mtx.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_registry.h>
#include <stddef.h>

f32 sqrtf(f32);
f32 atan2f(f32, f32);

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
extern NJS_VECTOR sonic_shadow_jungle9_model_vectors;
extern s32 aquatic_mine_wood_container_registry_signed_words;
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
  GC_LAUNCH_OBJECT object;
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

extern const f32 sonic_shadow_contact_capture_trail_float_zero;
extern const f32 sonic_shadow_contact_capture_trail_float_one;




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

void CaptureBorrowedDestroy(task *tp);

void CaptureModelExec(task *tp);

void CaptureModelDisplayZXY(task *tp);

void CaptureModelDisplayY(task *tp);

s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags);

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

f32 TrailEvaluateIdentity(f32 value);

f32 (*TrailSelectEvaluator(s32 flags))(f32);

void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position);

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance);

s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);

s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth);

s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint);

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset);

void CaptureBegin(CaptureState *view, float width, float scale, float offset, const CapturePoint *position, Angle *pitch, Angle *yaw);

void AL_EndShadowCapture(void *stateValue);

void AL_InitShadowCapture(void *stateValue, s32 resolutionValue);

void AL_FreeShadowCapture(void *stateValue);

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);

void DrawRingShadow(void);


#include <common/enemy_work.h>
#include <common/phase_particle_api.h>
#include <common/flash_manager_api.h>
EnemyWork *EnemyAllocWork(task *tp);
void EnemyReleaseGroup(task *tp);
void DeadOut(task *tp);


size_assert(EnemyWork,0x210);
static_assert(offsetof(EnemyWork,playerIndex)==0x44);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,pos)==0x14);
size_assert(colliwk,0xA8);
static_assert(offsetof(colliwk,flag)==4);
/* Consumed native layout contract; these assertions allocate no storage. */
#define STG19_FIELD(type, field, offset) static_assert(offsetof(type,field)==(offset))
STG19_FIELD(ContactWork,matrix,0x0);
STG19_FIELD(ContactWork,rotation,0x30);
STG19_FIELD(ContactWork,flags,0x60);
STG19_FIELD(ContactWork,local_offset,0x64);
STG19_FIELD(ContactWork,ceiling_offset,0x70);
STG19_FIELD(ContactWork,radius,0x74);
STG19_FIELD(ContactWork,floor_offset,0x78);
STG19_FIELD(ContactWork,snap_distance,0x7C);
STG19_FIELD(ContactWork,wall_bounce,0x80);
STG19_FIELD(ContactWork,bounce,0x84);
STG19_FIELD(ContactWork,friction,0x88);
STG19_FIELD(ContactWork,drag,0x8C);
STG19_FIELD(ContactWork,turn,0x90);
STG19_FIELD(ContactWork,previous_position,0x94);
STG19_FIELD(ContactWork,normal,0xA0);
STG19_FIELD(ContactWork,query,0xAC);
STG19_FIELD(ContactWork,rotated_offset,0x178);
STG19_FIELD(ContactWork,previous_flags,0x184);
STG19_FIELD(ContactRecord,findflag,0x0);
STG19_FIELD(ContactRecord,angx,0x8);
STG19_FIELD(ContactRecord,angz,0xC);
STG19_FIELD(ContactRecord,onpos,0x10);
STG19_FIELD(ContactRecord,normal,0x14);
STG19_FIELD(ContactQuery,pos,0x0);
STG19_FIELD(ContactQuery,hit,0xC);
STG19_FIELD(AL_TRAIL_STYLE,flags,0x0);
STG19_FIELD(AL_TRAIL_STYLE,endWidth,0x4);
STG19_FIELD(AL_TRAIL_STYLE,startWidth,0x8);
STG19_FIELD(AL_TRAIL_STYLE,startColor,0xC);
STG19_FIELD(AL_TRAIL_STYLE,endColor,0x10);
STG19_FIELD(AL_TRAIL_STYLE,textureListAddress,0x14);
STG19_FIELD(AL_TRAIL_STYLE,textureNumber,0x18);
STG19_FIELD(AL_TRAIL_BUFFER,points,0x0);
STG19_FIELD(AL_TRAIL_BUFFER,capacity,0x4);
STG19_FIELD(AL_TRAIL_BUFFER,head,0x8);
STG19_FIELD(AL_TRAIL_BUFFER,count,0xC);
STG19_FIELD(AL_TRAIL_BUFFER,lastFrame,0x10);
STG19_FIELD(TRAIL_VECTOR_COORDINATES,vector,0x0);
STG19_FIELD(TRAIL_VECTOR_COORDINATES,coordinates,0x0);
STG19_FIELD(TRAIL_COLOR_VERTEX,coordinates,0x0);
STG19_FIELD(TRAIL_COLOR_VERTEX,col,0xC);
STG19_FIELD(TRAIL_TEXTURE_VERTEX,coordinates,0x0);
STG19_FIELD(TRAIL_TEXTURE_VERTEX,u,0xC);
STG19_FIELD(TRAIL_TEXTURE_VERTEX,v,0x10);
STG19_FIELD(TRAIL_TEXTURE_VERTEX,col,0x14);
STG19_FIELD(CaptureCameraProjectionFields,eye,0x0);
STG19_FIELD(CaptureCameraProjectionFields,direction,0xC);
STG19_FIELD(CaptureCameraProjectionFields,roll,0x18);
STG19_FIELD(CaptureCameraProjectionFields,fov,0x1C);
STG19_FIELD(CaptureCameraProjectionFields,near_clip,0x20);
STG19_FIELD(CaptureCameraProjectionFields,far_clip,0x24);
STG19_FIELD(CaptureCamera,ninja,0x0);
STG19_FIELD(CaptureCamera,fields,0x0);
STG19_FIELD(WoodTaskRegistry,entries,0x0);
STG19_FIELD(WoodTaskRegistry,entryTableTail,0x400);
STG19_FIELD(StageResourceTask,exec,0x10);
STG19_FIELD(StageResourceTask,disp,0x14);
STG19_FIELD(StageResourceTask,dest,0x18);
STG19_FIELD(StageResourceTask,ocp,0x30);
STG19_FIELD(StageResourceTask,twp,0x34);
STG19_FIELD(StageResourceTask,chunkModel,0x38);
STG19_FIELD(StageResourceTask,textures,0x3C);
STG19_FIELD(StageResourceTask,captureModel,0x40);
STG19_FIELD(StageResourceTask,name,0x44);
STG19_FIELD(StageResourceTask,work,0x4C);
STG19_FIELD(CaptureMotionWork,speed,0x0);
STG19_FIELD(CaptureMotionWork,acceleration,0xC);
STG19_FIELD(CaptureMotionWork,aim,0x18);
STG19_FIELD(CaptureMotionWork,angularSpeed,0x24);
STG19_FIELD(CaptureMotionWork,behavior,0x30);
STG19_FIELD(CaptureMotionWork,accelerationScale,0x34);
STG19_FIELD(CaptureMotionWork,friction,0x38);
STG19_FIELD(CaptureMotionWork,work,0x3C);
STG19_FIELD(MobileWork,object,0x0);
STG19_FIELD(MobileWork,worldCenter,0x38);
STG19_FIELD(MobileWork,textures,0x44);
STG19_FIELD(MobileWork,chunkModel,0x48);
STG19_FIELD(MobileWork,attributes,0x4C);
STG19_FIELD(GC_LAUNCH_MESHSET,type_matId,0x0);
STG19_FIELD(GC_LAUNCH_MESHSET,nbMesh,0x2);
STG19_FIELD(GC_LAUNCH_MESHSET,meshes,0x4);
STG19_FIELD(GC_LAUNCH_MESHSET,attrs,0x8);
STG19_FIELD(GC_LAUNCH_MESHSET,normals,0xC);
STG19_FIELD(GC_LAUNCH_MESHSET,vertcolor,0x10);
STG19_FIELD(GC_LAUNCH_MESHSET,vertuv,0x14);
STG19_FIELD(GC_LAUNCH_MODEL,points,0x0);
STG19_FIELD(GC_LAUNCH_MODEL,normals,0x4);
STG19_FIELD(GC_LAUNCH_MODEL,nbPoint,0x8);
STG19_FIELD(GC_LAUNCH_MODEL,meshsets,0xC);
STG19_FIELD(GC_LAUNCH_MODEL,mats,0x10);
STG19_FIELD(GC_LAUNCH_MODEL,nbMeshset,0x14);
STG19_FIELD(GC_LAUNCH_MODEL,nbMat,0x16);
STG19_FIELD(GC_LAUNCH_MODEL,center,0x18);
STG19_FIELD(GC_LAUNCH_MODEL,radius,0x24);
STG19_FIELD(GC_LAUNCH_OBJECT,evalflags,0x0);
STG19_FIELD(GC_LAUNCH_OBJECT,model,0x4);
STG19_FIELD(GC_LAUNCH_OBJECT,pos,0x8);
STG19_FIELD(GC_LAUNCH_OBJECT,ang,0x14);
STG19_FIELD(GC_LAUNCH_OBJECT,scl,0x20);
STG19_FIELD(GC_LAUNCH_OBJECT,child,0x2C);
STG19_FIELD(GC_LAUNCH_OBJECT,sibling,0x30);
STG19_FIELD(GC_LAUNCH_OBJECT,re_quat,0x34);
size_assert(TRAIL_VECTOR_COORDINATES,12);
size_assert(TRAIL_COLOR_VERTEX,16);
size_assert(TRAIL_TEXTURE_VERTEX,24);
size_assert(CaptureCameraProjectionFields,40);
size_assert(CaptureMatrix,48);
size_assert(CaptureProjection,64);
static_assert(sizeof(((TRAIL_VERTEX_SCRATCH *)0)->colorApi)/sizeof(NJS_POLYGON_VTX)==30);
static_assert(sizeof(((TRAIL_VERTEX_SCRATCH *)0)->textureApi)/sizeof(NJS_TEXTURE_VTX)==30);
static_assert(sizeof(((WoodTaskRegistry *)0)->entries)/sizeof(task *)==256);
static_assert(sizeof(((CaptureProjection *)0)[0][0])==16);
#undef STG19_FIELD
#endif
