#include "assets/Boss_GolemD/golem_controller.inc"

#include <include/boss/boss_golem/parts_private.h>
#include <include/boss/boss_golem/task_work.h>
#include <samt/sonic/sound.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>

extern task *egg_golem_golem_joint_state_task_2[9];
extern NJS_TEXLIST egg_golem_uv_change_info_texture_list;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_21;
extern s32 egg_golem_hero_joint_resources_signed_words_1;
extern s32 egg_golem_hero_joint_resources_signed_words_2;
extern f32 golemSpringCollisionOffsetY;
extern f32 golemSpringCollisionOffsetZ;
void DestroyBossTaskWork(task *);
void GolemUpdateCameraMode(task *);
void DispatchGolemState(task *);
void GolemUpdateBodyBounce(task *);
void GolemUpdateGroundTimer(task *);
void GolemSetAttackInterval(void);
void GolemCalcSpringVelocity(task *, NJS_POINT3 *);
void DrawChunkMotionControl(NJS_CNK_OBJECT *, MOTION_CTRL *);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void SpawnTimedBurst(s32, const NJS_POINT3 *);
void SetPlayerRumble(s32, s32, s32, s32);
task *CCL_IsHitPlayer(task *);
s8 SoundStartFollowingFor(u32, const task *, s32, s16, s32);

extern NJS_POINT3 egg_golem_golem_joint_state_points_1;
extern NJS_POINT3 egg_golem_golem_joint_state_points_2;
extern NJS_POINT3 egg_golem_golem_joint_state_points_3;
extern Angle3 egg_golem_golem_joint_state_angles_1;
extern Angle3 egg_golem_golem_joint_state_angles_2;
extern Angle3 egg_golem_golem_joint_state_angles_3;
extern NJS_POINT3 egg_golem_hero_body_effect_settings_points_1;
extern NJS_POINT3 egg_golem_hero_body_effect_settings_points_2;
extern const f32 golemBossZero;
extern const f32 egg_golem_golem_create_float_one;
extern const f32 egg_golem_golem_create_float_two;
extern const float golemAttackEffectFadeOutStartFrame;

extern s32 egg_golem_golem_joint_state_signed_words;
extern s32 egg_golem_hero_joint_resources_signed_words_3;
extern f32 golemAttackCollisionExtentA;
extern f32 golemAttackEffectInitialRadius;
extern f32 golemAttackEffectInitialHeight;
extern f32 golemAttackEffectScaleRandomRange;
extern f32 golemAttackEffectBaseScale;
extern f32 golemAttackEffectSecondScaleFactor;
extern f32 golemAttackEffectFadeInStep;
extern f32 golemAttackEffectFadeOutStep;
int GolemArmWindupCollisionActive(task *);
int GolemArmSwingCollisionActive(task *);
void CalcVectorAnglesZX(f32, f32, f32, Angle *, Angle *);
extern f32 golemFirstArmBaseCollisionOffsetX;
extern f32 golemFirstArmBaseCollisionOffsetY;
extern f32 golemFirstArmBaseCollisionExtentA;
extern f32 golemFirstArmBaseCollisionExtentB;
extern f32 golemFirstArmWindupCollisionOffsetX;
extern f32 golemFirstArmWindupCollisionOffsetY;
extern f32 golemFirstArmWindupCollisionExtentA;
extern f32 golemFirstArmWindupCollisionExtentB;
extern f32 golemFirstArmSwingCollisionOffsetX;
extern f32 golemFirstArmSwingCollisionOffsetY;
extern f32 golemFirstArmSwingCollisionExtentA;
extern f32 golemFirstArmSwingCollisionExtentB;
extern f32 egg_golem_golem_joint_state_float_values_1;
extern f32 egg_golem_golem_joint_state_float_values_2;
extern f32 egg_golem_golem_joint_state_float_values_3;
extern f32 golemSecondArmBaseCollisionOffsetX;
extern f32 golemSecondArmBaseCollisionOffsetY;
extern f32 golemSecondArmBaseCollisionExtentA;
extern f32 golemSecondArmBaseCollisionExtentB;
extern f32 golemSecondArmWindupCollisionOffsetX;
extern f32 golemSecondArmWindupCollisionOffsetY;
extern f32 golemSecondArmWindupCollisionExtentA;
extern f32 golemSecondArmWindupCollisionExtentB;
extern f32 golemSecondArmSwingCollisionOffsetX;
extern f32 golemSecondArmSwingCollisionOffsetY;
extern f32 golemSecondArmSwingCollisionExtentA;
extern f32 golemSecondArmSwingCollisionExtentB;
extern f32 egg_golem_golem_joint_state_float_values_4;
extern f32 egg_golem_golem_joint_state_float_values_5;
extern f32 egg_golem_golem_joint_state_float_values_6;

