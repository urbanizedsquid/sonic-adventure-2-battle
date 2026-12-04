#include "assets/Boss_GolemD/golem_create.inc"

#include <include/boss/boss_golem/task_work.h>
#include <common/boss_gauge.h>
#include <include/boss/boss_golem/create.h>
#include <MAIN/player_state_api.h>
#include <samt/sonic/c_colli.h>

f32 sqrtf(f32);
extern Boss *egg_golem_golem;
extern task *egg_golem_golem_joint_state_task_1;
extern task *egg_golem_golem_joint_state_task_2[9];
extern TextData egg_golem_title_and_texture_registry_text_data_records;
extern char egg_golem_boss_golem_exec_text[];
extern f32 golemFirstArmBaseCollisionExtentA;
extern f32 golemFirstArmBaseCollisionExtentB;
extern f32 golemSecondArmBaseCollisionExtentA;
extern f32 golemSecondArmBaseCollisionExtentB;
extern f32 golemAttackCollisionExtentA;
extern f32 golemSpringPrimaryCollisionCenterY;
extern f32 golemSpringPrimaryCollisionExtentA;
extern f32 golemSpringPrimaryCollisionExtentB;
extern f32 golemSpringSecondaryCollisionCenterY;
extern NJS_OBJECT *egg_golem_hero_body_effect_settings_objects[9];
extern f32 egg_golem_hero_joint_resources_parameters[9];
extern f32 eggGolemSonicPlatformFloor;
extern const MOTION_TABLE egg_golem_golem_create_motion_table_records[64];
extern const CCL_INFO egg_golem_golem_create_collision_shapes_1;
extern const CCL_INFO egg_golem_golem_create_collision_shapes_2;
extern const CCL_INFO egg_golem_golem_create_collision_shapes_3;
extern const CCL_INFO egg_golem_golem_create_collision_shapes_4[2];
extern const f32 golemBossZero;
extern const f32 egg_golem_golem_create_float_one;
extern const f32 golemBossGravity;
extern const f32 golemPlayerSpawnZ;
extern const f32 golemInitialHealth;
extern const f32 egg_golem_golem_create_float_two;
void *MAlloc(u32);
GolemTaskWork *CreateBossTaskWork(task *);
void BossGolemExec(task *);
void GolemCreateArmPlatforms(task *);
void GolemCreateBodyParts(task *);
void GolemFirstArmCollisionExec(task *);
void GolemSecondArmCollisionExec(task *);
void GolemAttackEffectExec(task *);
void GolemAttackEffectDisp(task *);
void GolemAttackEffectDest(task *);
void GolemSpringCollisionExec(task *);
void GolemSpringCollisionExec_Destroy(task *);
void BossGolemExec_Display(task *);
void BossGolemExec_Destroy(task *);
void GolemCreateMobileJoint(task *, task **, NJS_OBJECT *, f32, NJS_OBJECT **);
void GolemInitCameraMode(task *, s32);
void InitializeGolemState(task *, s32);
void MOV_SetGravity(task *, f32);
task *CreateBossGolem(const NJS_POINT3 *position, Angle yaw, const NJS_VECTOR *home)
{
    task *bossTask;
    task *first;
    task *second;
    task *secondary;
    task *attack;
    taskwk *work;
    GolemTaskWork *behavior;
    MOVE_WORK *move;
    CCL_INFO firstInfo;
    CCL_INFO secondInfo;
    CCL_INFO attackInfo;
    CCL_INFO pairInfo[2];
    NJS_VECTOR offset;
    f32 x;
    int i;
    bossTask = CreateElementalTask(6, 2, BossGolemExec, egg_golem_boss_golem_exec_text);
    egg_golem_golem_joint_state_task_1 = bossTask;
    if (!bossTask) {
        return NULL;
    }
    work = bossTask->twp;
    behavior = CreateBossTaskWork(bossTask);
    egg_golem_golem = MAlloc(sizeof(Boss));
    if (!egg_golem_golem) {
        FreeTask(bossTask);
        return NULL;
    }
    GolemCreateArmPlatforms(bossTask);
    GolemCreateBodyParts(bossTask);
    first = CreateChildTask(10, GolemFirstArmCollisionExec, bossTask);
    if (!first) {
        return NULL;
    }
    second = CreateChildTask(10, GolemSecondArmCollisionExec, bossTask);
    if (!second) {
        return NULL;
    }
    attack = CreateChildTask(2, GolemAttackEffectExec, bossTask);
    if (!attack) {
        return NULL;
    }
    attack->awp = MAlloc(sizeof(GolemAttackEffect));
    attack->disp = GolemAttackEffectDisp;
    attack->dest = GolemAttackEffectDest;
    secondary = CreateChildTask(2, GolemSpringCollisionExec, bossTask);
    if (!secondary) {
        return NULL;
    }
    secondary->dest = GolemSpringCollisionExec_Destroy;
    firstInfo = egg_golem_golem_create_collision_shapes_1;
    secondInfo = egg_golem_golem_create_collision_shapes_2;
    attackInfo = egg_golem_golem_create_collision_shapes_3;
    firstInfo.a = golemFirstArmBaseCollisionExtentA;
    firstInfo.b = golemFirstArmBaseCollisionExtentB;
    secondInfo.a = golemSecondArmBaseCollisionExtentA;
    secondInfo.b = golemSecondArmBaseCollisionExtentB;
    attackInfo.a = golemAttackCollisionExtentA;
    CCL_Init(first, &firstInfo, 1, 4);
    CCL_Init(second, &secondInfo, 1, 4);
    CCL_Init(attack, &attackInfo, 1, 4);
    pairInfo[0] = egg_golem_golem_create_collision_shapes_4[0];
    pairInfo[1] = egg_golem_golem_create_collision_shapes_4[1];
    pairInfo[0].center.x = golemBossZero;
    pairInfo[0].center.y = golemSpringPrimaryCollisionCenterY;
    pairInfo[0].a = golemSpringPrimaryCollisionExtentA;
    pairInfo[0].b = golemSpringPrimaryCollisionExtentB;
    pairInfo[1].center.y = golemSpringSecondaryCollisionCenterY;
    CCL_Init(secondary, pairInfo, 2, 2);
    behavior->boss = egg_golem_golem;
    MotionInit(behavior->motion, (MOTION_TABLE *)egg_golem_golem_create_motion_table_records);
    SetMotionSkip(behavior->motion, 0);
    move = GET_MOVE_WORK(bossTask);
    move->HomePos = *home;
    move->BottomY = home->y;
    work->pos = *position;
    work->ang.y = yaw;
    work->scl.x = work->scl.y = work->scl.z = egg_golem_golem_create_float_one;
    /* The arena bound uses the task's X coordinate for both horizontal offsets. */
    x = work->pos.x;
    offset.x = x - move->HomePos.x;
    offset.y = 0.0f;
    offset.z = x - move->HomePos.z;
    move->BoundSide = sqrtf(offset.x * offset.x + offset.z * offset.z);
    MOV_SetGravity(bossTask, golemBossGravity);
    SetPlayerPositionWithHistory(0, golemBossZero, eggGolemSonicPlatformFloor, golemPlayerSpawnZ);
    for (i = 0; i < 9; i++) {
        GolemCreateMobileJoint(bossTask, &egg_golem_golem_joint_state_task_2[i], egg_golem_hero_body_effect_settings_objects[i], egg_golem_hero_joint_resources_parameters[i],
                               &egg_golem_golem->mobileObjects[i]);
    }
    bossTask->disp = BossGolemExec_Display;
    bossTask->dest = BossGolemExec_Destroy;
    egg_golem_golem->mode = 0;
    GolemInitCameraMode(bossTask, 0);
    InitializeGolemState(bossTask, 0);
    egg_golem_golem->maxHealth = egg_golem_golem->health = golemInitialHealth;
    egg_golem_golem->phaseThreshold = egg_golem_golem_create_float_two;
    egg_golem_golem->behavior = 0;
    egg_golem_golem->sector = 0;
    egg_golem_golem->yaw = 0;
    egg_golem_golem->targetYaw = 0;
    egg_golem_golem->bounce = golemBossZero;
    egg_golem_golem->playerGroundHeight = egg_golem_golem->cameraGroundHeight = eggGolemSonicPlatformFloor;
    egg_golem_golem->cameraOverride = 0;
    egg_golem_golem->springStateResetWord = 0;
    egg_golem_golem->cameraConfigured = 0;
    egg_golem_golem->opaqueWordBeforeSpecialMotionIndex = 0;
    egg_golem_golem->specialMotionIndex = 0;
    egg_golem_golem->attackTimer = 0;
    egg_golem_golem->attackInterval = 0;
    egg_golem_golem->groundTimer = 0;
    BossGaugeGCCreate(bossTask, &egg_golem_golem->health);
    CreateBossTitle(bossTask, &egg_golem_title_and_texture_registry_text_data_records);
    return bossTask;
}

