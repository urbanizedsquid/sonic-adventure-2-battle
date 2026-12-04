#include "assets/Boss_GolemED/limbs.inc"

#include "assets/Boss_GolemED/golem_limb_disp.inc"

#include <common/model_render_info.h>

#include <include/boss/boss_golem/eggman_parts_private.h>

task_exec egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_1[3] = { GolemWeakBeginActivationWait, GolemWeakBreak, GolemWeakApplyDamage };
task_exec egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_2[3] = { GolemWeakWaitForActivation, GolemWeakWaitForBrokenParts, GolemWeakEmitParticles };

NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_1[3] = {
ASSET_egg_golem_eggman_golem_limb_dispatch_and_transforms_points_1
};

NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_2[3] = {
ASSET_egg_golem_eggman_golem_limb_dispatch_and_transforms_points_2
};

f32 eggmanGolemShardGravity = 0.0799999982f;
f32 eggmanGolemShardVelocityDamping = 0.977500021f;
f32 eggmanGolemShardAngularVelocityDamping = 0.949999988f;

NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_3[3] = {
ASSET_egg_golem_eggman_golem_limb_dispatch_and_transforms_points_3
};

s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_1 = 25;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_2 = 75;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_3 = 50;

ModelRenderInfo egg_golem_eggman_golem_limb_dispatch_and_transforms_model_render_info[6] = {
    { 0, &egg_golem_eggman_scene_resources_texture_list_5, 0, NULL },
    { 0, &egg_golem_eggman_scene_resources_texture_list_6, 0, NULL },
    { 0, &egg_golem_eggman_scene_resources_texture_list_7, 0, NULL },
    { 0, &egg_golem_eggman_scene_resources_texture_list_8, 0, NULL },
    { 0, &egg_golem_eggman_scene_resources_texture_list_9, 0, NULL },
    { 0, &egg_golem_eggman_scene_resources_texture_list_4, 0, NULL },
};

char egg_golem_eggman_golem_weak_exec_text[14] = "GolemWeakExec";

f32 eggmanGolemWeakPointParticleChance = 0.07f;
f32 eggmanGolemWeakPointParticleBaseSize = 12.0f;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_three = 3.0f;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_4 = 0x2000;
NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_4 = { 0.0f, 0.6f, 0.9f };
f32 eggmanGolemWeakPointFlashRed = 1.0f;
f32 eggmanGolemWeakPointFlashGreen = 0.2f;
f32 eggmanGolemWeakPointFlashBlue = 0.2f;
f32 eggmanGolemWeakPointPulseMaxRed = 0.75f;
f32 eggmanGolemWeakPointPulseMinRed = 0.25f;
f32 eggmanGolemWeakPointPulseGreen = 0.3f;
f32 eggmanGolemWeakPointPulseBlue = 0.25f;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_5 = 0x400;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_1 = 0.25f;
f32 eggmanGolemHitDebrisLocalLaunchSpeedZ = 0.75f;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_6 = 0x400;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_7 = 90;
f32 eggmanGolemHitDebrisBaseScale = 1.75f;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_2 = 20.0f;
f32 eggmanGolemHitDebrisDustRateBase = 10.0f;
f32 eggmanGolemWeakBreakDebrisOffsetZ = 10.0f;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_3 = 1.0f;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_8 = 0x400;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_9 = 150;
f32 eggmanGolemWeakBreakDebrisBaseScale = 1.5f;
f32 eggmanGolemWeakBreakDustOffsetScale = 2.5f;
f32 eggmanGolemWeakDebrisEmissionVelocityFactor = 1.0f;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_4 = 20.0f;
f32 eggmanGolemWeakBreakDustRateBase = 15.0f;
f32 eggmanGolemJointShardLocalOffsetZ = 10.0f;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_5 = 0.1f;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_10 = 0x400;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_11 = 150;
f32 eggmanGolemJointDebrisBaseScale = 2.0f;
f32 eggmanGolemJointShardDustOffsetScale = 2.5f;
f32 eggmanGolemJointDebrisEmissionVelocityFactor = 1.0f;
f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_6 = 20.0f;
f32 eggmanGolemJointShardDustRateBase = 15.0f;
f32 eggmanGolemJointDebrisMotionDeltaThreshold = 2.0f;
f32 eggmanGolemJointShardInheritedVelocityScale = 0.2f;
f32 eggmanGolemJointShardBurstChance = 0.0333f;
s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_12 = 2;
f32 eggmanGolemJointDebrisEmissionProbability = 1.0f;
f32 eggmanGolemShardTrailDustChance = 0.1f;
f32 eggmanGolemShardTrailDustRateBase = 10.0f;

#include <include/boss/boss_golem/eggman_parts_private.h>

/* Limb state, collision children and seven-record debris emitters.
* TODO: The limb constructor places its three task pointers four bytes below retail.
 * Other callbacks retain instruction and frame differences. */

const CCL_INFO egg_golem_eggman_limbs_collision_shapes[1] = {
ASSET_egg_golem_eggman_limbs_collision_shapes
};

