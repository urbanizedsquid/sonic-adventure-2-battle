/** Crazy Gadget contact and transform helpers for movable props and capture ribbons. */
#include "assets/stg22D/capture_ribbon.inc"

#include <common/contact_capture_types.h>
int32_t CheckRangeOut(task *);
#include <samt/sonic/misc.h>

f32 fabsf(f32);
f32 atan2f(f32, f32);
f32 sqrtf(f32);
f32 CalcPointPlaneSignedDistance(const NJS_POINT3 *, const NJS_PLANE *, NJS_POINT3 *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
s32 ObjectMovableInitialize(taskwk *, void *, s32);
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32, u32, f32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void QueryStageContactShadow(const NJS_POINT3 *, NJS_VECTOR *, const NJS_ANGLE3 *, ContactWork *);
#undef _nj_screen_
#undef _nj_current_matrix_ptr_
extern NJS_SCREEN _nj_screen_;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern CameraSystemWork camera_system_work[4];
void njDisableFog(void);
void gjSetFog(void);
void gjSetCurrentMatrixIdentity(void);

extern const Vec crazy_gadget_capture_ribbon_vec_records;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;

#include <MAIN/chunk_shadow_api.h>
void late_DrawModel(GJS_MODEL *);
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *);
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *);
int CheckFlag0x20(task *);
void SetFlag0x20(task *);
void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);
extern const f32 crazy_gadget_carryable_object_disp_float_three;
extern CCL_INFO crazy_gadget_capture_ribbon_collision_shapes_1[2];
extern CCL_INFO crazy_gadget_capture_ribbon_collision_shapes_2[2];
extern CCL_INFO crazy_gadget_capture_ribbon_collision_shapes_3;
extern NJS_CNK_OBJECT shadow_volume_root;

s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum);
void DrawChunkModelColorMultiply(Model *model, u32 color);
void DrawGinjaModelWithVertexColor(LateModel *model, u32 color);
void DrawChunkWithReplacedColors(Model *model, u32 color);
s32 GetPlayerHoldingTask(task *tp);
void AL_EndShadowCapture(void *stateValue);
void AL_InitShadowCapture(void *stateValue, s32 resolutionValue);
void AL_FreeShadowCapture(void *stateValue);
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue);
void CapturePressurePointDestroy(task *tp);
void CarryableObjectExec(task *argument);
void CarryableObjectDisp(task *tp);
void InitCapturePressurePoint(task *t, NJS_TEXLIST *textures, GJS_MODEL *model, void *parameter,
                              s32 flags);
#include <common/capture_callback_api.h>

extern const f32 crazy_gadget_capture_ribbon_float_zero;
extern const f32 crazy_gadget_capture_ribbon_float_one;
extern const f32 crazy_gadget_capture_ribbon_float_half;
extern NJS_VECTOR crazy_gadget_capture_ribbon_vectors;
void ContactResolve(NJS_POINT3 *, NJS_VECTOR *, NJS_ANGLE3 *, ContactWork *);
AL_TRAIL_EVALUATOR TrailSelectEvaluator(s32);
void TrailMidpoint(const NJS_POINT3 *, const NJS_POINT3 *, NJS_POINT3 *);

extern s32 crazy_gadget_capture_ribbon_signed_words;
extern task *crazy_gadget_capture_ribbon_task[256];

s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
s32 AdvanceStackedObjectsAbove(NJS_POINT3 *position);
void CaptureBorrowedDestroy(task *tp);
void CaptureModelExec(task *tp);
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info,
                           s32 count, s32 flags);
task *CreateObjectCollisionChild(task *parent, TextureList *textures, Model *model,
                                 CollisionInfo *info, s32 count, s32 flags);
void TrailMidpoint(const Point *a, const Point *b, Point *result);
s32 SetChunkVertexColors(u32 *stream, u32 color);
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum);
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier,
                          u32 unusedMaximum);
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold,
                          CAPTURE_SIGNED_PARAM window);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count);
f32 TrailEvaluateSquare(f32 value);
f32 TrailEvaluateSine(f32 value);
f32 TrailEvaluateLinear(f32 value);
f32 (*TrailSelectEvaluator(s32 flags))(f32);
void CarryableObjectCollisionExec(task *);

