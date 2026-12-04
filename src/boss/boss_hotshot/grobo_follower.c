#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/control3d_local.h>
#include <stddef.h>
extern const f64 hotShotInvSqrtEstimateWeight;
extern const f64 hotShotInvSqrtNewtonBias;

#include <sqrtf_refinement.h>

extern double __frsqrte(double);

/* Some RELs supply their SDK coefficients from the boss controller. */


inline float sqrtf(float x)
SDK_SQRTF_REFINEMENT(hotShotInvSqrtEstimateWeight, hotShotInvSqrtNewtonBias)


#include <samt/sonic/player.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

typedef struct GroboFollowerMotion {
    NJS_VECTOR velocity;
    NJS_VECTOR acceleration;
    Angle3 aim;
    Angle3 rotation;
    s32 locked;
    u16 timer;
    const NJS_POINT3 *target;
    f32 limit;
    f32 frame;
    f32 frameStep;
    NJS_POINT3 previousTarget;
} GroboFollowerMotion;

size_assert(GroboFollowerMotion, 0x54);
static_assert(offsetof(GroboFollowerMotion, aim) == offsetof(motionwk, ang_aim));
static_assert(offsetof(GroboFollowerMotion, rotation) == offsetof(motionwk, ang_spd));
static_assert(offsetof(GroboFollowerMotion, locked) == 0x30);
static_assert(offsetof(GroboFollowerMotion, timer) == 0x34);
static_assert(offsetof(GroboFollowerMotion, target) == 0x38);
static_assert(offsetof(GroboFollowerMotion, limit) == 0x3C);
static_assert(offsetof(GroboFollowerMotion, frame) == 0x40);
static_assert(offsetof(GroboFollowerMotion, previousTarget) == 0x48);
extern CCL_INFO shared_arena_first_collision_collision_shapes;
extern NJS_TEXLIST shared_object_meshes_texture_list;
extern Angle3 shared_grobo_follower_aim_settings_angle3_records[2];
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_objects;
extern NJS_CNK_OBJECT shared_grobo_follower_motion_model_chunk_objects;
extern NJS_MOTION shared_grobo_follower_motion_keys_and_descriptors_motion_2;
extern NJS_MOTION shared_grobo_follower_motion_keys_and_descriptors_motion_1;
void GroboFollowerDestroy(task *);
void GroboFollowerExecutor(task *);
void GroboFollowerDisplay(task *);
void SetPlayerLightIndex(s32, s32);
void constant_material_set(f32, f32, f32, f32);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void SaveControl3D(void);
void LoadControl3D(void);
task *CCL_IsHitPlayer(task *);
void ApplyPlayerLight(s32);
void SetPlayerLaunchVelocityAndRotation(int, const NJS_VECTOR *, const Angle3 *, int);