extern NJS_MOTION egg_golem_golem_model_motion_57;
extern NJS_MOTION egg_golem_golem_model_motion_55;
extern NJS_MOTION egg_golem_golem_model_motion_11;
extern NJS_MOTION egg_golem_golem_model_motion_12;
extern NJS_MOTION egg_golem_golem_model_motion_13;
extern NJS_MOTION egg_golem_golem_model_motion_14;
extern NJS_MOTION egg_golem_golem_model_motion_15;
extern NJS_MOTION egg_golem_golem_model_motion_16;
extern NJS_MOTION egg_golem_golem_model_motion_17;
extern NJS_MOTION egg_golem_golem_model_motion_18;
extern NJS_MOTION egg_golem_golem_model_motion_19;
extern NJS_MOTION egg_golem_golem_model_motion_20;
extern NJS_MOTION egg_golem_golem_model_motion_21;
extern NJS_MOTION egg_golem_golem_model_motion_22;
extern NJS_MOTION egg_golem_golem_model_motion_23;
extern NJS_MOTION egg_golem_golem_model_motion_24;
extern NJS_MOTION egg_golem_golem_model_motion_25;
extern NJS_MOTION egg_golem_golem_model_motion_26;
extern NJS_MOTION egg_golem_golem_model_motion_27;
extern NJS_MOTION egg_golem_golem_model_motion_28;
extern NJS_MOTION egg_golem_golem_model_motion_29;
extern NJS_MOTION egg_golem_golem_model_motion_30;
extern NJS_MOTION egg_golem_golem_model_motion_31;
extern NJS_MOTION egg_golem_golem_model_motion_32;
extern NJS_MOTION egg_golem_golem_model_motion_33;
extern NJS_MOTION egg_golem_golem_model_motion_34;
extern NJS_MOTION egg_golem_golem_model_motion_35;
extern NJS_MOTION egg_golem_golem_model_motion_36;
extern NJS_MOTION egg_golem_golem_model_motion_1;
extern NJS_MOTION egg_golem_golem_model_motion_2;
extern NJS_MOTION egg_golem_golem_model_motion_3;
extern NJS_MOTION egg_golem_golem_model_motion_4;
extern NJS_MOTION egg_golem_golem_model_motion_5;
extern NJS_MOTION egg_golem_golem_model_motion_6;
extern NJS_MOTION egg_golem_golem_model_motion_7;
extern NJS_MOTION egg_golem_golem_model_motion_8;
extern NJS_MOTION egg_golem_golem_model_motion_9;
extern NJS_MOTION egg_golem_golem_model_motion_10;
extern NJS_MOTION egg_golem_golem_model_motion_37;
extern NJS_MOTION egg_golem_golem_model_motion_38;
extern NJS_MOTION egg_golem_golem_model_motion_39;
extern NJS_MOTION egg_golem_golem_model_motion_40;
extern NJS_MOTION egg_golem_golem_model_motion_41;
extern NJS_MOTION egg_golem_golem_model_motion_42;
extern NJS_MOTION egg_golem_golem_model_motion_43;
extern NJS_MOTION egg_golem_golem_model_motion_44;
extern NJS_MOTION egg_golem_golem_model_motion_45;
extern NJS_MOTION egg_golem_golem_model_motion_46;
extern NJS_MOTION egg_golem_golem_model_motion_47;
extern NJS_MOTION egg_golem_golem_model_motion_48;
extern NJS_MOTION egg_golem_golem_model_motion_49;
extern NJS_MOTION egg_golem_golem_model_motion_50;
extern NJS_MOTION egg_golem_golem_model_motion_51;
extern NJS_MOTION egg_golem_golem_model_motion_52;
extern NJS_MOTION egg_golem_golem_model_motion_53;
extern NJS_MOTION egg_golem_golem_model_motion_54;
extern NJS_MOTION egg_golem_golem_model_motion_58;
extern NJS_MOTION egg_golem_golem_model_motion_56;