s32 GolemFindJointIndex(NJS_CNK_OBJECT *object);
void GolemUpdateArmPlatformTransforms(void);
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_1;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_13;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_6;
extern NJS_MATRIX egg_golem_golem_joint_state_matrix_1;
extern f32 egg_golem_hero_joint_resources_parameters[9];
extern f32 egg_golem_golem_joint_state_float_values_7;
extern f32 golemCenterImpactJointOffsetY;
extern f32 golemCenterImpactJointOffsetZ;

#define GOLEM_ATTACK_EFFECT(tp) ((GolemAttackEffect *)(tp)->awp)

void GolemInstallJointCallback(task *tp);
void GolemJointCallback(NJS_CNK_OBJECT *object);

void GolemSpringCollisionExec(task *tp)
{
    taskwk *twp = tp->twp;
    colliwk *collision = twp->cwp;
    NJS_POINT3 velocity;
    njPushMatrixEx();
    njSetMatrix(0, &egg_golem_golem_joint_state_matrix_4[1]);
    njTranslate(0, golemBossZero, golemSpringCollisionOffsetY, golemSpringCollisionOffsetZ);
    njGetTranslation(0, &twp->pos);
    GetMatrixAnglesZXY(&twp->ang.x, &twp->ang.y, &twp->ang.z);
    njPopMatrixEx();
    egg_golem_golem->explosionPosition = twp->pos;
    tp->twp->cwp->flag |= 64;
    if (egg_golem_golem->springActive == 0) {
        if ((collision->flag & 32) && CCL_IsHitPlayer(tp)) {
            SetInputP(0, 15, 0);
            twp->flag &= ~4;
            GolemCalcSpringVelocity(tp, &egg_golem_golem->springVelocity);
            SetSpringVelocityP(0, egg_golem_golem->springVelocity.x, egg_golem_golem->springVelocity.y,
                               egg_golem_golem->springVelocity.z);
            SetPlayerRumble(0, 4, 15, 0);
            egg_golem_golem->health -= egg_golem_golem_create_float_one;
            egg_golem_golem->springActive = 1;
            egg_golem_golem->springStateResetWord = 0;
            DisablePlayerPadRead(0);
            SpawnTimedBurst(0, &playertwp[0]->pos);
            /* This sound is keyed separately from the task-owned looping sound. */
            SE_Call(0, (const u8 *)tp + 1, 0, 0);
            SE_SetVoiceVolume((const u8 *)tp + 1, -1, (s8)egg_golem_hero_joint_resources_signed_words_1);
        }
        SoundStartFollowingFor(12, tp, 0, (s16)egg_golem_hero_joint_resources_signed_words_2, 10);
    } else {
        velocity = egg_golem_golem->springVelocity;
        if (egg_golem_golem->springTimer == egg_golem_golem->springInputTime)
            SetInputP(0, 15, 0);
        if (egg_golem_golem->springTimer < egg_golem_golem->springInputTime)
            SetSpringVelocityP(0, velocity.x,
                               velocity.y - playerpwp[0]->p.weight * (f32)egg_golem_golem->springTimer,
                               velocity.z);
        else
            SetVelocityP(0, velocity.x,
                         velocity.y - playerpwp[0]->p.weight * (f32)egg_golem_golem->springTimer,
                         velocity.z);
        twp->flag &= ~4;
        if (++egg_golem_golem->springTimer == egg_golem_golem->springDuration) {
            egg_golem_golem->springActive = 0;
            EnablePlayerPadRead(0);
        } else
            DisablePlayerPadRead(0);
    }
    if (egg_golem_golem->springActive == 0)
        CCL_Entry(tp);
}