void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status,
                    TransformState *state);
void ContactWorkFree(void *memory);
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles);
void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position);
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);
s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit);
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth);
s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint);
void DrawRingShadow(void);
void BeginStageShadowCaptureView(CaptureState *view, float width, float scale, float offset,
                                 CapturePoint *position, Angle *pitch, Angle *yaw);

void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context,
                           CollisionProbe *probe);

void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles,
                         CollisionProbe *probe);

void ContactResolveSides(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, Probe *probe);

void UpdateMovableObjectPush(task *tp);

void CaptureModelDisplayZXY(task *tp);

void CaptureModelDisplayY(task *tp);

void CaptureMatrixGetAngles(NJS_MATRIX *matrix, NJS_ANGLE3 *angles);

void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                      const NJS_POINT3 *position);

void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                        const NJS_POINT3 *position);

// Stop vertical motion and ease the position below a downward-facing ceiling.
void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context,
                           CollisionProbe *probe)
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
// Apply bounce and friction at the floor, or pull the object back when it loses support.
void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles,
                         CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->floor_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YL];
    if ((probe->flags & 1) && !(probe->flags & 256) &&
        (height - probe->snap_distance > contact->onpos || !contact->findflag)) {
        *position = probe->previous_position;
        probe->flags |= 320;
        position->x -= 0.4f * velocity->x;
        position->z -= 0.4f * velocity->z;
        velocity->x = 0.0f;
        velocity->y = 0.0f;
        velocity->z = 0.0f;
        probe->normal.x = 0.0f;
        probe->normal.y = 1.0f;
        probe->normal.z = 0.0f;
    } else {
        probe->flags &= ~64;
        if (height < contact->onpos && contact->normal.y > 0.0f) {
            velocity->y *= -probe->bounce;
            velocity->x *= probe->friction;
            velocity->z *= probe->friction;
            position->y += 0.3f * (contact->onpos - height);
            if (probe->flags & 4) {
                angles->x = AdjustAngle(angles->x, contact->angx, 128);
                angles->z = AdjustAngle(angles->z, contact->angz, 128);
            }
            probe->normal = contact->normal;
            probe->flags |= 64;
            probe->flags &= ~256;
        } else {
            probe->normal.x = 0.0f;
            probe->normal.y = 1.0f;
            probe->normal.z = 0.0f;
        }
    }
}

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
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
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
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale =
                            probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_XU].findflag) {
        NJS_POINT3 direction = {1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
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
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale =
                            probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZL].findflag) {
        NJS_POINT3 direction = {0.0f, 0.0f, -1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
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
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale =
                            probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZU].findflag) {
        NJS_POINT3 direction = {0.0f, 0.0f, 1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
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
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale =
                            probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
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
            case 0:
                reflection.x = 1.0f;
                reflection.z = 0.0f;
                break;
            case 1:
                reflection.x = -1.0f;
                reflection.z = 0.0f;
                break;
            case 4:
                reflection.x = 0.0f;
                reflection.z = 1.0f;
                break;
            case 5:
                reflection.x = 0.0f;
                reflection.z = -1.0f;
                break;
            }
            reflection.y = 0.0f;
        }
        calculation.reflection_scale =
            probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
        reflection.x *= calculation.reflection_scale;
        reflection.y *= calculation.reflection_scale;
        reflection.z *= calculation.reflection_scale;
        njAddVector(velocity, &reflection);
        njOuterProduct(&reflection, velocity, &cross);
        if (cross.y > 0.0f)
            angles->y -= probe->turn;
        else
            angles->y += probe->turn;
    }
}
// Resolve ceiling, floor and side contacts in order, then save the corrected position.
void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status,
                    TransformState *state)
#define CONTACT_RESOLVE_COLLISION_PROBE ( CollisionProbe * ) state
#define CONTACT_RESOLVE_PROBE ( Probe * ) state
/** Resolves ceiling, floor and wall contacts before saving the object's new position. */
{
    QueryStageContactShadow(position,  direction ,  status ,  state );
    ContactResolveCeiling(position,  direction ,  status ,  CONTACT_RESOLVE_COLLISION_PROBE );
    ContactResolveFloor(position,  direction ,  status ,  CONTACT_RESOLVE_COLLISION_PROBE );
    ContactResolveSides(position,  direction ,  status ,  CONTACT_RESOLVE_PROBE );
     state ->previous_position = *position;
}
#undef CONTACT_RESOLVE_PROBE
#undef CONTACT_RESOLVE_COLLISION_PROBE