const MOTION_TABLE egg_golem_golem_create_motion_table_records[64] = {
#include "assets/Boss_GolemD/egg_golem_golem_create_motion_table_records.inc"
    { egg_golem_golem_create_motion_table_records_fields_0(&egg_golem_golem_model_motion_57) },
    { egg_golem_golem_create_motion_table_records_fields_1(&egg_golem_golem_model_motion_55) },
    { egg_golem_golem_create_motion_table_records_fields_2(&egg_golem_golem_model_motion_11) },
    { egg_golem_golem_create_motion_table_records_fields_3(&egg_golem_golem_model_motion_12) },
    { egg_golem_golem_create_motion_table_records_fields_4(&egg_golem_golem_model_motion_13) },
    { egg_golem_golem_create_motion_table_records_fields_5(&egg_golem_golem_model_motion_14) },
    { egg_golem_golem_create_motion_table_records_fields_6(&egg_golem_golem_model_motion_15) },
    { egg_golem_golem_create_motion_table_records_fields_7(&egg_golem_golem_model_motion_11) },
    { egg_golem_golem_create_motion_table_records_fields_8(&egg_golem_golem_model_motion_16) },
    { egg_golem_golem_create_motion_table_records_fields_9(&egg_golem_golem_model_motion_17) },
    { egg_golem_golem_create_motion_table_records_fields_10(&egg_golem_golem_model_motion_18) },
    { egg_golem_golem_create_motion_table_records_fields_11(&egg_golem_golem_model_motion_19) },
    { egg_golem_golem_create_motion_table_records_fields_12(&egg_golem_golem_model_motion_11) },
    { egg_golem_golem_create_motion_table_records_fields_13(&egg_golem_golem_model_motion_20) },
    { egg_golem_golem_create_motion_table_records_fields_14(&egg_golem_golem_model_motion_21) },
    { egg_golem_golem_create_motion_table_records_fields_15(&egg_golem_golem_model_motion_22) },
    { egg_golem_golem_create_motion_table_records_fields_16(&egg_golem_golem_model_motion_23) },
    { egg_golem_golem_create_motion_table_records_fields_17(&egg_golem_golem_model_motion_24) },
    { egg_golem_golem_create_motion_table_records_fields_18(&egg_golem_golem_model_motion_25) },
    { egg_golem_golem_create_motion_table_records_fields_19(&egg_golem_golem_model_motion_26) },
    { egg_golem_golem_create_motion_table_records_fields_20(&egg_golem_golem_model_motion_27) },
    { egg_golem_golem_create_motion_table_records_fields_21(&egg_golem_golem_model_motion_28) },
    { egg_golem_golem_create_motion_table_records_fields_22(&egg_golem_golem_model_motion_24) },
    { egg_golem_golem_create_motion_table_records_fields_23(&egg_golem_golem_model_motion_29) },
    { egg_golem_golem_create_motion_table_records_fields_24(&egg_golem_golem_model_motion_30) },
    { egg_golem_golem_create_motion_table_records_fields_25(&egg_golem_golem_model_motion_31) },
    { egg_golem_golem_create_motion_table_records_fields_26(&egg_golem_golem_model_motion_32) },
    { egg_golem_golem_create_motion_table_records_fields_27(&egg_golem_golem_model_motion_24) },
    { egg_golem_golem_create_motion_table_records_fields_28(&egg_golem_golem_model_motion_33) },
    { egg_golem_golem_create_motion_table_records_fields_29(&egg_golem_golem_model_motion_34) },
    { egg_golem_golem_create_motion_table_records_fields_30(&egg_golem_golem_model_motion_35) },
    { egg_golem_golem_create_motion_table_records_fields_31(&egg_golem_golem_model_motion_36) },
    { egg_golem_golem_create_motion_table_records_fields_32(&egg_golem_golem_model_motion_1) },
    { egg_golem_golem_create_motion_table_records_fields_33(&egg_golem_golem_model_motion_2) },
    { egg_golem_golem_create_motion_table_records_fields_34(&egg_golem_golem_model_motion_3) },
    { egg_golem_golem_create_motion_table_records_fields_35(&egg_golem_golem_model_motion_4) },
    { egg_golem_golem_create_motion_table_records_fields_36(&egg_golem_golem_model_motion_1) },
    { egg_golem_golem_create_motion_table_records_fields_37(&egg_golem_golem_model_motion_5) },
    { egg_golem_golem_create_motion_table_records_fields_38(&egg_golem_golem_model_motion_6) },
    { egg_golem_golem_create_motion_table_records_fields_39(&egg_golem_golem_model_motion_7) },
    { egg_golem_golem_create_motion_table_records_fields_40(&egg_golem_golem_model_motion_1) },
    { egg_golem_golem_create_motion_table_records_fields_41(&egg_golem_golem_model_motion_8) },
    { egg_golem_golem_create_motion_table_records_fields_42(&egg_golem_golem_model_motion_9) },
    { egg_golem_golem_create_motion_table_records_fields_43(&egg_golem_golem_model_motion_10) },
    { egg_golem_golem_create_motion_table_records_fields_44(&egg_golem_golem_model_motion_37) },
    { egg_golem_golem_create_motion_table_records_fields_45(&egg_golem_golem_model_motion_38) },
    { egg_golem_golem_create_motion_table_records_fields_46(&egg_golem_golem_model_motion_39) },
    { egg_golem_golem_create_motion_table_records_fields_47(&egg_golem_golem_model_motion_40) },
    { egg_golem_golem_create_motion_table_records_fields_48(&egg_golem_golem_model_motion_41) },
    { egg_golem_golem_create_motion_table_records_fields_49(&egg_golem_golem_model_motion_42) },
    { egg_golem_golem_create_motion_table_records_fields_50(&egg_golem_golem_model_motion_43) },
    { egg_golem_golem_create_motion_table_records_fields_51(&egg_golem_golem_model_motion_44) },
    { egg_golem_golem_create_motion_table_records_fields_52(&egg_golem_golem_model_motion_45) },
    { egg_golem_golem_create_motion_table_records_fields_53(&egg_golem_golem_model_motion_46) },
    { egg_golem_golem_create_motion_table_records_fields_54(&egg_golem_golem_model_motion_47) },
    { egg_golem_golem_create_motion_table_records_fields_55(&egg_golem_golem_model_motion_48) },
    { egg_golem_golem_create_motion_table_records_fields_56(&egg_golem_golem_model_motion_49) },
    { egg_golem_golem_create_motion_table_records_fields_57(&egg_golem_golem_model_motion_50) },
    { egg_golem_golem_create_motion_table_records_fields_58(&egg_golem_golem_model_motion_51) },
    { egg_golem_golem_create_motion_table_records_fields_59(&egg_golem_golem_model_motion_52) },
    { egg_golem_golem_create_motion_table_records_fields_60(&egg_golem_golem_model_motion_53) },
    { egg_golem_golem_create_motion_table_records_fields_61(&egg_golem_golem_model_motion_54) },
    { egg_golem_golem_create_motion_table_records_fields_62(&egg_golem_golem_model_motion_58) },
    { egg_golem_golem_create_motion_table_records_fields_63(&egg_golem_golem_model_motion_56) },
};

const CCL_INFO egg_golem_golem_create_collision_shapes_1 = {
ASSET_egg_golem_golem_create_collision_shapes_1
};
const CCL_INFO egg_golem_golem_create_collision_shapes_2 = {
ASSET_egg_golem_golem_create_collision_shapes_2
};
const CCL_INFO egg_golem_golem_create_collision_shapes_3 = {
ASSET_egg_golem_golem_create_collision_shapes_3
};
const CCL_INFO egg_golem_golem_create_collision_shapes_4[2] = {
ASSET_egg_golem_golem_create_collision_shapes_4
};

const f32 golemBossZero =
ASSET_lbl_87_rodata_810
;
const f32 egg_golem_golem_create_float_one =
ASSET_egg_golem_golem_create_float_one
;
const float golemBossGravity =
ASSET_lbl_87_rodata_818
;
const float golemPlayerSpawnZ =
ASSET_lbl_87_rodata_81C
;
const float golemInitialHealth =
ASSET_lbl_87_rodata_820
;
const float egg_golem_golem_create_float_two =
ASSET_egg_golem_golem_create_float_two
;