void GolemAttackEffectDisp(task *tp)
{
    // DEV: The two draws share the saved alpha while the model is reloaded from the texture and model resource pair.
    struct {
        NJS_TEXLIST *texture;
        NJS_CNK_MODEL *model;
    } resources;
    s32 number = GetMotionNum(((GolemTaskWork *)tp->ptp->awp)->motion);
    NJS_VECTOR scale;
    f32 alpha;
    struct {
        f32 alpha;
        f32 intensity;
    } material;

    if (!((u32)number - 33 <= 2 || (u32)number - 37 <= 2 || (u32)number - 41 <= 2))
        return;
    alpha = GOLEM_ATTACK_EFFECT(tp)->alpha;
    njPushMatrixEx();
    njTranslateEx(&egg_golem_golem_joint_state_points_1);
    njRotateZ(NULL, egg_golem_golem_joint_state_angles_1.z);
    njRotateX(NULL, egg_golem_golem_joint_state_angles_1.x);
    njRotateY(NULL, egg_golem_golem_joint_state_angles_1.y + (u32)sa2GameState.stageFrameCount * egg_golem_hero_joint_resources_signed_words_3);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x2100);
    material.alpha = alpha;
    material.intensity = egg_golem_golem_create_float_one;
    constant_material_set(material.alpha, material.intensity, material.intensity, material.intensity);
    gjSetRenderControlMask(-257, 0);
    scale.x = scale.z = GOLEM_ATTACK_EFFECT(tp)->radius;
    scale.y = GOLEM_ATTACK_EFFECT(tp)->height;
    scale.x *= alpha * GOLEM_ATTACK_EFFECT(tp)->firstScale.x;
    scale.y *= alpha * GOLEM_ATTACK_EFFECT(tp)->firstScale.y;
    scale.z *= alpha * GOLEM_ATTACK_EFFECT(tp)->firstScale.z;
    njPushMatrixEx();
    resources.texture = &egg_golem_ninja_meshes_texture_list_4;
    njSetTexture(resources.texture);
    resources.model = egg_golem_ninja_meshes_chunk_object_2.model;
    DrawPlatformBase(resources.model, &scale);
    njPopMatrixEx();
    scale.x = scale.z = GOLEM_ATTACK_EFFECT(tp)->radius;
    scale.y = GOLEM_ATTACK_EFFECT(tp)->height;
    scale.x *= alpha * GOLEM_ATTACK_EFFECT(tp)->secondScale.x;
    scale.y *= alpha * GOLEM_ATTACK_EFFECT(tp)->secondScale.y;
    scale.z *= alpha * GOLEM_ATTACK_EFFECT(tp)->secondScale.z;
    njRotateY(NULL, 0x4000);
    resources.model = egg_golem_ninja_meshes_chunk_object_2.model;
    DrawPlatformBase(resources.model, &scale);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(golemBossZero, golemBossZero, golemBossZero, golemBossZero);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}

void GolemAttackEffectDest(task *tp)
{
    SE_Stop_ID( tp );
    if ( tp ->awp) {
        syFree( tp ->awp);
         tp ->awp =  NULL ;
    }
}