void ContactWorkFree(void *memory)
{
    if ( memory )
        syFree( memory );
}

// Set up contact distances, surface response and identity matrices at the starting position.
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles)
{
    TransformState *state = syCalloc(1, sizeof(TransformState));
    if (!state)
        return 0;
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
/** Sets up movable-object physics and seeds collision with the object's placed position and orientation. */
{
    MOVE_WORK * move  = (MOVE_WORK *) tp ->mwp;
    taskwk *work =  tp ->twp;
    ObjectMovableInitialize(work,  move , 10);
     tp ->fwp = (forcewk *)ContactWorkCreate(&work->pos,  move , &work->ang);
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
/** Applies player pushes and gravity to movable props while maintaining their collision. */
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
                        njCalcVector(0, &crazy_gadget_capture_ribbon_vectors, &direction);
                        njPopMatrixEx();
                        if (direction.y > 0.0f) {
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
                        velocity->y = 0.0f;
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
                entity->pos.x += 0.5f * velocity->x;
                entity->pos.y += 0.5f * velocity->y;
                entity->pos.z += 0.5f * velocity->z;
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
        velocity->x = 0.0f;
        velocity->y = 0.0f;
        velocity->z = 0.0f;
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
// Claim the first free stack slot and adjust the height from the saved placement flag.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!crazy_gadget_capture_ribbon_signed_words) {
        for (i = 0; i < 256; ++i)
            crazy_gadget_capture_ribbon_task[i] = NULL;
        crazy_gadget_capture_ribbon_signed_words = 1;
    }
    for (i = 0; i < 256; ++i) {
        if (crazy_gadget_capture_ribbon_task[i] == NULL) {
            crazy_gadget_capture_ribbon_task[i] = tp;
            if (tp->ocp != NULL) {
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp);
                taskwk *work = tp->twp;
                work->pos.y -= 20.0f * state;
            }
            return 1;
        }
    }
    return 0;
}

void UnregisterStackedObject(task *tp)
{
    s32 i;
    s32 emptyCount;

    if (crazy_gadget_capture_ribbon_task != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (crazy_gadget_capture_ribbon_task[i] == tp)
                crazy_gadget_capture_ribbon_task[i] = NULL;
            if (crazy_gadget_capture_ribbon_task[i] == NULL)
                ++emptyCount;
        }
    }
}

s32 AdvanceStackedObjectsAbove(NJS_POINT3 *position)
{
    NJS_POINT3 point;
    s32 i;
    f32 dx;
    f32 dz;
    f32 distance;
    if (crazy_gadget_capture_ribbon_task == NULL)
        return 0;
    point.x = position->x;
    point.y = 11.0f + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i) {
        if (crazy_gadget_capture_ribbon_task[i] != NULL) {
            task *tp = crazy_gadget_capture_ribbon_task[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y) {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = dx * dx + dz * dz;
                if (distance < 64.0f) {
                    work->scl.y += 20.0f;
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }
    return 0;
}

void CaptureBorrowedDestroy(task *tp)
{
    /* These are borrowed texture/model pointers, not motion/force allocations. */
    tp->fwp = NULL;
    tp->mwp = NULL;
}
// Register collision if the timer and range checks pass and the parent is absent or active.
void CaptureModelExec(task *tp)
/** Keeps the captured model's hitbox live while its parent and range checks allow it. */
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (((((parent == NULL) || (parent->exec != DestroyTask)) && ((!(work->mode & 4)) || (!CheckRangeOut(tp)))) && (work->wtimer == 0)) && (work->cwp != NULL))
        CCL_Entry(tp);
}
// Draw the chunk with yaw alone or with all three rotations, according to the mode bits.
void CaptureModelDisplayZXY(task *tp)

#define CAPTURE_MODEL_CHUNK (NJS_CNK_MODEL *)tp->mwp
#define CAPTURE_MODEL_TEXTURES (NJS_TEXLIST *)tp->fwp
{
    taskwk *work = tp->twp;
    njSetTexture(CAPTURE_MODEL_TEXTURES);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1)
    {
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
    }
    else
        njRotateY(0, work->ang.y);
    if (work->mode & 2)
    {
        OnControl3D(0x2400);
        njCnkDrawDirectModel(CAPTURE_MODEL_CHUNK);
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel(CAPTURE_MODEL_CHUNK);
    njPopMatrixEx();
}
#undef CAPTURE_MODEL_TEXTURES
#undef CAPTURE_MODEL_CHUNK
// Draw the textured chunk at the task position using only its yaw.
void CaptureModelDisplayY(task *tp)

#define CAPTURE_MODEL_CHUNK (NJS_CNK_MODEL *)tp->mwp
#define CAPTURE_MODEL_TEXTURES (NJS_TEXLIST *)tp->fwp
{
    taskwk *work = tp->twp;
    njSetTexture(CAPTURE_MODEL_TEXTURES);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectModel(CAPTURE_MODEL_CHUNK);
    njPopMatrixEx();
}
#undef CAPTURE_MODEL_TEXTURES
#undef CAPTURE_MODEL_CHUNK
// Choose the drawing callback and initialize collision when a shape is supplied.
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info,
                           s32 count, s32 flags)
