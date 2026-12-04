
#include <common/spring_motion_work.h>
#include <include/STAGE/stg59_death_chamber_2p/spring_motion_constants.h>

s32 CheckRangeOut(task *tp);
SpringMotionWork *SpringMotionAllocate(task *tp);
void SpringMotionDisplay(task *tp);
void SpringMotionDisplayDelayed(task *tp);
void SpringMotionDestroy(task *tp);
void SpringMotionExecute(task *tp);
task **SpringRegisterTask(task *tp);

void ObjectSandglass(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && SpringMotionAllocate(tp) != NULL) {
        tp->disp = SpringMotionDisplay;
        tp->disp_dely = SpringMotionDisplayDelayed;
        tp->exec = SpringMotionExecute;
        tp->dest = SpringMotionDestroy;
        SpringRegisterTask(tp);
        tp->twp->mode = 0;
        SPRING_WORK(tp)->nextMode = -1;
        SPRING_WORK(tp)->baseY = work->pos.y;
        SPRING_WORK(tp)->compression = DeathChamber2pSpringMotionSpringMotionConstant_01.value;
        SPRING_WORK(tp)->compressionSpeed = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        SPRING_WORK(tp)->flag3C = 0;
    }
}

#include <common/spring_motion_work.h>

void SpringMotionDestroy(task *tp)
{
    SpringRegistryRemove(tp);
    SpringMotionReleaseWork(tp);
}

#include <common/spring_motion_work.h>
#include <include/STAGE/stg59_death_chamber_2p/spring_motion_constants.h>
#include <samt/ninja/njmatrix.h>

extern task_exec stg59_spring_motion_execute_callback_table[5];
s32 CheckRangeOut(task *tp);
void SpringApplyMode(task *tp);

static inline f32 SpringRenderHeight(const task *tp)
{
    return SPRING_WORK(tp)->height;
}

void SpringMotionExecute(task *tp)
{
    taskwk *work = tp->twp;
    f32 y;

    if (tp->ocp && CheckRangeOut(tp)) {
        return;
    }
    SpringApplyMode(tp);
    stg59_spring_motion_execute_callback_table[(s8)tp->twp->mode](tp);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    SPRING_WORK(tp)->height =
        DeathChamber2pSpringMotionFloatConstant * SPRING_WORK(tp)->compression;
    SPRING_WORK(tp)->height += SPRING_WORK(tp)->upperOffset;
    y = DeathChamber2pSpringMotionSpringMotionConstant_03.value + work->pos.y +
        SpringRenderHeight(tp);
    njTranslate(NULL, work->pos.x, y, work->pos.z);
    njRotateY(NULL, work->ang.y + SPRING_WORK(tp)->yaw);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, -SPRING_WORK(tp)->yaw);
    njGetMatrix(SPRING_WORK(tp)->matrix);
    njPopMatrixEx();
}

#include <common/spring_motion_work.h>
#include <samt/sonic/njctrl.h>

void SpringMotionDrawBase(task *);
void SpringMotionDrawPair(task *);
void SpringMotionDrawModeAnimation(task *);
void SpringMotionDrawShadow(task *);
void SpringMotionDrawDelayedModel(task *);
// Draw the spring parts in the stored matrix and choose the shadow by mode.
void SpringMotionDisplay(task *tp)
{

    taskwk *work = tp->twp;

    njPushMatrixEx();
    njMultiMatrix(NULL, SPRING_WORK(tp)->matrix);
    SpringMotionDrawBase(tp);
    OnControl3D(0x2400);
    SpringMotionDrawPair(tp);
    OffControl3D(0x2400);
    SpringMotionDrawModeAnimation(tp);
    njPopMatrixEx();

    if (SPRING_WORK(tp)->flag3C && (s8)tp->twp->mode == 4)
        return;
    if ((s8)tp->twp->mode == 1 || (s8)tp->twp->mode == 2)
        SpringMotionDrawShadow(tp);
    else
        GroundShadowDisplay(tp);
}
// Draw the delayed spring model in the stored matrix.
void SpringMotionDisplayDelayed(task *tp)
{

    taskwk *work = tp->twp;

    njPushMatrixEx();
    njMultiMatrix(NULL, SPRING_WORK(tp)->matrix);
    SpringMotionDrawDelayedModel(tp);
    njPopMatrixEx();
}

