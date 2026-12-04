/** City Escape movable-object contact, stacked props, and projected shadows and trails. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {
    Sint32 axis[3];
} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char city_escape_ef_obj_light_exec_text[15];
extern char StageLightFileSuffix[8];

char city_escape_ef_obj_light_exec_text[15] __attribute__((aligned(4))) = "EfObjLightExec";

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

#include <include/STAGE/stg13_city_escape/container_api.h>
#include <include/STAGE/stg13_city_escape/contact_context.h>
#include <types.h>
#include <samt/core.h>
#include <samt/sonic/misc.h>
#include <stddef.h>

#include <samt/ninja/njcommon.h>
#include <samt/sonic/move.h>
#include <samt/sonic/task.h>

extern s32 ObjectMovableInitialize(taskwk *, void *, s32);

ContactWork *ContactWorkCreate(NJS_POINT3 *, MOVE_WORK *, Angle3 *);

extern void ContactWorkFree(void *);

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/c_colli.h>

#include <samt/ninja/gjmodel.h>

extern void late_DrawModel(GJS_MODEL *model);

#include <samt/ninja/njmotion.h>

extern void TrailRenderColor(const AL_TRAIL_STYLE *, AL_TRAIL_BUFFER *, const NJS_POINT3 *);
extern void TrailRenderTexture(const AL_TRAIL_STYLE *, AL_TRAIL_BUFFER *, const NJS_POINT3 *);

#include <samt/shinobi/sg_maloc.h>

extern s32 CheckRangeOut(task *);
extern s32 GetPlayerHoldingTask(task *);
extern s32 CheckFlag0x20(task *);
extern void SetFlag0x20(task *);
extern void UpdateMovableObjectPush(task *);

/* Canonical playertwp owns eight player slots. */

extern CCL_INFO city_escape_stage_collision_diagnostics_collision_shapes_2[];
extern CCL_INFO city_escape_stage_collision_diagnostics_collision_shapes_1[];
extern CCL_INFO city_escape_contact_collision_controls_collision_shapes;

extern void CarryableObjectDisp(task *);
extern void CarryableObjectExec(task *);
extern void CarryableObjectDestructor(task *);
extern void InitMovableObjectContact(task *);
extern void CarryableObjectCollisionExec(task *);
/* Layouts consumed by the recovered bodies; canonical SDK records own the work views. */
size_assert(AL_TRAIL_STYLE, 0x1C);
static_assert(offsetof(AL_TRAIL_STYLE, flags) == 0x0);
static_assert(offsetof(AL_TRAIL_STYLE, endWidth) == 0x4);
static_assert(offsetof(AL_TRAIL_STYLE, startWidth) == 0x8);
static_assert(offsetof(AL_TRAIL_STYLE, startColor) == 0xC);
static_assert(offsetof(AL_TRAIL_STYLE, endColor) == 0x10);
static_assert(offsetof(AL_TRAIL_STYLE, textureNumber) == 0x18);
size_assert(AL_TRAIL_BUFFER, 0x14);
static_assert(offsetof(AL_TRAIL_BUFFER, points) == 0x0);
static_assert(offsetof(AL_TRAIL_BUFFER, capacity) == 0x4);
static_assert(offsetof(AL_TRAIL_BUFFER, head) == 0x8);
static_assert(offsetof(AL_TRAIL_BUFFER, count) == 0xC);
static_assert(offsetof(AL_TRAIL_BUFFER, lastFrame) == 0x10);

void ContactResolveCeiling(NJS_VECTOR *position, NJS_VECTOR *velocity, void *context,
                           CollisionProbe *probe);

void ContactResolveFloor(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *angles,
                         CollisionProbe *probe);

void FreeMovableObjectContact(task *tp);

void CaptureChunkModelDestructor(task *tp);

void CaptureChunkModelExec(task *tp);

void CaptureChunkModelDispRotated(task *tp);

void CaptureChunkModelDispYaw(task *tp);