#define CAPTURE_INIT_MODEL tp->mwp = (motionwk *)model
#define CAPTURE_INIT_TEXTURES tp->fwp = (forcewk *)textures
{
    s16 narrowed;
    taskwk *work;
    work = tp->twp;
    narrowed = (s16)flags;
    if ((narrowed & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (s8)flags;
    if (textures != NULL && model != NULL) {
        if (narrowed & ~4)
            tp->disp = CaptureModelDisplayZXY;
        else
            tp->disp = CaptureModelDisplayY;
    }
    CAPTURE_INIT_MODEL;
    CAPTURE_INIT_TEXTURES;
    tp->exec = CaptureModelExec;
    tp->dest = CaptureBorrowedDestroy;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}
#undef CAPTURE_INIT_MODEL
#undef CAPTURE_INIT_TEXTURES

task *CreateObjectCollisionChild(task *parent, TextureList *textures, Model *model,
                                 CollisionInfo *info, s32 count, s32 flags)
/** Gives the placed model a child task that owns its collision and captured geometry. */
{
    task *child = CreateChildTask(2, CaptureModelExec, parent);
    flags &= ~4;
    if (child != NULL)
    {
        CaptureModelInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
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
    do {
    } while (end != 0xFF);
    return 0;
}


void TrailMidpoint(const Point *a, const Point *b, Point *result)
#define TRAIL_MIDPOINT_HALF 0.5f
{
    result->x = TRAIL_MIDPOINT_HALF * (a->x + b->x);
    result->y = TRAIL_MIDPOINT_HALF * (a->y + b->y);
    result->z = TRAIL_MIDPOINT_HALF * (a->z + b->z);
}
#undef TRAIL_MIDPOINT_HALF
// Replace the color word in each four-word vertex record.
s32 SetChunkVertexColors(u32 *stream, u32 color)
{
    s32 count;
    u32 *word = stream + 1;
    count = (*(word++)) >> 16;
    word += 3;
    while (count--)
    {
        *word = color;
        word += 4;
    }

    return 0;
}
// Keep the vertex positions and multiply each packed color channel by its matching factor.
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum)
{
    s32 count;
    s32 end;
    u32 header;
    *destination++ = *source++;
    header = *source++;
    *destination++ = header;
    count = (s32)(header >> 16);
    while (count--) {
        s32 color;
        s32 factor;
        s32 channel;
        u32 result;
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        color = (s32)*source++;
        factor = (s32) multiplier ;
        result = ((u8)factor * (u8)color) >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    end = *source;
    *destination = end;
    do {
    } while (end != 0xFF);
    return 0;
}

// Rotate the multiplier into vertex color order and scale the four channels separately.
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier,
                          u32 unusedMaximum)
/* The sole original caller supplies the command record's u16 count. */
{
    s32 remaining = count;
    multiplier = (multiplier << 8) | (multiplier >> 24);
    /* The sole original caller supplies the command record's u16 count. */
    while (remaining--) {
        u32 channel;
        u32 color = *source++;
        u32 factor = multiplier;
        u32 result;
        channel = (u8)color;
        channel *= (u8)factor;
        result = channel >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 16;
        *destination++ = result;
    }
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
        model->vlist = ( s32  *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = ( s32  *)original;
    } else
        njCnkDrawDirectModel(model);
}
// Draw using a temporary tinted color array, then restore the original array pointer.
void DrawGinjaModelWithVertexColor(LateModel *model, u32 color)
/* GJS_ARRAY is the complete SDK 16-byte array descriptor. */
/** Tints a captured model for one draw and restores the original vertex colors for other users. */
{
    /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */
    GJS_ARRAY *record = model->arrays;
    while (record->id != 0xFF) {
        u8 type = record->id;
        u8 command;
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) {
            u32 count = record->count;
            u32 *original = record->base_ptr;
            u32 *scratch = CAPTURE_SCRATCH;
            record->base_ptr = scratch;
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}
// Draw with a recolored copy of the vertex stream, then restore the original.
void DrawChunkWithReplacedColors(Model *model, u32 color)
/** Draws a temporary color replacement while preserving the shared model's original vertices. */
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = ( s32  *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = ( s32  *)original;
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

f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold,
                          CAPTURE_SIGNED_PARAM window)
{
    s32 frame = (s32)(sa2GameState.stageFrameCount % (u32)period);
    f32 value;
    if (frame < window)
        value = 1.0f - (f32)frame / (f32)window;
    else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window)
            value = (f32)delta / (f32)window;
        else
            value = 1.0f;
    } else
        value = 0.0f;
    if (value < 0.0f)
        value = 0.0f;
    if (value > 1.0f)
        value = 1.0f;
    return value;
}

void CaptureMatrixGetAngles(NJS_MATRIX *matrix, NJS_ANGLE3 *angles)
{
    NJS_VECTOR direction;
    njPushMatrix(matrix);
    direction.x = 0.0f;
    direction.y = 1.0f;
    direction.z = 0.0f;
    njCalcVector(NULL, &direction, &direction);
    angles->z = 10430.38043493439 * atan2f(-direction.x, direction.y);
    angles->x = 10430.38043493439 * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z));
    njInvertMatrix(NULL);
    njRotateZ(NULL, angles->z);
    njRotateX(NULL, angles->x);
    direction.x = 0.0f;
    direction.y = 0.0f;
    direction.z = 1.0f;
    njCalcVector(NULL, &direction, &direction);
    angles->y = -(s32)(10430.38043493439 * atan2f(direction.x, direction.z));
    njPopMatrixEx();
}
// Allocate the trail and its point array, releasing the trail if the array allocation fails.
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count)
{
    RibbonWork *work = (RibbonWork *)syCalloc(1, 20);
    if (work != NULL)
    {
        Point *points = (Point *)syCalloc((u32)count, 12);
        if (points != NULL)
        {
            work->points = points;
            work->capacity = count;
        }
        else
        {
            syFree(work);
            work = NULL;
        }
    }
    return (AL_TRAIL_BUFFER *)work;
}