#include <common/spring_motion_work.h>
#include <include/STAGE/stg59_death_chamber_2p/spring_motion_constants.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

void *MAlloc(u32 bytes);
void SpringMotionInitLowerCollision(task *tp);
void SpringMotionInitUpperCollision(task *tp);

SpringMotionWork *SpringMotionAllocate(task *tp)
{
    task *lower = NULL;
    task *upper = NULL;
    NJS_MATRIX *matrix = NULL;
    taskwk *work = tp->twp;

    matrix = MAlloc(sizeof(NJS_MATRIX));
    if (matrix == NULL) {
        return NULL;
    }
    tp->awp = MAlloc(sizeof(SpringMotionWork));
    if (tp->awp == NULL) {
        syFree(matrix);
        return NULL;
    }
    lower = CreateChildTask(2, SpringMotionInitLowerCollision, tp);
    if (lower == NULL) {
        syFree(matrix);
        if (tp->awp != NULL) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
        return NULL;
    }
    upper = CreateChildTask(2, SpringMotionInitUpperCollision, tp);
    if (upper == NULL) {
        syFree(matrix);
        if (tp->awp != NULL) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
        DestroyTask(lower);
        return NULL;
    }

    SPRING_WORK(tp)->frame = 0;
    SPRING_WORK(tp)->delay = 0;
    SPRING_WORK(tp)->lowerCollision = lower;
    SPRING_WORK(tp)->upperCollision = upper;
    SPRING_WORK(tp)->matrix = matrix;
    SPRING_WORK(tp)->opaqueWordBeforeYaw = 0;
    SPRING_WORK(tp)->lowerOffset = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
    SPRING_WORK(tp)->upperOffset = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
    SPRING_WORK(tp)->lowerSpeed = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
    SPRING_WORK(tp)->upperSpeed = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslate(NULL, work->pos.x,
                DeathChamber2pSpringMotionSpringMotionConstant_03.value + work->pos.y, work->pos.z);
    // Retail reads the allocated yaw word in the first matrix build.
    njRotateY(NULL, (Angle)((u32)work->ang.y + (u32)SPRING_WORK(tp)->yaw));
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, (Angle)(0u - (u32)SPRING_WORK(tp)->yaw));
    njGetMatrix(SPRING_WORK(tp)->matrix);
    njPopMatrixEx();
    return SPRING_WORK(tp);
}

#include <common/spring_motion_work.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO SpringMotionLowerCollisionInfo[];
void SpringMotionUpdateLowerCollision(task *);
// Release the spring matrix, both collision tasks and their shared work.
void SpringMotionReleaseWork(task *tp)
{
    if (tp->awp != NULL) {
        if (SPRING_WORK(tp)->matrix != NULL)
            syFree(SPRING_WORK(tp)->matrix);
        if (SPRING_WORK(tp)->lowerCollision != NULL)
            FreeTask(SPRING_WORK(tp)->lowerCollision);
        if (SPRING_WORK(tp)->upperCollision != NULL)
            FreeTask(SPRING_WORK(tp)->upperCollision);
        if (tp->awp != NULL) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
    }
}
// Attach the lower collision shape and install its update callback.
void SpringMotionInitLowerCollision(task *tp)
{
    // Retail reads and saves the parent before installing the update callback.
    task *parent = tp->ptp;

    tp->exec = SpringMotionUpdateLowerCollision;
    CCL_Init(tp, SpringMotionLowerCollisionInfo, 1, 4);
}

/** Death Chamber 2P's break-triggered spring, with separate contact, launch and recovery states. */
#include "assets/stg59D/spring_motion_actor.inc"

