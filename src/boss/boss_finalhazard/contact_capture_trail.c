#include <common/task_light.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>


#include <common/contact_capture_records.h>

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
extern NJS_VECTOR boss_last2_bombfire_contact_vectors;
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
void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, f32 radius,
                 GXTexObj *texture, void *pixels, NJS_MATRIX *matrix);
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

/* Reuse the existing complete 392-byte contact work and its actual query. */
size_assert(ContactWork, 0x188);
static_assert(OFFSET_OF(ContactWork, flags) == 0x60);
static_assert(OFFSET_OF(ContactWork, local_offset) == 0x64);
static_assert(OFFSET_OF(ContactWork, query) == 0xAC);
static_assert(OFFSET_OF(ContactWork, rotated_offset) == 0x178);
size_assert(xyyzzxsdwstr, 0xCC);
static_assert(OFFSET_OF(xyyzzxsdwstr, pos) == 0);
size_assert(NJS_VECTOR, 0xC);
static_assert(OFFSET_OF(NJS_VECTOR, x) == 0);
static_assert(OFFSET_OF(NJS_VECTOR, y) == 4);
static_assert(OFFSET_OF(NJS_VECTOR, z) == 8);
size_assert(NJS_ANGLE3, 0xC);
static_assert(OFFSET_OF(NJS_ANGLE3, x) == 0);
static_assert(OFFSET_OF(NJS_ANGLE3, y) == 4);
static_assert(OFFSET_OF(NJS_ANGLE3, z) == 8);
size_assert(task, 0x50);
static_assert(OFFSET_OF(task, mwp) == 0x38);
size_assert(NJS_MATRIX, 0x30);
static_assert(OFFSET_OF(NJS_MATRIX, m) == 0);
/* The camera path writes two matrices into slots 6 and 7 of the same table. */
static_assert(sizeof(LIGHT_GC) == sizeof(NJS_MATRIX));
static_assert(OFFSET_OF(LIGHT, x) == 0x0);
static_assert(OFFSET_OF(LIGHT, y) == 0x4);
static_assert(OFFSET_OF(LIGHT, z) == 0x8);
static_assert(OFFSET_OF(LIGHT, inten) == 0xC);
static_assert(OFFSET_OF(LIGHT, ambient) == 0x10);
static_assert(OFFSET_OF(LIGHT, r) == 0x14);
static_assert(OFFSET_OF(LIGHT, g) == 0x18);
static_assert(OFFSET_OF(LIGHT, b) == 0x1C);
static_assert(OFFSET_OF(LIGHT_GC, x) == 0x0);
static_assert(OFFSET_OF(LIGHT_GC, y) == 0x4);
static_assert(OFFSET_OF(LIGHT_GC, z) == 0x8);
static_assert(OFFSET_OF(LIGHT_GC, lr) == 0xC);
static_assert(OFFSET_OF(LIGHT_GC, lg) == 0x10);
static_assert(OFFSET_OF(LIGHT_GC, lb) == 0x14);
static_assert(OFFSET_OF(LIGHT_GC, ar) == 0x18);
static_assert(OFFSET_OF(LIGHT_GC, ag) == 0x1C);
static_assert(OFFSET_OF(LIGHT_GC, ab) == 0x20);
static_assert(OFFSET_OF(LIGHT_GC, flag) == 0x24);
extern NJS_MATRIX nj_unit_matrix;
void SetLightRecord(u32, LIGHT *);
void SetPlayerLightIndex(s32, s32);
s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



void QueryStageContactShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
{
    float x, y, z;
    int flags;
    NJS_VECTOR local;
    xyyzzxsdwstr *shadow = &work->query;
    local = work->local_offset;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njCalcPoint(0, &local, &work->rotated_offset);
    njPopMatrixEx();
    x = position->x + work->rotated_offset.x;
    shadow->pos.x = x;
    y = position->y + work->rotated_offset.y;
    shadow->pos.y = y;
    z = position->z + work->rotated_offset.z;
    shadow->pos.z = z;
    flags = work->flags;
    if (flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) work->flags |= 0x4000;
        else work->flags &= ~0x4000;
    } else GetShadowPosXYZ(shadow);
}