f32 TrailEvaluateSquare(f32 value)
{
    return  value  *  value ;
}


f32 TrailEvaluateSine(f32 value)
{
    return njSin((Angle)(182.04444885253906f * (90.0f * value)));
}

f32 TrailEvaluateLinear(f32 value)
{
    return value;
}

f32 (*TrailSelectEvaluator(s32 flags))(f32)
{
    switch (flags & 6) {
    case 2:
        return  TrailEvaluateSquare ;
    case 4:
        return TrailEvaluateSine;
    default:
        return TrailEvaluateLinear;
    }
}

// Draw a colored strip through the trail points, then update the ring buffer.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                      const NJS_POINT3 *position)
/* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
#define TRAIL_RENDER_VERTEX_SCRATCH (TRAIL_VERTEX_SCRATCH *)CAPTURE_SCRATCH
#define TRAIL_RENDER_ZERO 0.0f
#define TRAIL_RENDER_ONE 1.0f
{
    s32 count;
    s32 segment;
    s32 denominator;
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
    vertices = TRAIL_RENDER_VERTEX_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < TRAIL_RENDER_ZERO)
            amount = TRAIL_RENDER_ZERO;
        if (amount > TRAIL_RENDER_ONE)
            amount = TRAIL_RENDER_ONE;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, TRAIL_RENDER_ONE - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TRAIL_RENDER_ZERO;
        }
        length = njScalor(&side.vector);
        if (length > TRAIL_RENDER_ONE) {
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
        /* Frame subtraction and negation wrap explicitly; the signed
         * countdown matches the original loop. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if (elapsed >= 5)
            elapsed = 4;
        if (elapsed == 0 && sa2GameState.timeStopMask != 0) {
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
#undef TRAIL_RENDER_ONE
#undef TRAIL_RENDER_ZERO
#undef TRAIL_RENDER_VERTEX_SCRATCH
// Draw the textured trail strip, then update its ring buffer of positions.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                        const NJS_POINT3 *position)
/* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
#define TRAIL_RENDER_VERTEX_SCRATCH (TRAIL_VERTEX_SCRATCH *)CAPTURE_SCRATCH
#define TRAIL_RENDER_ZERO 0.0f
#define TRAIL_RENDER_ONE 1.0f
#define TRAIL_RENDER_HALF 0.5f
{
    s32 count;
    s32 segment;
    s32 denominator;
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
    vertices = TRAIL_RENDER_VERTEX_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        f32 inverse;
        f32 textureU;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < TRAIL_RENDER_ZERO)
            amount = TRAIL_RENDER_ZERO;
        if (amount > TRAIL_RENDER_ONE)
            amount = TRAIL_RENDER_ONE;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor,
                                        inverse = TRAIL_RENDER_ONE - amount);
        textureU = TRAIL_RENDER_HALF + TRAIL_RENDER_HALF * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TRAIL_RENDER_ZERO;
        }
        length = njScalor(&side.vector);
        if (length > TRAIL_RENDER_ONE) {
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
                output[0].v = TRAIL_RENDER_ZERO;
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
                output[1].v = TRAIL_RENDER_ONE;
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
            output[0].v = TRAIL_RENDER_ZERO;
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
            output[1].v = TRAIL_RENDER_ONE;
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
        /* Frame subtraction and negation wrap explicitly; the signed
         * countdown matches the original loop. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if (elapsed >= 5)
            elapsed = 4;
        if (elapsed == 0 && sa2GameState.timeStopMask != 0) {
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
#undef TRAIL_RENDER_HALF
#undef TRAIL_RENDER_ONE
#undef TRAIL_RENDER_ZERO
#undef TRAIL_RENDER_VERTEX_SCRATCH
// Select textured or colored trail rendering, or clear the point count if the configuration is absent.
void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position)

/** Draws a stage ribbon as a textured or colored trail and resets it when its settings are released. */
{
    RibbonConfig *config = (RibbonConfig *)configValue;
    RibbonWork *work = (RibbonWork *)instance;
    if (config == NULL)
    {
        if (work != NULL)
            work->count = 0;
        return;
    }
    if (((s32)config->flags) & 1)
    {
        TrailRenderTexture(config, work, position);
        return;
    }
    TrailRenderColor(config, work, position);
}