int CaptureModelInitialize(task *tp, NJS_TEXLIST *textures, void *model, CCL_INFO *collision,
                           int count, int options);

task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *collision, int count, int options);

void CaptureGinjaModelDestructor(task *tp);

void CaptureGinjaModelExec(task *tp);

void CaptureGinjaModelDispRotated(task *tp);

void CaptureGinjaModelDispYaw(task *tp);

int PlainObjectInit(task *tp, NJS_TEXLIST *textures, void *model, CCL_INFO *collision, int count,
                    int options);

long CaptureStreamReplaceColor(unsigned long *destination, const unsigned long *input,
                               unsigned long tint, unsigned long unusedMaximum);

int SetChunkVertexColors(void *chunk, unsigned color);

f32 TrailEvaluateSquare(f32 value);

f32 TrailEvaluateLinear(f32 value);

void AL_TrailDraw(const AL_TRAIL_STYLE *config, AL_TRAIL_BUFFER *work, const NJS_POINT3 *position);

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *work);

void CarryableObjectInit(task *t, void *model, void *parameters, void *behavior, s32 flags);

void ContactResolveSides(NJS_VECTOR *position, NJS_VECTOR *velocity, Angles *angles, Probe *probe);

void GetSwingLauncherMatrixAngles(const NJS_MATRIX *matrix, Angle3 *angles);

s32 RegisterStackedContainer(task *tp);

void UnregisterStackedContainer(task *tp);

s32 AdvanceStackedObjectsAbove(NJS_POINT3 *position);

s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum);

s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier,
                          u32 unusedMaximum);

void DrawChunkModelColorMultiply(Model *model, u32 color);

void DrawGinjaModelWithVertexColor(LateModel *model, u32 color);

void DrawChunkWithReplacedColors(Model *model, u32 color);

f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold,
                          CAPTURE_SIGNED_PARAM window);

f32 TrailEvaluateSine(f32 value);

RibbonWork *AL_TrailReservePoints(void *unused, s32 count);

f32 (*SelectTrailEvaluator(s32 flags))(f32);

void TrailMidpoint(const Point *a, const Point *b, Point *result);

s32 CaptureProjectPoint(const Point *point, Point *output);

void AL_BeginShadowCapture(CaptureState *state, f32 extent, f32 offset, const Point *position,
                           const Angle *angleX, const Angle *angleY);

void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                  const CapturePoint *position, const Angle *pitch, const Angle *yaw);

void FinishStageShadowCapture(CaptureState *state);

void InitStageShadowCapture(CaptureState *state, u32 resolution);

void FreeStageShadowCapture(CaptureState *state);

void DrawStageCapturedShadow(s32 flags, const Point *point, f32 radius, CaptureState *state);

void DrawRingShadow(void);

s32 CapturePointPassesDepth(const Point *point, f32 threshold);

int CheckCityEscapeViewDepth(const NJS_POINT3 *point, f32 limit, f32 *depth);

s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *trail);

void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status,
                    TransformState *state);

void StagePanelDispYaw(task *tp);

void StagePanelDispRotated(task *tp);

void ObjectGCollisionDest(task *tp);

void ObjectGCollisionExec(task *tp);

s32 ObjectGCollision(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, CCL_INFO *info, int count,
                     const NJS_OBJECT *object, int flags);