#include "common/contact_resolution_callbacks.h"
#include "common/contact_capture_render.h"

#include "common/shadow_capture_buffer.h"

/* These are the actual Boss_Last2D bindings of the maintained contact/trail
 * interfaces. The shared bodies and their other bindings remain unchanged. */


/* Existing contact_capture_types.h consumed-layout guards. */
size_assert(ContactWork,392);
static_assert(offsetof(task,ptp) == 0x8);
static_assert(offsetof(task,exec) == 0x10);
static_assert(offsetof(task,disp) == 0x14);
static_assert(offsetof(task,dest) == 0x18);
static_assert(offsetof(task,ocp) == 0x30);
static_assert(offsetof(taskwk,wtimer) == 0x6);
static_assert(offsetof(taskwk,scl.y) == 0x24);
size_assert(task,80);
static_assert(offsetof(task,twp) == 0x34);
static_assert(offsetof(task,mwp) == 0x38);
static_assert(offsetof(task,fwp) == 0x3c);
size_assert(taskwk,48);
static_assert(offsetof(taskwk,mode) == 0x0);
static_assert(offsetof(taskwk,flag) == 0x4);
static_assert(offsetof(taskwk,ang) == 0x8);
static_assert(offsetof(taskwk,pos) == 0x14);
static_assert(offsetof(taskwk,cwp) == 0x2c);
size_assert(motionwk,64);
static_assert(offsetof(motionwk,spd) == 0x0);
size_assert(Sa2GameState,240);
static_assert(offsetof(Sa2GameState,timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState,stageFrameCount) == 0x7c);
size_assert(ContactWork,392);
static_assert(offsetof(ContactWork,matrix) == 0x0);
static_assert(offsetof(ContactWork,rotation) == 0x30);
static_assert(offsetof(ContactWork,previous_flags) == 0x184);
size_assert(AL_TRAIL_STYLE,28);
static_assert(offsetof(AL_TRAIL_STYLE,flags) == 0x0);
static_assert(offsetof(AL_TRAIL_STYLE,endWidth) == 0x4);
static_assert(offsetof(AL_TRAIL_STYLE,startWidth) == 0x8);
static_assert(offsetof(AL_TRAIL_STYLE,startColor) == 0xc);
static_assert(offsetof(AL_TRAIL_STYLE,endColor) == 0x10);
static_assert(offsetof(AL_TRAIL_STYLE,textureNumber) == 0x18);
size_assert(AL_TRAIL_BUFFER,20);
static_assert(offsetof(AL_TRAIL_BUFFER,points) == 0x0);
static_assert(offsetof(AL_TRAIL_BUFFER,capacity) == 0x4);
static_assert(offsetof(AL_TRAIL_BUFFER,head) == 0x8);
static_assert(offsetof(AL_TRAIL_BUFFER,count) == 0xc);
static_assert(offsetof(AL_TRAIL_BUFFER,lastFrame) == 0x10);
size_assert(TRAIL_VECTOR_COORDINATES,12);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES,vector) == 0x0);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES,coordinates) == 0x0);
size_assert(TRAIL_COLOR_VERTEX,16);
static_assert(offsetof(TRAIL_COLOR_VERTEX,coordinates) == 0x0);
static_assert(offsetof(TRAIL_COLOR_VERTEX,col) == 0xc);
size_assert(TRAIL_TEXTURE_VERTEX,24);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,coordinates) == 0x0);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,u) == 0xc);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,v) == 0x10);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,col) == 0x14);
size_assert(TRAIL_VERTEX_SCRATCH,720);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,colorApi) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,color) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,textureApi) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,texture) == 0x0);
static_assert(offsetof(ContactWork, flags) == 0x60);
static_assert(offsetof(ContactWork, ceiling_offset) == 0x70);
static_assert(offsetof(ContactWork, radius) == 0x74);
static_assert(offsetof(ContactWork, floor_offset) == 0x78);
static_assert(offsetof(ContactWork, snap_distance) == 0x7c);
static_assert(offsetof(ContactWork, wall_bounce) == 0x80);
static_assert(offsetof(ContactWork, bounce) == 0x84);
static_assert(offsetof(ContactWork, friction) == 0x88);
static_assert(offsetof(ContactWork, turn) == 0x90);
static_assert(offsetof(ContactWork, previous_position) == 0x94);
static_assert(offsetof(ContactWork, normal) == 0xa0);
static_assert(offsetof(ContactWork, query.pos) == 0xac);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_XL]) == 0xb8);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_XU]) == 0xd8);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_YL]) == 0xf8);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_YU]) == 0x118);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_ZL]) == 0x138);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_ZU]) == 0x158);
static_assert(offsetof(ContactRecord, findflag) == 0x0);
static_assert(offsetof(ContactRecord, angx) == 0x8);
static_assert(offsetof(ContactRecord, angz) == 0xc);
static_assert(offsetof(ContactRecord, onpos) == 0x10);
static_assert(offsetof(ContactRecord, normal) == 0x14);
static_assert(offsetof(NJS_POINT3, x) == 0x0);
static_assert(offsetof(NJS_POINT3, y) == 0x4);
static_assert(offsetof(NJS_POINT3, z) == 0x8);
static_assert(offsetof(Angles, x) == 0x0);
static_assert(offsetof(Angles, y) == 0x4);
static_assert(offsetof(Angles, z) == 0x8);
static_assert(offsetof(NJS_PLANE, px) == 0x0);
static_assert(offsetof(NJS_PLANE, py) == 0x4);
static_assert(offsetof(NJS_PLANE, pz) == 0x8);
static_assert(offsetof(NJS_PLANE, vx) == 0xc);
static_assert(offsetof(NJS_PLANE, vy) == 0x10);
static_assert(offsetof(NJS_PLANE, vz) == 0x14);
size_assert(NJS_POINT3, 12);
size_assert(Angles, 12);
size_assert(NJS_PLANE, 24);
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
size_assert(ContactWork,392);
static_assert(offsetof(ContactWork,local_offset)==0x64);
static_assert(offsetof(ContactWork,local_offset.y)==0x68);
static_assert(offsetof(ContactWork,drag)==0x8c);
size_assert(CaptureState,88);
static_assert(offsetof(CaptureState,matrix)==0x0);
static_assert(offsetof(CaptureState,texture)==0x30);
static_assert(offsetof(CaptureState,resolution)==0x50);
static_assert(offsetof(CaptureState,buffer)==0x54);
size_assert(NJS_MATRIX,48);
static_assert(offsetof(NJS_MATRIX,m)==0x0);
size_assert(NJS_CAMERA,40);
static_assert(offsetof(NJS_CAMERA,px)==0x0);
static_assert(offsetof(NJS_CAMERA,py)==0x4);
static_assert(offsetof(NJS_CAMERA,pz)==0x8);
static_assert(offsetof(NJS_CAMERA,vx)==0xc);
static_assert(offsetof(NJS_CAMERA,vy)==0x10);
static_assert(offsetof(NJS_CAMERA,vz)==0x14);
static_assert(offsetof(NJS_CAMERA,roll)==0x18);
size_assert(CameraSystemWork,9432);
static_assert(offsetof(CameraSystemWork,njcam)==0x16c);
size_assert(Vec,12);
static_assert(offsetof(Vec,x)==0x0);
static_assert(offsetof(Vec,y)==0x4);
static_assert(offsetof(Vec,z)==0x8);
size_assert(NJS_SCREEN,48);
size_assert(NJS_TEXLIST,8);
size_assert(GJS_MODEL,36);
static_assert(offsetof(NJS_SCREEN,cx)==8);
static_assert(offsetof(NJS_SCREEN,cy)==12);
static_assert(offsetof(NJS_SCREEN,dist)==24);
static_assert(offsetof(NJS_SCREEN,ax)==28);
static_assert(offsetof(NJS_SCREEN,ay)==32);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(NJS_CNK_MODEL,vlist)==0x0);
size_assert(NJS_CNK_OBJECT,56);
size_assert(GJS_ARRAY,16);
static_assert(offsetof(GJS_ARRAY,id)==0x0);
static_assert(offsetof(GJS_ARRAY,count)==0x2);
static_assert(offsetof(GJS_ARRAY,attrflags)==0x4);
static_assert(offsetof(GJS_ARRAY,base_ptr)==0x8);
size_assert(GJS_MODEL,36);
static_assert(offsetof(GJS_MODEL,arrays)==0x0);
static_assert(offsetof(GJS_MODEL,center)==0x14);
size_assert(playerwk,860);
static_assert(offsetof(playerwk,htp)==0x94);
size_assert(motionwk,64);
static_assert(offsetof(motionwk,parameter)==0x30);
size_assert(task,80);
static_assert(offsetof(task,ctp)==0xc);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,work.ptr)==0x4c);
size_assert(taskwk,48);
static_assert(offsetof(taskwk,id)==0x2);
static_assert(offsetof(taskwk,smode)==0x1);
size_assert(CCL_INFO,48);
size_assert(colliwk,0xA8);
static_assert(offsetof(colliwk,flag)==0x4);
static_assert(offsetof(WoodTaskRegistry,entries)==0x0);
static_assert(sizeof(((WoodTaskRegistry *)0)->entries)==0x400);
static_assert(sizeof(boss_last2_bombfire_contact_vectors)==12);
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <OBJECT/capture_value_gc_types.h>
#include <Dolphin/GX/GXTexture.h>