#undef TrailRenderColor
#undef TrailRenderTexture
// Release the point array before freeing the trail.
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance)
#define TRAIL_FREE_POINTS ((RibbonWork *)instance)->points
{
    if (instance != NULL)
    {
        syFree(TRAIL_FREE_POINTS);
        syFree(instance);
    }
}
#undef TRAIL_FREE_POINTS

// Discard the oldest point by advancing the head around the circular buffer.
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance)
{
    TrailBuffer *trail = (TrailBuffer *)instance;
    if (trail->count >= 1)
    {
        trail->head = (trail->head + 1) % trail->capacity;
        --trail->count;
        return 1;
    }
    return 0;
}

// Test the point against the depth limit after applying the current matrix.
s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit)
{
     NJS_POINT3  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  limit )
        return 0;
    return 1;
}

// Store the negated view-space Z and test the transformed point against the depth limit.
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth)
{
     Vector  transformed;
    njCalcPoint( 0 , point, &transformed);
    *depth = -transformed.z;
    if (transformed.z > limit)
        return 0;
    return 1;
}


void CapturePressurePointDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (!(work->mode &  64 ))
        PressureSwitchUnregisterPoint(&work->pos);
    ReleaseMovableContact(tp);
    tp->awp =  0 ;
}


void CarryableObjectExec(task *argument)
{
    struct {
        task *tp;
        taskwk *w;
    } inputs;
    s32 player;
    inputs.tp = argument;
    inputs.w = inputs.tp->twp;
    if (((s8)inputs.w->mode & 4) && CheckRangeOut(inputs.tp))
        return;
    if ((inputs.w->flag & 0x8000) && (player = GetPlayerHoldingTask(inputs.tp)) >= 0) {
        inputs.w->ang.y = 0x4000 - playertwp[player]->ang.y;
        inputs.w->smode = (s8)player;
        if (inputs.tp->ocp && !CheckFlag0x20(inputs.tp))
            SetFlag0x20(inputs.tp);
    }
    UpdateMovableObjectPush(inputs.tp);
    if (inputs.tp->ctp) {
        inputs.tp->ctp->twp->pos = inputs.w->pos;
        if (inputs.w->flag & 0x8000)
            inputs.tp->ctp->twp->mode = 1;
        else
            inputs.tp->ctp->twp->mode = 0;
    }
}

void CarryableObjectDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->work.ptr);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->flag & 0x8000) {
        njRotateZ(0, playertwp[work->smode]->ang.z);
        njRotateX(0, playertwp[work->smode]->ang.x);
    } else {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.10000000149011612f, 0.0f);
        njScale(NULL, 3.0f, 1.0f, 3.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();
    }
    njRotateY(0, work->ang.y);
    njTranslate(0, ((GJS_MODEL *)tp->awp)->center.x, ((GJS_MODEL *)tp->awp)->center.y,
                ((GJS_MODEL *)tp->awp)->center.z);
    njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix);
    njTranslate(0, -((GJS_MODEL *)tp->awp)->center.x, -((GJS_MODEL *)tp->awp)->center.y,
                -((GJS_MODEL *)tp->awp)->center.z);
    late_DrawModel((GJS_MODEL *)tp->awp);
    njPopMatrixEx();
}

void CarryableObjectCollisionExec(task *tp)
/** Keeps the prop's collision child active on the ground and quiet during its parent's teardown. */
{
    taskwk *work = tp->twp;

    if (tp->ptp && tp->ptp->exec == DestroyTask)
        return;
    if ((s8)work->mode == 0)
        CCL_Entry(tp);
}
// Configure the carryable object's contact response and its optional pressure-switch and child work.
void InitCapturePressurePoint(task *t, NJS_TEXLIST *textures, GJS_MODEL *model, void *parameter,
                              s32 flags)
{
    taskwk *work;
    motionwk *motion;
    task *child;
    work = t->twp;
    motion = t->mwp;
    if ((flags & 4) && CheckRangeOut(t))
        return;
    work->mode = (s8)flags;
    if (textures && model)
        t->disp = CarryableObjectDisp;
    t->awp = (anywk *)model;
    t->work.ptr = textures;
    t->exec = CarryableObjectExec;
    t->dest = CapturePressurePointDestroy;
    motion->parameter = parameter;
    if (flags & 8)
        CCL_Init(t, crazy_gadget_capture_ribbon_collision_shapes_2, 2, 9);
    else
        CCL_Init(t, crazy_gadget_capture_ribbon_collision_shapes_1, 2, 9);
    InitializeMovableContact(t);
    if (t->fwp) {
        ((ContactWork *)t->fwp)->bounce =
            (flags & 32) ? 0.60000002384185791f : 0.30000001192092896f;
        ((ContactWork *)t->fwp)->flags |= 16;
    }
    if (flags & 16)
        ((ContactWork *)t->fwp)->flags |= 2;
    if (!(flags & 64))
        PressureSwitchRegisterPoint(&work->pos);
    child = CreateChildTask(2, CarryableObjectCollisionExec, t);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, &crazy_gadget_capture_ribbon_collision_shapes_3, 1, 1);
        child->twp->id = 6;
    }
}
// Project points with negative view-space Z and return reciprocal depth with screen X and Y.
s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint)
{
    f32 inverseDepth;
    f32 verticalScale;
    f32 verticalCenter;
    f32 horizontalCenter;
    f32 horizontalScale;
    NJS_POINT3 transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= 0.0f)
        return 0;
    verticalScale = _nj_screen_.dist * _nj_screen_.ay;
    verticalCenter = _nj_screen_.cy;
    inverseDepth = 1.0f / -transformed.z;
    horizontalCenter = _nj_screen_.cx;
    horizontalScale = _nj_screen_.dist * _nj_screen_.ax;
    screenPoint->x = horizontalCenter + horizontalScale * (transformed.x * inverseDepth);
    screenPoint->y = verticalCenter + verticalScale * (transformed.y * inverseDepth);
    screenPoint->z = inverseDepth;
    return 1;
}

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue,
                                   s32 angleYValue, f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)(uintptr_t)angleXValue;
    Angle *angleY = (Angle *)(uintptr_t)angleYValue;
    BeginStageShadowCaptureView(state, extent, (1.0f), offset, position, (Angle *)angleX,
                                (Angle *)angleY);
}