void CreateGolemWeakPoints(task *boss)
{
    task *limbs[3];
    int i;
    for (i = 0; i < 3; i++)
    {
        limbs[i] = CreateElementalTask(2, LEV_2, GolemWeakExec, egg_golem_eggman_golem_weak_exec_text);
        limbs[i]->dest = GolemWeakExec_Destroy;
        limbs[i]->disp = GolemWeakExec_Display;
        limbs[i]->awp = MAlloc(sizeof(GolemLimbWork));
        GOLEM_LIMB_WORK(limbs[i])->boneIndex = 0;
        GOLEM_LIMB_WORK(limbs[i])->index = i;
        InitializeGolemWeakState(limbs[i], 0);
        egg_golem_eggman_golem_joint_state_task_3[i] = limbs[i];
        GOLEM_LIMB_WORK(limbs[i])->offset = egg_golem_eggman_golem_limb_dispatch_and_transforms_points_1[i];
        GOLEM_LIMB_WORK(limbs[i])->rotation.x = (Angle)(182.04445f * egg_golem_eggman_golem_limb_dispatch_and_transforms_points_2[i].x);
        GOLEM_LIMB_WORK(limbs[i])->rotation.y = (Angle)(182.04445f * egg_golem_eggman_golem_limb_dispatch_and_transforms_points_2[i].y);
        GOLEM_LIMB_WORK(limbs[i])->rotation.z = (Angle)(182.04445f * egg_golem_eggman_golem_limb_dispatch_and_transforms_points_2[i].z);
        GOLEM_LIMB_WORK(limbs[i])->activationDelay = (i + 1) * 20;
        GOLEM_LIMB_WORK(limbs[i])->flashTicks = 0;
        CCL_Init(limbs[i], (CCL_INFO *)egg_golem_eggman_limbs_collision_shapes, 1, 4);
    }

    GOLEM_LIMB_WORK(limbs[0])->model = &egg_golem_eggman_scene_resources_chunk_model_25;
    GOLEM_LIMB_WORK(limbs[0])->textures = &egg_golem_eggman_scene_resources_texture_list_7;
    GOLEM_LIMB_WORK(limbs[1])->model = &egg_golem_eggman_scene_resources_chunk_model_26;
    GOLEM_LIMB_WORK(limbs[1])->textures = &egg_golem_eggman_scene_resources_texture_list_8;
    GOLEM_LIMB_WORK(limbs[2])->model = &egg_golem_eggman_scene_resources_chunk_model_27;
    GOLEM_LIMB_WORK(limbs[2])->textures = &egg_golem_eggman_scene_resources_texture_list_9;
}

void GolemWeakExec_Destroy(task *tp)
{
    egg_golem_eggman_golem_joint_state_task_3[GOLEM_LIMB_WORK(tp)->index] = NULL;
    syFree(tp->awp);
    tp->awp = NULL;
}

void GolemWeakExec_Display(task *tp)
{
    GolemLimbWork *limb;
    f32 alpha;
    s32 frame = sa2GameState.stageFrameCount % 60;

    if (frame < 5) {
        // DEV: The limb flash converts the frame counter before applying the quarter-step gain.
        alpha = (f32)frame / 4.0f;
    } else {
        alpha = (f32)(59 - frame) / 54.0f;
    }
    njPushMatrixEx();
    njMultiMatrix(NULL, &egg_golem_eggman_golem_joint_state_matrix_3[GOLEM_LIMB_WORK(tp)->boneIndex]);
    njSetTexture(GOLEM_LIMB_WORK(tp)->textures);
    limb = GOLEM_LIMB_WORK(tp);
    GolemWeakDrawModel(tp, limb->model, &limb->offset, &limb->rotation, alpha);
    njPopMatrixEx();
}

void GolemWeakExec(task *tp)
{
    taskwk *work = tp->twp;
    GolemLimbWork *limb;
    njPushMatrixEx();
    njSetMatrix(NULL, &egg_golem_eggman_golem_joint_state_matrix_3[GOLEM_LIMB_WORK(tp)->boneIndex]);
    njTranslateEx(&GOLEM_LIMB_WORK(tp)->offset);
    limb = GOLEM_LIMB_WORK(tp);
    njRotateXYZ(NULL, limb->rotation.x, limb->rotation.y, limb->rotation.z);
    njGetTranslation(NULL, &work->pos);
    GetMatrixAnglesZXY(&work->ang.x, &work->ang.y, &work->ang.z);
    njPopMatrixEx();
    GOLEM_LIMB_WORK(tp)->collisionEnabled = 0;
    DispatchGolemWeakState(tp);
}

void InitializeGolemWeakState(task *tp, int state)
{
    GOLEM_LIMB_WORK(tp)->state = state;
    GOLEM_LIMB_WORK(tp)->pending = -1;
    GOLEM_LIMB_WORK(tp)->ticks = 0;
    egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_1[GOLEM_LIMB_WORK(tp)->state](tp);
}

void DispatchGolemWeakState(task *tp)
{
    if (GOLEM_LIMB_WORK(tp)->pending != -1) {
        GOLEM_LIMB_WORK(tp)->state = GOLEM_LIMB_WORK(tp)->pending;
        GOLEM_LIMB_WORK(tp)->pending = -1;
        GOLEM_LIMB_WORK(tp)->ticks = 0;
        egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_1[GOLEM_LIMB_WORK(tp)->state](tp);
    }
    egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_2[GOLEM_LIMB_WORK(tp)->state](tp);
    ++GOLEM_LIMB_WORK(tp)->ticks;
}

void RequestGolemWeakState(task *tp, int next)
{
     GOLEM_LIMB_WORK (tp)->pending =  next ;
}