// Stop vertical motion and ease the position below a downward-facing ceiling.
void ContactResolveCeiling(NJS_VECTOR *position, NJS_VECTOR *velocity, void *context,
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
void ContactResolveFloor(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *angles,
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

const NJS_VECTOR city_escape_stg13_d_20_vectors_1 = {-1.0f, 0.0f, 0.0f};
const NJS_VECTOR city_escape_stg13_d_20_vectors_2 = {1.0f, 0.0f, 0.0f};
const NJS_VECTOR city_escape_stg13_d_20_vectors_3 = {0.0f, 0.0f, -1.0f};
const NJS_VECTOR city_escape_stg13_d_20_vectors_4 = {0.0f, 0.0f, 1.0f};

void ContactResolveSides(NJS_VECTOR *position, NJS_VECTOR *velocity, Angles *angles, Probe *probe)
{
    int selected;
    NJS_VECTOR point;
    Plane plane;
    struct {
        float distance;
        float best;
    } metrics;
    NJS_VECTOR bestpoint;
    NJS_VECTOR bestnormal;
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
        NJS_VECTOR direction = city_escape_stg13_d_20_vectors_1;
        Contact *contact = &calculation.query->hit[XYZS_ASS_XL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_VECTOR intersection;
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
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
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
        NJS_VECTOR direction = city_escape_stg13_d_20_vectors_2;
        Contact *contact = &calculation.query->hit[XYZS_ASS_XU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_VECTOR intersection;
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
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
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
        NJS_VECTOR direction = city_escape_stg13_d_20_vectors_3;
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_VECTOR intersection;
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
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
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
        NJS_VECTOR direction = city_escape_stg13_d_20_vectors_4;
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f
                               : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_VECTOR intersection;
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
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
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
        NJS_VECTOR reflection;
        NJS_VECTOR cross;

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

void InitMovableObjectContact(task *tp)
/** Sets up movable-object physics and seeds collision with the object's placed position and orientation. */
{
    MOVE_WORK * move  = (MOVE_WORK *) tp ->mwp;
    taskwk *work =  tp ->twp;
    ObjectMovableInitialize(work,  move , 10);
     tp ->fwp = (forcewk *)ContactWorkCreate(&work->pos,  move , &work->ang);
}

void FreeMovableObjectContact(task *tp)
{
    struct {
        task *owner;
        struct forcewk *work;
    } cleanup;
    cleanup.owner = tp;
    cleanup.work = tp->fwp;
    ContactWorkFree(cleanup.work);
    cleanup.owner->fwp = 0;
}
// Apply gravity and drag to the movable object and resolve contact against the stage.
/** Resolves the movable object's contact and passes motion to objects resting on it. */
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
                        njCalcVector(0, &city_escape_contact_collision_controls_vectors,
                                     &direction);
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

task *city_escape_stg13_d_20_task[256];
s32 city_escape_stg13_d_20_signed_words;

s32 RegisterStackedContainer(task *tp)
{
    s32 i;
    if (!city_escape_stg13_d_20_signed_words) {
        for (i = 0; i < 256; ++i)
            city_escape_stg13_d_20_task[i] = NULL;
        city_escape_stg13_d_20_signed_words = 1;
    }
    for (i = 0; i < 256; ++i) {
        if (city_escape_stg13_d_20_task[i] == NULL) {
            city_escape_stg13_d_20_task[i] = tp;
            if (tp->ocp != NULL) {
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp);
                taskwk *work = tp->twp;
                work->pos.y -= CaptureRegistryStep * state;
            }
            return 1;
        }
    }
    return 0;
}

void UnregisterStackedContainer(task *tp)
{
    s32 i;
    s32 emptyCount;

    if (city_escape_stg13_d_20_task != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (city_escape_stg13_d_20_task[i] == tp)
                city_escape_stg13_d_20_task[i] = NULL;
            if (city_escape_stg13_d_20_task[i] == NULL)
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
    if (city_escape_stg13_d_20_task == NULL)
        return 0;
    point.x = position->x;
    point.y = CaptureQueryHeight + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i) {
        if (city_escape_stg13_d_20_task[i] != NULL) {
            task *tp = city_escape_stg13_d_20_task[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y) {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = dx * dx + dz * dz;
                if (distance < CaptureQueryRadiusSquared) {
                    work->scl.y += CaptureRegistryStep;
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }
    return 0;
}

void CaptureChunkModelDestructor(task *tp)
{
    tp->fwp = 0;
    tp->mwp = 0;
}

void CaptureChunkModelExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (parent && parent->exec == DestroyTask)
        return;
    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if (!work->wtimer && work->cwp)
        CCL_Entry(tp);
}

void CaptureChunkModelDispRotated(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1) {
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
    } else {
        njRotateY(0, work->ang.y);
    }
    if (work->mode & 2) {
        OnControl3D(0x2400);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
        OffControl3D(0x2400);
    } else {
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
    }
    njPopMatrixEx();
}
// Draw the textured chunk at the task position using only its yaw.
void CaptureChunkModelDispYaw(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
    njPopMatrixEx();
}

int CaptureModelInitialize(task *tp, NJS_TEXLIST *textures, void *model, CCL_INFO *collision,
                           int count, int options)
{
    short flags;
    taskwk *work = tp->twp;
    flags = (short)options;
    if ((flags & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (signed char)options;
    if (textures && model) {
        if (flags & ~4)
            tp->disp = CaptureChunkModelDispRotated;
        else
            tp->disp = CaptureChunkModelDispYaw;
    }
    tp->mwp = (motionwk *)model;
    tp->fwp = (forcewk *)textures;
    tp->exec = CaptureChunkModelExec;
    tp->dest = CaptureChunkModelDestructor;
    if (collision)
        CCL_Init(tp, collision, count, 4);
    return 1;
}

task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *collision, int count, int options)
{
    task *child = CreateChildTask(2, CaptureChunkModelExec, parent);
    options &= ~4;
    if (child) {
        CaptureModelInitialize(child, textures, model, collision, count, options);
        return child;
    }
    return NULL;
}

void CaptureGinjaModelDestructor(task *tp)
{
    tp->fwp = 0;
    tp->mwp = 0;
}

void CaptureGinjaModelExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (parent && parent->exec == DestroyTask)
        return;
    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if (!work->wtimer && work->cwp)
        CCL_Entry(tp);
}

void CaptureGinjaModelDispRotated(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1) {
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
    } else {
        njRotateY(0, work->ang.y);
    }
    if (work->mode & 2) {
        OnControl3D(0x2400);
        late_DrawModel((GJS_MODEL *)tp->mwp);
        OffControl3D(0x2400);
    } else {
        late_DrawModel((GJS_MODEL *)tp->mwp);
    }
    njPopMatrixEx();
}
// Draw the Ginja model at the task position using only its yaw.
void CaptureGinjaModelDispYaw(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrixEx();
}

int PlainObjectInit(task *tp, NJS_TEXLIST *textures, void *model, CCL_INFO *collision, int count,
                    int options)
{
    short flags;
    taskwk *work = tp->twp;
    flags = (short)options;
    if ((flags & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (signed char)options;
    if (textures && model) {
        if (flags & ~4)
            tp->disp = CaptureGinjaModelDispRotated;
        else
            tp->disp = CaptureGinjaModelDispYaw;
    }
    tp->mwp = (motionwk *)model;
    tp->fwp = (forcewk *)textures;
    tp->exec = CaptureGinjaModelExec;
    tp->dest = CaptureGinjaModelDestructor;
    if (collision)
        CCL_Init(tp, collision, count, 4);
    return 1;
}
// Draw the Ginja model at the task position using only its yaw.
void StagePanelDispYaw(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((( GCollisionWork  *)tp->awp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY( 0 , work->ang.y);
    late_DrawModel((( GCollisionWork  *)tp->awp)-> model );
    njPopMatrixEx();
}

void StagePanelDispRotated(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((GCollisionWork *)tp->awp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if ((s8)work->mode & 1) {
        njRotateZ(0, work->ang.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
    } else
        njRotateY(0, work->ang.y);
    if ((s8)work->mode & 2) {
        OnControl3D(0x2400);
        late_DrawModel(((GCollisionWork *)tp->awp)->model);
        OffControl3D(0x2400);
    } else
        late_DrawModel(((GCollisionWork *)tp->awp)->model);
    njPopMatrixEx();
}

void ObjectGCollisionDest(task *tp)
{
    taskwk *work = tp->twp;
    GCollisionWork *collision;
    if ((collision = (GCollisionWork *)tp->awp) != 0) {
        if (collision->object.model && (((s8)work->mode & 0x8080) != 0x80))
            LandRemoveMobileEntry(tp, &collision->object);
        syFree(tp->awp);
        tp->awp = 0;
    }
}

void ObjectGCollisionExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    GCollisionWork *collision;
    if (parent && parent->exec == DestroyTask)
        return;
    if (((s8)work->mode & 4) && CheckRangeOut(tp))
        return;
    if (!work->wtimer && work->cwp)
        CCL_Entry(tp);
    collision = (GCollisionWork *)tp->awp;
    if (collision && collision->object.model) {
        if (!work->wtimer &&
            EitherPlayerWithinSphere(&collision->center, 15.0f + collision->object.model->r)) {
            if (((s8)work->mode & 0x8080) == 0x80) {
                GCollisionWork *active = (GCollisionWork *)tp->awp;
                LandAddMobileEntry(active->landFlags, tp, &active->object);
                work->mode |= 0x8000;
            }
            work->flag |= 0x100;
        } else {
            if (((s8)work->mode & 0x8080) == 0x8080) {
                LandRemoveMobileEntry(tp, tp->awp);
                work->mode &= ~0x8000;
            }
            work->flag &= ~0x100;
        }
    }
}

s32 ObjectGCollision(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, CCL_INFO *info, int count,
                     const NJS_OBJECT *object, int flags)
{
    s32 options;
    taskwk *work;
    NJS_OBJECT *collision;
    NJS_OBJECT *landObject;
    u32 landFlags;
    f32 radius;
    work = tp->twp;
    options = (s16)flags;
    if ((options & 4) && CheckRangeOut(tp))
        return 0;
    tp->awp = (anywk *)syCalloc(1, sizeof(GCollisionWork));
    if ((collision = (NJS_OBJECT *)tp->awp) == 0)
        return 0;
    landObject = collision;
    *collision = *object;
    collision->evalflags &= ~3;
    collision->evalflags |= 0x10;
    collision->child = 0;
    collision->sibling = 0;
    collision->ang.y = work->ang.y;
    options &= 1;
    if (options) {
        collision->ang.z = work->ang.z;
        collision->ang.x = work->ang.x;
    } else {
        collision->ang.z = 0;
        collision->ang.x = 0;
    }
    collision->pos.x = work->pos.x;
    collision->pos.y = work->pos.y;
    collision->pos.z = work->pos.z;
    landFlags = 1;
    radius = 15.0f + collision->model->r;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f)
            landFlags |= 0x20000000;
        else if (radius > 30.0f)
            landFlags |= 0x40000000;
        else
            landFlags |= 0x60000000;
    }
    ((GCollisionWork *)tp->awp)->landFlags = landFlags;
    if (!((s8)work->mode & 0x80))
        LandAddMobileEntry(landFlags, tp, landObject);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&((GCollisionWork *)tp->awp)->object.pos);
    if (options) {
        njRotateZ(0, ((GCollisionWork *)tp->awp)->object.ang.z);
        njRotateY(0, ((GCollisionWork *)tp->awp)->object.ang.y);
        njRotateX(0, ((GCollisionWork *)tp->awp)->object.ang.x);
    } else
        njRotateY(0, ((GCollisionWork *)tp->awp)->object.ang.y);
    njCalcPoint(0, &((GCollisionWork *)tp->awp)->object.model->center,
                &((GCollisionWork *)tp->awp)->center);
    njPopMatrixEx();
    work->mode = (s8)flags;
    if (textures && model) {
        if ((short)flags)
            tp->disp = StagePanelDispRotated;
        else
            tp->disp = StagePanelDispYaw;
    }
    ((GCollisionWork *)tp->awp)->model = model;
    ((GCollisionWork *)tp->awp)->textures = textures;
    tp->exec = ObjectGCollisionExec;
    tp->dest = ObjectGCollisionDest;
    if (info)
        CCL_Init(tp, info, count, 4);
    return 1;
}

long CaptureStreamReplaceColor(unsigned long *destination, const unsigned long *input,
                               unsigned long tint, unsigned long unusedMaximum)
{
    int count;
    int header;
    const unsigned long *source = input + 1;
    header = *source++;
    count = (unsigned)header >> 16;
    *destination++ = ((unsigned)(count * 4 + 1) << 16) | 35;
    *destination++ = header;
    while (count--) {
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        source += 3;
        *destination++ = tint;
    }
    header = *source;
    *destination = header;
    /* The original requires the copied trailing word to be the end marker. */
    while (header != 255) {
    }
    return 0;
}

void TrailMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x = CaptureHalf * (a->x + b->x);
    result->y = CaptureHalf * (a->y + b->y);
    result->z = CaptureHalf * (a->z + b->z);
}

int SetChunkVertexColors(void *chunk, unsigned color)
{
    int count;
    unsigned *word = (unsigned *)chunk + 1;

    count = *word++ >> 16;
    word += 3;
    while (count--) {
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

void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = ( Sint32  *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = ( Sint32  *)original;
    } else
        njCnkDrawDirectModel(model);
}

void DrawGinjaModelWithVertexColor(LateModel *model, u32 color)
{
    GJS_ARRAY *record = model->arrays;
    while (record->id != 0xFF) {
        u8 type = record->id;
        u8 command;
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) {
            u32 count = record->count;
            u32 *original = (u32 *)record->base_ptr;
            u32 *scratch = CAPTURE_SCRATCH;
            record->base_ptr = scratch;
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}

void DrawChunkWithReplacedColors(Model *model, u32 color)
/** Draws a temporary color replacement while preserving the shared model's original vertices. */
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = ( Sint32  *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = ( Sint32  *)original;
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
        value = CaptureOne - (f32)frame / (f32)window;
    else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window)
            value = (f32)delta / (f32)window;
        else
            value = CaptureOne;
    } else
        value = CaptureZero;
    if (value < CaptureZero)
        value = CaptureZero;
    if (value > CaptureOne)
        value = CaptureOne;
    return value;
}

void GetSwingLauncherMatrixAngles(const NJS_MATRIX *matrix, Angle3 *angles)
{
    NJS_VECTOR direction;
    njPushMatrix(matrix);
    direction.x = 0.0f;
    direction.y = 1.0f;
    direction.z = 0.0f;
    njCalcVector(0, &direction, &direction);
    angles->z = (s32)((10430.38043493439) * atan2f(-direction.x, direction.y));
    angles->x =
        (s32)((10430.38043493439) * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z)));
    njInvertMatrix(0);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    direction.x = 0.0f;
    direction.y = 0.0f;
    direction.z = 1.0f;
    njCalcVector(0, &direction, &direction);
    angles->y = -(s32)((10430.38043493439) * atan2f(direction.x, direction.z));
    njPopMatrixEx();
}

RibbonWork *AL_TrailReservePoints(void *unused, s32 count)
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
    return njSin((Angle)(182.04444885253906f * (CaptureQuarterTurn * value)));
}

f32 TrailEvaluateLinear(f32 value)
{
    return value;
}

f32 (*SelectTrailEvaluator(s32 flags))(f32)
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
#define TRAIL_RENDER_VERTEX_SCRATCH (TRAIL_VERTEX_SCRATCH *)0x80FFFE60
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
    evaluate = SelectTrailEvaluator(style->flags);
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
#undef TRAIL_RENDER_VERTEX_SCRATCH
// Draw the textured trail strip, then update its ring buffer of positions.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                        const NJS_POINT3 *position)
/* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
#define TRAIL_RENDER_VERTEX_SCRATCH (TRAIL_VERTEX_SCRATCH *)0x80FFFE60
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
    evaluate = SelectTrailEvaluator(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < TrailZero)
            amount = TrailZero;
        if (amount > TrailOne)
            amount = TrailOne;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor,
                                        inverse = TrailOne - amount);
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
#undef TRAIL_RENDER_VERTEX_SCRATCH

void AL_TrailDraw(const AL_TRAIL_STYLE *config, AL_TRAIL_BUFFER *work, const NJS_POINT3 *position)
{
    if (config == NULL) {
        if (work != NULL)
            work->count = 0;
        return;
    }
    if ((s32)config->flags & 1) {
        TrailRenderTexture(config, work, position);
        return;
    }
    TrailRenderColor(config, work, position);
}

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *work)
#define TRAIL_FREE_POINTS work->points
{
    if (work != NULL)
    {
        syFree(TRAIL_FREE_POINTS);
        syFree(work);
    }
}
#undef TRAIL_FREE_POINTS

s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *trail)
{
    if (trail->count >= 1) {
        trail->head = (trail->head + 1) % trail->capacity;
        --trail->count;
        return 1;
    }
    return 0;
}

s32 CapturePointPassesDepth(const Point *point, f32 threshold)
/* LT, EQ and unordered follow the original ble. */
{
     Point  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  threshold )
        return 0;
    return 1;
}


int CheckCityEscapeViewDepth(const NJS_POINT3 *point, f32 limit, f32 *depth)
{
     NJS_POINT3  transformed;
    njCalcPoint( NULL , point, &transformed);
    *depth = -transformed.z;
    if (transformed.z > limit)
        return 0;
    return 1;
}


void CarryableObjectDestructor(task *tp)
{
    taskwk *work = tp->twp;
    if (!((s8)work->mode & 0x40))
        PressureSwitchUnregisterPoint(&work->pos);
    FreeMovableObjectContact(tp);
    tp->awp = 0;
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
        njRotateZ(0, playertwp[(s8)work->smode]->ang.z);
        njRotateX(0, playertwp[(s8)work->smode]->ang.x);
    } else {
        njPushMatrixEx();
        njTranslate(0, 0.0f, 0.1f, 0.0f);
        njScale(0, 3.0f, 1.0f, 3.0f);
        njCnkDrawModifierObject(shadow_volume_root);
        njPopMatrixEx();
    }
    njRotateY(0, work->ang.y);
    {
        GJS_MODEL *model = (GJS_MODEL *)tp->awp;
        njTranslate(0, model->center.x, model->center.y, model->center.z);
    }
    njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix);
    {
        GJS_MODEL *model = (GJS_MODEL *)tp->awp;
        njTranslate(0, -model->center.x, -model->center.y, -model->center.z);
    }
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