#include <include/STAGE/stg59_death_chamber_2p/spring_motion_constants.h>
#include <common/spring_motion_work.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_01;
extern NJS_TEXLIST death_chamber_2p_sandglass_models_texture_list_03;
extern NJS_TEXLIST death_chamber_2p_vector_morph_large_texture_list;
extern NJS_TEXLIST death_chamber_2p_vector_morph_four_keys_texture_list;
extern NJS_CNK_MODEL death_chamber_2p_sandglass_models_model_01;
extern NJS_CNK_MODEL death_chamber_2p_sandglass_models_model_02;
extern NJS_CNK_MODEL death_chamber_2p_spring_draw_model_model;
extern NJS_CNK_OBJECT death_chamber_2p_sandglass_models_object;
extern NJS_CNK_OBJECT death_chamber_2p_vector_morph_large_object;
extern NJS_CNK_OBJECT death_chamber_2p_lower_chunk_object_object;
extern NJS_CNK_OBJECT death_chamber_2p_vector_morph_small_object;
extern NJS_MOTION death_chamber_2p_sandglass_models_motion;
extern NJS_MOTION death_chamber_2p_vector_morph_large_motion_01;
extern NJS_MOTION death_chamber_2p_vector_morph_large_motion_02;
extern NJS_MOTION death_chamber_2p_vector_morph_large_motion_03;
extern NJS_MOTION death_chamber_2p_lower_chunk_object_motion;
extern NJS_MOTION death_chamber_2p_vector_morph_small_motion_01;
extern NJS_MOTION death_chamber_2p_vector_morph_small_motion_02;
extern NJS_MOTION death_chamber_2p_vector_morph_four_keys_motion;
extern CCL_INFO death_chamber_2p_spring_draw_model_collision_shapes[];
extern f32 death_chamber_2p_spring_motion_draw_pair_material_alpha;
extern f32 death_chamber_2p_spring_motion_draw_mode_animation_material_alpha;
extern f32 deathchamber_2p_spring_motion_execute_float_value;
extern s32 deathchamber_2p_spring_motion_execute_word_values;
extern s32 deathchamber_2p_spring_motion_execute_word_values_2;
extern s32 deathchamber_2p_spring_motion_execute_word_values_3;