void GolemWeakBeginActivationWait(task *tp)
{
}

void GolemWeakWaitForActivation(task *tp)
{
    if (egg_golem_eggman_golem->opaqueWordBeforeNextCameraMode >= GOLEM_LIMB_WORK(tp)->activationDelay)
    {
        RequestGolemWeakState(tp, 1);
    }
    CCL_Entry(tp);
    GOLEM_LIMB_WORK(tp)->collisionEnabled = 1;
}

void GolemWeakBreak(task *tp)
{
    const void *owner;
    int i;

    GolemCreateWeakBreakDebris(tp);
    SE_Call(12, owner = GOLEM_SOUND_OWNER(tp, GOLEM_BREAK_SOUND_TAG), 0, 0);
    SE_SetVoiceVolume(owner, -1, (s8)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_1);

    for (i = 0; i < 3; ++i) {
        task *child = CreateChildTask(2, InitializeGolemWeakCollisionChild, tp);
        // DEV: original bug: the limb breakup reads the child task even when allocation returns null
        child->twp->scl = egg_golem_eggman_golem_limb_dispatch_and_transforms_points_3[i];
        child->twp->btimer = i;
        GOLEM_LIMB_WORK(tp)->brokenParts[i] = 0;
    }
}

void GolemWeakWaitForBrokenParts(task *tp)
{
    int missing = 0;
    int i;
    for (i = 0; i < 3; i++)
    {
        if (GOLEM_LIMB_WORK(tp)->brokenParts[i] == 0)
        {
            missing = 1;
        }
    }

    if (!missing)
    {
        RequestGolemWeakState(tp, 2);
    }
}

void GolemWeakApplyDamage(task *tp)
{
    taskwk *work = tp->twp;
    const void *id;
    SpawnTimedBurst(3, &work->pos);
    SE_Call(13, id = GOLEM_SOUND_OWNER(tp, GOLEM_DAMAGE_SOUND_TAG), 0, 0);
    SE_SetVoiceVolume(id, -1, (s8)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_2);
    egg_golem_eggman_golem->health -= 1.501f;
}

void GolemWeakEmitParticles(task *tp)
{
    u8 conversionFrame[16]; // stack padding
    NJS_VECTOR velocity;
    u8 velocityFrame[8]; // stack padding
    f32 driftX;
    f32 driftZ;
    s32 spread;
    taskwk *work = tp->twp;

    if (njRandom() < eggmanGolemWeakPointParticleChance)
    {
        velocity = egg_golem_eggman_golem_limb_dispatch_and_transforms_points_4;
        spread = egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_4;
        GolemPolarPosition((s32)((f32)(egg_golem_eggman_golem->yaw + GOLEM_LIMB_WORK(tp)->rotation.y)
                                 + (f32)spread * njRandom() - (f32)(spread / 2)),
                           velocity.z, &driftX, &driftZ);
        velocity.x = driftX * (0.8 + 0.4 * njRandom());
        velocity.z = driftZ * (0.8 + 0.4 * njRandom());
        velocity.y = velocity.y * (0.8 + 0.4 * njRandom());
        CircleEmitParticle(&work->pos, &velocity,
                           eggmanGolemWeakPointParticleBaseSize + egg_golem_eggman_golem_limb_dispatch_and_transforms_float_three * njRandom());
    }
}

