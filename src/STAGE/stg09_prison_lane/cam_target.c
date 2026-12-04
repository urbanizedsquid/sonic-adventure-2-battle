#include "src/STAGE/stg09_prison_lane/assets/ginja_ig017_models.inc"

#include "assets/stg58D/cam_target.inc"

#include <samt/core.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

#include <samt/ninja/gjmodel.h>
extern GJS_OBJECT prison_lane_ginja_ig017_models_geometry_object_2;
extern CCL_INFO prison_lane_ginja_ig017_models_collision_shapes_1;
void CAMTargetDestroy(task *);
void CamTargetExec(task *);
void DrawCamTargetModel(task *);
void InitCameraTargetTrigger(task *);
void CAMTargetInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *child;

    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawCamTargetModel;
    tp->exec = CamTargetExec;
    tp->dest = CAMTargetDestroy;
    child = CreateChildTask(IM_TWK, InitCameraTargetTrigger, tp);
    if (child) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &prison_lane_ginja_ig017_models_geometry_object_2.child->pos, &child->twp->pos);
        njPopMatrix(1);
    }
    CCL_Init(tp, &prison_lane_ginja_ig017_models_collision_shapes_1, 1, 4);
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


#include <MAIN/enemy_types.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>

extern NJS_CNK_OBJECT prison_lane_ginja_ig017_models_chunk_object_2;
extern NJS_TEXLIST prison_lane_ginja_ig017_models_texture_list;
extern CCL_INFO prison_lane_ginja_ig017_models_collision_shapes_2[1];
extern s32 prison_lane_ginja_ig017_models_signed_words;

f32 atan2f(f32, f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void AddScore(s32);
void EfCrash3DExplicitDefault(NJS_POINT3 *, Angle3 *, f32, NJS_POINT3 *, void *, NJS_TEXLIST *,
                              u32);
void PlayImpact(s32, NJS_POINT3 *);
struct EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void SpawnFadingPhaseParticle(NJS_POINT3 *, NJS_POINT3 *, f32);
void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
void DeadOut(task *);

void CameraTriggerHitChildExecute(task *);
void CameraTargetDestroy(task *);
void CamTargetExec(task *tp)
{
    taskwk *work = tp->twp;
    int unused_high[5]; // stack padding
    NJS_POINT3 position;
    Angle3 angles;
    Angle3 shadow_angles;
    NJS_POINT3 velocity;
    int unused_low; // stack padding
    float shadow;
    int nearby;
    taskwk *player;
    short difference;
    int target_angle;
    if (CheckRangeOut(tp))
        return;
    if (work->mode != 1) {
        nearby = EitherPlayerWithinSphere(&work->pos, 300.0f);
        if (nearby) {
            nearby--;
            player = playertwp[nearby];
            target_angle = (int)(10430.38043493439 *
                                 atan2f(player->pos.x - work->pos.x, player->pos.z - work->pos.z));
            difference = target_angle - work->wtimer;
            if (difference > 0) {
                if (difference > prison_lane_ginja_ig017_models_signed_words)
                    difference = (short)prison_lane_ginja_ig017_models_signed_words;
            } else if (difference < -prison_lane_ginja_ig017_models_signed_words)
                difference = (short)-prison_lane_ginja_ig017_models_signed_words;
            work->wtimer += difference;
        }
        if (work->smode) {
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &prison_lane_ginja_ig017_models_geometry_object_2.child->pos, &position);
            njPopMatrix(1);
            position.y -= 10.0f;
            angles.x = 0;
            angles.y = work->wtimer;
            angles.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            shadow = GetShadowPos(position.x, position.y, position.z, &shadow_angles);
            AddScore(20);
            EfCrash3DExplicitDefault(&position, &angles, shadow, &velocity,
                                     prison_lane_ginja_ig017_models_chunk_object_2.child->model,
                                     &prison_lane_ginja_ig017_models_texture_list, 0x70);
            PlayImpact(1, &position);
            return;
        }
    }
    CCL_Entry(tp);
}

void DrawCamTargetModel(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    njSetTexture(&prison_lane_ginja_ig017_models_texture_list);
    object = &prison_lane_ginja_ig017_models_geometry_object_2;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    late_DrawModel(object->model);
    if (work->mode != 1) {
        object = object->child;
        njTranslateV(0, &object->pos);
        njRotateY(0, (int)work->wtimer - work->ang.y);
        late_DrawModel(object->model);
    }
    njPopMatrix(1);
}

void InitCameraTargetTrigger(task *tp)
{
    tp->exec = CameraTriggerHitChildExecute;
    tp->dest = CameraTargetDestroy;
    CCL_Init(tp, prison_lane_ginja_ig017_models_collision_shapes_2, 1, 2);
    EnemyAllocWork(tp);
}

void CameraTargetDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void CameraTriggerHitChildExecute(task *tp)
{
    taskwk *parent = tp->ptp->twp;
    taskwk *work = tp->twp;
    NJS_POINT3 velocity;
    NJS_POINT3 position;
    if (work->flag & 4) {
        parent->smode |= 1 << work->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3, 30.0f);
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    } else
        CCL_Entry(tp);
}
