#ifndef STG39_CONTACT_RUNTIME_PRIVATE_H
#define STG39_CONTACT_RUNTIME_PRIVATE_H
#include <common/trail_buffer_types.h>
#include <sa2b_types.h>
#include <include/STAGE/stg39_mission_street_2p/contact_runtime_api.h>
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

/* Actual MAIN/control3d and MAIN/ninja_fog interfaces. */
Angle AdjustAngle(Angle from,Angle to,Angle step);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);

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
extern s32 aquatic_mine_wood_container_registry_signed_words;
extern WoodTaskRegistry wood_container_block_state;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
inline float fabsf(float f);
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *projection);
u32 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, s8 flag);
s32 ObjectMovableInitialize(taskwk *work, void *move, s32 mode);
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32 first, u32 second, float amount);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 blendEnabled);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 flags);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void late_DrawModel(GJS_MODEL *model);
void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, float radius, GXTexObj *texture, void *pixels, NJS_MATRIX *matrix);
void gjSetCurrentMatrixIdentity(void);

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
    };
    union {
        anywk *awp;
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
#include <OBJECT/gc_mobile_land_api.h>
void njCnkDrawModifierObject(const void *object);
extern NJS_CNK_OBJECT shadow_volume_root;

size_assert(StageResourceTask,0x50);
static_assert(offsetof(StageResourceTask,twp)==0x34);
static_assert(offsetof(StageResourceTask,chunkModel)==0x38);
static_assert(offsetof(StageResourceTask,textures)==0x3c);
static_assert(offsetof(StageResourceTask,captureModel)==0x40);
static_assert(offsetof(StageResourceTask,work)==0x4c);
int32_t CheckRangeOut(task *tp);
int CheckFlag0x20(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SetFlag0x20(task *tp);














s32 RegisterStackedObject(task *tp);

void UnregisterStackedObject(task *tp);

s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position);

void CaptureChunkModelDestroy(task *tp);

void CaptureChunkModelExec(task *tp);

void CaptureChunkModelDisplayZXY(task *tp);

void CaptureChunkModelDisplayY(task *tp);

s32 CaptureChunkModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags);

task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags);

void CaptureGinjaModelDestroy(task *tp);

void CaptureGinjaModelExec(task *tp);

void CaptureGinjaModelDisplayZXY(task *tp);

void CaptureGinjaModelDisplayY(task *tp);

s32 CaptureGinjaModelInitialize(task *tp, TextureList *textures, GJS_MODEL *model, CollisionInfo *info, s32 count, s32 flags);

s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum);

void TrailMidpoint(const Point *a, const Point *b, Point *result);


s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum);

s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum);

void DrawChunkModelColorMultiply(Model *model, u32 color);

void DrawGinjaModelWithVertexColor(LateModel *model, u32 color);

void DrawChunkWithReplacedColors(Model *model, u32 color);


f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window);

AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count);

f32 TrailEvaluateSquare(f32 value);

f32 TrailEvaluateSine(f32 value);

f32 TrailEvaluateLinear(f32 value);

f32 (*TrailSelectEvaluator(s32 flags))(f32);

void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);

void AL_TrailDraw(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position);

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance);


int CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit);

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
extern CCL_INFO  mission_2p_scene_collision_shapes_01;
size_assert(EnemyWork,0x210);
static_assert(offsetof(EnemyWork,playerIndex)==0x44);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,pos)==0x14);
size_assert(colliwk,0xA8);
static_assert(offsetof(colliwk,flag)==4);
void DestroyCatalogHitChild(task *tp);
void BreakableHitChildExecute(task *tp);
void BreakableHitChildInit(task *tp);
task *CatalogCreateChildEffect(task *parent,s32 slot,NJS_POINT3 *position);
static_assert(offsetof(taskwk,mode)==0);

/* Consumed private-layout fields, independently bound to the Original loads. */
static_assert(offsetof(AL_TRAIL_STYLE,flags)==0x0);
static_assert(offsetof(AL_TRAIL_STYLE,endWidth)==0x4);
static_assert(offsetof(AL_TRAIL_STYLE,startWidth)==0x8);
static_assert(offsetof(AL_TRAIL_STYLE,startColor)==0xC);
static_assert(offsetof(AL_TRAIL_STYLE,endColor)==0x10);
static_assert(offsetof(AL_TRAIL_STYLE,textureNumber)==0x18);
static_assert(offsetof(AL_TRAIL_BUFFER,points)==0x0);
static_assert(offsetof(AL_TRAIL_BUFFER,capacity)==0x4);
static_assert(offsetof(AL_TRAIL_BUFFER,head)==0x8);
static_assert(offsetof(AL_TRAIL_BUFFER,count)==0xC);
static_assert(offsetof(AL_TRAIL_BUFFER,lastFrame)==0x10);
static_assert(offsetof(StageResourceTask,exec)==0x10);
static_assert(offsetof(StageResourceTask,disp)==0x14);
static_assert(offsetof(StageResourceTask,dest)==0x18);
static_assert(offsetof(StageResourceTask,ocp)==0x30);
static_assert(offsetof(StageResourceTask,ginjaModel)==0x38);
static_assert(offsetof(TRAIL_COLOR_VERTEX,coordinates)==0x0);
static_assert(offsetof(TRAIL_COLOR_VERTEX,col)==0xC);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,coordinates)==0x0);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,u)==0xC);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,v)==0x10);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,col)==0x14);
size_assert(TRAIL_VECTOR_COORDINATES,12);
size_assert(TRAIL_COLOR_VERTEX,16);
size_assert(TRAIL_TEXTURE_VERTEX,24);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
#endif