void GolemWeakDrawModel(task *tp, NJS_CNK_MODEL *model, const NJS_POINT3 *offset,
                        const NJS_ANGLE3 *rotation, f32 alpha)
{
    GolemLimbWork *limb;
    f32 flash;
    f32 red;
    f32 green;
    f32 blue;
    s32 flashTicks;
    s32 state;

    njPushMatrixEx();
    limb = GOLEM_LIMB_WORK(tp);
    if (limb->state == 0) {
        if (egg_golem_eggman_golem->damageFlash != 0 || limb->flashTicks > 0) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220U);
            OnControl3D(0x10U);
            flashTicks = GOLEM_LIMB_WORK(tp)->flashTicks;
            if (flashTicks > 0) {
                flash = (f32)flashTicks / 6.0f;
                red = 1.0f - (1.0f - eggmanGolemWeakPointFlashRed) * flash;
                green = 1.0f - (1.0f - eggmanGolemWeakPointFlashGreen) * flash;
                blue = 1.0f - (1.0f - eggmanGolemWeakPointFlashBlue) * flash;
            } else {
                flash = (f32)egg_golem_eggman_golem->damageFlashTicks / 6.0f;
                red = 1.0f - (1.0f - eggmanGolemBodyFlashRed) * flash;
                green = 1.0f - (1.0f - eggmanGolemBodyFlashGreen) * flash;
                blue = 1.0f - (1.0f - eggmanGolemBodyFlashBlue) * flash;
            }
            constant_material_set(1.0f, red, green, blue);
            njCnkCacheDrawModel(model);
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        } else {
            njCnkCacheDrawModel(model);
        }
    }

    njTranslateEx(offset);
    njRotateXYZ(NULL, rotation->x, rotation->y, rotation->z);
    limb = GOLEM_LIMB_WORK(tp);
    state = limb->state;
    if (state == 1) {
        njSetTexture(&egg_golem_eggman_scene_resources_texture_list_5);
        if (egg_golem_eggman_golem_joint_state_signed_words != 0) {
            ds_DrawModelClip(GOLEM_RENDER_MODEL(0));
        } else {
            njCnkDrawDirectModel(&egg_golem_eggman_scene_resources_chunk_model_23);
        }
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x8810U);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(0xFFU, 0xB00U);
        constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
        if (((sa2GameState.stageFrameCount + GOLEM_LIMB_WORK(tp)->index * 10) / 30) & 1) {
            njCnkCacheDrawModel(&egg_golem_eggman_scene_resources_chunk_model_21);
        } else {
            njCnkCacheDrawModel(&egg_golem_eggman_scene_resources_chunk_model_22);
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    } else if (state == 2) {
        f32 pulse = (1.0f + njCos((limb->index << 14) +
                                  sa2GameState.stageFrameCount * egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_5)) / 2.0f;

        f32 pulseRed = eggmanGolemWeakPointPulseMinRed + pulse * (eggmanGolemWeakPointPulseMaxRed - eggmanGolemWeakPointPulseMinRed);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x810U);
        gjSetRenderControlMask(-0x101U, 0U);
        constant_material_set(1.0f, pulseRed, eggmanGolemWeakPointPulseGreen, eggmanGolemWeakPointPulseBlue);
        njSetTexture(&egg_golem_eggman_scene_resources_texture_list_5);
        njCnkCacheDrawModel(&egg_golem_eggman_scene_resources_chunk_model_23);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void GolemCreateHitDebris(task *tp, const NJS_POINT3 *origin)
{
    u8 angleFrame[16]; // stack padding
    NJS_POINT3 transformedOffset;
    NJS_VECTOR emissionVelocity;
    NJS_POINT3 emissionPosition;
    Angle yaw;
    Angle pitch;
    task *burst;
    GolemDebrisWork *pieces;
    f32 emissionRate;
    f32 emissionSize;
    s32 pieceIndex;

    burst = CreateChildTask(2U, GolemShardBurstExec, tp);
    if (burst != NULL)
    {
        pieces = syCalloc(7, sizeof(*pieces));
        burst->awp = (anywk *)pieces;
        if (pieces == NULL)
        {
            FreeTask(burst);
            return;
        }
        burst->disp = GolemShardBurstDisp;
        burst->dest = DestroyGolemBurstWork;

        for (pieceIndex = 0; pieceIndex < 7; ++pieceIndex)
        {
            GolemDebrisWork *piece = &GOLEM_DEBRIS_WORK(burst)[pieceIndex];
            const NJS_POINT3 *position;
            f32 randomAngle;
            f32 yawOffset;

            randomAngle = 32768.0f * njRandom() - 16384.0f;
            yawOffset = 16384.0f * njSin((Angle)randomAngle);
            yaw = (Angle)(yawOffset + (f32)pCameraLocations[CurrentCameraNumber]->ang.y) ^ 0x8000;
            randomAngle = 32768.0f * njRandom() - 16384.0f;
            pitch = (Angle)(8192.0f * njSin((Angle)randomAngle));
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, yaw);
            njRotateX(NULL, pitch);
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, 0.0f, -egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_1 * (0.9f + 0.2f * njRandom()));
            njGetTranslation(NULL, &transformedOffset);
            njPopMatrixEx();
            piece->position.x = origin->x + transformedOffset.x;
            piece->position.y = origin->y + transformedOffset.y;
            piece->position.z = origin->z + transformedOffset.z;
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, 0.0f, -eggmanGolemHitDebrisLocalLaunchSpeedZ * (0.8f + 0.4f * njRandom()));
            njGetTranslation(NULL, &piece->velocity);
            njPopMatrixEx();
            piece->angularVelocity.x = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_6 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.x = -piece->angularVelocity.x;
            }
            piece->angularVelocity.y = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_6 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.y = -piece->angularVelocity.y;
            }
            piece->angularVelocity.z = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_6 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.z = -piece->angularVelocity.z;
            }
            piece->scale.x = eggmanGolemHitDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->scale.y = eggmanGolemHitDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->scale.z = eggmanGolemHitDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->ticks = 0;
            piece->lifetime = egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_7;
            piece->active = 1;
            piece->emit = 0;
            piece->model = &egg_golem_eggman_scene_resources_chunk_model_20;
            piece->textures = &egg_golem_eggman_scene_resources_texture_list_4;
            njPopMatrixEx();
            position = &piece->position;
            emissionPosition = *position;
            emissionVelocity.x = transformedOffset.x * (0.9f + 0.2f * njRandom());
            emissionVelocity.y = transformedOffset.y * (0.9f + 0.2f * njRandom());
            emissionVelocity.z = transformedOffset.z * (0.9f + 0.2f * njRandom());
            emissionSize = egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_2 * (0.9f + 0.2f * njRandom());
            emissionRate = eggmanGolemHitDebrisDustRateBase * (0.8f + 0.4f * njRandom());
            if (pieceIndex % 2 == 0)
            {
                GolemEmitSmoke(&emissionPosition, &emissionVelocity, emissionSize, emissionRate);
            }
        }
        burst->work.l = 7;
    }
}

