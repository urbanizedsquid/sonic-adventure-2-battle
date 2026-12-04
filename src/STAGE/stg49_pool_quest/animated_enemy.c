

















#include "src/STAGE/shared/assets/scene/models/goldk_models.inc"

#include "assets/stg49D/animated_enemy_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/enemy_motion_and_textured_quad_gc.h"

extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_01;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_02;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_03;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_04;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_05;
extern NJS_MDATA2 aquatic_mine_2p_goldk_models_motion_tracks[6];

NJS_MOTION aquatic_mine_2p_goldk_motion_and_collision_motion = {
#include "assets/stg49D/aquatic_mine_2p_goldk_motion_and_collision_motion.inc"
    aquatic_mine_2p_goldk_motion_and_collision_motion_fields_0(aquatic_mine_2p_goldk_models_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg49D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&aquatic_mine_2p_goldk_models_model_01, &aquatic_mine_2p_goldk_models_model_02, &aquatic_mine_2p_goldk_models_model_03, &aquatic_mine_2p_goldk_models_model_04, &aquatic_mine_2p_goldk_models_model_05),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg49D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&aquatic_mine_2p_goldk_motion_and_collision_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";


#include <common/animated_enemy_texture_tasks.h>

// Release the texture list and clear the pointer to its owner task.

    void ReleaseAnimatedEnemyTextures(task *tp)
    {
        njReleaseTextureList(&AnimatedEnemyTextures);
        AnimatedEnemyTextureTask = NULL;
    }
    void PhasingEnemyTextureTaskExec(task *tp)

{
}


#include "common/animated_enemy.h"


#pragma push
#pragma opt_propagation off
void PhasingEnemyInitialize(task *tp, taskwk *work) {
    CCL_INFO *info;
    EnemyWork *enemy;
    f32 radius;
    s32 tick;

    tick = sa2GameState.stageFrameCount;
    enemy = EnemyAllocWork(tp);
    work->smode = 0;
    CCL_Init(tp, &animated_enemy_collision_shapes, 1, 3U);
    enemy->activationDelay = (u8)work->ang.x * 0xA;
    work->ang.z &= 0xFF00;
    enemy->modelScale = 0.0f;
    work->ang.x &= 0xFF00;
    /* Native updates the allocation before installing its animation entry. */
    EnemyUpdateAnimation(&enemy->animation);
    EnemyLightLoadTexture();
    radius = 60.0f + work->scl.z;
    enemy->nearRangeSquared = radius * radius;
    enemy->viewAngle = 0x4000;
    radius = 60.0f + work->scl.z;
    enemy->farRangeSquared = radius * radius;
    enemy->velocityX = 0.4f;
    enemy->spinStep = 0x180;
    enemy->rotorAngle = (u32)work->ang.x + ((u32)tick * (u32)work->ang.z);
    EnemySetHomePosition(work, enemy);
    enemy->animation.entries = &animated_enemy_resource_descriptor;
    work->mode = 2;
    enemy->animation.object = &animated_enemy_chunk_object;
    enemy->animation.request = 0;
    info = work->cwp->info;
    info->attr |= 0x10;
    EnemyUpdateAnimation(&enemy->animation);
    enemy->physics.shadow_radius = 12.0f;
    enemy->physics.shadow_ratio = 1.2f;
    enemy->movementFlags |= 0x10;
    enemy->movementFlags |= 4;
    tp->disp = PhasingEnemyDisplay;
    tp->dest = PhasingEnemyDestroy;
    if ((task *)AnimatedEnemyTextureTask == NULL) {
        LoadNamedTextureList(animated_enemy_e_goldtex_name, &AnimatedEnemyTextures);
        AnimatedEnemyTextureTask = CreateElementalTask(0U, LEV_0, PhasingEnemyTextureTaskExec, animated_enemy_man_tex_name);
        AnimatedEnemyTextureTask->dest = ReleaseAnimatedEnemyTextures;
    }
}
#pragma pop

void PhasingEnemyFacePlayer(taskwk *work, EnemyWork *enemy) {
    u32 player;

    if (((s8)(u8)sa2GameState.timeStopMask == 0) && ((s32)(work->flag & 0x1000) != 0)) {
        player = FindNearestPlayerIndex(&work->pos);
        if (player <= 1U) {
            EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void EnemyGoldEnterRetirement(taskwk *work, EnemyWork *enemy) {
    work->mode = 6;
}

void PhasingEnemyCheckDefeat(task *tp, taskwk *work, EnemyWork *enemy) {
    s32 playerIndex;
    CCL_INFO *info;
    NJS_VECTOR burstScale;
    s32 score;

    if (EnemyCheckDamage(work, enemy) != 0) {
        work->mode = 5;
        info = work->cwp->info;
        info->attr |= 0x10;
        work->wtimer = 0;
        EnemySetHomePosition(work, enemy);
        CreateEnemyFragmentGroup(work, animated_enemy_chunk_model_pointers, &AnimatedEnemyTextures);
        score = 0x3E8;
        if (player_touch_attacks(tp) != 0) {
            score <<= 1;
        }
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if ((s32)(enemy->movementFlags & 0x400) != 0) {
            playerIndex = enemy->playerIndex;
            burstScale.x = burstScale.y = burstScale.z = 0.15f;
            CreateHeldEnemyBall(playerIndex, &animated_enemy_chunk_object, &AnimatedEnemyTextures, &burstScale, 0);
        }
    }
}

void EnemyGoldCheckPlayerVisibility(taskwk *work, EnemyWork *enemy) {
    if (EnemyScanVisiblePlayer(work, enemy) != 0) {
        work->flag |= 0x1000;
        return;
    }
    work->flag &= 0xFFFFEFFF;
}

void PhasingEnemyUpdateHover(taskwk *work, EnemyWork *enemy) {
    f32 sine;

    sine = njSin((u32)work->ang.x + ((u32)enemy->oscillationTicks * (u32)work->ang.z));
    enemy->oscillationTicks = (u32)enemy->oscillationTicks + 1;
    work->pos.y = enemy->homePosition.y + (sine * work->scl.y);
    enemy->rotorAngle = (u32)enemy->rotorAngle + (u32)work->ang.z;
}

void PhasingEnemyDestroy(task *tp) {
    EnemyReleaseGroup(tp);
}

void PhasingEnemyDeadOut(task *tp) {
    DeadOut(tp);
}

void PhasingEnemyUpdateActive(task *tp, taskwk *work, EnemyWork *enemy) {
    EnemyGoldCheckPlayerVisibility(work, enemy);
    PhasingEnemyFacePlayer(work, enemy);
    PhasingEnemyUpdateHover(work, enemy);
    PhasingEnemyCheckDefeat(tp, work, enemy);
    if ((s8)(u8)work->mode != 5) {
        if ((s8)(u8)sa2GameState.timeStopMask == 0) {
            work->wtimer += 1;
        }
        if ((s32)work->wtimer > (s16)enemy->activationDelay) {
            work->mode = 4;
            work->wtimer = 0;
            work->flag &= 0xFFFFEFFF;
        }
    }
}

void PhasingEnemyWaitForPlayer(taskwk *work, EnemyWork *enemy) {
    s32 flags;

    EnemyGoldCheckPlayerVisibility(work, enemy);
    flags = work->flag;
    if ((flags & 0x1000) != 0) {
        work->mode = 3;
        enemy->deformation[0] = -1.0f;
        enemy->deformation[1] = 1.0f;
        enemy->deformation[2] = 1.0f;
        enemy->deformation[3] = 1.0f;
        work->flag &= 0xFFFFEFFF;
        enemy->physics.shadow_radius = 0.0f;
        SE_CallAtPoint(0x400F, 0, 0, 0x7F, &work->pos);
    }
    PhasingEnemyFacePlayer(work, enemy);
}


#pragma push
#pragma opt_propagation off
void PhasingEnemyUpdateAppearance(taskwk *work, EnemyWork *enemy) {
    CCL_INFO *info;
    f32 scale;
    f32 deformation;

    work->ang.y = (s32)((f32)work->ang.y + (8192.0f * -enemy->deformation[0]));
    enemy->modelScale = ApproachFloat(enemy->modelScale, 1.0f, 0.1f);
    enemy->physics.shadow_radius = 12.0f * enemy->modelScale;
    deformation = enemy->deformation[0];
    if (deformation < 0.0f) {
        enemy->deformation[0] = ApproachFloat(deformation, 0.0f, 0.05f);
    } else if ((deformation = enemy->deformation[1]) > 0.0f) {
        enemy->deformation[1] = ApproachFloat(deformation, 0.0f, 0.1f);
        scale = enemy->deformation[1];
        enemy->deformation[2] = scale;
        enemy->deformation[3] = scale;
    } else {
        work->mode = 1;
        work->wtimer = 0;
        info = work->cwp->info;
        info->attr &= 0xFFFFFFEF;
    }
}
#pragma pop


#pragma push
#pragma opt_propagation off
void PhasingEnemyUpdateDisappearance(taskwk *work, EnemyWork *enemy) {
    CCL_INFO *info;
    f32 scale;
    f32 deformation;

    work->ang.y = (s32)((f32)work->ang.y - (8192.0f * -enemy->deformation[0]));
    if (enemy->deformation[0] <= -0.5f) {
        enemy->modelScale = ApproachFloat(enemy->modelScale, 0.0f, 0.1f);
        enemy->physics.shadow_radius = 12.0f * enemy->modelScale;
    }
    deformation = enemy->deformation[1];
    if (deformation < 1.0f) {
        enemy->deformation[1] = ApproachFloat(deformation, 1.0f, 0.1f);
        scale = enemy->deformation[1];
        enemy->deformation[2] = scale;
        enemy->deformation[3] = scale;
    } else if ((deformation = enemy->deformation[0]) > -1.0f) {
        enemy->deformation[0] = ApproachFloat(deformation, -1.0f, 0.05f);
    } else {
        work->mode = 5;
        info = work->cwp->info;
        info->attr |= 0x10;
    }
}
#pragma pop

void PhasingEnemyDisplay(task *tp) {

    f32 scale;
    taskwk *work;
    EnemyWork *enemy;
    u8 finalMode;
    u8 mode;

    work = tp->twp;
    enemy = (EnemyWork *)tp->mwp;
    ApplyIndexedLight(8);
    njSetTexture(&AnimatedEnemyTextures);
    mode = (u8)work->mode;
    if ((s8)mode != 2) {
        if ((u8)(mode - 3) <= 1U) {
            f32 rgb[3];
            f32 alpha;
            alpha = enemy->deformation[0];
            rgb[0] = enemy->deformation[1];
            rgb[1] = enemy->deformation[2];
            rgb[2] = enemy->deformation[3];
            constant_material_set(alpha, rgb[0], rgb[1], rgb[2]);
            animated_enemy_signed_halfword_01[46] |= 0x800;
            animated_enemy_signed_halfword_01[138] |= 0x800;
            animated_enemy_signed_halfword_02[10] |= 0x800;
            animated_enemy_signed_halfword_03[10] |= 0x800;
            animated_enemy_signed_halfword_04[10] |= 0x800;
            animated_enemy_signed_halfword_04[264] |= 0x800;
            animated_enemy_signed_halfword_05[8] |= 0x800;
        }
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + 0x4000);
        scale = enemy->modelScale;
        njScale(NULL, scale, 1.0f, scale);
        if ((s8)enemy->animation.mode != 2) {
            njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion, enemy->animation.frame);
        } else {
            njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
        }
        njPopMatrixEx();
        if ((njFraction(work->scl.x) == 0.0f) && (enemy->physics.shadow_radius > 0.0f)) {
            EnemyDrawShadow(work, (EnemyWork *)enemy);
        }
        finalMode = (u8)work->mode;
        if (((s8)finalMode == 3) || ((s8)finalMode == 4)) {
            f32 rgb[3];
            f32 alpha;
            alpha = 0.0f;
            rgb[0] = 0.0f;
            rgb[1] = 0.0f;
            rgb[2] = 0.0f;
            constant_material_set(alpha, rgb[0], rgb[1], rgb[2]);
            animated_enemy_signed_halfword_01[46] &= 0xFFFFF7FF;
            animated_enemy_signed_halfword_01[138] &= 0xFFFFF7FF;
            animated_enemy_signed_halfword_02[10] &= 0xFFFFF7FF;
            animated_enemy_signed_halfword_03[10] &= 0xFFFFF7FF;
            animated_enemy_signed_halfword_04[10] &= 0xFFFFF7FF;
            animated_enemy_signed_halfword_04[264] &= 0xFFFFF7FF;
            animated_enemy_signed_halfword_05[8] &= 0xFFFFF7FF;
        }
    }
    ApplyIndexedLight((s8)defaultObjectLightIndex);
}

void EnemyGold(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    NJS_POINT3 effectPosition;

    if (work->mode != 0 && CheckRangeOut(tp) != 0) {
        return;
    }
    switch (work->mode) {
    case 0:
        PhasingEnemyInitialize(tp, work);
        return;
    case 1:
        PhasingEnemyUpdateActive(tp, work, enemy);
        break;
    case 5:
        EnemyGoldEnterRetirement(work, enemy);
        /* Fall through to destruction in mode 6. */
    case 6:
        PhasingEnemyDeadOut(tp);
        return;
    case 2:
        PhasingEnemyWaitForPlayer(work, enemy);
        break;
    case 3:
        PhasingEnemyUpdateAppearance(work, enemy);
        break;
    case 4:
        PhasingEnemyUpdateDisappearance(work, enemy);
        if (work->mode != 4) tp->disp = NULL;
        break;
    }
    if (sa2GameState.timeStopMask == 0) {
        EnemySavePositionAndReward(work, enemy);
        switch (work->mode) {
        case 1:
            SE_RestartAtPointForFrames(0x400D, work, 1, 10, 5, &work->pos);
            break;
        case 3:
        case 4:
            SE_RestartAtPointForFrames(0x400D, work, 1,
                        (s32)(10.0f + 127.0f * enemy->deformation[0]),
                        5, &work->pos);
            break;
        }
        EnemyUpdateAnimation(&enemy->animation);
        if ((work->flag & 0x1000) != 0) {
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            effectPosition.x = 10.0f;
            effectPosition.y = 4.6f;
            effectPosition.z = 0.0f;
            njCalcPoint(NULL, &effectPosition, &effectPosition);
            SpawnEnemyLight(tp, 1, &effectPosition);
            njPopMatrixEx();
        }
    }
    if (work->mode != 5) {
        CCL_Entry(tp);
    }
}
