#ifndef RECOVERED_STG11_CONTACT_RUNTIME_H
#define RECOVERED_STG11_CONTACT_RUNTIME_H
#include <common/contact_capture_overlay.h>
#include <common/enemy_work.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/phase_particle_api.h>
#include <common/flash_manager_api.h>
#include <stdlib.h>
#include <string.h>

/* The 56-byte Native collision object and its basic-model geometry. */
#include <samt/ninja/njbasic.h>
typedef struct MobileWork {
    NJS_OBJECT object;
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
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(MobileWork, 80);
size_assert(StageResourceTask, 0x50);
static_assert(offsetof(NJS_MODEL, center) == 0x18);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
static_assert(offsetof(NJS_OBJECT, evalflags) == 0);
static_assert(offsetof(NJS_OBJECT, model) == 4);
static_assert(offsetof(NJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_OBJECT, ang) == 0x14);
static_assert(offsetof(NJS_OBJECT, scl) == 0x20);
static_assert(offsetof(NJS_OBJECT, child) == 0x2C);
static_assert(offsetof(NJS_OBJECT, sibling) == 0x30);
static_assert(offsetof(NJS_OBJECT, re_quat) == 0x34);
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
/* Actual shared enemy allocation and native player-index byte. */
size_assert(EnemyWork,0x210);
static_assert(offsetof(EnemyWork,playerIndex)==0x44);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
/* Native variable shifts use the low six count bits; bit5 yields zero. */
#define SwitchSlotBit(count) (((u32)(count)&32u) ? 0u : (1u<<((u32)(count)&31u)))
void EnemyReleaseGroup(task *);
EnemyWork *EnemyAllocWork(task *);
void DeadOut(task *);
Angle AdjustAngle(Angle from, Angle to, Angle step);
int32_t CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void QueryStageContactShadow(const NJS_POINT3 *, NJS_VECTOR *, const NJS_ANGLE3 *, ContactWork *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern NJS_VECTOR iron_gate_stage_panel_vectors;
extern s32 captureContactRegistryInitialized;
extern s32 iron_gate_stage_panel_signed_words[5];
extern char iron_gate_com_obj_dmy_se_text[];
extern CCL_INFO iron_gate_stage_panel_collision_shapes_1;
extern CCL_INFO iron_gate_stage_panel_collision_shapes_2[1];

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
void StagePanelDispYaw(task *tp);
void StagePanelDispRotated(task *tp);
void StagePanelInstallDest(task *tp);
void StagePanelInstallExec(task *tp);
s32 StagePanelInstall(task *tp,NJS_TEXLIST *textures,GJS_MODEL *model,
              CCL_INFO *info,s32 count,const NJS_OBJECT *templateObject,s32 flags);
void CollisionVolumeChildDestroy(task *tp);
void CollisionChildExec(task *tp);
void InitPanelCollision(task *tp,f32 x,f32 y,f32 z);
task *CreatePanelCollision(task *parent,NJS_ANGLE3 *angles,NJS_VECTOR *size);
s32 CaptureStreamReplaceColor(u32 *destination,u32 *source,u32 color,u32 unusedMaximum);
void TrailMidpoint(const Point *a,const Point *b,Point *result);
s32 SetChunkVertexColors(u32 *stream, u32 color);
s32 CaptureStreamMultiplyColor(u32 *destination,u32 *source,u32 multiplier,u32 unusedMaximum);
s32 CaptureMultiplyColors(u32 *destination,u32 *source,s32 count,u32 multiplier,u32 unusedMaximum);
void DrawChunkModelColorMultiply(Model *model,u32 color);
void CaptureDrawTintedModel(LateModel *model,u32 color);
void DrawChunkWithReplacedColors(Model *model,u32 color);
s32 GetPlayerHoldingTask(task *tp);
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period,CAPTURE_SIGNED_PARAM threshold,CAPTURE_SIGNED_PARAM window);
u32 RadiusCulledChildColor(u32 period,s32 onset,s32 fade);
void CapsuleChildInit(task *tp);
task *CreateCapsuleChild(task *parent,s32 slot,NJS_POINT3 *position);
void CapsuleChildDestroy(task *tp);
void CapsuleChildExec(task *tp);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused,s32 count);
f32 TrailEvaluateSquare(f32 value);
f32 TrailEvaluateSine(f32 value);
f32 TrailEvaluateLinear(f32 value);
f32 (*SelectTrailEvaluator(s32 flags))(f32);
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawStageTrailRibbon(void *configValue,AL_TRAIL_BUFFER *instance,NJS_VECTOR *position);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *instance);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);
s32 IsPointWithinViewDepth(const NJS_POINT3 *point,f32 limit);
s32 CheckTransformedPointDepth(const NJS_POINT3 *point,f32 limit,f32 *depth);
s32 CaptureProjectPoint(const NJS_POINT3 *point,NJS_POINT3 *screenPoint);
void ComObjDmySe(task *tp);
void PlayImpact(u32 kind, const NJS_POINT3 *position);
void BeginStageObjectShadowCapture(void *stateValue,NJS_POINT3 *position,s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                const CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue,s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void DrawRingShadow(void);
#endif