void GolemCreateWeakBreakDebris(task *tp)
{
    struct {
        f32 size;
        f32 rate;
    } emission;
    struct {
        Angle yaw;
        Angle pitch;
    } rotation;
    NJS_VECTOR transformedOffset;
    NJS_VECTOR emissionVelocity;
    NJS_VECTOR motionDelta;
    NJS_POINT3 worldPosition;
    NJS_POINT3 previousOrigin;
    NJS_POINT3 currentOrigin;
    NJS_POINT3 emissionPosition;
    const NJS_POINT3 *position;
    NJS_VECTOR localOffset;
    NJS_VECTOR localVelocity;
    task *burst;
    GolemDebrisWork *pieces;
    GolemLimbWork *limb;
    s32 pieceIndex;
    GolemDebrisWork *piece;

    burst = CreateChildTask(2U, GolemShardBurstExec, tp);
    if (burst != NULL)
    {
        pieces = syCalloc(7, sizeof(*pieces));
        burst->awp = (anywk *)pieces;
        if (pieces == NULL)
        {
            FreeTask(burst);
            return;
        }
        burst->disp = GolemShardBurstDisp;
        burst->dest = DestroyGolemBurstWork;
        njPushMatrixEx();
        njSetMatrix(NULL, &egg_golem_eggman_golem_joint_state_matrix_2[GOLEM_LIMB_WORK(tp)->boneIndex]);
        njCalcPoint(NULL, &GOLEM_LIMB_WORK(tp)->offset, &previousOrigin);
        njPopMatrixEx();
        njPushMatrixEx();
        njSetMatrix(NULL, &egg_golem_eggman_golem_joint_state_matrix_3[GOLEM_LIMB_WORK(tp)->boneIndex]);
        njTranslateEx(&GOLEM_LIMB_WORK(tp)->offset);
        njGetTranslation(NULL, &currentOrigin);
        // DEV: The seven-piece debris callback samples limb movement before rotating the joint matrix.
        position = &currentOrigin;
        motionDelta.x = position->x - previousOrigin.x;
        motionDelta.y = position->y - previousOrigin.y;
        motionDelta.z = position->z - previousOrigin.z;
        limb = GOLEM_LIMB_WORK(tp);
        njRotateXYZ(NULL, limb->rotation.x, limb->rotation.y, limb->rotation.z);
        njGetTranslation(NULL, &worldPosition);

        for (pieceIndex = 0; pieceIndex < 7; ++pieceIndex)
        {
            f32 randomAngle;

            piece = &GOLEM_DEBRIS_WORK(burst)[pieceIndex];
            randomAngle = 32768.0f * njRandom() - 16384.0f;
            rotation.yaw = (Angle)(16384.0f * njSin((Angle)randomAngle)) ^ 0x8000;
            randomAngle = 32768.0f * njRandom() - 16384.0f;
            rotation.pitch = (Angle)(8192.0f * njSin((Angle)randomAngle));
            njPushMatrixEx();
            njRotateY(NULL, rotation.yaw);
            njRotateX(NULL, rotation.pitch);
            njPushMatrixEx();
            localOffset.x = localOffset.y = 0.0f;
            localOffset.z = -eggmanGolemWeakBreakDebrisOffsetZ * (0.9f + 0.2f * njRandom());
            njCalcVector(NULL, &localOffset, &transformedOffset);
            njPopMatrixEx();
            piece->position.x = worldPosition.x + transformedOffset.x;
            piece->position.y = worldPosition.y + transformedOffset.y;
            piece->position.z = worldPosition.z + transformedOffset.z;
            njPushMatrixEx();
            localVelocity.x = localVelocity.y = 0.0f;
            localVelocity.z = -egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_3 * (0.8f + 0.4f * njRandom());
            njCalcVector(NULL, &localVelocity, &piece->velocity);
            piece->velocity.x += motionDelta.x;
            piece->velocity.y += motionDelta.y;
            piece->velocity.z += motionDelta.z;
            njPopMatrixEx();
            piece->angularVelocity.x = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_8 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.x = -piece->angularVelocity.x;
            }
            piece->angularVelocity.y = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_8 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.y = -piece->angularVelocity.y;
            }
            piece->angularVelocity.z = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_8 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.z = -piece->angularVelocity.z;
            }
            piece->scale.x = eggmanGolemWeakBreakDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->scale.y = eggmanGolemWeakBreakDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->scale.z = eggmanGolemWeakBreakDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->ticks = 0;
            piece->lifetime = egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_9;
            piece->active = 1;
            piece->emit = 0;
            piece->model = &egg_golem_eggman_scene_resources_chunk_model_24;
            piece->textures = &egg_golem_eggman_scene_resources_texture_list_6;
            njPopMatrixEx();
            emissionPosition.x = worldPosition.x + (transformedOffset.x * eggmanGolemWeakBreakDustOffsetScale) * (0.9f + 0.2f * njRandom());
            emissionPosition.y = worldPosition.y + (transformedOffset.y * eggmanGolemWeakBreakDustOffsetScale) * (0.9f + 0.2f * njRandom());
            emissionPosition.z = worldPosition.z + (transformedOffset.z * eggmanGolemWeakBreakDustOffsetScale) * (0.9f + 0.2f * njRandom());
            emissionVelocity.x = (piece->velocity.x * eggmanGolemWeakDebrisEmissionVelocityFactor) * (0.9f + 0.2f * njRandom());
            emissionVelocity.y = (piece->velocity.y * eggmanGolemWeakDebrisEmissionVelocityFactor) * (0.9f + 0.2f * njRandom());
            emissionVelocity.z = (piece->velocity.z * eggmanGolemWeakDebrisEmissionVelocityFactor) * (0.9f + 0.2f * njRandom());
            emission.size = egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_4 * (0.9f + 0.2f * njRandom());
            emission.rate = eggmanGolemWeakBreakDustRateBase * (0.8f + 0.4f * njRandom());
            if (pieceIndex % 2 == 0)
            {
                GolemEmitRadialParticle(&emissionPosition, &emissionVelocity, emission.size, emission.rate);
            }
        }
        burst->work.l = 7;
        njPopMatrixEx();
    }
}