/* Camera up vector in this translation unit, verified against Original. */
const Vec crazy_gadget_capture_ribbon_vec_records = {ASSET_crazy_gadget_capture_ribbon_vec_records};

void BeginStageShadowCaptureView(CaptureState *view, float width, float scale, float offset,
                                 CapturePoint *position, Angle *pitch, Angle *yaw)
{
    NJS_CAMERA camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;

    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport(0.0f, 0.0f, (float)side, (float)side, 0.0f, 1.0f);
    }
    {
        u32 side = view->resolution;
        GXSetScissor(0, 0, side, side);
    }
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera = camera_system_work[0].njcam;
    displacement.x = 0.0f;
    displacement.y = 10000.0f;
    displacement.z = 0.0f;
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw) {
        njCalcVector(0, &displacement, &displacement);
        gjSetCurrentMatrixIdentity();
    }
    {
        float dx;
        float dy;
        float dz;
        camera.px = position->x + (dx = displacement.x);
        camera.py = position->y + (dy = displacement.y);
        camera.pz = position->z + (dz = displacement.z);
        camera.vx = -dx;
        camera.vy = -dy;
        camera.vz = -dz;
    }
    camera.roll = 0;
    up = crazy_gadget_capture_ribbon_vec_records;
    target.x = camera.px + camera.vx;
    target.y = camera.py + camera.vy;
    target.z = camera.pz + camera.vz;
    /* Fixed12B read-only SDK bridge: the defining C_MTXLookAt reads only
     * the camera's px/py/pz floats and neither retains nor forwards this input. */
    C_MTXLookAt(_nj_current_matrix_ptr_->m, (const Vec *)&camera.px, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width, 500.0f, 10000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = 0.5f + 0.05000000074505806f * offset;
        float tex_scale = 0.5f * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width, 500.0f, tex_scale, tex_scale,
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
    GXPixModeSync();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

// Allocate a square capture buffer and bind it to a GX texture.
void AL_InitShadowCapture(void *stateValue, s32 resolutionValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = (u32)resolutionValue;
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, 1, 1, 0.0f, 10.0f, 0.0f, 0, 0, 0);
}
// Release the shadow capture buffer and clear its pointer.
void AL_FreeShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    if (state->buffer != NULL)
    {
        syFree(state->buffer);
        state->buffer = NULL;
    }
}

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix);
}
// Draw the ring shadow at one fifth of its width and depth.
void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx();
    njScale(NULL, (0.20000000298023224f), (1.0f), (0.20000000298023224f));
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

size_assert(CCL_INFO, 0x30);

NJS_VECTOR crazy_gadget_capture_ribbon_vectors = {ASSET_crazy_gadget_capture_ribbon_vectors};

CCL_INFO crazy_gadget_capture_ribbon_collision_shapes_1[2] = {
    ASSET_crazy_gadget_capture_ribbon_collision_shapes_1};
CCL_INFO crazy_gadget_capture_ribbon_collision_shapes_2[2] = {
    ASSET_crazy_gadget_capture_ribbon_collision_shapes_2};
CCL_INFO crazy_gadget_capture_ribbon_collision_shapes_3 = {
    ASSET_crazy_gadget_capture_ribbon_collision_shapes_3};

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *crazy_gadget_capture_ribbon_task[256];
s32 crazy_gadget_capture_ribbon_signed_words;
