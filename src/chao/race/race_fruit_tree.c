/** Race fruit trees reserve a target per racer and track the separate fruit tasks they drop. */
#include "assets/ChaoStgRace/race_fruit_tree.inc"
#include <chao/race/race_entrant_storage.h>
#include <sa2b_types.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/chao.h>
#include <stdlib.h>
#include <stddef.h>

const CCL_INFO ChaostgraceRaceFruitTreeCollisionShapes[2] = {
ASSET_ChaostgraceRaceFruitTreeCollisionShapes
};

extern s32 ChaostgraceAlRaceLifecycleSignedWordStorage_03;
void AL_RaceResetFruitTrees(void)
{
    int i;
    for (i = 0; i < 8; i++)
    {
        ChaostgraceAlRaceLifecycleRaceTaskEntryValues[i].owner = 0;
        ChaostgraceAlRaceLifecycleRaceTaskEntryValues[i].child = 0;
        ChaostgraceAlRaceLifecycleRaceTaskEntryValues[i].used = 0;
    }
    ChaostgraceAlRaceLifecycleSignedWordStorage_03 = 0;
}

void AL_RaceRegisterFruitTree(task *tp)
{
    ChaostgraceAlRaceLifecycleRaceTaskEntryValues[ChaostgraceAlRaceLifecycleSignedWordStorage_03].owner = tp;
    ++ChaostgraceAlRaceLifecycleSignedWordStorage_03;
}

void AL_RaceSetTreeFruit(task *tp, task *child)
{
    int i;
    for (i = 0; i < 8; i++)
    {
        if (ChaostgraceAlRaceLifecycleRaceTaskEntryValues[i].owner == tp)
        {
            ChaostgraceAlRaceLifecycleRaceTaskEntryValues[i].child = child;
            break;
        }
    }
}
/** Reserve a randomly chosen unused tree slot for the next racer. */
task *AL_RaceClaimFruitTree(void)
{

    int initialState = 0;
    int index;
    do
    {
        index = (int)(7.999f * ((1.0f / 32768.0f) * rand()));
    }
    while (ChaostgraceAlRaceLifecycleRaceTaskEntryValues[index].used != 0);
    ChaostgraceAlRaceLifecycleRaceTaskEntryValues[index].used = 1;
    return ChaostgraceAlRaceLifecycleRaceTaskEntryValues[index].owner;
}
/** Resolve the racer's current tree target to the fruit it dropped. */
task *AL_RaceGetTargetTreeFruit(task *tp)
{
    task *owner = GET_CHAOWK(tp)->pAimtask;
    int index;
    if (owner)
    {
        for (index = 0; index < 8; ++index)
        {
            if (ChaostgraceAlRaceLifecycleRaceTaskEntryValues[index].owner == owner) return ChaostgraceAlRaceLifecycleRaceTaskEntryValues[index].child;
        }
    }
    return 0;
}


#include <sa2b_types.h>
#include <MAIN/c_colli_local.h>
#include <include/chao/shared/al_field.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/chao/alo_growtree.h>
#include <samt/sonic/chao/al_parameter.h>
#include <samt/sonic/sound.h>
#include <stddef.h>

size_assert(TREE_WORK, 0x100);
size_assert(FRUIT_INFO, 0x20);
static_assert(offsetof(TREE_WORK, fruit) == 0x44);
static_assert(offsetof(TREE_WORK, RollPhase) == 0xE4);
size_assert(CCL_INFO, 0x30);
extern Angle ChaostgraceRaceFruitTreeAngles_01[];
extern Angle ChaostgraceRaceFruitTreeAngles_02[];
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_26;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_27;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;

Angle AdjustAngle(Angle angle, Angle target, Angle step);
void ApplyIndexedLight(s32 mode);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
s32 AL_IsStageChanging(void);
task *ALO_RaceFruitCreate(NJS_POINT3 *position, Angle angle, NJS_VECTOR *velocity);
void AL_RaceRegisterFruitTree(task *tree);
void AL_RaceSetTreeFruit(task *tree, task *fruit);