typedef CaptureState ShadowCapture;

extern void syFree(void *);
extern void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, float radius,
                               GXTexObj *texture, void *pixels, NJS_MATRIX *matrix);

/* Contact resolution, movable-object callbacks, trail drawing and capture.
 * Maintained bodies use this module's actual Native bindings. */
#include "common/contact_vertical_resolution.h"

void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context, CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->ceiling_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YU];
    probe->flags &= ~32;
    if (height > contact->onpos && contact->normal.y < 0.0f) {
        velocity->y = 0.0f;
        position->y -= 0.3f * (height - contact->onpos);
        probe->flags |= 32;
    }
}
void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->floor_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YL];
    if ((probe->flags & 1) && !(probe->flags & 256) && (height - probe->snap_distance > contact->onpos || !contact->findflag)) {
        *position = probe->previous_position;
        probe->flags |= 320;
        position->x -= 0.4f * velocity->x; position->z -= 0.4f * velocity->z;
        velocity->x = 0.0f; velocity->y = 0.0f; velocity->z = 0.0f;
        probe->normal.x = 0.0f; probe->normal.y = 1.0f; probe->normal.z = 0.0f;
    } else {
        probe->flags &= ~64;
        if (height < contact->onpos && contact->normal.y > 0.0f) {
            velocity->y *= -probe->bounce; velocity->x *= probe->friction; velocity->z *= probe->friction;
            position->y += 0.3f * (contact->onpos - height);
            if (probe->flags & 4) { angles->x = AdjustAngle(angles->x, contact->angx, 128); angles->z = AdjustAngle(angles->z, contact->angz, 128); }
            probe->normal = contact->normal;
            probe->flags |= 64; probe->flags &= ~256;
        } else { probe->normal.x = 0.0f; probe->normal.y = 1.0f; probe->normal.z = 0.0f; }
    }
}

