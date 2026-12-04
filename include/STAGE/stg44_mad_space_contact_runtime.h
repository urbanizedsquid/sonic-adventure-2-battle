#ifndef RECOVERED_STG44_CONTACT_RUNTIME_H
#define RECOVERED_STG44_CONTACT_RUNTIME_H
#include <common/contact_capture_overlay.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stdlib.h>
#include <string.h>
float sqrtf(float value);

/* The 56-byte Native collision object and its basic-model geometry. */
typedef struct GC_LAUNCH_MESHSET {
    u16 type_matId;
    u16 nbMesh;
    s16 *meshes;
    u32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} GC_LAUNCH_MESHSET;
typedef struct GC_LAUNCH_MODEL {
    NJS_POINT3 *points;
    NJS_VECTOR *normals;
    s32 nbPoint;
    GC_LAUNCH_MESHSET *meshsets;
    NJS_MATERIAL *mats;
    u16 nbMeshset;
    u16 nbMat;
    NJS_POINT3 center;
    f32 radius;
} GC_LAUNCH_MODEL;
typedef struct GC_LAUNCH_OBJECT {
    u32 evalflags;
    GC_LAUNCH_MODEL *model;
    NJS_POINT3 pos;
    Angle ang[3];
    f32 scl[3];
    struct GC_LAUNCH_OBJECT *child;
    struct GC_LAUNCH_OBJECT *sibling;
    u32 quaternionRealBits; /* Included in the Native 56-byte template copy. */
} GC_LAUNCH_OBJECT;
typedef struct MobileWork {
    GC_LAUNCH_OBJECT object;
    NJS_POINT3 worldCenter;
    NJS_TEXLIST *textures;
    union {
        NJS_CNK_MODEL *model;
        GJS_MODEL *ginjaModel;
    };
    u32 attributes;
} MobileWork;
/* These callbacks borrow the task work slots for their resource pointers. */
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
    };
    char *name;
    u32 id;
    union {
        s32 value;
        void *ptr;
    } work;
} StageResourceTask;
size_assert(GC_LAUNCH_MESHSET, 24);
size_assert(GC_LAUNCH_MODEL, 40);
size_assert(GC_LAUNCH_OBJECT, 56);
size_assert(MobileWork, 80);
size_assert(StageResourceTask, 0x50);
static_assert(offsetof(GC_LAUNCH_MODEL, center) == 0x18);
static_assert(offsetof(GC_LAUNCH_MODEL, radius) == 0x24);
static_assert(offsetof(GC_LAUNCH_OBJECT, evalflags) == 0);
static_assert(offsetof(GC_LAUNCH_OBJECT, model) == 4);
static_assert(offsetof(GC_LAUNCH_OBJECT, pos) == 8);
static_assert(offsetof(GC_LAUNCH_OBJECT, ang) == 0x14);
static_assert(offsetof(GC_LAUNCH_OBJECT, scl) == 0x20);
static_assert(offsetof(GC_LAUNCH_OBJECT, child) == 0x2C);
static_assert(offsetof(GC_LAUNCH_OBJECT, sibling) == 0x30);
static_assert(offsetof(GC_LAUNCH_OBJECT, quaternionRealBits) == 0x34);
static_assert(offsetof(MobileWork, object) == 0);
static_assert(offsetof(MobileWork, worldCenter) == 0x38);
static_assert(offsetof(MobileWork, textures) == 0x44);
static_assert(offsetof(MobileWork, model) == 0x48);
static_assert(offsetof(MobileWork, ginjaModel) == 0x48);
static_assert(offsetof(MobileWork, attributes) == 0x4C);
static_assert(offsetof(StageResourceTask, twp) == 0x34);
static_assert(offsetof(StageResourceTask, chunkModel) == 0x38);
static_assert(offsetof(StageResourceTask, textures) == 0x3C);
static_assert(offsetof(StageResourceTask, mobile) == 0x40);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, smode) == 1);
extern NJS_VECTOR MadSpaceParticleEffectVectorAndTaskNameIncVectors;
extern s32 captureContactRegistryInitialized;
extern s32 MadSpaceParticleEffectVectorAndTaskNameIncSignedWordValues[5];
extern char stg44_com_obj_dmy_se_name[];
Angle AdjustAngle(Angle from, Angle to, Angle step);
int32_t CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void QueryStageContactShadow(const NJS_POINT3 *, NJS_VECTOR *, const NJS_ANGLE3 *, ContactWork *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
/* TODO: reproduce the constant pool's four-byte zero tail. */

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
void StageModelObjectDest(task *tp);
void CaptureModelExec(task *tp);
void CaptureModelDisplayZXY(task *tp);
void CaptureModelDisplayY(task *tp);
s32 CaptureModelInitialize(task *tp,TextureList *textures,Model *model,CollisionInfo *info,s32 count,s32 flags);
void MobileLandObjectDispYaw(task *tp);
void MobileLandObjectDisp(task *tp);
void MobileLandObjectDest(task *tp);
void MobileLandObjectExec(task *tp);
s32 InitMobileLandObject(task *tp,NJS_TEXLIST *textures,Model *model,
              CCL_INFO *info,s32 count,GC_LAUNCH_OBJECT *templateObject,s16 flags,u32 extraAttributes);
task *CreateMobileLandChild(task *parent,NJS_TEXLIST *textures,Model *model,
                CCL_INFO *info,s32 count,GC_LAUNCH_OBJECT *templateObject,s16 flags,u32 attributes);
task *CreateObjectCollisionChildTask(task *parent,TextureList *textures,void *model,CollisionInfo *info,s32 count,s32 flags);
void MobileLandGinjaDispYaw(task *tp);
void MobileLandGinjaDisp(task *tp);
void MobileLandGinjaDest(task *tp);
void MobileLandGinjaExec(task *tp);
s32 InitMobileLandGinjaObject(task *tp,NJS_TEXLIST *textures,GJS_MODEL *model,
              CCL_INFO *info,s32 count,GC_LAUNCH_OBJECT *templateObject,s16 flags,u32 extraAttributes);
s32 CaptureStreamReplaceColor(u32 *destination,u32 *source,u32 color,u32 unusedMaximum);
void GetPointMidpoint(const Point *a,const Point *b,Point *result);
s32 SetChunkVertexColors(u32 *stream, u32 color);
s32 CaptureStreamMultiplyColor(u32 *destination,u32 *source,u32 multiplier,u32 unusedMaximum);
s32 CaptureMultiplyColors(u32 *destination,u32 *source,s32 count,u32 multiplier,u32 unusedMaximum);
void DrawChunkModelColorMultiply(Model *model,u32 color);
void DrawGinjaModelWithVertexColor(LateModel *model,u32 color);
void DrawChunkWithReplacedColors(Model *model,u32 color);
s32 GetPlayerHoldingTask(task *tp);
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period,CAPTURE_SIGNED_PARAM threshold,CAPTURE_SIGNED_PARAM window);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused,s32 count);
f32 TrailCurveQuadratic(f32 value);
f32 TrailCurveSine(f32 value);
f32 TrailCurveLinear(f32 value);
f32 (*GetTrailCurve(s32 flags))(f32);
void DrawColoredTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawTexturedTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawStageTrailRibbon(void *configValue,AL_TRAIL_BUFFER *instance,NJS_VECTOR *position);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *instance);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);
s32 IsPointWithinViewDepth(const NJS_POINT3 *point,f32 limit);
s32 CheckTransformedPointDepth(const NJS_POINT3 *point,f32 limit,f32 *depth);
s32 CaptureProjectPoint(const NJS_POINT3 *point,NJS_POINT3 *screenPoint);
void ComObjDmySe(task *tp);
void PlayImpact(s32 kind, const NJS_POINT3 *position);
void BeginStageObjectShadowCapture(void *stateValue,NJS_POINT3 *position,s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
void BeginShadowCaptureEx(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);
#endif
