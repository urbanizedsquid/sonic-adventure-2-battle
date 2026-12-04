#ifndef STAGE56_CONTACT_RUNTIME_H
#define STAGE56_CONTACT_RUNTIME_H

/* Contact resolution, capture rendering and trail buffers. */
#ifndef COMMON_CONTACT_CAPTURE_TRAIL_H
#define COMMON_CONTACT_CAPTURE_TRAIL_H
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
#ifndef CAPTURE_VALUE_GC_TYPES_H
#define CAPTURE_VALUE_GC_TYPES_H
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/GX/GXTypes.h>
#include <stddef.h>

/* The capture writer concatenates the light/current matrices into this first
 * member. The texture-region reader copies that same 3x4 matrix and loads it
 * with GXLoadTexMtxImm. These are SDK matrix/texture values, not reserved bytes. */
typedef NJS_POINT3 Point;
typedef GXTexObj TexObj32;
#ifndef CAPTURE_STATE_GC_TYPEDEF
#define CAPTURE_STATE_GC_TYPEDEF
typedef struct CaptureState CaptureState;
#endif
struct CaptureState {
    NJS_MATRIX matrix;
    GXTexObj texture;
    u32 resolution;
    void *buffer;
};
typedef char capture_value_matrix48[sizeof(NJS_MATRIX)==48?1:-1];
typedef char capture_value_point12[sizeof(Point)==12?1:-1];
typedef char capture_value_texture32[sizeof(GXTexObj)==32?1:-1];
typedef char capture_value_matrix0[offsetof(CaptureState,matrix)==0?1:-1];
typedef char capture_value_texture48[offsetof(CaptureState,texture)==48?1:-1];
typedef char capture_value_resolution80[offsetof(CaptureState,resolution)==80?1:-1];
typedef char capture_value_buffer84[offsetof(CaptureState,buffer)==84?1:-1];
typedef char capture_value_extent88[sizeof(CaptureState)==88?1:-1];
#endif

#ifndef COMMON_CAPTURE_REGISTRY_H
#define COMMON_CAPTURE_REGISTRY_H
#include <samt/sonic/task.h>

/* Only the 256 task entries are consumed by the nearest-container renderer.
 * Preserve the final unrecovered word of the actual 0x404-byte registry. */
typedef struct WoodTaskRegistry {
    task *entries[256];
    u32 opaqueAfterEntries;
} WoodTaskRegistry;

#endif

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
extern WoodTaskRegistry eternal_engine_2p_wood_container_registry_wood_task_registry;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *,const NJS_PLANE *,NJS_POINT3 *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
void QueryStageContactShadow(const NJS_POINT3 *,NJS_VECTOR *,const NJS_ANGLE3 *,ContactWork *);
s32 ObjectMovableInitialize(taskwk *,MOVE_WORK *,s32);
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
void CaptureBorrowedDestroy(task *tp);
void CaptureModelExec(task *tp);
void CaptureModelDisplayZXY(task *tp);
void CaptureModelDisplayY(task *tp);
s32 CaptureModelInitialize(task *tp,TextureList *textures,Model *model,CollisionInfo *info,s32 count,s32 flags);
s32 CaptureStreamReplaceColor(u32 *destination,u32 *source,u32 color,u32 unusedMaximum);
void TrailMidpoint(const Point *a,const Point *b,Point *result);
s32 SetChunkVertexColors(u32 *stream, u32 color);
s32 CaptureStreamMultiplyColor(u32 *destination,u32 *source,u32 multiplier,u32 unusedMaximum);
s32 CaptureMultiplyColors(u32 *destination,u32 *source,s32 count,u32 multiplier,u32 unusedMaximum);
f32 TrailEvaluateSquare(f32 value);
f32 TrailEvaluateSine(f32 value);
f32 TrailEvaluateIdentity(f32 value);
f32 (*TrailSelectEvaluator(s32 flags))(f32);
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
s32 CapturePointPassesDepth(const NJS_POINT3 *point,f32 limit);
s32 CaptureProjectPoint(const NJS_POINT3 *point,NJS_POINT3 *screenPoint);
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void DrawRingShadow(void);

#endif

#endif