void CarryableObjectInit(task *t, void *model, void *parameters, void *behavior, s32 flags)
{
    taskwk *work;
    motionwk *motion;
    task *child;
    work = t->twp;
    motion = t->mwp;
    if ((flags & 4) && CheckRangeOut(t))
        return;
    work->mode = (s8)flags;
    if (model && parameters)
        t->disp = CarryableObjectDisp;
    t->awp = parameters;
    t->work.ptr = model;
    t->exec = CarryableObjectExec;
    t->dest = CarryableObjectDestructor;
    motion->parameter = behavior;
    if (flags & 8)
        CCL_Init(t, city_escape_stage_collision_diagnostics_collision_shapes_2, 2, 9);
    else
        CCL_Init(t, city_escape_stage_collision_diagnostics_collision_shapes_1, 2, 9);
    InitMovableObjectContact(t);
    if (t->fwp) {
        ((ContactWork *)t->fwp)->bounce =
            (flags & 32) ? (0.6000000238418579f) : (0.30000001192092896f);
        ((ContactWork *)t->fwp)->flags |= 16;
    }
    if (flags & 16)
        ((ContactWork *)t->fwp)->flags |= 2;
    if (!(flags & 64))
        PressureSwitchRegisterPoint(&work->pos);
    child = CreateChildTask(2, CarryableObjectCollisionExec, t);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, &city_escape_contact_collision_controls_collision_shapes, 1, 1);
        child->twp->id = 6;
    }
}

