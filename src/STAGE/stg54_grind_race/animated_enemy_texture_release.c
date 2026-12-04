/* Module symbol bindings proven by Original ELF positions and relocations. */
/* Original runtime behavior with canonical GC declarations. */


#include <common/reuse_task_gc.h>
#include <MAIN/stage_result_cleanup_local.h>
extern NJS_TEXLIST pyramid_cave_2p_goldk_models_texture_list;
extern task *PyramidCave2pAnimatedEnemyTextureTask_01;

void ReleaseAnimatedEnemyTextures(task *task)
{
    (void)njReleaseTextureList(&pyramid_cave_2p_goldk_models_texture_list);
    PyramidCave2pAnimatedEnemyTextureTask_01 = 0;
}







#include <MAIN/texture_list_load_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>

#include <common/enemy_work.h>
size_assert(EnemyWork, 0x210);
static_assert(OFFSET_OF(EnemyWork, playerIndex) == 0x44);
static_assert(OFFSET_OF(EnemyWork, activationDelay) == 0x48);
static_assert(OFFSET_OF(EnemyWork, movementFlags) == 0x4C);
static_assert(OFFSET_OF(EnemyWork, homePosition) == 0x58);
static_assert(OFFSET_OF(EnemyWork, modelScale) == 0x98);
static_assert(OFFSET_OF(EnemyWork, deformation) == 0xAC);
static_assert(OFFSET_OF(EnemyWork, physics) == 0xBC);
static_assert(OFFSET_OF(EnemyWork, rotorAngle) == 0x1C4);
static_assert(OFFSET_OF(EnemyWork, oscillationTicks) == 0x1CC);
static_assert(OFFSET_OF(EnemyWork, nearRangeSquared) == 0x1D8);
static_assert(OFFSET_OF(EnemyWork, animation) == 0x1E0);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);

extern CCL_INFO grind_race_animated_enemy_collision_shapes;
extern EnemyMotionEntry grind_race_animated_enemy_resource_descriptor;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_06;
extern NJS_CNK_MODEL *stg54_phasing_enemy_check_defeat_pointer_table[6];
extern NJS_TEXLIST pyramid_cave_2p_goldk_models_texture_list;
extern task *PyramidCave2pAnimatedEnemyTextureTask_01;
extern char stg54_e_goldtex_name[10];
extern char stg54_man_tex_name_03[7];
extern s16 pyramid_cave_2p_goldk_models_01_model_polygon_commands[412];
extern s16 pyramid_cave_2p_goldk_models_02_model_polygon_commands[184];
extern s16 pyramid_cave_2p_goldk_models_03_model_polygon_commands[276];
extern s16 pyramid_cave_2p_goldk_models_04_model_polygon_commands[536];
extern s16 pyramid_cave_2p_goldk_models_05_model_polygon_commands[94];
extern s8 defaultObjectLightIndex;
void EnemyLightLoadTexture(void);
void SpawnEnemyLight(task *, s32, const NJS_POINT3 *);
static void ManTex(task *);
void ReleaseAnimatedEnemyTextures(task *);
s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;

void AddEnemyTechniqueScore(s32);
void ApplyIndexedLight(s32);