void GolemAttackEffectExec(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = ((GolemTaskWork *)tp->ptp->awp)->motion;
    s32 number;
    // Clamp opacity at both ends of its range.
    f32 opacity;
    NJS_POINT3 position;

    position = egg_golem_golem_joint_state_points_1;
    work->pos = position;
    number = GetMotionNum(motion);
    if ((u32)number - 33 <= 2 || (u32)number - 37 <= 2 || (u32)number - 41 <= 2) {
        if ((number == 33 || number == 37 || number == 41) && golemBossZero == GetMotionFrame(motion)) {
            GOLEM_ATTACK_EFFECT(tp)->phase = 0;
            GOLEM_ATTACK_EFFECT(tp)->alpha = golemBossZero;
            SE_Call(8, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)egg_golem_golem_joint_state_signed_words);
        }
        switch (GOLEM_ATTACK_EFFECT(tp)->phase) {
        case 0:
            if ((number == 33 || number == 37 || number == 41) &&
                egg_golem_golem_create_float_two <= GetMotionFrame(motion)) {
                GOLEM_ATTACK_EFFECT(tp)->alpha = golemBossZero;
                ++GOLEM_ATTACK_EFFECT(tp)->phase;
            }
            break;
        case 1:
            GOLEM_ATTACK_EFFECT(tp)->alpha += golemAttackEffectFadeInStep;
            if ((opacity = GOLEM_ATTACK_EFFECT(tp)->alpha) >= egg_golem_golem_create_float_one) {
                GOLEM_ATTACK_EFFECT(tp)->alpha = egg_golem_golem_create_float_one;
                ++GOLEM_ATTACK_EFFECT(tp)->phase;
            }
            break;
        case 2:
            if ((number == 34 || number == 38 || number == 42) &&
                golemAttackEffectFadeOutStartFrame <= GetMotionFrame(motion))
                ++GOLEM_ATTACK_EFFECT(tp)->phase;
            break;
        case 3:
            GOLEM_ATTACK_EFFECT(tp)->alpha -= golemAttackEffectFadeOutStep;
            if ((opacity = GOLEM_ATTACK_EFFECT(tp)->alpha) <= golemBossZero) {
                GOLEM_ATTACK_EFFECT(tp)->alpha = golemBossZero;
                GOLEM_ATTACK_EFFECT(tp)->phase = 0;
            }
            break;
        }
        GOLEM_ATTACK_EFFECT(tp)->radius = golemAttackEffectInitialRadius;
        GOLEM_ATTACK_EFFECT(tp)->height = golemAttackEffectInitialHeight;
        GOLEM_ATTACK_EFFECT(tp)->firstScale.x = golemAttackEffectBaseScale + golemAttackEffectScaleRandomRange * ((f32)rand() * (1.0f / 32768.0f));
        GOLEM_ATTACK_EFFECT(tp)->firstScale.y = golemAttackEffectBaseScale + golemAttackEffectScaleRandomRange * ((f32)rand() * (1.0f / 32768.0f));
        GOLEM_ATTACK_EFFECT(tp)->firstScale.z = golemAttackEffectBaseScale + golemAttackEffectScaleRandomRange * ((f32)rand() * (1.0f / 32768.0f));
        GOLEM_ATTACK_EFFECT(tp)->secondScale.x = golemAttackEffectSecondScaleFactor * (golemAttackEffectBaseScale + golemAttackEffectScaleRandomRange * ((f32)rand() * (1.0f / 32768.0f)));
        GOLEM_ATTACK_EFFECT(tp)->secondScale.y = golemAttackEffectSecondScaleFactor * (golemAttackEffectBaseScale + golemAttackEffectScaleRandomRange * ((f32)rand() * (1.0f / 32768.0f)));
        GOLEM_ATTACK_EFFECT(tp)->secondScale.z = golemAttackEffectSecondScaleFactor * (golemAttackEffectBaseScale + golemAttackEffectScaleRandomRange * ((f32)rand() * (1.0f / 32768.0f)));
    }
    if (number == 34 || number == 38 || number == 42) {
        work->cwp->info->a = golemAttackCollisionExtentA;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    }
}