s32 CaptureProjectPoint(const Point *point, Point *output)
{
    f32 reciprocal;
    f32 yScale;
    f32 cy;
    f32 cx;
    f32 xScale;
    Point transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= CaptureZero)
        return 0; /* Ordered GT/EQ; unordered projects. */
    yScale = _nj_screen_.dist * _nj_screen_.ay;
    cy = _nj_screen_.cy;
    reciprocal = CaptureOne / -transformed.z;
    cx = _nj_screen_.cx;
    xScale = _nj_screen_.dist * _nj_screen_.ax;
    output->x = cx + xScale * (transformed.x * reciprocal);
    output->y = cy + yScale * (transformed.y * reciprocal);
    output->z = reciprocal;
    return 1;
}

void AL_BeginShadowCapture(CaptureState *state, f32 extent, f32 offset, const Point *position,
                           const Angle *angleX, const Angle *angleY)
{
    CaptureBegin(state, extent, CaptureOne, offset, position, angleX, angleY);
}

const Vec city_escape_stg13_d_20_vec_records = {0.0f, 0.0f, 1.0f};
// Set up a square shadow capture using the target position and camera angles.
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                  const CapturePoint *position, const Angle *pitch, const Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;
    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport((0.0f), (0.0f), (float)side, (float)side, (0.0f), (1.0f));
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
        float dx;
        float dy;
        float dz;
        camera.fields.eye.x = position->x + (dx = displacement.x);
        camera.fields.eye.y = position->y + (dy = displacement.y);
        camera.fields.eye.z = position->z + (dz = displacement.z);
        camera.fields.direction.x = -dx;
        camera.fields.direction.y = -dy;
        camera.fields.direction.z = -dz;
    }
    camera.fields.roll = 0;
    up = city_escape_stg13_d_20_vec_records;
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width, (500.0f), (10000.0f));
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = (0.5f) + (0.05000000074505806f) * offset;
        float tex_scale = (0.5f) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width, (500.0f), tex_scale, tex_scale,
                          tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}