task *CCL_IsHitPlayer(task *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
f32 fabsf(f32);

s32 IsTreasureHunterBreakAction(task *);
s32 CheckPlayerActionShort(task *);
Angle AngleDelta(Angle, Angle);
void PolarOffset(Angle, f32, f32 *, f32 *);
void DrawTintedChunkModel(NJS_CNK_MODEL *, f32, f32, f32, f32);
void SpringStartSound(task *);
void SpringPlaySelection(task *);
void SpringStopSound(task *);
void SpringSetMode(task *, int);

void SpringContactChildExec(task *);
void SetSpringMotionDelay(task *);

const SpringMotionConstant DeathChamber2pSpringMotionSpringMotionConstant_01 = {
ASSET_DeathChamber2pSpringMotionSpringMotionConstant_01
};
const SpringMotionConstant DeathChamber2pSpringMotionSpringMotionConstant_02 = {
ASSET_DeathChamber2pSpringMotionSpringMotionConstant_02
};

extern const f32 springVelocityRetention;
extern const f32 springRestoringForce;
extern const double springCompressionMinimum;
extern const f32 springLaunchSpeed;
extern const f32 springLowerRecoil;
extern const f32 springUpperRecoil;
extern const f32 springRecoilSpeed;
extern const f32 springLaunchLateralSpeed;
extern const f32 springLaunchVerticalSpeed;
extern const f32 springMotionGravity;
extern const f32 springMotionLinearDamping;
extern const f32 springMotionAngularDamping;
extern const f32 springMotionLandedUpperOffset;
extern const f32 springMotionLandingCheckHeight;
extern const f32 springRestLowerOffset;
extern const f32 springResetSpeed;

void SpringMotionUpdateLowerCollision(task *tp)
{
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    colliwk *collision = tp->twp->cwp;

    tp->twp->pos = parent->twp->pos;
    tp->twp->ang = parent->twp->ang;

    SPRING_WORK(parent)->lowerOffset += SPRING_WORK(parent)->lowerSpeed;
    SPRING_WORK(parent)->lowerSpeed = springVelocityRetention * SPRING_WORK(parent)->lowerSpeed
        - springRestoringForce * SPRING_WORK(parent)->lowerOffset;
    SPRING_WORK(parent)->upperOffset += SPRING_WORK(parent)->upperSpeed;
    SPRING_WORK(parent)->upperSpeed = springVelocityRetention * SPRING_WORK(parent)->upperSpeed
        - springRestoringForce * SPRING_WORK(parent)->upperOffset;
    SPRING_WORK(parent)->compression += SPRING_WORK(parent)->compressionSpeed;
    if (SPRING_WORK(parent)->compression < springCompressionMinimum) {
        SPRING_WORK(parent)->compression = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        SPRING_WORK(parent)->compressionSpeed = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
    }
    if (SPRING_WORK(parent)->compression > DeathChamber2pSpringMotionSpringMotionConstant_01.value) {
        SPRING_WORK(parent)->compression = DeathChamber2pSpringMotionSpringMotionConstant_01.value;
        SPRING_WORK(parent)->compressionSpeed = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
    }

    if (!SPRING_WORK(parent)->flag3C && parent->twp->mode == 0) {
        tp->twp->cwp->flag |= 0x40;
        if (collision->flag & 1) {
            collision->flag &= ~1;
            SpringStartSound(parent);
            SpringSetMode(parent, 1);
            parent->mwp->spd.y = springLaunchSpeed;
            parent->mwp->ang_spd.x = -0x800;
            if (collision->hit_cwp->mytask == playertp[0] || collision->hit_cwp->mytask == playertp[1]) {
                SE_Call(0x1000, 0, 0, 0);
                SetSpringVelocityP(IsThisTaskPlayer(collision->hit_cwp->mytask), DeathChamber2pSpringMotionSpringMotionConstant_02.value, springLaunchSpeed, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
                SetPlayerRumble(IsThisTaskPlayer(collision->hit_cwp->mytask), 4, 15, 0);
            }
            SPRING_WORK(parent)->lowerOffset = springLowerRecoil;
            SPRING_WORK(parent)->upperOffset = springUpperRecoil;
            SPRING_WORK(parent)->compressionSpeed = springRecoilSpeed;
        }
    } else {
        tp->twp->pos.y -= DeathChamber2pSpringMotionSpringMotionConstant_03.value;
        tp->twp->cwp->flag &= ~0x40;
    }
    CCL_Entry(tp);
}

void SpringMotionInitUpperCollision(task *tp)
{
    task *parent = tp->ptp;

    tp->exec = SpringContactChildExec;
    CCL_Init(tp, death_chamber_2p_spring_draw_model_collision_shapes, 1, 4);
}

/** Turns a hunter's attack into recoil motion for the upper spring mechanism. */
void SpringContactChildExec(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = parent->twp;
    motionwk *motion = parent->mwp;
    colliwk *collision = tp->twp->cwp;
    task *player;

    tp->twp->pos = parent->twp->pos;
    tp->twp->ang = parent->twp->ang;
    tp->twp->pos.y += SPRING_WORK(parent)->height;
    if (!SPRING_WORK(parent)->flag3C && parent->twp->mode == 0 && (tp->twp->cwp->flag & 1)) {
        if ((player = CCL_IsHitPlayer(tp)) != NULL && IsTreasureHunterBreakAction(player)) {
            if (CheckPlayerActionShort(player)) {
                SetInputP(IsThisTaskPlayer(player), 15, 0);
                SetVelocityP(IsThisTaskPlayer(player), DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
                SetPlayerAcceleration(IsThisTaskPlayer(player), DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
            }
            SpringStartSound(parent);
            SpringSetMode(parent, 1);
            SPRING_WORK(parent)->yaw = AngleDelta(work->ang.y, MOV_CalcPlayerAngle(parent, IsThisTaskPlayer(player)) ^ 0x8000);
            PolarOffset(work->ang.y + SPRING_WORK(parent)->yaw, springLaunchLateralSpeed, &motion->spd.x, &motion->spd.z);
            motion->spd.y = springLaunchVerticalSpeed;
            motion->ang_spd.x = -0x800;
            motion->ang_spd.y = 0;
            motion->ang_spd.z = 0;
            SPRING_WORK(parent)->compressionSpeed = springRecoilSpeed;
        }
    }

    /* Retail reloads the parent mode for the second comparison. */
    if (!SPRING_WORK(parent)->flag3C || (parent->twp->mode == 0 && parent->twp->mode == 3)) {
        CCL_Entry(tp);
    }
}

void SpringMotionResetFrame(task *tp)
{
    taskwk *work = tp->twp;

    SPRING_WORK(tp)->frame = 0;
}

void SpringMotionVerticalFall(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_POINT3 landingPosition;

    motion->spd.y -= springMotionGravity;
    motion->spd.y *= springMotionLinearDamping;
    motion->ang_spd.x *= springMotionAngularDamping;
    work->pos.y += motion->spd.y;
    work->ang.x += motion->ang_spd.x;
    if (work->ang.x < -0x8000) {
        work->ang.x = 0;
        motion->ang_spd.x = 0;
    }
    if (work->pos.y < SPRING_WORK(tp)->baseY) {
        work->pos.y = SPRING_WORK(tp)->baseY;
        motion->spd.y = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        work->ang.x = 0;
        work->ang.y = 0;
        SPRING_WORK(tp)->yaw = 0;
        SPRING_WORK(tp)->frame = 0;
        SPRING_WORK(tp)->upperOffset = springMotionLandedUpperOffset;
        landingPosition = work->pos;
        landingPosition.y += springMotionLandingCheckHeight;
        SpringSetMode(tp, 3);
    }
}

/** Brings the launched spring back to its base and resets its work for recovery. */
void UpdateSpringAirborneMotion(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_POINT3 landingPosition;

    motion->spd.y -= springMotionGravity;
    motion->spd.x *= springMotionLinearDamping;
    motion->spd.y *= springMotionLinearDamping;
    motion->spd.z *= springMotionLinearDamping;
    motion->ang_spd.x *= springMotionAngularDamping;
    work->pos.x += motion->spd.x;
    work->pos.y += motion->spd.y;
    work->pos.z += motion->spd.z;
    work->ang.x += motion->ang_spd.x;
    if (work->ang.x < -0x8000) {
        work->ang.x = 0;
        motion->ang_spd.x = 0;
    }
    if (work->pos.y < SPRING_WORK(tp)->baseY) {
        work->pos.y = SPRING_WORK(tp)->baseY;
        motion->spd.x = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        motion->spd.y = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        motion->spd.z = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        work->ang.x = 0;
        work->ang.y = 0;
        SPRING_WORK(tp)->yaw = 0;
        SPRING_WORK(tp)->frame = 0;
        SPRING_WORK(tp)->upperOffset = springMotionLandedUpperOffset;
        landingPosition = work->pos;
        landingPosition.y += springMotionLandingCheckHeight;
        SPRING_WORK(tp)->delay = 0;
        if (SPRING_WORK(tp)->flag3C) {
            SpringStopSound(tp);
        }
        SpringSetMode(tp, 3);
    }
}

void SpringMotionRecover(task *tp)
{
    if (--SPRING_WORK(tp)->delay <= 0) {
        SpringPlaySelection(tp);
        SetSpringMotionDelay(tp);
    }
    SPRING_WORK(tp)->lowerOffset = springRestLowerOffset;
    if ((f32)++SPRING_WORK(tp)->frame >= tp->twp->scl.x) {
        SpringSetMode(tp, 0);
        SPRING_WORK(tp)->compressionSpeed = springResetSpeed;
        SPRING_WORK(tp)->lowerOffset = springUpperRecoil;
        SPRING_WORK(tp)->upperOffset = springUpperRecoil;
    }
}

const f32 DeathChamber2pSpringMotionFloatConstant =
ASSET_DeathChamber2pSpringMotionFloatConstant
;
const SpringMotionConstant DeathChamber2pSpringMotionSpringMotionConstant_03 = {
ASSET_DeathChamber2pSpringMotionSpringMotionConstant_03
};

const f32 springVelocityRetention = 0.82f;
const f32 springRestoringForce = 0.63f;
const double springCompressionMinimum = 0.0;
const f32 springLaunchSpeed = 2.0f;
const f32 springLowerRecoil = -0.57f;
const f32 springUpperRecoil = 0.57f;
const f32 springRecoilSpeed = -0.1f;
const f32 springLaunchLateralSpeed = 0.5f;
const f32 springLaunchVerticalSpeed = 1.5f;

const f32 springMotionGravity = 0.08f;
const f32 springMotionLinearDamping = 0.997f;
const f32 springMotionAngularDamping = 0.95f;
const f32 springMotionLandedUpperOffset = -0.285f;
const f32 springMotionLandingCheckHeight = 2.5f;
const f32 springRestLowerOffset = -2.0f;
const f32 springResetSpeed = 0.2f;

void SpringMotionInactive(task *tp)
{
}

void SpringMotionDrawBase(task *tp)
{
    njSetTexture(&death_chamber_2p_sandglass_models_texture_list_01);
    if (!SPRING_WORK(tp)->flag3C || (tp->twp->mode != 0 && tp->twp->mode != 3)) {
        njCnkCacheDrawModel(&death_chamber_2p_sandglass_models_model_01);
    }
}

void SpringMotionDrawDelayedModel(task *tp)
{
    njSetTexture(&death_chamber_2p_sandglass_models_texture_list_01);
    if (SPRING_WORK(tp)->flag3C && (tp->twp->mode == 0 || tp->twp->mode == 3)) {
        DrawTintedChunkModel(&death_chamber_2p_sandglass_models_model_01, death_chamber_2p_spring_motion_draw_pair_material_alpha, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value);
        DrawTintedChunkModel(&death_chamber_2p_sandglass_models_model_02, death_chamber_2p_spring_motion_draw_pair_material_alpha, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value);
    } else {
        njCnkCacheDrawModel(&death_chamber_2p_sandglass_models_model_02);
    }
}

void SpringMotionDrawPair(task *tp)
{
    if (SPRING_WORK(tp)->flag3C && (tp->twp->mode == 0 || tp->twp->mode == 3)) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        constant_material_set(death_chamber_2p_spring_motion_draw_pair_material_alpha, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value);
    } else if (tp->twp->mode != 0) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x10);
        constant_material_set(DeathChamber2pSpringMotionSpringMotionConstant_01.value, 0.67f, 0.67f, 0.67f);
    }

    njSetTexture(&death_chamber_2p_sandglass_models_texture_list_03);
    njPushMatrixEx();
    njTranslate(NULL, DeathChamber2pSpringMotionSpringMotionConstant_02.value, SPRING_WORK(tp)->lowerOffset, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
    njCnkDrawCachedShapeMotion(&death_chamber_2p_sandglass_models_object, &death_chamber_2p_sandglass_models_motion, &death_chamber_2p_vector_morph_large_motion_01,
                               (DeathChamber2pSpringMotionSpringMotionConstant_01.value - SPRING_WORK(tp)->compression) * ((f32)death_chamber_2p_vector_morph_large_motion_01.nbFrame - DeathChamber2pSpringMotionSpringMotionConstant_01.value));
    njPopMatrixEx();

    njPushMatrixEx();
    njRotateX(NULL, 0x8000);
    njTranslate(NULL, DeathChamber2pSpringMotionSpringMotionConstant_02.value, SPRING_WORK(tp)->upperOffset, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
    njCnkDrawCachedShapeMotion(&death_chamber_2p_sandglass_models_object, &death_chamber_2p_sandglass_models_motion, &death_chamber_2p_vector_morph_large_motion_01,
                               (DeathChamber2pSpringMotionSpringMotionConstant_01.value - SPRING_WORK(tp)->compression) * ((f32)death_chamber_2p_vector_morph_large_motion_01.nbFrame - DeathChamber2pSpringMotionSpringMotionConstant_01.value));
    njPopMatrixEx();

    if ((SPRING_WORK(tp)->flag3C && (tp->twp->mode == 0 || tp->twp->mode == 3)) || tp->twp->mode != 0) {
        constant_material_set(DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void SpringMotionDrawModeAnimation(task *tp)
{
    f32 frame;
    f32 scale;

    if (tp->twp->mode == 2 || tp->twp->mode == 1) {
        if (tp->twp->ang.x == 0) {
            frame = (f32)death_chamber_2p_vector_morph_four_keys_motion.nbFrame - DeathChamber2pSpringMotionSpringMotionConstant_01.value;
        } else {
            frame = (f32)death_chamber_2p_vector_morph_four_keys_motion.nbFrame * (fabsf((f32)tp->twp->ang.x) / 32768.0f);
        }
        njSetTexture(&death_chamber_2p_vector_morph_large_texture_list);
        njPushMatrixEx();
        if (tp->twp->ang.x != 0) {
            njRotateX(NULL, 0x8000);
            njRotateY(NULL, -SPRING_WORK(tp)->yaw - 0x4000);
        }
        njCnkDrawCachedShapeMotion(&death_chamber_2p_vector_morph_small_object, &death_chamber_2p_vector_morph_small_motion_02, &death_chamber_2p_vector_morph_four_keys_motion, frame);
        njPopMatrixEx();
    } else {
        if (tp->twp->mode == 0) {
            frame = (f32)(death_chamber_2p_vector_morph_small_motion_01.nbFrame - 1);
        } else if (DeathChamber2pSpringMotionSpringMotionConstant_02.value == tp->twp->scl.x) {
            frame = DeathChamber2pSpringMotionSpringMotionConstant_02.value;
        } else {
            frame = 59.0f * ((f32)SPRING_WORK(tp)->frame / tp->twp->scl.x);
        }
        if (SPRING_WORK(tp)->flag3C && (tp->twp->mode == 0 || tp->twp->mode == 3)) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(0xFF, 0x800);
            constant_material_set(death_chamber_2p_spring_motion_draw_mode_animation_material_alpha, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value, DeathChamber2pSpringMotionSpringMotionConstant_01.value);
        }
        njSetTexture(&death_chamber_2p_vector_morph_large_texture_list);
        if (tp->twp->mode != 0) {
            njCnkDrawCachedShapeMotion(&death_chamber_2p_vector_morph_large_object, &death_chamber_2p_vector_morph_large_motion_02, &death_chamber_2p_vector_morph_large_motion_03, frame);
        }
        njCnkDrawCachedShapeMotion(&death_chamber_2p_lower_chunk_object_object, &death_chamber_2p_lower_chunk_object_motion, &death_chamber_2p_vector_morph_small_motion_01, frame);
        if (SPRING_WORK(tp)->flag3C && (tp->twp->mode == 0 || tp->twp->mode == 3)) {
            constant_material_set(DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value, DeathChamber2pSpringMotionSpringMotionConstant_02.value);
            LoadConstantAttr();
            LoadControl3D();
        }
        if (tp->twp->mode == 3) {
            njSetTexture(&death_chamber_2p_vector_morph_four_keys_texture_list);
            if (frame < (f32)deathchamber_2p_spring_motion_execute_word_values) {
                scale = frame / (f32)deathchamber_2p_spring_motion_execute_word_values;
            } else if ((f32)death_chamber_2p_vector_morph_small_motion_01.nbFrame - frame < (f32)deathchamber_2p_spring_motion_execute_word_values) {
                scale = ((f32)death_chamber_2p_vector_morph_small_motion_01.nbFrame - frame) / (f32)deathchamber_2p_spring_motion_execute_word_values;
            } else {
                scale = DeathChamber2pSpringMotionSpringMotionConstant_01.value;
            }
            if (DeathChamber2pSpringMotionSpringMotionConstant_01.value == scale) {
                njCnkCacheDrawModel(&death_chamber_2p_spring_draw_model_model);
            } else {
                njScale(NULL, scale, DeathChamber2pSpringMotionSpringMotionConstant_01.value, scale);
                njCnkCacheDrawModel(&death_chamber_2p_spring_draw_model_model);
            }
        }
    }
}

void SpringMotionDrawShadow(task *tp)
{
}

void SetSpringMotionDelay(task *tp)
{
    s32 remaining;
    s32 total;

    remaining = (s32)(tp->twp->scl.x - (f32)SPRING_WORK(tp)->frame);
    total = remaining + deathchamber_2p_spring_motion_execute_word_values_2;
    if ((f32)total > (f32)deathchamber_2p_spring_motion_execute_word_values_3 * deathchamber_2p_spring_motion_execute_float_value) {
        SPRING_WORK(tp)->delay = (s32)((f32)total * deathchamber_2p_spring_motion_execute_float_value) + 1;
    } else {
        SPRING_WORK(tp)->delay = deathchamber_2p_spring_motion_execute_word_values_3;
    }
}

#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>

extern s32 SpringSoundLevel;
extern s32 SpringSelectionVolume;
task *SpringLookupTask(s32);
// Start the spring sound and set the volume for this task.
void SpringStartSound(task *tp)
{
    SE_Call(3, tp, 0, 0);
    SE_SetVoiceVolume(tp, -1, (s8)SpringSoundLevel);
}
// Play the selection sound only for the task registered at the placement index.
void SpringPlaySelection(task *tp)
{
    if (SpringLookupTask(tp->twp->ang.z & 255) == tp)
        SE_Call(4, NULL, 0, (s16)SpringSelectionVolume);
}

void SpringStopSound(task *tp)
{
}

#include "src/STAGE/stg59_death_chamber_2p/assets/sandglass_models.inc"
