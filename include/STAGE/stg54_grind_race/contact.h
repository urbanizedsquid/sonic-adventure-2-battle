#ifndef RECOVERED_STG54_CONTACT_H
#define RECOVERED_STG54_CONTACT_H
#include <common/trail_buffer_types.h>
#define CaptureBorrowedDestroy BorrowedModelTaskDestroy
#define CapturePointPassesDepth PointPassesDepthLimit
#define wood_container_block_state pyramid_cave_2p_capture_registry_storage_wood_task_registry
#define captureContactDirection pyramid_cave_2p_scene_vectors
#define captureContactRegistryInitialized grind_race_capture_contact_registry_initialized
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
#define CAPTURE_SCRATCH ((u32 *)0x80FFFE60u)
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
void BeginStageObjectShadowCapture(void *stateValue,NJS_POINT3 *position,s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);

#include <samt/sonic/light.h>
extern NJS_MATRIX nj_unit_matrix;
extern char stage_lighting_filename[32];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
extern char stg54_gc_bin_name[8];
s32 ReadResourceFileSize(const char *,void *);
void njMemCopy(void *,const void *,u32);
s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);
s32 LoadStageLightFile(const char *);
size_assert(LIGHT,32);
size_assert(LIGHT_GC,48);
static_assert(offsetof(LIGHT,inten)==12 && offsetof(LIGHT,ambient)==16 && offsetof(LIGHT,r)==20 && offsetof(LIGHT,g)==24 && offsetof(LIGHT,b)==28);
static_assert(offsetof(LIGHT_GC,lr)==12 && offsetof(LIGHT_GC,lg)==16 && offsetof(LIGHT_GC,lb)==20 && offsetof(LIGHT_GC,ar)==24 && offsetof(LIGHT_GC,ag)==28 && offsetof(LIGHT_GC,ab)==32 && offsetof(LIGHT_GC,flag)==36);
static_assert(sizeof(stage_lighting_filename)==32 && sizeof(stageLightRecords)==384 && sizeof(light_gc_table)==576);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_POINT3,12);
size_assert(NJS_VECTOR,12);
size_assert(NJS_MATRIX,48);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,24);
size_assert(GJS_MODEL,36);
static_assert(sizeof(s32)==4 && sizeof(u32)==4 && sizeof(uintptr_t)==4 && sizeof(void *)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38 && offsetof(task,fwp)==0x3C && offsetof(task,awp)==0x40 && offsetof(task,work)==0x4C);
static_assert(offsetof(taskwk,mode)==0 && offsetof(taskwk,smode)==1 && offsetof(taskwk,flag)==4 && offsetof(taskwk,wtimer)==6 && offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20 && offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(ContactWork,matrix)==0 && offsetof(ContactWork,rotation)==48 && offsetof(ContactWork,flags)==96 && offsetof(ContactWork,local_offset)==100);
static_assert(offsetof(ContactWork,ceiling_offset)==112 && offsetof(ContactWork,radius)==116 && offsetof(ContactWork,floor_offset)==120 && offsetof(ContactWork,snap_distance)==124);
static_assert(offsetof(ContactWork,wall_bounce)==128 && offsetof(ContactWork,bounce)==132 && offsetof(ContactWork,friction)==136 && offsetof(ContactWork,drag)==140 && offsetof(ContactWork,turn)==144);
static_assert(offsetof(ContactWork,previous_position)==148 && offsetof(ContactWork,normal)==160);
static_assert(sizeof(stg54_gc_bin_name)==8);
/* Runtime fields consumed by the trail and capture renderers. */
size_assert(TRAIL_VECTOR_COORDINATES,12);
size_assert(TRAIL_COLOR_VERTEX,16);
size_assert(TRAIL_TEXTURE_VERTEX,24);
size_assert(NJS_POLYGON_VTX,16);
size_assert(NJS_TEXTURE_VTX,24);
size_assert(CaptureCameraProjectionFields,40);
size_assert(NJS_CAMERA,40);
size_assert(CapturePoint,12);
size_assert(CaptureMatrix,48);
size_assert(CaptureProjection,64);
static_assert(sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(Vec)==12);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Vec,x)==0 && offsetof(Vec,y)==4 && offsetof(Vec,z)==8);
static_assert(offsetof(AL_TRAIL_STYLE,flags)==0 && offsetof(AL_TRAIL_STYLE,endWidth)==4 && offsetof(AL_TRAIL_STYLE,startWidth)==8);
static_assert(offsetof(AL_TRAIL_STYLE,startColor)==12 && offsetof(AL_TRAIL_STYLE,endColor)==16 && offsetof(AL_TRAIL_STYLE,textureListAddress)==20 && offsetof(AL_TRAIL_STYLE,textureNumber)==24);
static_assert(sizeof(((AL_TRAIL_STYLE *)0)->flags)==4 && sizeof(((AL_TRAIL_STYLE *)0)->endWidth)==4 && sizeof(((AL_TRAIL_STYLE *)0)->startColor)==4);
static_assert(offsetof(AL_TRAIL_BUFFER,points)==0 && offsetof(AL_TRAIL_BUFFER,capacity)==4 && offsetof(AL_TRAIL_BUFFER,head)==8 && offsetof(AL_TRAIL_BUFFER,count)==12 && offsetof(AL_TRAIL_BUFFER,lastFrame)==16);
static_assert(sizeof(((AL_TRAIL_BUFFER *)0)->points)==4 && sizeof(((AL_TRAIL_BUFFER *)0)->capacity)==4 && sizeof(((AL_TRAIL_BUFFER *)0)->lastFrame)==4);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES,vector)==0 && offsetof(TRAIL_VECTOR_COORDINATES,coordinates)==0 && sizeof(((TRAIL_VECTOR_COORDINATES *)0)->coordinates)==12);
static_assert(offsetof(TRAIL_COLOR_VERTEX,coordinates)==0 && offsetof(TRAIL_COLOR_VERTEX,col)==12 && sizeof(((TRAIL_COLOR_VERTEX *)0)->coordinates)==12);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,coordinates)==0 && offsetof(TRAIL_TEXTURE_VERTEX,u)==12 && offsetof(TRAIL_TEXTURE_VERTEX,v)==16 && offsetof(TRAIL_TEXTURE_VERTEX,col)==20 && sizeof(((TRAIL_TEXTURE_VERTEX *)0)->coordinates)==12);
static_assert(offsetof(NJS_POLYGON_VTX,x)==0 && offsetof(NJS_POLYGON_VTX,y)==4 && offsetof(NJS_POLYGON_VTX,z)==8 && offsetof(NJS_POLYGON_VTX,col)==12);
static_assert(offsetof(NJS_TEXTURE_VTX,x)==0 && offsetof(NJS_TEXTURE_VTX,y)==4 && offsetof(NJS_TEXTURE_VTX,z)==8 && offsetof(NJS_TEXTURE_VTX,u)==12 && offsetof(NJS_TEXTURE_VTX,v)==16 && offsetof(NJS_TEXTURE_VTX,col)==20);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,colorApi)==0 && offsetof(TRAIL_VERTEX_SCRATCH,color)==0 && offsetof(TRAIL_VERTEX_SCRATCH,textureApi)==0 && offsetof(TRAIL_VERTEX_SCRATCH,texture)==0);
static_assert(sizeof(((TRAIL_VERTEX_SCRATCH *)0)->colorApi)==480 && sizeof(((TRAIL_VERTEX_SCRATCH *)0)->color)==480 && sizeof(((TRAIL_VERTEX_SCRATCH *)0)->textureApi)==720 && sizeof(((TRAIL_VERTEX_SCRATCH *)0)->texture)==720);
static_assert(sizeof(((CaptureMatrix *)0)[0][0])==16 && sizeof(((CaptureProjection *)0)[0][0])==16);
static_assert(offsetof(CaptureCameraProjectionFields,eye)==0 && offsetof(CaptureCameraProjectionFields,direction)==12 && offsetof(CaptureCameraProjectionFields,roll)==24 && offsetof(CaptureCameraProjectionFields,fov)==28 && offsetof(CaptureCameraProjectionFields,near_clip)==32 && offsetof(CaptureCameraProjectionFields,far_clip)==36);
static_assert(sizeof(((CaptureCameraProjectionFields *)0)->eye)==12 && sizeof(((CaptureCameraProjectionFields *)0)->direction)==12 && sizeof(((CaptureCameraProjectionFields *)0)->roll)==4 && sizeof(((CaptureCameraProjectionFields *)0)->fov)==4 && sizeof(((CaptureCameraProjectionFields *)0)->near_clip)==4 && sizeof(((CaptureCameraProjectionFields *)0)->far_clip)==4);
static_assert(offsetof(NJS_CAMERA,px)==0 && offsetof(NJS_CAMERA,py)==4 && offsetof(NJS_CAMERA,pz)==8 && offsetof(NJS_CAMERA,vx)==12 && offsetof(NJS_CAMERA,vy)==16 && offsetof(NJS_CAMERA,vz)==20);
static_assert(offsetof(NJS_CAMERA,roll)==24 && offsetof(NJS_CAMERA,ang)==28 && offsetof(NJS_CAMERA,n_clip)==32 && offsetof(NJS_CAMERA,f_clip)==36);
static_assert(offsetof(CaptureCamera,ninja)==0 && offsetof(CaptureCamera,fields)==0);
#endif