void GolemCreateJointDebris(task *tp, int limbIndex)
{
    u8 conversionFrame[16]; // stack padding
    NJS_VECTOR transformedOffset;
    NJS_VECTOR emissionVelocity;
    NJS_VECTOR motionDelta;
    NJS_POINT3 worldPosition;
    NJS_POINT3 previousOrigin;
    NJS_POINT3 currentOrigin;
    NJS_POINT3 emissionPosition;
    const NJS_POINT3 *position;
    NJS_VECTOR localOffset;
    NJS_VECTOR localVelocity;
    Angle yaw;
    Angle pitch;
    task *burst;
    s32 pieceCount;
    GolemDebrisWork *pieces;
    NJS_MATRIX *currentMatrix;
    f32 emissionSize;
    s32 pieceIndex;
    GolemDebrisWork *piece;

    pieceCount = (s32)(1.0f + (f32)(egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_12 - 1) * njRandom());
    njPushMatrixEx();
    njSetMatrix(NULL, &egg_golem_eggman_golem_joint_state_matrix_2[limbIndex]);
    njGetTranslation(NULL, &previousOrigin);
    njSetMatrix(NULL, currentMatrix = &egg_golem_eggman_golem_joint_state_matrix_3[limbIndex]);
    njGetTranslation(NULL, &currentOrigin);
    njPopMatrixEx();
    position = &currentOrigin;
    motionDelta.x = position->x - previousOrigin.x;
    motionDelta.y = position->y - previousOrigin.y;
    motionDelta.z = position->z - previousOrigin.z;

    if (egg_golem_eggman_golem->activeDebris <= egg_golem_eggman_limbs_signed_words_1
        && njScalor2(&motionDelta) > eggmanGolemJointDebrisMotionDeltaThreshold * eggmanGolemJointDebrisMotionDeltaThreshold
        && njRandom() < eggmanGolemJointShardBurstChance
        && (burst = CreateChildTask(2, GolemShardBurstExec, tp)) != NULL)
    {
        pieces = syCalloc(7, sizeof(*pieces));
        burst->awp = (anywk *)pieces;
        if (pieces == NULL)
        {
            FreeTask(burst);
            return;
        }
        burst->disp = GolemShardBurstDisp;
        burst->dest = DestroyGolemBurstWork;
        njPushMatrixEx();
        njSetMatrix(NULL, currentMatrix);
        njGetTranslation(NULL, &worldPosition);

        for (pieceIndex = 0; pieceIndex < pieceCount; ++pieceIndex)
        {
            f32 randomAngle;
            f32 yawOffset;

            piece = &GOLEM_DEBRIS_WORK(burst)[pieceIndex];
            randomAngle = 32768.0f * njRandom() - 16384.0f;
            yawOffset = 16384.0f * njSin((Angle)randomAngle);
            yaw = (Angle)(yawOffset + (f32)pCameraLocations[CurrentCameraNumber]->ang.y) ^ 0x8000;
            // DEV: original bug: the normalized random draw truncates to zero before the pitch sine
            pitch = (Angle)(-16384.0f + 4096.0f * njSin((Angle)njRandom()));
            njPushMatrixEx();
            njRotateY(NULL, yaw);
            njRotateX(NULL, pitch);
            njPushMatrixEx();
            localOffset.x = localOffset.y = 0.0f;
            localOffset.z = -eggmanGolemJointShardLocalOffsetZ * (0.9f + 0.2f * njRandom());
            njCalcVector(NULL, &localOffset, &transformedOffset);
            njPopMatrixEx();
            piece->position.x = worldPosition.x + transformedOffset.x;
            piece->position.y = worldPosition.y + transformedOffset.y;
            piece->position.z = worldPosition.z + transformedOffset.z;
            njPushMatrixEx();
            localVelocity.x = localVelocity.y = 0.0f;
            localVelocity.z = -egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_5 * (0.8f + 0.4f * njRandom());
            njCalcVector(NULL, &localVelocity, &piece->velocity);
            piece->velocity.x += motionDelta.x * eggmanGolemJointShardInheritedVelocityScale;
            piece->velocity.y += motionDelta.y * eggmanGolemJointShardInheritedVelocityScale;
            piece->velocity.z += motionDelta.z * eggmanGolemJointShardInheritedVelocityScale;
            njPopMatrixEx();
            piece->angularVelocity.x = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_10 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.x = -piece->angularVelocity.x;
            }
            piece->angularVelocity.y = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_10 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.y = -piece->angularVelocity.y;
            }
            piece->angularVelocity.z = (Angle)((f32)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_10 * (0.9f + 0.2f * njRandom()));
            if (njRandom() < 0.5f)
            {
                piece->angularVelocity.z = -piece->angularVelocity.z;
            }
            piece->scale.x = eggmanGolemJointDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->scale.y = eggmanGolemJointDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->scale.z = eggmanGolemJointDebrisBaseScale * (0.75f + 0.5f * njRandom());
            piece->ticks = 0;
            piece->lifetime = egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_11;
            piece->active = 1;
            piece->emit = njRandom() <= eggmanGolemJointDebrisEmissionProbability;
            piece->model = &egg_golem_eggman_scene_resources_chunk_model_20;
            piece->textures = &egg_golem_eggman_scene_resources_texture_list_4;
            njPopMatrixEx();
            emissionPosition.x = worldPosition.x + ((transformedOffset.x * eggmanGolemJointShardDustOffsetScale) * (0.9f + 0.2f * njRandom()));
            emissionPosition.y = worldPosition.y + ((transformedOffset.y * eggmanGolemJointShardDustOffsetScale) * (0.9f + 0.2f * njRandom()));
            emissionPosition.z = worldPosition.z + ((transformedOffset.z * eggmanGolemJointShardDustOffsetScale) * (0.9f + 0.2f * njRandom()));
            emissionVelocity.x = (piece->velocity.x * eggmanGolemJointDebrisEmissionVelocityFactor) * (0.9f + 0.2f * njRandom());
            emissionVelocity.y = (piece->velocity.y * eggmanGolemJointDebrisEmissionVelocityFactor) * (0.9f + 0.2f * njRandom());
            emissionVelocity.z = (piece->velocity.z * eggmanGolemJointDebrisEmissionVelocityFactor) * (0.9f + 0.2f * njRandom());
            emissionSize = egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_6 * (0.9f + 0.2f * njRandom());
            GolemEmitSmoke(&emissionPosition, &emissionVelocity, emissionSize, eggmanGolemJointShardDustRateBase * (0.8f + 0.4f * njRandom()));
        }

        burst->work.l = pieceCount;
        egg_golem_eggman_golem->activeDebris += burst->work.l;
        njPopMatrixEx();
    }
}