void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
f32 njFraction(f32);
void PhasingEnemyInitialize(task *tp, taskwk *work);
void PhasingEnemyFacePlayer(taskwk *work, EnemyWork *enemy);
void EnemyGoldEnterRetirement(taskwk *work, EnemyWork *enemy);
void PhasingEnemyCheckDefeat(task *tp, taskwk *work, EnemyWork *enemy);
void EnemyGoldUpdateTargetFlag(taskwk *work, EnemyWork *enemy);
void PhasingEnemyUpdateHover(taskwk *work, EnemyWork *enemy);
void PhasingEnemyReleaseGroup(task *tp);
void PhasingEnemyFinish(task *tp);
void PhasingEnemyUpdateActive(task *tp, taskwk *work, EnemyWork *enemy);
void PhasingEnemyWaitForPlayer(taskwk *work, EnemyWork *enemy);
void PhasingEnemyUpdateAppearance(taskwk *work, EnemyWork *enemy);
void PhasingEnemyUpdateDisappearance(taskwk *work, EnemyWork *enemy);
void PhasingEnemyDisplay(task *tp);
void EnemyGold(task *tp);
static void ManTex(task *tp)
{
}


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
    CCL_Init(tp, &grind_race_animated_enemy_collision_shapes, 1, 3U);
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
    enemy->animation.entries = &grind_race_animated_enemy_resource_descriptor;
    work->mode = 2;
    enemy->animation.object = &pyramid_cave_2p_goldk_models_object_06;
    enemy->animation.request = 0;
    info = work->cwp->info;
    info->attr |= 0x10;
    EnemyUpdateAnimation(&enemy->animation);
    enemy->physics.shadow_radius = 12.0f;
    enemy->physics.shadow_ratio = 1.2f;
    enemy->movementFlags |= 0x10;
    enemy->movementFlags |= 4;
    tp->disp = PhasingEnemyDisplay;
    tp->dest = PhasingEnemyReleaseGroup;
    if ((task *)PyramidCave2pAnimatedEnemyTextureTask_01 == NULL) {
        LoadNamedTextureList(stg54_e_goldtex_name, &pyramid_cave_2p_goldk_models_texture_list);
        PyramidCave2pAnimatedEnemyTextureTask_01 = CreateElementalTask(0U, LEV_0, ManTex, stg54_man_tex_name_03);
        PyramidCave2pAnimatedEnemyTextureTask_01->dest = ReleaseAnimatedEnemyTextures;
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
        CreateEnemyFragmentGroup(work, stg54_phasing_enemy_check_defeat_pointer_table, &pyramid_cave_2p_goldk_models_texture_list);
        score = 0x3E8;
        if (player_touch_attacks(tp) != 0) {
            score <<= 1;
        }
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if ((s32)(enemy->movementFlags & 0x400) != 0) {
            playerIndex = enemy->playerIndex;
            burstScale.x = burstScale.y = burstScale.z = 0.15f;
            CreateHeldEnemyBall(playerIndex, &pyramid_cave_2p_goldk_models_object_06, &pyramid_cave_2p_goldk_models_texture_list, &burstScale, 0);
        }
    }
}

void EnemyGoldUpdateTargetFlag(taskwk *work, EnemyWork *enemy) {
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

void PhasingEnemyReleaseGroup(task *tp) {
    EnemyReleaseGroup(tp);
}

void PhasingEnemyFinish(task *tp) {
    DeadOut(tp);
}

void PhasingEnemyUpdateActive(task *tp, taskwk *work, EnemyWork *enemy) {
    EnemyGoldUpdateTargetFlag(work, enemy);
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

    EnemyGoldUpdateTargetFlag(work, enemy);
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
    njSetTexture(&pyramid_cave_2p_goldk_models_texture_list);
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
            pyramid_cave_2p_goldk_models_01_model_polygon_commands[46] |= 0x800;
            pyramid_cave_2p_goldk_models_01_model_polygon_commands[138] |= 0x800;
            pyramid_cave_2p_goldk_models_02_model_polygon_commands[10] |= 0x800;
            pyramid_cave_2p_goldk_models_03_model_polygon_commands[10] |= 0x800;
            pyramid_cave_2p_goldk_models_04_model_polygon_commands[10] |= 0x800;
            pyramid_cave_2p_goldk_models_04_model_polygon_commands[264] |= 0x800;
            pyramid_cave_2p_goldk_models_05_model_polygon_commands[8] |= 0x800;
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
            pyramid_cave_2p_goldk_models_01_model_polygon_commands[46] &= 0xFFFFF7FF;
            pyramid_cave_2p_goldk_models_01_model_polygon_commands[138] &= 0xFFFFF7FF;
            pyramid_cave_2p_goldk_models_02_model_polygon_commands[10] &= 0xFFFFF7FF;
            pyramid_cave_2p_goldk_models_03_model_polygon_commands[10] &= 0xFFFFF7FF;
            pyramid_cave_2p_goldk_models_04_model_polygon_commands[10] &= 0xFFFFF7FF;
            pyramid_cave_2p_goldk_models_04_model_polygon_commands[264] &= 0xFFFFF7FF;
            pyramid_cave_2p_goldk_models_05_model_polygon_commands[8] &= 0xFFFFF7FF;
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
        PhasingEnemyFinish(tp);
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