void FinishStageShadowCapture(CaptureState *state)
{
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

void InitStageShadowCapture(CaptureState *state, u32 resolution)
{
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, 1, 1, 0.0f, 10.0f, 0.0f, 0, 0, 0);
}

void FreeStageShadowCapture(CaptureState *state)
{
    if (state->buffer != NULL) {
        syFree(state->buffer);
        state->buffer = NULL;
    }
}

void DrawStageCapturedShadow(s32 flags, const Point *point, f32 radius, CaptureState *state)
{
    QueueShadowTexture((u32)flags, point, radius, &state->texture, state->buffer, &state->matrix);
}

void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx();
    njScale(NULL, 0.2f, 1.0f, 0.2f);
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}

#include "assets/stg13D/contact_runtime.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli.h>


#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR city_escape_contact_collision_controls_vectors = { 0.0f, 0.100000001f, 0.0f };

CCL_INFO city_escape_stage_collision_diagnostics_collision_shapes_1[2] = {
    { 0, 1, 112, 0, 0x00788008u, { 0.0f, 5.0f, 0.0f }, 10.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 0, -46, 0x00008400u, { 0.0f, 4.5f, 0.0f }, 2.5f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO city_escape_stage_collision_diagnostics_collision_shapes_2[2] = {
    { 0, 1, 112, 0, 0x00788008u, { 0.0f, 5.0f, 0.0f }, 10.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, -46, 0x00008400u, { 0.0f, 4.5f, 0.0f }, 2.5f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO city_escape_contact_collision_controls_collision_shapes = {
    ASSET_city_escape_contact_collision_controls_collision_shapes};