// Resolve side contacts, reflect the velocity about the wall normal and adjust yaw.
void ContactResolveSides(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, Probe *probe)
{
    int selected;
    NJS_POINT3 point;
    NJS_PLANE plane;
    struct {
        float distance;
        float best;
    } metrics;
    NJS_POINT3 bestpoint;
    NJS_POINT3 bestnormal;
    struct {
        Query *query;
        float radius;
        float reflection_scale;
    } calculation;
    int side;
    calculation.query = &probe->query;
    calculation.radius = probe->radius;
    selected = 0;
    point = calculation.query->pos;
    probe->flags &= ~128;
    if (calculation.query->hit[XYZS_ASS_XL].findflag) {
        NJS_POINT3 direction = {-1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = contact->onpos;
            plane.py = point.y;
            plane.pz = point.z;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                selected = 1;
                bestpoint = intersection;
                metrics.best = fabsf(metrics.distance);
                bestnormal = contact->normal;
                side = 0;
            } else {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_XU].findflag) {
        NJS_POINT3 direction = {1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = contact->onpos;
            plane.py = point.y;
            plane.pz = point.z;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                if (!selected || !(metrics.best < fabsf(metrics.distance))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 1;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZL].findflag) {
        NJS_POINT3 direction = {0.0f, 0.0f, -1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = point.x;
            plane.py = point.y;
            plane.pz = contact->onpos;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                if (!selected || !(metrics.best < fabsf(metrics.distance))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 4;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZU].findflag) {
        NJS_POINT3 direction = {0.0f, 0.0f, 1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = point.x;
            plane.py = point.y;
            plane.pz = contact->onpos;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                if (!selected || !(metrics.best < fabsf(metrics.distance))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 5;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (selected) {
        NJS_POINT3 reflection;
        NJS_POINT3 cross;
        *position = bestpoint;
        probe->flags |= 128;
        reflection = bestnormal;
        if (0.0f == njUnitVector(&reflection)) {
            switch (side) {
            case 0: reflection.x = 1.0f;
            reflection.z = 0.0f;
            break;
            case 1: reflection.x = -1.0f;
            reflection.z = 0.0f;
            break;
            case 4: reflection.x = 0.0f;
            reflection.z = 1.0f;
            break;
            case 5: reflection.x = 0.0f;
            reflection.z = -1.0f;
            break;
            }
            reflection.y = 0.0f;
        }
        calculation.reflection_scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
        reflection.x *= calculation.reflection_scale;
        reflection.y *= calculation.reflection_scale;
        reflection.z *= calculation.reflection_scale;
        njAddVector(velocity, &reflection);
        njOuterProduct(&reflection, velocity, &cross);
        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
    }
}
// Resolve ceiling, floor and side contacts in order, then save the corrected position.
void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status, TransformState *state) {
    QueryStageContactShadow(position, direction, status, state);
    ContactResolveCeiling(position, direction, status, (CollisionProbe *)state);
    ContactResolveFloor(position, direction, status, (CollisionProbe *)state);
    ContactResolveSides(position, direction, status, (Probe *)state);
    state->previous_position = *position;
}

void ContactWorkFree(void *memory)
{
    if ( memory )
        syFree( memory );
}

// Set up contact distances, surface response and identity matrices at the starting position.
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles)
{
    TransformState *state = syCalloc(1, sizeof(TransformState));
    if (!state) return 0;
    state->radius = (10.0f);
    state->local_offset.y = (5.0f);
    state->ceiling_offset = (15.0f);
    state->floor_offset = (-5.0f);
    state->snap_distance = (50.0f);
    state->bounce = (0.699999988079071f);
    state->friction = (0.699999988079071f);
    state->drag = (0.10000000149011612f);
    state->wall_bounce = (0.800000011920929f);
    state->turn = 0x400;
    state->previous_position = *position;
    state->normal.x = (0.0f);
    state->normal.y = (1.0f);
    state->normal.z = (0.0f);
    state->flags |= 0x500;
    state->flags &= ~0x2000;
    njUnitMatrix(&state->matrix);
    njUnitMatrix(&state->rotation);
    return state;
}
// Initialize movement and attach contact work at the task position.
void InitializeMovableContact(task *tp)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    taskwk *work = tp->twp;
    ObjectMovableInitialize(work, move, 10);
    tp->fwp = (forcewk *)ContactWorkCreate(&work->pos, move, &work->ang);
}
// Release the task's contact work and clear its pointer.
void ReleaseMovableContact(task *tp)
{
    struct {
        task *owner;
        forcewk *allocation;
    } release;
    release.owner = tp;
    release.allocation = release.owner->fwp;
    ContactWorkFree(release.allocation);
    release.owner->fwp = NULL;
}
// Apply gravity and drag to the movable object and resolve contact against the stage.
void UpdateMovableObjectPush(task *tp)
{
    NJS_VECTOR *velocity = &tp->mwp->spd;
    taskwk *entity = tp->twp;
    int pushed = 0;
    NJS_VECTOR direction;
    int heading;
    int roll;
    float speed;
    float maximumVerticalSpeed = 2.45f;
    if (!(entity->flag & 0x8000)) {
        if (!entity->cwp || CCL_IsPushed(tp))
            pushed = 1;
        if ((((ContactWork *)tp->fwp)->flags & 0x80000000u) || !sa2GameState.timeStopMask) {
            if (!(((ContactWork *)tp->fwp)->flags & 0x8000)) {
                if (((ContactWork *)tp->fwp)->flags & 0x40) {
                    if (((ContactWork *)tp->fwp)->flags & 2) {
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, entity->ang.y);
                        njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix);
                        njCalcVector(0, &boss_last2_bombfire_contact_vectors, &direction);
                        njPopMatrixEx();
                        if (direction.y > ContactZero) {
                            velocity->x -= direction.x;
                            velocity->z -= direction.z;
                        } else {
                            velocity->x += direction.x;
                            velocity->z += direction.z;
                        }
                        heading =
                            (s32)((u32)(s32)(10430.38043493439 * atan2f(velocity->x, velocity->z)) -
                                  (u32)entity->ang.y);
                        roll =
                            (int)(182.04444885253906f *
                                  (360.0f *
                                   (sqrtf(velocity->x * velocity->x + velocity->z * velocity->z) /
                                    62.80000305175781f)));
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, heading);
                        njRotateX(0, roll);
                        njRotateY(0, (s32)(0U - (u32)heading));
                        njGetMatrix(&((ContactWork *)tp->fwp)->rotation);
                        njPopMatrixEx();
                    }
                    velocity->y = fabsf(velocity->y);
                    if (velocity->y <= 0.24f)
                        velocity->y = ContactZero;
                } else if (!(((ContactWork *)tp->fwp)->flags & 0x10) ||
                           !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f &&
                             fabsf(velocity->z) < 0.001f) ||
                           pushed) {
                    if (((ContactWork *)tp->fwp)->flags & 0x10000)
                        velocity->y -= 0.016f;
                    else
                        velocity->y -= 0.08f;
                }
            }
            velocity->x *= 0.997f;
            velocity->y *= 0.997f;
            velocity->z *= 0.997f;
            if ((((ContactWork *)tp->fwp)->flags & 0x10) &&
                (((ContactWork *)tp->fwp)->previous_flags & 0x8000) &&
                fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f &&
                fabsf(velocity->z) < 0.001f)
                velocity->y = -0.264f;
            speed = fabsf(velocity->y);
            if (speed > maximumVerticalSpeed) {
                speed = maximumVerticalSpeed / speed;
                velocity->y *= speed;
            }
            if (((ContactWork *)tp->fwp)->flags & 0x10000) {
                entity->pos.x += ContactHalf * velocity->x;
                entity->pos.y += ContactHalf * velocity->y;
                entity->pos.z += ContactHalf * velocity->z;
            } else {
                entity->pos.x += velocity->x;
                entity->pos.y += velocity->y;
                entity->pos.z += velocity->z;
            }
            if (((ContactWork *)tp->fwp)->flags & 2)
                njMultiMatrix(&((ContactWork *)tp->fwp)->matrix,
                              &((ContactWork *)tp->fwp)->rotation);
        }
        if (!(((ContactWork *)tp->fwp)->flags & 0x10) ||
            !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f &&
              fabsf(velocity->z) < 0.001f) ||
            pushed)
            ContactResolve(&entity->pos, velocity, &entity->ang, (CONTACT_RESOLVE_WORK *)tp->fwp);
        CCL_Entry(tp);
    } else {
        if (sa2GameState.timeStopMask)
            ((ContactWork *)tp->fwp)->flags |= 0x80000000u;
        velocity->x = ContactZero;
        velocity->y = ContactZero;
        velocity->z = ContactZero;
        {
            float angle = (short)(entity->ang.x & 0xffff);
            angle *= 0.9f;
            entity->ang.x = (short)(int)angle;
        }
        {
            float angle = (short)(entity->ang.z & 0xffff);
            angle *= 0.9f;
            entity->ang.z = (short)(int)angle;
        }
        ((ContactWork *)tp->fwp)->flags &= ~0x40;
        njUnitMatrix(&((ContactWork *)tp->fwp)->matrix);
        njUnitMatrix(&((ContactWork *)tp->fwp)->rotation);
    }
    if (!sa2GameState.timeStopMask)
        ((ContactWork *)tp->fwp)->flags &= 0x7fffffffu;
    ((ContactWork *)tp->fwp)->previous_flags = entity->flag;
    if (pushed)
        ((ContactWork *)tp->fwp)->previous_flags |= 0x8000;
}
// Copy the vertex positions into a colored chunk using the same color for every vertex.
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum)
{
    s32 count;
    u32 header;
    s32 end;
    ++source;
    header = *source++;
    count = (s32)(header >> 16);
    *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23;
    *destination++ = header;
    while (count != 0) {
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        source += 3;
        *destination++ = color;
        --count;
    }
    end = *source;
    *destination = end;
    do { } while (end != 0xFF);
    return 0;
}

void TrailMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x = CaptureHalf * (a->x + b->x);
    result->y = CaptureHalf * (a->y + b->y);
    result->z = CaptureHalf * (a->z + b->z);
}
// Keep the vertex positions and multiply each packed color channel by its matching factor.
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum)
{
    s32 count, end;
    u32 header;
    *destination++ = *source++;
    header = *source++;
    *destination++ = header;
    count = (s32)(header >> 16);
    while (count--) {
        s32 color, factor, channel;
        u32 result;
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        color = (s32)*source++;
        factor = (s32)multiplier;
        result = ((u8)factor * (u8)color) >> 8;
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u);
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 8;
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    end = *source;
    *destination = end;
    do { } while (end != 0xFF);
    return 0;
}
// Tint a temporary copy of the supported vertex stream and restore the model after drawing.
void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = (s32 *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = (s32 *)original;
    } else njCnkDrawDirectModel(model);
}
// Draw with a recolored copy of the vertex stream, then restore the original.
void DrawChunkWithReplacedColors(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = (s32 *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = (s32 *)original;
}
// Return the index of the player holding this task, or -1 if neither player holds it.
s32 GetPlayerHoldingTask(task *tp)
{
    PlayerCapturePrefix **player = playerpwp;
    s32 i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->htp == tp)
            return i;
    return -1;
}
// Allocate the trail and its point array, releasing the trail if the array allocation fails.
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count)
{
    RibbonWork *work = (RibbonWork *)syCalloc(1, 20);
    if (work != NULL) {
        Point *points = (Point *)syCalloc((u32)count, 12);
        if (points != NULL) {
            work->points = points;
            work->capacity = count;
        } else {
            syFree(work);
            work = NULL;
        }
    }
    return (AL_TRAIL_BUFFER *)work;
}