extern const CCL_INFO ChaostgraceRaceFruitTreeCollisionShapes[2];

typedef struct FruitLaunchVectors {
    NJS_VECTOR velocity ATTRIBUTE_ALIGN(8); // DEV: fruit launch velocity has native 8-byte stack alignment (fn_76_64F0)
    NJS_POINT3 position;
} FruitLaunchVectors;

size_assert(FruitLaunchVectors, 0x18);
static_assert(offsetof(FruitLaunchVectors, position) == 0xC);
/** Shake for a duration based on the racer's Power skill, then drop the fruit and signal it is ready. */
void AL_RaceFruitTreeExecutor(task *tp)
{
    taskwk *work = tp->twp;
    TREE_WORK *tree = GET_TREE_WORK(tp);
    task *hit;
    task *chao;
    u16 power;
    f32 swing;

    switch (tree->mode) {
    case 0:
        hit = CCL_SearchHitKindTask(tp, 0xAF);
        if (hit && hit->ptp) {
            chao = hit->ptp;
            power = AL_ParameterGetSkill(chao, SKILL_POWER);
            work->wtimer = (13000 - power) / 18;
            CCL_Disable(tp, 1);
            work->mode = 1;
            work->smode = 0;
        }
        break;

    case 1:
        if (work->wtimer) {
            --work->wtimer;
            tree->RollPhase += 0xA00;
        } else {
            FruitLaunchVectors launch;
            task *fruit;

            AL_AllFieldCreateT(0xAA, &work->pos, 4.5f, 10);
            tree->fruit[1].growth = 0.0f;
            launch.position = work->pos;
            launch.position.y += 30.0f;
            launch.velocity.x = 0.2f * njSin(work->ang.y);
            launch.velocity.y = 0.0f;
            launch.velocity.z = 0.2f * njCos(work->ang.y);
            fruit = ALO_RaceFruitCreate(&launch.position, 0, &launch.velocity);
            AL_RaceSetTreeFruit(tp, fruit);
            work->mode = 2;
            work->smode = 0;
        }
        break;

    case 2:
        tree->RollPhase = AdjustAngle(tree->RollPhase, 0, 0x200);
        break;
    }

    swing = 0.5f + 0.5f * njSin(tree->RollPhase - 0x4000);
    tree->SwingDist = swing;
    if (swing < 0.1f && tree->SwingFlag) {
        if (!AL_IsStageChanging())
            SE_CallV2_Timer(0x1008, tp, 1, -15, 60, &work->pos);
        tree->SwingFlag = 0;
    }
    if (swing > 0.95f && !tree->SwingFlag)
        tree->SwingFlag = 1;

    tree->FruitWidth += 0.9f * swing;
    if (tree->FruitWidth > 14.0f)
        tree->FruitWidth = 14.0f;
    tree->FruitRotAng += 0x720;
    tree->FruitWidth *= 0.98f;

    tree->LeafWidth += 0.3f * swing;
    if (tree->LeafWidth > 6.0f)
        tree->LeafWidth = 6.0f;
    tree->LeafRotAng += 0x600;
    tree->LeafWidth *= 0.986f;
    CCL_Entry(tp);
}

void AL_RaceDrawFruitTreeLeaf(TREE_WORK *tree, NJS_CNK_OBJECT *leaf)
{
    njPushMatrixEx();
    njTranslateV(NULL, &leaf->pos);
    njRotateXYZ(NULL, leaf->ang.x, leaf->ang.y, leaf->ang.z);
    if (leaf->model) {
        njRotateX(NULL, (Angle)((65536.0f / 360.0f) *
                                (tree->LeafWidth * njSin(tree->LeafRotAng + ChaostgraceRaceFruitTreeAngles_01[tree->LeafDispNum]))));
        njCnkDrawDirectModel(leaf->model);
        ++tree->LeafDispNum;
    }
    if (leaf->child)
        AL_RaceDrawFruitTreeLeaf(tree, leaf->child);
    njPopMatrixEx();
    if (leaf->sibling)
        AL_RaceDrawFruitTreeLeaf(tree, leaf->sibling);
}