task *CreateGroboFollower(task *parent, const NJS_POINT3 *position, f32 limit)
{
    task *child;
    taskwk *work;
    GroboFollowerMotion *motion;

    if (parent == NULL)
        return NULL;
    child = CreateChildTask(IM_TWK, GroboFollowerExecutor, parent);
    if (child == NULL)
        return NULL;
    work = child->twp;
    motion = syCalloc(1, sizeof(GroboFollowerMotion));
    if (motion == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->mwp = (motionwk *)motion;
    motion->target = position;
    motion->limit = limit;
    work->pos = *motion->target;
    motion->previousTarget = work->pos;
    work->scl.x = work->scl.y = work->scl.z = 1.0f;
    motion->frameStep = 0.05f;
    CCL_Init(child, &shared_arena_first_collision_collision_shapes, 1, 4);
    child->twp->cwp->flag &= ~0x40;
    child->disp = GroboFollowerDisplay;
    child->dest = GroboFollowerDestroy;
    return child;
}

void GroboFollowerDestroy(task *tp)
{
    SetPlayerLightIndex(0, 0);
}

void UpdateGroboFollowerPosition(task *tp)
{
    taskwk *work = tp->twp;
    GroboFollowerMotion *motion = (GroboFollowerMotion *)tp->mwp;
    NJS_VECTOR delta;
    f32 distance;
    f32 magnitude;

    delta.x = motion->previousTarget.x - work->pos.x;
    delta.y = motion->previousTarget.y - work->pos.y;
    delta.z = motion->previousTarget.z - work->pos.z;
    magnitude = njScalor(&delta);
    if (magnitude > motion->limit) {
        f32 length = sqrtf(delta.z * delta.z + (delta.x * delta.x + delta.y * delta.y));
        f32 farDistance = 80.0f;
        if (length > farDistance) {
            distance = 0.97f * motion->limit;
        } else {
            distance = motion->limit;
        }
        njUnitVector(&delta);
        delta.x *= distance;
        delta.y *= distance;
        delta.z *= distance;
    }
    work->pos.x += delta.x;
    work->pos.y += delta.y;
    work->pos.z += delta.z;
    motion->previousTarget = *motion->target;
}

void GroboFollowerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    GroboFollowerMotion *motion = (GroboFollowerMotion *)tp->mwp;
    Angle3 *step;
    NJS_VECTOR kick;
    Angle3 angle;

    if (sa2GameState.timeStopMask)
        return;
    if (motion->locked == 0) {
        UpdateGroboFollowerPosition(tp);
        motion->frame += motion->frameStep;
        if (motion->timer++ == 60) {
            motion->timer = 0;
            motion->frameStep += 0.01f;
        }
    } else {
        motion->frame += 0.6f;
        motion->timer = 0;
        motion->frameStep = 0.05f;
    }
    if (motion->frame >= 3.0f)
        motion->frame -= 3.0f;
    motion->aim.x += shared_grobo_follower_aim_settings_angle3_records[0].x;
    motion->aim.y += shared_grobo_follower_aim_settings_angle3_records[0].y;
    motion->aim.z += shared_grobo_follower_aim_settings_angle3_records[0].z;
    step = &shared_grobo_follower_aim_settings_angle3_records[1];
    motion->rotation.x += step->x * (0.5f + 0.5f * ((1.0f / 32768.0f) * rand()));
    motion->rotation.y += step->y * (0.5f + 0.5f * ((1.0f / 32768.0f) * rand()));
    motion->rotation.z += step->z * (0.5f + 0.5f * ((1.0f / 32768.0f) * rand()));
    ApplyPlayerLight(0);
    if (CCL_IsHitPlayer(tp) != NULL) {
        SetPlayerLightIndex(4, 0);
        if (work->flag & 0x100) {
            playertwp[0]->flag |= 4;
            kick.x = -1.0f;
            kick.y = 1.0f;
            kick.z = 0.0f;
            // original bug - The collision launch initializes yaw only before the player routine reads all three angles.
            angle.y = playertwp[0]->ang.y + 0x8000;
            SetPlayerLaunchVelocityAndRotation(0, &kick, &angle, 60);
        }
    } else {
        SetPlayerLightIndex(0, 0);
    }
    if (work->flag & 0x100)
        work->flag &= ~0x100;
    CCL_Entry(tp);
}

void GroboFollowerDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GroboFollowerMotion *motion = (GroboFollowerMotion *)tp->mwp;
    if (!(work->flag & 0x200)) {
        f32 y;
        f32 clamped;
        f32 minimum;

        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        SaveConstantAttr();
        SaveControl3D();
        OnControl3D(0x800);
        SetConstantAttrBits(0, 0x800);
        njSetTexture(&shared_object_meshes_texture_list);
        njPushMatrixEx();
        njPushMatrixEx();
        y = work->pos.y;
        minimum = 7.0f;
        if (y < minimum) {
            clamped = minimum;
        } else {
            clamped = y;
        }
        njTranslate(NULL, work->pos.x, clamped, work->pos.z);
        njRotateEx(&shared_grobo_follower_aim_settings_angle3_records[0], 1);
        njRotateEx(&motion->rotation, 1);
        njScaleV(NULL, &work->scl);
        njTranslate(NULL, 0.0f, -13.0f, 0.0f);
        njCnkDrawCachedMotion(&shared_scene_chunk_models_chunk_objects,
                              &shared_grobo_follower_motion_keys_and_descriptors_motion_2,
                              motion->frame);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, 0.05f, work->pos.z);
        njCnkDrawCachedMotion(&shared_grobo_follower_motion_model_chunk_objects,
                              &shared_grobo_follower_motion_keys_and_descriptors_motion_1,
                              motion->frame);
        njPopMatrixEx();
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
}

#include "src/boss/boss_hotshot/assets/grobo_follower_asset_bindings.inc"
