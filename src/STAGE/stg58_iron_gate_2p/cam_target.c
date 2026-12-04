
#include "assets/stg58D/cam_target.inc"

#include <samt/core.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_CNK_OBJECT CAMTargetObject;
CCL_INFO CAMTargetCollision = {ASSET_CAMTargetCollision};
void CAMTargetDestroy(task *);
void CAMTargetExecute(task *);
void CAMTargetDisplay(task *);
void CAMTriggerInitialize(task *);
void CAMTargetInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *child;

    if (CheckRangeOut(tp))
        return;
    tp->disp = CAMTargetDisplay;
    tp->exec = CAMTargetExecute;
    tp->dest = CAMTargetDestroy;
    child = CreateChildTask(IM_TWK, CAMTriggerInitialize, tp);
    if (child) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &CAMTargetObject.child->pos, &child->twp->pos);
        njPopMatrix(1);
    }
    CCL_Init(tp, &CAMTargetCollision, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 1;
    work->wtimer = (u16)work->ang.y;
}


void CAMTargetDestroy(task *tp)
{
    taskwk *work = tp->twp;
    FreeTaskC(tp);
    if (tp->ocp && work->mode == 1)
        SetConditionFlag(tp, 1);
}



/** Iron Gate 2P's rotating target and the collision child that reports its break. */
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>
#include <MAIN/scene_draw_api.h>
#include <common/flash_manager_api.h>
#include <common/phase_particle_api.h>
#include <set.h>

extern NJS_CNK_OBJECT CAMTargetObject;
extern NJS_TEXLIST iron_gate_2p_miu_secondary_scenery_models_texture_list;
extern s32 iron_gate_2p_miu_secondary_scenery_models_signed_word;
extern taskwk *playertwp[];
f32 atan2f(f32 y, f32 x);
s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void AddScore(s32 score);
void PlayImpact(u32 kind, const NJS_POINT3 *position);
void EfCrash3DExplicitDefault(NJS_POINT3 *position, NJS_ANGLE3 *angle, f32 shadow,
                              NJS_VECTOR *velocity, void *model, NJS_TEXLIST *textures, u32 flags);
extern CCL_INFO iron_gate_2p_camera_trigger_collision_collision_shapes;
void EnemyReleaseGroup(task *tp);
void CameraTriggerHitChildExecute(task *tp);
void CAMTriggerDestroy(task *tp);

/** Turns the camera target toward a nearby player until breaking it drops debris and awards points. */
void CAMTargetExecute(task *tp)
{
    taskwk *work = tp->twp;
    s32 nearby;
    taskwk *player;
    s16 turn;
    Angle targetAngle;

    if (CheckRangeOut(tp))
        return;

    if (work->mode != 1) {
        nearby = EitherPlayerWithinSphere(&work->pos, 300.0f);
        if (nearby) {
            nearby--;
            player = playertwp[nearby];
            targetAngle = (Angle)(10430.38043493439
                * atan2f(player->pos.x - work->pos.x, player->pos.z - work->pos.z));
            turn = targetAngle - work->wtimer;
            if (turn > 0) {
                if (turn > iron_gate_2p_miu_secondary_scenery_models_signed_word)
                    turn = iron_gate_2p_miu_secondary_scenery_models_signed_word;
            } else if (turn < -iron_gate_2p_miu_secondary_scenery_models_signed_word) {
                turn = -iron_gate_2p_miu_secondary_scenery_models_signed_word;
            }
            work->wtimer += turn;
        }

        if (work->smode) {
            u8 frameAbove[20]; // stack padding
            NJS_POINT3 position;
            NJS_ANGLE3 rotation;
            Angle3 shadowAngle;
            NJS_VECTOR velocity;
            u8 frameBelow[4]; // stack padding
            f32 shadow;

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &CAMTargetObject.child->pos, &position);
            njPopMatrix(1);
            position.y -= 10.0f;

            rotation.x = 0;
            rotation.y = work->wtimer;
            rotation.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            shadow = GetShadowPos(position.x, position.y, position.z, &shadowAngle);
            AddScore(20);
            EfCrash3DExplicitDefault(&position, &rotation, shadow, &velocity, CAMTargetObject.child->model,
                        &iron_gate_2p_miu_secondary_scenery_models_texture_list, 0x70);
            PlayImpact(1, &position);
        }
    }

    CCL_Entry(tp);
}

void CAMTargetDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;

    njSetTexture(&iron_gate_2p_miu_secondary_scenery_models_texture_list);
    object = &CAMTargetObject;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(object->model);
    if (work->mode != 1) {
        object = object->child;
        njTranslateV(NULL, &object->pos);
        njRotateY(NULL, (s32)work->wtimer - work->ang.y);
        njCnkDrawDirectModel(object->model);
    }
    njPopMatrix(1);
}

void CAMTriggerInitialize(task *tp)
{
    tp->exec = CameraTriggerHitChildExecute;
    tp->dest = CAMTriggerDestroy;
    CCL_Init(tp, &iron_gate_2p_camera_trigger_collision_collision_shapes, 1, 2);
    EnemyAllocWork(tp);
}

void CAMTriggerDestroy(task *tp)
{
    EnemyReleaseGroup(tp);
}

void CameraTriggerHitChildExecute(task *tp)
{
    taskwk *parent = tp->ptp->twp;
    taskwk *work = tp->twp;

    if (work->flag & 4) {
        NJS_VECTOR velocity;
        NJS_POINT3 position;

        parent->smode |= 1 << work->btimer;
        // Keep the retail load of the shared zero literal for each component.
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3,
                                30.0f);
        if ((u32)tp->ocp != 0U) {
            DeadOut(tp);
        } else {
            FreeTask(tp);
        }
    } else {
        CCL_Entry(tp);
    }
}

#include "assets/stg58D/camera_trigger_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_gate_2p_camera_trigger_collision_collision_shapes = {
ASSET_iron_gate_2p_camera_trigger_collision_collision_shapes
};