void AL_RaceDrawFruitTreeModel(TREE_WORK *tree, NJS_CNK_OBJECT *trunk)
{
    static const NJS_VECTOR fruitOffset = {0.0f, -1.8f, 0.0f};
    s32 i;
    FRUIT_INFO *fruit;
    f32 scale;

    tree->LeafDispNum = 0;
    tree->FruitDisplayNum = 0;
    njPushMatrixEx();
    njTranslateV(NULL, &trunk->pos);
    njRotateXYZ(NULL, trunk->ang.x, trunk->ang.y, trunk->ang.z);
    njCnkDrawDirectModel(trunk->model);
    if (trunk->child)
        AL_RaceDrawFruitTreeLeaf(tree, trunk->child);
    njPopMatrixEx();
    if (trunk->sibling)
        AL_RaceDrawFruitTreeLeaf(tree, trunk->sibling);

    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 30.0f, 0.0f);
    for (i = 0; i < 3; ++i) {
        NJS_VECTOR offset;

        fruit = &tree->fruit[i];
        scale = 1.5f * fruit->growth;
        offset = fruitOffset;
        njPushMatrixEx();
        njRotateY(NULL, i * 0x5555);
        njRotateX(NULL, 0x1555);
        njTranslate(NULL, 0.0f, 0.5f, 0.0f);
        if (scale > 0.0f) {
            if (fruit->growth > 0.9f)
                njRotateX(NULL, (Angle)((65536.0f / 360.0f) *
                                        (tree->FruitWidth * njSin(tree->FruitRotAng + ChaostgraceRaceFruitTreeAngles_02[i]))));
            else
                njRotateX(NULL, (Angle)((65536.0f / 360.0f) *
                                        ((0.2f * tree->FruitWidth) * njSin(tree->FruitRotAng + ChaostgraceRaceFruitTreeAngles_02[i]))));
            njScale(NULL, scale, scale, scale);
            njTranslateEx(&offset);
            njCnkDrawDirectModel(chaostgrace_al_race_moving_object_models_object_27.model);
        }
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void AL_RaceFruitTreeDisplay(task *tp)
{
    taskwk *work = tp->twp;
    TREE_WORK *tree = GET_TREE_WORK(tp);

    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_race_obj_c_tex);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    njRotateX(NULL, (Angle)((65536.0f / 360.0f) * (3.0f * njSin(tree->RollPhase))));
    AL_RaceDrawFruitTreeModel(tree, &chaostgrace_al_race_moving_object_models_object_26);
    njPopMatrixEx();
    njTranslate(NULL, 0.0f, 0.5f, 0.0f);
    njScale(NULL, 1.8f, 1.0f, 1.8f);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void AL_RaceFruitTreeDestroy(task *tp)

{
    taskwk * work = tp->twp;
}


void ALO_RaceObjTreeInit(task *tp)
{
    TREE_WORK *tree;
    taskwk *work = tp->twp;

    tp->exec = AL_RaceFruitTreeExecutor;
    tp->disp = AL_RaceFruitTreeDisplay;
    tp->dest = AL_RaceFruitTreeDestroy;
    tree = syCalloc(1, sizeof(*tree));
    *(taskwk *)tree = *work;
    syFree(tp->twp);
    tp->twp = (taskwk *)tree;
    tree->fruit[0].growth = 0.85f;
    tree->fruit[1].growth = 0.1f;
    tree->fruit[2].growth = 0.85f;
    AL_RaceRegisterFruitTree(tp);
    CCL_Init(tp, (CCL_INFO *)ChaostgraceRaceFruitTreeCollisionShapes, 2, 4);
}


#include <samt/core.h>
#include <samt/ninja/njcommon.h>

Angle ChaostgraceRaceFruitTreeAngles_01[5] = {
ASSET_ChaostgraceRaceFruitTreeAngles_01
};
Angle ChaostgraceRaceFruitTreeAngles_02[5] = {
ASSET_ChaostgraceRaceFruitTreeAngles_02
};

#include "assets/ChaoStgRace/al_race_notice_d.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>

char ALR_ADV_CongraManagerExecutorTaskName[] __attribute__((aligned(4))) = "ALR_ADV_CongraManagerExecutor";
char ALR_ADV_GoalManagerExecutorTaskName[] __attribute__((aligned(4))) = "ALR_ADV_GoalManagerExecutor";

NJS_TEXANIM ChaostgraceAlRaceNoticeTextureAnimationValues[2] __attribute__((aligned(8))) = {
ASSET_ChaostgraceAlRaceNoticeTextureAnimationValues
};

f32 chaoRaceMapWorldToScreenScale =
ASSET_chaoRaceMapWorldToScreenScale
;
f32 chaoRaceMapWorldOriginX =
ASSET_chaoRaceMapWorldOriginX
;
f32 chaoRaceMapWorldOriginZ =
ASSET_chaoRaceMapWorldOriginZ
;
f32 chaoRaceMapScreenOriginX =
ASSET_chaoRaceMapScreenOriginX
;
f32 chaoRaceMapScreenOriginY =
ASSET_chaoRaceMapScreenOriginY
;

char chao_stg_race_map_swim_s_name[] __attribute__((aligned(4))) = "map_swim_s";
char chao_stg_race_map_fly_s_name[] __attribute__((aligned(4))) = "map_fly_s";
char chao_stg_race_map_run_s_name[] __attribute__((aligned(4))) = "map_run_s";
char chao_stg_race_map_power_s_name[] __attribute__((aligned(4))) = "map_power_s";
char chao_stg_race_map_swim_name[] __attribute__((aligned(4))) = "map_swim";
char chao_stg_race_map_fly_name[] __attribute__((aligned(4))) = "map_fly";
char chao_stg_race_map_run_name[] __attribute__((aligned(4))) = "map_run";
char chao_stg_race_map_power_name[] __attribute__((aligned(4))) = "map_power";
char chao_stg_race_map_il_name[] __attribute__((aligned(4))) = "map_il";
char chao_stg_race_map_long_name[] __attribute__((aligned(4))) = "map_long";
char chao_stg_race_map_all_name[] __attribute__((aligned(4))) = "map_all";

char *ChaostgraceAlRaceNoticeCharactersPointers[11] = {
    chao_stg_race_map_swim_s_name, chao_stg_race_map_fly_s_name, chao_stg_race_map_run_s_name, chao_stg_race_map_power_s_name,
    chao_stg_race_map_swim_name, chao_stg_race_map_fly_name, chao_stg_race_map_run_name, chao_stg_race_map_power_name,
    chao_stg_race_map_il_name, chao_stg_race_map_long_name, chao_stg_race_map_all_name,
};

char ALR_ADV_MapManagerExecutorTaskName[] __attribute__((aligned(4))) = "ALR_ADV_MapManagerExecutor";
NJS_POINT2 ChaostgraceAlRaceNoticePoints_01[8] = {
ASSET_ChaostgraceAlRaceNoticePoints_01
};

char ALR_ADV_RankManagerExecutorTaskName[] __attribute__((aligned(4))) = "ALR_ADV_RankManagerExecutor";
char ALR_ADV_StaminaManagerExecutorTaskName[] __attribute__((aligned(8))) = "ALR_ADV_StaminaManagerExecutor";
f32 ChaostgraceAlRaceNoticeFloatValue_06 =
ASSET_ChaostgraceAlRaceNoticeFloatValue_06
;
char ALR_ADV_StartManagerExecutorTaskName[] __attribute__((aligned(4))) = "ALR_ADV_StartManagerExecutor";

NJS_POINT2 ChaostgraceAlRaceNoticePoints_02[6] __attribute__((aligned(8))) = {
ASSET_ChaostgraceAlRaceNoticePoints_02
};

char ALR_ADV_TimeManagerExecutorTaskName[] __attribute__((aligned(4))) = "ALR_ADV_TimeManagerExecutor";