void GolemSecondArmCollisionExec(task *tp)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = ((GolemTaskWork *)tp->ptp->awp)->motion;
    s32 number;
    NJS_VECTOR input;
    NJS_VECTOR output;

    work->pos = egg_golem_golem_joint_state_points_2;
    work->ang.x = egg_golem_golem_joint_state_angles_2.x;
    work->ang.y = egg_golem_golem_joint_state_angles_2.y;
    work->ang.z = egg_golem_golem_joint_state_angles_2.z;
    number = GetMotionNum(motion);
    if (number == 5 || number == 10 || number == 15 ||
        number == 18 || number == 23 || number == 28 ||
        number == 33 || number == 37 || number == 41) {
        egg_golem_hero_body_effect_settings_points_2.x = golemSecondArmBaseCollisionOffsetX;
        egg_golem_hero_body_effect_settings_points_2.y = golemSecondArmBaseCollisionOffsetY;
        egg_golem_hero_body_effect_settings_points_2.z = egg_golem_golem_joint_state_float_values_4;
        work->cwp->info->a = golemSecondArmBaseCollisionExtentA;
        work->cwp->info->b = golemSecondArmBaseCollisionExtentB;
        work->cwp->info->angx = 0x4000;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    } else if (GolemArmWindupCollisionActive(tp)) {
        work->ang.x = work->ang.y = work->ang.z = 0;
        egg_golem_hero_body_effect_settings_points_2.x = golemSecondArmWindupCollisionOffsetX;
        egg_golem_hero_body_effect_settings_points_2.y = golemSecondArmWindupCollisionOffsetY;
        egg_golem_hero_body_effect_settings_points_2.z = egg_golem_golem_joint_state_float_values_5;
        work->cwp->info->a = golemSecondArmWindupCollisionExtentA;
        work->cwp->info->b = golemSecondArmWindupCollisionExtentB;
        work->cwp->info->angx = 0;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    } else if (GolemArmSwingCollisionActive(tp)) {
        input.x = input.z = golemBossZero;
        input.y = egg_golem_golem_create_float_one;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njCalcVector(NULL, &input, &output);
        CalcVectorAnglesZX(output.x, golemBossZero, output.z, &work->ang.x, &work->ang.z);
        njPopMatrixEx();
        egg_golem_hero_body_effect_settings_points_2.x = golemSecondArmSwingCollisionOffsetX;
        egg_golem_hero_body_effect_settings_points_2.y = golemSecondArmSwingCollisionOffsetY;
        egg_golem_hero_body_effect_settings_points_2.z = egg_golem_golem_joint_state_float_values_6;
        work->cwp->info->a = golemSecondArmSwingCollisionExtentA;
        work->cwp->info->b = golemSecondArmSwingCollisionExtentB;
        work->cwp->info->angx = 0;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    }
}

void GolemFirstArmCollisionExec(task *tp)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = ((GolemTaskWork *)tp->ptp->awp)->motion;
    s32 number;
    NJS_VECTOR input;
    NJS_VECTOR output;

    work->pos = egg_golem_golem_joint_state_points_3;
    work->ang.x = egg_golem_golem_joint_state_angles_3.x;
    work->ang.y = egg_golem_golem_joint_state_angles_3.y;
    work->ang.z = egg_golem_golem_joint_state_angles_3.z;
    number = GetMotionNum(motion);
    if (number == 3 || number == 8 || number == 13 ||
        number == 20 || number == 25 || number == 30 ||
        number == 33 || number == 37 || number == 41) {
        egg_golem_hero_body_effect_settings_points_1.x = golemFirstArmBaseCollisionOffsetX;
        egg_golem_hero_body_effect_settings_points_1.y = golemFirstArmBaseCollisionOffsetY;
        egg_golem_hero_body_effect_settings_points_1.z = egg_golem_golem_joint_state_float_values_1;
        work->cwp->info->a = golemFirstArmBaseCollisionExtentA;
        work->cwp->info->b = golemFirstArmBaseCollisionExtentB;
        work->cwp->info->angx = 0x4000;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    } else if (GolemArmWindupCollisionActive(tp)) {
        work->ang.x = work->ang.y = work->ang.z = 0;
        egg_golem_hero_body_effect_settings_points_1.x = golemFirstArmWindupCollisionOffsetX;
        egg_golem_hero_body_effect_settings_points_1.y = golemFirstArmWindupCollisionOffsetY;
        egg_golem_hero_body_effect_settings_points_1.z = egg_golem_golem_joint_state_float_values_2;
        work->cwp->info->a = golemFirstArmWindupCollisionExtentA;
        work->cwp->info->b = golemFirstArmWindupCollisionExtentB;
        work->cwp->info->angx = 0;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    } else if (GolemArmSwingCollisionActive(tp)) {
        input.x = input.z = golemBossZero;
        input.y = egg_golem_golem_create_float_one;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njCalcVector(NULL, &input, &output);
        CalcVectorAnglesZX(output.x, golemBossZero, output.z, &work->ang.x, &work->ang.z);
        njPopMatrixEx();
        egg_golem_hero_body_effect_settings_points_1.x = golemFirstArmSwingCollisionOffsetX;
        egg_golem_hero_body_effect_settings_points_1.y = golemFirstArmSwingCollisionOffsetY;
        egg_golem_hero_body_effect_settings_points_1.z = egg_golem_golem_joint_state_float_values_3;
        work->cwp->info->a = golemFirstArmSwingCollisionExtentA;
        work->cwp->info->b = golemFirstArmSwingCollisionExtentB;
        work->cwp->info->angx = 0;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    }
}

void BossGolemExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    MOTION_CTRL *motion = ((GolemTaskWork *)tp->awp)->motion;
    OnControl3D(0x2400);
    njPushMatrixEx();
    GolemInstallJointCallback(tp);
    njTranslate(0, twp->pos.x, twp->pos.y + egg_golem_golem->bounce, twp->pos.z);
    njRotateY(0, egg_golem_golem->yaw);
    njSetTexture(&egg_golem_uv_change_info_texture_list);
    DrawChunkMotionControl(&egg_golem_ginja_scene_assets_chunk_object_21, motion);
    njSetChunkMotionCallback(0);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void GolemInstallJointCallback(task *tp)
{
    u8 framePad[8]; // stack padding
    njGetMatrix(&egg_golem_golem_joint_state_matrix_1);
    njInvertMatrix(&egg_golem_golem_joint_state_matrix_1);
    njSetChunkMotionCallback(GolemJointCallback);
}

void GolemJointCallback(NJS_CNK_OBJECT *object)
{
    u8 framePad[16]; // stack padding
    s32 joint = GolemFindJointIndex(object);

    if (joint != -1) {
        GolemUpdateMobileJoint(egg_golem_golem_joint_state_task_2[joint], egg_golem_golem->mobileObjects[joint],
                               &egg_golem_golem_joint_state_matrix_4[joint], egg_golem_hero_joint_resources_parameters[joint], &egg_golem_golem_joint_state_matrix_3[joint]);
        if ((joint == 0 && playertwp[0] && (playertwp[0]->flag & 1) &&
             playerpwp[0] && playerpwp[0]->mlotp && playerpwp[0]->mlotp->twp &&
             (playerpwp[0]->mlotp->twp->id == 0x1C || playerpwp[0]->mlotp->twp->id == 0x1D)) ||
            joint == 8) {
            egg_golem_golem_joint_state_task_2[joint]->twp->pos.x = egg_golem_golem->mobileObjects[joint]->pos.x;
            egg_golem_golem_joint_state_task_2[joint]->twp->pos.y = egg_golem_golem->mobileObjects[joint]->pos.y;
            egg_golem_golem_joint_state_task_2[joint]->twp->pos.z = egg_golem_golem->mobileObjects[joint]->pos.z;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateZ(NULL, egg_golem_golem->mobileObjects[joint]->ang.z);
            njRotateY(NULL, egg_golem_golem->mobileObjects[joint]->ang.y);
            njRotateX(NULL, egg_golem_golem->mobileObjects[joint]->ang.x);
            GetMatrixAnglesZXY(&egg_golem_golem_joint_state_task_2[joint]->twp->ang.x,
                        &egg_golem_golem_joint_state_task_2[joint]->twp->ang.y,
                               &egg_golem_golem_joint_state_task_2[joint]->twp->ang.z);
            njPopMatrixEx();
            CCL_Entry(egg_golem_golem_joint_state_task_2[joint]);
        }
        switch (joint) {
        case 1:
            GolemUpdateBodyPartTransforms();
            break;
        case 0:
            GolemUpdateArmPlatformTransforms();
            break;
        }
    }

    if (object == &egg_golem_ginja_scene_assets_chunk_object_1) {
        NJS_MATRIX matrix;
        njPushMatrixEx();
        njGetMatrix(&matrix);
        njSetMatrix(NULL, &egg_golem_golem_joint_state_matrix_1);
        njMultiMatrix(NULL, &matrix);
        njTranslate(NULL, egg_golem_golem_joint_state_float_values_7, golemCenterImpactJointOffsetY, golemCenterImpactJointOffsetZ);
        njGetTranslation(NULL, &egg_golem_golem_joint_state_points_1);
        GetMatrixAnglesZXY(&egg_golem_golem_joint_state_angles_1.x, &egg_golem_golem_joint_state_angles_1.y, &egg_golem_golem_joint_state_angles_1.z);
        njPopMatrixEx();
    }
    if (object == &egg_golem_ginja_scene_assets_chunk_object_13) {
        NJS_MATRIX matrix;
        njPushMatrixEx();
        njGetMatrix(&matrix);
        njSetMatrix(NULL, &egg_golem_golem_joint_state_matrix_1);
        njMultiMatrix(NULL, &matrix);
        njTranslate(NULL, egg_golem_hero_body_effect_settings_points_1.x, egg_golem_hero_body_effect_settings_points_1.y, egg_golem_hero_body_effect_settings_points_1.z);
        njGetTranslation(NULL, &egg_golem_golem_joint_state_points_3);
        GetMatrixAnglesZXY(&egg_golem_golem_joint_state_angles_3.x, &egg_golem_golem_joint_state_angles_3.y, &egg_golem_golem_joint_state_angles_3.z);
        njPopMatrixEx();
    }
    if (object == &egg_golem_ginja_scene_assets_chunk_object_6) {
        NJS_MATRIX matrix;
        njPushMatrixEx();
        njGetMatrix(&matrix);
        njSetMatrix(NULL, &egg_golem_golem_joint_state_matrix_1);
        njMultiMatrix(NULL, &matrix);
        njTranslate(NULL, egg_golem_hero_body_effect_settings_points_2.x, egg_golem_hero_body_effect_settings_points_2.y, egg_golem_hero_body_effect_settings_points_2.z);
        njGetTranslation(NULL, &egg_golem_golem_joint_state_points_2);
        GetMatrixAnglesZXY(&egg_golem_golem_joint_state_angles_2.x, &egg_golem_golem_joint_state_angles_2.y, &egg_golem_golem_joint_state_angles_2.z);
        njPopMatrixEx();
    }
}