void DestroyGolemBurstWork(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void GolemShardBurstExec(task *tp)
{
    s32 nextTick;
    s32 pieceCount;
    s32 pieceIndex;
    GolemDebrisWork *piece;
    for (pieceIndex = 0; pieceIndex < 7; ++pieceIndex)
    {
        piece = &GOLEM_DEBRIS_WORK(tp)[pieceIndex];
        if (((s32)piece->active) != 0)
        {
            piece->position.x = (f32)(piece->position.x + piece->velocity.x);
            piece->position.y = (f32)(piece->position.y + piece->velocity.y);
            piece->position.z = (f32)(piece->position.z + piece->velocity.z);
            piece->velocity.y = (f32)(piece->velocity.y - eggmanGolemShardGravity);
            piece->velocity.x = (f32)(piece->velocity.x * eggmanGolemShardVelocityDamping);
            piece->velocity.y = (f32)(piece->velocity.y * eggmanGolemShardVelocityDamping);
            piece->velocity.z = (f32)(piece->velocity.z * eggmanGolemShardVelocityDamping);
            piece->rotation.x = (s32)(piece->rotation.x + piece->angularVelocity.x);
            piece->rotation.y = (s32)(piece->rotation.y + piece->angularVelocity.y);
            piece->rotation.z = (s32)(piece->rotation.z + piece->angularVelocity.z);
            piece->angularVelocity.x = (s32)(((f32)piece->angularVelocity.x) * eggmanGolemShardAngularVelocityDamping);
            piece->angularVelocity.y = (s32)(((f32)piece->angularVelocity.y) * eggmanGolemShardAngularVelocityDamping);
            piece->angularVelocity.z = (s32)(((f32)piece->angularVelocity.z) * eggmanGolemShardAngularVelocityDamping);
            if ((((s32)piece->emit) != 0) && ((0.000030517578f * ((f32)rand())) < eggmanGolemShardTrailDustChance))
            {
                GolemEmitSmoke(&piece->position, &piece->velocity, 0.0f, (0.9f * eggmanGolemShardTrailDustRateBase) + (0.2f * (0.000030517578f * ((f32)rand()))));
            }
            nextTick = piece->ticks + 1;
            piece->ticks = nextTick;
            if ((nextTick >= ((s32)piece->lifetime)) || (piece->position.y < 0.0f))
            {
                piece->active = 0;
                tp->work.l -= 1;
                egg_golem_eggman_golem->activeDebris -= 1;
            }
        }
    }
    pieceCount = tp->work.l;
    if (pieceCount <= 0)
    {
        egg_golem_eggman_golem->activeDebris -= pieceCount;
        FreeTask(tp);
    }
}

void GolemShardBurstDisp(task *tp)
{
    s32 index;
    GolemDebrisWork *piece;

    njSetTexture(GOLEM_DEBRIS_WORK(tp)->textures);
    for (index = 0; index < 7; index++) {
        piece = &GOLEM_DEBRIS_WORK(tp)[index];
        if (piece->active) {
            struct {
                f32 ticks;
                f32 lifetime;
            } age;
            NJS_POINT3 scale;
            f32 scaleFactor;

            // DEV: The debris draw converts both lifetime counters before scaling the active piece.
            age.ticks = (f32)piece->ticks;
            age.lifetime = (f32)piece->lifetime;
            scaleFactor = 1.0f - (age.ticks / age.lifetime) / 2.0f;
            scale.x = piece->scale.x * scaleFactor;
            scale.y = piece->scale.y * scaleFactor;
            scale.z = piece->scale.z * scaleFactor;

            njPushMatrixEx();
            njTranslateEx(&piece->position);
            njRotateXYZ(NULL, piece->rotation.x, piece->rotation.y, piece->rotation.z);
            if (egg_golem_eggman_golem_joint_state_signed_words) {
                NJS_CNK_MODEL *model;

                gjScaleCurrentMatrix(&scale);
                model = piece->model;
                if (model == &egg_golem_eggman_scene_resources_chunk_model_20) {
                    ds_DrawModelClip(GOLEM_RENDER_MODEL(5));
                } else if (model == &egg_golem_eggman_scene_resources_chunk_model_24) {
                    ds_DrawModelClip(GOLEM_RENDER_MODEL(1));
                }
            } else {
                DrawPlatformBase(piece->model, &scale);
            }
            njPopMatrixEx();
        }
    }
}

void InitializeGolemWeakCollisionChild(task *tp)
{
    taskwk *work = tp->twp;
    // DEV: The collision child reads its parent before installing its callbacks.
    task *parent = tp->ptp;
    tp->exec = GolemWeakPartCollisionExec;
    tp->dest = DestroyGolemWeakCollisionChild;
    work->pos = parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    CCL_Init(tp, egg_golem_eggman_limbs_collision_shapes_storage, 1, 2U);
    EnemyAllocWork(tp);
}

void DestroyGolemWeakCollisionChild(task *tp)
{
    EnemyReleaseGroup( tp );
}


void GolemWeakPartCollisionExec(task *tp)
{
    struct {
        task *parent;
        const void *soundOwner;
    } owner;
    NJS_POINT3 effectVelocity;
    NJS_POINT3 effectPosition;
    struct {
        s32 spread;
        f32 angle;
    } aim;
    f32 radialX;
    f32 radialZ;
    NJS_POINT3 flashOffset;
    taskwk *work;
    taskwk *childWork;

    owner.parent = tp->ptp;
    work = tp->twp;
    work->pos = owner.parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    if (work->flag & 4) {
        effectVelocity = egg_golem_eggman_golem_limb_dispatch_and_transforms_points_4;
        aim.spread = egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_4;
        aim.angle = (f32)(egg_golem_eggman_golem->yaw + GOLEM_LIMB_WORK(owner.parent)->rotation.y) +
                    (f32)aim.spread * (0.000030517578f * (f32)rand());
        GolemPolarPosition((s32)(aim.angle - (f32)(aim.spread / 2)), effectVelocity.z, &radialX, &radialZ);
        effectVelocity.x = (f32)((f64)radialX * (0.8 + 0.4 * (f64)(0.000030517578f * (f32)rand())));
        effectVelocity.z = (f32)((f64)radialZ * (0.8 + 0.4 * (f64)(0.000030517578f * (f32)rand())));
        effectVelocity.y = (f32)((f64)effectVelocity.y * (0.8 + 0.4 * (f64)(0.000030517578f * (f32)rand())));
        effectPosition = work->pos;
        SpawnFadingPhaseParticle(&effectPosition, &effectVelocity,
                   eggmanGolemWeakPointParticleBaseSize + egg_golem_eggman_golem_limb_dispatch_and_transforms_float_three * (0.000030517578f * (f32)rand()));
        childWork = tp->twp;
        RotateStageVectorXZ(childWork->scl.x, childWork->scl.z + eggmanGolemWeakPointHitFlashOffsetZ,
                            egg_golem_eggman_golem->yaw + GOLEM_LIMB_WORK(owner.parent)->rotation.y,
                            &flashOffset);
        FlashTaskCreate(effectPosition.x + flashOffset.x, effectPosition.y,
                        effectPosition.z + flashOffset.z, 25.0f);
        {
            // DEV: The collision child applies its part index before storing the broken-part flag.
            u8 *partBase;
            *(int *)((partBase = (u8 *)owner.parent->awp + tp->twp->btimer * sizeof(int)) +
                     OFFSET_OF(GolemLimbWork, brokenParts)) = 1;
        }
        SE_Call(0xD, owner.soundOwner = GOLEM_SOUND_OWNER(owner.parent, GOLEM_DAMAGE_SOUND_TAG), 0, 0);
        SE_SetVoiceVolume(owner.soundOwner, -1, (s8)egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_3);
        FreeTask(tp);
        return;
    }
    if (fabsf((f32)(GolemCameraAngleDelta() - GOLEM_LIMB_WORK(owner.parent)->rotation.y)) < (f32)egg_golem_eggman_limbs_signed_words_2) {
        CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

s32 egg_golem_eggman_limbs_signed_words_1 =
ASSET_egg_golem_eggman_limbs_signed_words_1
;
CCL_INFO egg_golem_eggman_limbs_collision_shapes_storage[1] = {
ASSET_egg_golem_eggman_limbs_collision_shapes_storage
};

s32 egg_golem_eggman_limbs_signed_words_2 =
ASSET_egg_golem_eggman_limbs_signed_words_2
;

f32 eggmanGolemWeakPointHitFlashOffsetZ =
ASSET_lbl_88_data_BAE40
;