f32 TrailEvaluateSquare(f32 value) { return value * value; }

f32 TrailEvaluateSine(f32 value) { return njSin((Angle)(182.04444885253906f * (CaptureQuarterTurn * value))); }

f32 TrailEvaluateLinear(f32 value) { return value; }

f32 (*TrailSelectEvaluator(s32 flags))(f32)
{
    switch (flags & 6) {
    case 2: return TrailEvaluateSquare;
    case 4: return TrailEvaluateSine;
    default: return TrailEvaluateLinear;
    }
}
// Draw a colored strip through the trail points, then update the ring buffer.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count, segment, denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length, width;
        u32 color;
        s32 next, previous;
        if ((amount = (f32)segment / (f32)denominator) < TrailZero)
            amount = TrailZero;
        if (amount > TrailOne)
            amount = TrailOne;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, TrailOne - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TrailZero;
        }
        length = njScalor(&side.vector);
        if (length > TrailOne) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Draw the textured trail strip, then update its ring buffer of positions.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count, segment, denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_TEXTURE_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length, width, inverse, textureU;
        u32 color;
        s32 next, previous;
        if ((amount = (f32)segment / (f32)denominator) < TrailZero)
            amount = TrailZero;
        if (amount > TrailOne)
            amount = TrailOne;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = TrailOne - amount);
        textureU = TrailHalf + TrailHalf * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TrailZero;
        }
        length = njScalor(&side.vector);
        if (length > TrailOne) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                output[0].u = textureU;
                output[0].v = TrailZero;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output[1].u = textureU;
                output[1].v = TrailOne;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            output[0].u = textureU;
            output[0].v = TrailZero;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output[1].u = textureU;
            output[1].v = TrailOne;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetTextureNum(style->textureNumber);
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Select textured or colored trail rendering, or clear the point count if the configuration is absent.
void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position)
{
    RibbonConfig *config = (RibbonConfig *)configValue;
    RibbonWork *work = (RibbonWork *)instance;
    if (config == NULL) { if (work != NULL) work->count = 0; return; }
    if ((s32)config->flags & 1) { TrailRenderTexture(config, work, position); return; }
    TrailRenderColor(config, work, position);
}
// Release the point array before freeing the trail.
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance)
{
    if (instance != NULL) {
        syFree(((RibbonWork *)instance)->points);
        syFree(instance);
    }
}
// Discard the oldest point by advancing the head around the circular buffer.
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance)
{
    TrailBuffer *trail = (TrailBuffer *)instance;
    if (trail->count >= 1) {
        trail->head = (trail->head + 1) % trail->capacity;
        --trail->count;
        return 1;
    }
    return 0;
}
// Store the negated view-space Z and test the transformed point against the depth limit.
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth)
{
    Vector transformed;
    njCalcPoint(0, point, &transformed);
    *depth = -transformed.z;
    if (transformed.z > limit) return 0;
    return 1;
}

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)(uintptr_t)angleXValue;
    Angle *angleY = (Angle *)(uintptr_t)angleYValue;
    CaptureBegin(state, extent, (1.0f), offset, position, (Angle *)angleX, (Angle *)angleY);
}
// Aim a square capture at the target and store its projected texture matrix.
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                  const CapturePoint *position, Angle *pitch, Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target, up;
    CaptureMatrix light;
    float near_side;
    static const Vec cameraUp = {0.0f, 0.0f, 1.0f};
    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport((0.0f), (0.0f), (float)side,
                      (float)side, (0.0f), (1.0f));
    }
    {
        u32 side = view->resolution;
        GXSetScissor(0, 0, side, side);
    }
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera.ninja = camera_system_work[0].njcam;
    displacement.x = (0.0f);
    displacement.y = (10000.0f);
    displacement.z = (0.0f);
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw) {
        njCalcVector(0, &displacement, &displacement);
        gjSetCurrentMatrixIdentity();
    }
    {
        float dx, dy, dz;
        camera.fields.eye.x = position->x + (dx = displacement.x);
        camera.fields.eye.y = position->y + (dy = displacement.y);
        camera.fields.eye.z = position->z + (dz = displacement.z);
        camera.fields.direction.x = -dx;
        camera.fields.direction.y = -dy;
        camera.fields.direction.z = -dz;
    }
    camera.fields.roll = 0;
    up = cameraUp;
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width,
                 (500.0f), (10000.0f));
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = (0.5f) + (0.05000000074505806f) * offset;
        float tex_scale = (0.5f) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width,
                         (500.0f), tex_scale, tex_scale,
                          tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}
// Copy the square capture to the texture, then restore the matrix and fog state.
void AL_EndShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = state->resolution;
    GXSetTexCopySrc(0, 0, (u16)resolution, (u16)resolution);
    resolution = state->resolution;
    GXSetTexCopyDst((u16)resolution, (u16)resolution, 2, 0);
    GXCopyTex(state->buffer, 1);
    GXPixModeSync(); njPopMatrixEx(); njEnableFog(); gjSetFog();
}
/* Allocate a square capture buffer and bind it to a GX texture. */
void AL_InitShadowCapture(void *stateValue, s32 resolutionValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = (u32)resolutionValue;
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, 1, 1, (0.0f), (10.0f), (0.0f), 0, 0, 0);
}

void AL_FreeShadowCapture(void *stateValue)
{
    ShadowCapture *capture = stateValue;
    if (capture->buffer) {
        syFree(capture->buffer);
        capture->buffer = 0;
    }
}

void AL_DrawCapturedShadow(s32 mode, NJS_POINT3 *position, f32 radius, void *stateValue)
{
    ShadowCapture *capture = stateValue;
    QueueShadowTexture(mode, position, radius, &capture->texture, capture->buffer,
                       &capture->matrix);
}