void BossGolemExec(task *tp)
{
    GolemTaskWork *work = (GolemTaskWork *)tp->awp;
    MOTION_CTRL *motion;
    egg_golem_golem->impactActive = 0;
    GolemUpdateCameraMode(tp);
    DispatchGolemState(tp);
    GolemUpdateBodyBounce(tp);
    ++egg_golem_golem->attackTimer;
    GolemSetAttackInterval();
    motion = work->motion;
    if (!egg_golem_golem->impactActive)
        MotionControl(motion);
    if (egg_golem_golem->jointsActive) {
        GolemCreateShardBurst(tp, 4);
        GolemCreateShardBurst(tp, 7);
        GolemCreateShardBurst(tp, 3);
        GolemCreateShardBurst(tp, 6);
    }
    GolemUpdateGroundTimer(tp);
}

void BossGolemExec_Destroy(task *tp)
{
    int i;
    for (i = 0; i < 9; i++) {
        if (egg_golem_golem->mobileObjects[i]) {
            LandRemoveMobileEntry(egg_golem_golem_joint_state_task_2[i], egg_golem_golem->mobileObjects[i]);
            LandFreeMobileObject(egg_golem_golem->mobileObjects[i]);
        }
    }
    DestroyBossTaskWork(tp);
    egg_golem_golem = NULL;
}

const f32 golemAttackEffectFadeOutStartFrame =
ASSET_lbl_87_rodata_838
;
