/** Garden planting spots grow into fruit trees, alongside each garden's permanent trees. */
#include <chao/shared/al_garden_textures.h>
#include <chao/shared/al_garden_item_models.h>
#include "assets/ChaoMain/alo_growtree.inc"

#include "assets/ChaoMain/diffuse_geometry.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include <OBJECT/chunk_geometry.h>
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include <MAIN/lighting_local.h>
#include <chao/shared/growtree_context.h>
#include <chao/shared/al_material_uv_gc_local.h>

#include <samt/sonic/chao/alo_fruit.h>
#include <chao/shared/al_misc.h>
#include <chao/shared/al_garden_info.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <MAIN/constant_material_api.h>

#include "src/chao/main/assets/growtree/model_formats.inc"
#include "src/chao/main/assets/growtree/cultivated_models.inc"
#include "src/chao/main/assets/growtree/local_models.inc"

typedef struct {
    NJS_CNK_OBJECT *sapling;
    NJS_CNK_OBJECT *adult;
    NJS_CNK_OBJECT *withered;
} TreeGrowthModels;

size_assert(TreeGrowthModels, 0xC);

TreeGrowthModels al_tree_growth_objects[TREE_END] = {
    { &al_tree_morimori_sapling_root, &al_tree_morimori_adult_root, &al_tree_morimori_withered_root },
    { &al_tree_pakupaku_sapling_root, &al_tree_pakupaku_adult_root, &al_tree_pakupaku_withered_root },
    { &al_tree_hero_sapling_root, &al_tree_hero_adult_root, &al_tree_hero_withered_root },
    { &al_tree_dark_sapling_root, &al_tree_dark_adult_root, &al_tree_dark_withered_root },
    { &al_tree_maru_sapling_root, &al_tree_maru_adult_root, &al_tree_maru_withered_root },
    { &al_tree_sankaku_sapling_root, &al_tree_sankaku_adult_root, &al_tree_sankaku_withered_root },
    { &al_tree_sikaku_sapling_root, &al_tree_sikaku_adult_root, &al_tree_sikaku_withered_root },
};

size_assert(TREE_SAVE_INFO, 8);

f32 atan2f(f32 y, f32 x);
f32 __fmadds(f32 multiplier, f32 multiplicand, f32 addend);
f32 __fnmsubs(f32 multiplier, f32 multiplicand, f32 subtrahend);
s32 AL_IsStageChanging(void);
void saCnkDrawObject(NJS_CNK_OBJECT *object);
void ApplyIndexedLight(s32);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void OffConstantAttr(u32, u32);
void SetConstantAttrBits(u32, u32);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume,
                  const NJS_POINT3 *position);
void __njColorBlendingMode(s32, s32);

/* Two initialized words precede the leaf phases in the retail model bank. */
s32 alGrowTreeRetainedZeroPair[2] = {
ASSET_alGrowTreeRetainedZeroPair
};
Angle al_tree_leaf_phase_offsets[11] = {
ASSET_al_tree_leaf_phase_offsets
};
Angle al_tree_fruit_phase_offsets[4] = {
ASSET_al_tree_fruit_phase_offsets
};
s32 al_grow_tree_counts[2] = {
ASSET_al_grow_tree_counts
};

s32 FruitCount[3];
s32 al_grow_tree_count_buffer;

void ALO_GrowTreeDisableCollisions(task *tp)
{
    s32 collision = 9;

    do {
        --collision;
        CCL_Disable(tp, collision);
    } while (collision);
}

/** Swap the attached-fruit count buffers once per garden world tick. */
void ALO_SwapGrowTreeCounter(void)
{
    if (al_grow_tree_count_buffer) {
        al_grow_tree_count_buffer = 0;
        al_grow_tree_counts[1] = 0;
    } else {
        al_grow_tree_count_buffer = 1;
        al_grow_tree_counts[0] = 0;
    }
}

void ALO_CountGrowTree(void)
{
    if (al_grow_tree_count_buffer) {
        al_grow_tree_counts[0]++;
    } else {
        al_grow_tree_counts[1]++;
    }
}

/** Count saved, attached, and carried-in fruit against the garden regrowth limit. */
s32 AL_GetExistingGrowTreeCount(void)
{
    return Al_GetExistItemNum(3);
}

/** Clone the young tree model so each sapling can change shape independently. */
void ALO_CopyGrowTreeObject(TREE_WORK *tree)
{
    tree->pCopyObject = AL_CopyChunkObjectTree(al_tree_growth_objects[tree->type - TREE_MORIMORI].sapling);
}

void ALO_GrowTreeFreeCopyObject(TREE_WORK *tree)
{
    if (tree->pCopyObject) {
        AL_FreeChunkObjectTree(tree->pCopyObject);
        tree->pCopyObject = NULL;
    }
}

/** Finish the sapling phase, set up three fruit slots, and enable adult collisions. */
void AL_ClearFruitNum(task *tp)
{
    TREE_WORK *tree;

    tree = GET_TREE_WORK(tp);
    tree->growth = al_growtree_collision_parameters_float_one;
    tree->state = TREE_ST_ADULT;
    tree->fruit[0].growth = chao_growtree_initial_fruit_growth_random_range * (chaoGardenTreeRandUnitScale * (f32)rand());
    tree->fruit[1].growth = chao_growtree_initial_fruit_growth_random_range * (chaoGardenTreeRandUnitScale * (f32)rand());
    tree->fruit[2].growth = chao_growtree_initial_fruit_growth_random_range * (chaoGardenTreeRandUnitScale * (f32)rand());
    tree->fruit[0].SwingCounter = (s32)(u16)((s32)(chao_growtree_fruit_swing_counter_random_range * (chaoGardenTreeRandUnitScale * (f32)rand())) + 0xB);
    tree->fruit[1].SwingCounter = (s32)(u16)((s32)(chao_growtree_fruit_swing_counter_random_range * (chaoGardenTreeRandUnitScale * (f32)rand())) + 0xB);
    tree->fruit[2].SwingCounter = (s32)(u16)((s32)(chao_growtree_fruit_swing_counter_random_range * (chaoGardenTreeRandUnitScale * (f32)rand())) + 0xB);
    ALO_GrowTreeDisableCollisions(tp);
    CCL_Enable(tp, 0);
    CCL_Enable(tp, 1);
    CCL_Enable(tp, 2);
    CCL_Enable(tp, 7);
    ObjectMovableInitialize((taskwk *)tp->twp, tp->mwp, 0xD);
    tree->mode = MD_ADULT;
    tree->smode = 0;
    tree->wtimer = 0;
    tree->btimer = 0;
    tree->ThirstyFlag = 0;
    if ((u8)tree->type == TREE_MORIMORI) {
        tree->life = 0x3A98;
        return;
    }
    tree->life = 0x1770;
}

/** Read a fruit attachment's position from the tree hierarchy for a dropped fruit. */
void CalcFruitPosSub(NJS_VECTOR *position, TREE_WORK *tree, NJS_CNK_OBJECT *node, s32 fruitSlot)
{
    njPushMatrixEx();
    njTranslateV(NULL, &node->pos);
    njRotateXYZ(NULL, node->ang.x, node->ang.y, node->ang.z);
    if (node->model == NULL) {
        njRotateX(NULL, (s32)(chao_growtree_sway_angle_scale * (tree->FruitWidth * njSin(tree->FruitRotAng + al_tree_fruit_phase_offsets[FruitCount[0]]))));
        if ((s32)FruitCount[0] == fruitSlot) {
            njGetTranslation(NULL, position);
            position->y -= chao_growtree_seed_draw_scale_and_fruit_y_offset;
        }
        FruitCount[0] = (s32)(FruitCount[0] + 1);
    }
    // DEV: original bug. The child check recurses with the sibling pointer.
    if (node->child != NULL) {
        CalcFruitPosSub(position, tree, node->sibling, fruitSlot);
    }
    njPopMatrixEx();
    if (node->sibling != NULL) {
        CalcFruitPosSub(position, tree, node->sibling, fruitSlot);
    }
}

/** Find the drop position from either the cultivated tree copy or the garden's permanent tree. */
void CalcFruitPos(NJS_VECTOR *position, TREE_WORK *tree, s32 fruitSlot)
{
    NJS_CNK_OBJECT *grownRoot, *gardenRoot, *root;
    NJS_CNK_OBJECT *child, *sibling;

    *FruitCount = 0;
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&tree->pos);
    njRotateY(NULL, tree->TouchAngle);
    njRotateX(NULL, tree->RollAngle);
    njRotateY(NULL, tree->ang.y - tree->TouchAngle);
    grownRoot = tree->pCopyObject;
    if (grownRoot != NULL) {
        root = grownRoot;
        goto visitTreeRoot;
    }
    gardenRoot = tree->pLocalObject;
    if (gardenRoot != NULL) {
        root = gardenRoot;
        goto visitTreeRoot;
    }
    // DEV: original bug. Returning with neither root skips the matrix pop.
    return;
visitTreeRoot:
    njPushMatrixEx();
    njTranslateEx(&root->pos);
    njRotateXYZ(NULL, root->ang.x, root->ang.y, root->ang.z);
    if ((child = root->child) != NULL) {
        CalcFruitPosSub(position, tree, child, fruitSlot);
    }
    njPopMatrixEx();
    if ((sibling = root->sibling) != NULL) {
        CalcFruitPosSub(position, tree, sibling, fruitSlot);
    }
    njPopMatrixEx();
}

/* The fused operations preserve the retail rounding of growth and fruit launch. */
/** Advance garden trees from planting through fruit drops, with a faster growth path when watered. */
void ALO_GrowTreeExecutor(task *tp)
{
    struct {
        TREE_WORK *tree;
    } state;
    TREE_WORK *taskWork;
    s32 gardenStage;

    taskWork = GET_TREE_WORK(tp);
    state.tree = taskWork;
    switch (taskWork->mode) {
    case MD_PLANT:
        if ((s16)ALW_ReceiveCommand(tp) == 5) {
            state.tree->type = ALW_ReceiveCommandValue(tp) + 1;
            CCL_Disable(tp, 3);
            CCL_Enable(tp, 4);
            CCL_Enable(tp, 5);
            state.tree->ThirstyFlag = 0;
            state.tree->water = 0;
            taskWork->mode = MD_SEED;
            taskWork->smode = 0;
            taskWork->wtimer = 0;
            taskWork->btimer = 0;
            state.tree->state = TREE_ST_SEED;
        }
        break;
    case MD_SEED:
        if (AL_IsHitKindWithNum(tp, 4, 0xADU) != NULL) {
            state.tree->water = 0x2710;
        }
        if (taskWork->wtimer++ >= (u16)ChaoGlobal.SeedClock) {
            taskWork->wtimer = 0;
            state.tree->water += 0x64;
        }
        if ((s32)state.tree->water >= 0x2710) {
            state.tree->water = 0x1770;
            CCL_Disable(tp, 4);
            taskWork->mode = MD_SEED_TO_SAPLING;
            taskWork->smode = 0;
            state.tree->state = TREE_ST_SAPLING;
        }
        break;
    case MD_SEED_TO_SAPLING:
        if (taskWork->wtimer++ > 0xB4U) {
            ALO_CopyGrowTreeObject(state.tree);
            CCL_Enable(tp, 6);
            state.tree->scale = chao_growtree_growth_step_and_restore_scale;
            state.tree->scaleSpd = al_growtree_growth_parameters_float_zero;
            taskWork->mode = MD_SEED_TO_SAPLING2;
            taskWork->smode = 0;
            taskWork->wtimer = 0;
            taskWork->btimer = 0;
        }
        break;
    case MD_SEED_TO_SAPLING2:
        state.tree->scaleSpd = __fmadds(chao_growtree_scale_spring_and_leaf_shadow_gain, al_growtree_collision_parameters_float_one - state.tree->scale, state.tree->scaleSpd);
        state.tree->scale += state.tree->scaleSpd;
        state.tree->scaleSpd *= chao_growtree_scale_damping_and_shadow_z_offset;
        if (taskWork->wtimer++ > 0xC8U) {
            state.tree->scale = al_growtree_collision_parameters_float_one;
            state.tree->water = 0x2710;
            state.tree->ThirstyFlag = 0;
            taskWork->mode = MD_SAPLING;
            taskWork->smode = 0;
            taskWork->wtimer = 0;
            taskWork->btimer = 0;
        }
        break;
    case MD_SAPLING:
        if (AL_IsHitKindWithNum(tp, 4, 0xADU) != NULL) {
            state.tree->water = 0x2710;
            CCL_Disable(tp, 4);
            CCL_Disable(tp, 5);
            taskWork->mode = MD_SAPLING_GROW;
            taskWork->smode = 0;
            taskWork->wtimer = 0;
            taskWork->btimer = 0;
        }
        if (taskWork->wtimer++ > (u16)ChaoGlobal.SaplingClock) {
            state.tree->water -= ChaoGlobal.WaterSub;
            taskWork->wtimer = 0;
        }
        if ((s32)state.tree->water > 0x1388) {
            state.tree->growth += chao_growtree_watered_sapling_growth_step;
        } else {
            state.tree->growth += chao_growtree_thirsty_sapling_growth_step;
            if ((s32)state.tree->water < 0) {
                state.tree->water = 0;
            }
        }
        if (((s32)state.tree->water < 0x1770) && ((s32)state.tree->ThirstyFlag == 0)) {
            state.tree->ThirstyFlag = 1;
            CCL_Enable(tp, 4);
            CCL_Enable(tp, 5);
        }

        AL_misc_1(al_tree_growth_objects[state.tree->type - TREE_MORIMORI].sapling,
                  al_tree_growth_objects[state.tree->type - TREE_MORIMORI].adult, state.tree->pCopyObject, state.tree->growth);
        if (state.tree->growth >= al_growtree_collision_parameters_float_one) {
            AL_ClearFruitNum(tp);
        }
        break;
    case MD_SAPLING_GROW:
        if (taskWork->wtimer++ > 0xB4U) {
            state.tree->scaleSpd = al_growtree_growth_parameters_float_zero;
            taskWork->mode = MD_SAPLING_GROW2;
            taskWork->smode = 0;
            taskWork->wtimer = 0;
            taskWork->btimer = 0;
            if (AL_IsStageChanging() == 0) {
                SE_CallAtPoint(0x1014, 0, 0, 0, &tp->twp->pos);
            }
        }
        break;
    case MD_SAPLING_GROW2:
        state.tree->scaleSpd = __fmadds(chao_growtree_scale_spring_and_leaf_shadow_gain, al_growtree_collision_parameters_float_one - state.tree->growth, state.tree->scaleSpd);
        state.tree->growth += state.tree->scaleSpd;
        state.tree->scaleSpd *= chao_growtree_scale_damping_and_shadow_z_offset;

        AL_misc_1(al_tree_growth_objects[state.tree->type - TREE_MORIMORI].sapling,
                  al_tree_growth_objects[state.tree->type - TREE_MORIMORI].adult, state.tree->pCopyObject, state.tree->growth);
        if (taskWork->wtimer++ > 0xC8U) {
            AL_ClearFruitNum(tp);
        }
        break;
    case MD_ADULT: {
        f32 shakeDistance, swingDistance;
        motionwk *motionWork;

        state.tree->WaterFlag = 0;
        if (AL_IsHitKindWithNum(tp, 4, 0xADU) != NULL) {
            state.tree->water = 0x2710;
            CCL_Disable(tp, 4);
            CCL_Disable(tp, 5);
            state.tree->ThirstyFlag = 0;
            state.tree->WaterFlag = 1;
        }
        if (taskWork->wtimer++ > (u16)ChaoGlobal.TreeClock) {
            s32 waterBeforeTick = state.tree->water;
            if (waterBeforeTick > 0x1388) {
                state.tree->life -= 1;
            } else if (waterBeforeTick > 0x7D0) {
                state.tree->life -= 2;
            } else {
                state.tree->life -= 3;
            }
            state.tree->water -= ChaoGlobal.WaterSub;
            if ((s32)state.tree->water < 0) {
                state.tree->water = 0;
            }
            if ((state.tree->state == TREE_ST_ADULT) && ((s32)state.tree->life <= 0)) {
                state.tree->state = TREE_ST_PLANT;
                taskWork->mode = MD_DEAD;
                taskWork->smode = 0;
                taskWork->wtimer = 0;
                taskWork->btimer = 0;
                state.tree->life = 0;
            }
            if (((s32)state.tree->water < 0x1770) && ((s32)state.tree->ThirstyFlag == 0)) {
                state.tree->ThirstyFlag = 1;
                CCL_Enable(tp, 4);
                CCL_Enable(tp, 5);
            }
            taskWork->wtimer = 0;
        }
        shakeDistance = njScalor(&tp->mwp->acc);
        state.tree->SwingDist = shakeDistance;
        if (shakeDistance < chao_growtree_growth_step_and_restore_scale) {
            state.tree->ChaoSwingPhase = AdjustAngle(state.tree->ChaoSwingPhase, 0, 0x400);
        }
        swingDistance = state.tree->SwingDist;
        motionWork = tp->mwp;
        state.tree->RollAngle = (s32)(chao_growtree_sway_angle_scale * (chao_growtree_roll_gain_and_leaf_width_cap * swingDistance));
        state.tree->TouchAngle = 0x4000 - (s32)(chao_growtree_touch_radians_to_angle_units * atan2f(motionWork->acc.z, motionWork->acc.x));
        motionWork->acc.x = al_growtree_growth_parameters_float_zero;
        motionWork->acc.y = al_growtree_growth_parameters_float_zero;
        motionWork->acc.z = al_growtree_growth_parameters_float_zero;
        state.tree->SwingCountFlag = 0;
        if ((swingDistance < chao_growtree_swing_release_threshold) && ((s32)state.tree->SwingFlag != 0)) {
            if (AL_IsStageChanging() == 0) {
                SE_CallV2_Timer(0x1008, tp, 1, -0xF, 0x3C, &state.tree->pos);
            }
            state.tree->SwingFlag = 0;
            state.tree->SwingCountFlag = 1;
        }
        if ((swingDistance > chao_growtree_swing_engagement_threshold) && ((s32)state.tree->SwingFlag == 0)) {
            state.tree->SwingFlag = 1;
            state.tree->SwingCountFlag = 1;
        }
        {
            s32 fruitSlot;

            for (fruitSlot = 0; fruitSlot < 3; ++fruitSlot) {
                f32 currentGrowth;
                FRUIT_INFO *fruit = &state.tree->fruit[fruitSlot];

                if (fruit->growth >= al_growtree_growth_parameters_float_zero) {
                    fruit->growth += ChaoGlobal.TreeFruitAddGrowth;
                    {
                        const f32 *limit = &al_growtree_growth_parameters_float_two;
                        if (fruit->growth > *limit) {
                            fruit->growth = *limit;
                        }
                    }

                    if (fruit->AimGrowth < fruit->growth) {
                        fruit->AimGrowth = fruit->growth;
                    }
                    if ((s32)state.tree->WaterFlag != 0) {
                        f32 targetGrowth = fruit->AimGrowth;
                        if (targetGrowth < al_growtree_collision_parameters_float_one) {
                            fruit->AimGrowth = targetGrowth + alTreeFruitTargetGrowthStep;
                            {
                                const f32 *limit = &al_growtree_collision_parameters_float_one;
                                if (fruit->AimGrowth > *limit) {
                                    fruit->AimGrowth = *limit;
                                }
                            }
                        }
                    }
                    currentGrowth = fruit->growth;
                    if (currentGrowth < fruit->AimGrowth) {
                        fruit->growth = currentGrowth + alTreeFruitGrowthStep;
                        {
                            const f32 *limit = &al_growtree_growth_parameters_float_two;
                            if (fruit->growth > *limit) {
                                fruit->growth = *limit;
                            }
                        }
                    }
                    ALO_CountGrowTree();
                } else if ((ALW_CountEntry(ALW_CATEGORY_FRUIT) < (s32)ChaoGlobal.FruitMaxNum) && (AL_GetExistingGrowTreeCount() < 0x28)) {
                    // Allow bare branches to regrow only while the garden is below both fruit limits.
                    state.tree->fruit[fruitSlot].growth += ChaoGlobal.TreeFruitAddGrowth;
                }
                if (fruit->growth > chao_growtree_fruit_swing_gain_and_drop_growth_gate) {
                    s32 shouldDropFruit = 0;
                    if ((s32)state.tree->SwingCountFlag != 0) {
                        fruit->SwingCounter -= 1;
                        if ((s32)fruit->SwingCounter <= 0) {
                            shouldDropFruit = 1;
                        }
                    }
                    if (fruit->growth > alTreeFruitDropGrowthThreshold) {
                        u16 fruitDropClock = taskWork->wtimer;
                        if (((s32)fruitDropClock % 10 == 1) && ((chaoGardenTreeRandUnitScale * (f32)rand()) < alTreeFruitRandomDropChance)) {
                            shouldDropFruit = 1;
                        }
                    }
                    if (shouldDropFruit != 0) {
                        NJS_VECTOR fruitPosition;
                        NJS_VECTOR launchVelocity;
                        ITEM_SAVE_INFO *fruitSave;
                        f32 jitterX, jitterZ;
                        const f32 *reverseDirection;

                        fruit->SwingCounter = (s32)(u16)((s32)(chao_growtree_fruit_swing_counter_random_range * (chaoGardenTreeRandUnitScale * (f32)rand())) + 0xB);
                        fruit->growth = chao_growtree_initial_fruit_growth_random_range * (chaoGardenTreeRandUnitScale * (f32)rand());
                        fruit->AimGrowth = fruit->growth;
                        jitterX = chao_growtree_growth_step_and_restore_scale * __fnmsubs(chaoGardenTreeRandUnitScale, (f32)rand(), alo_grow_tree_executor_float_half);
                        launchVelocity.x = __fmadds(chao_growtree_dropped_fruit_horizontal_kick, njSin(state.tree->TouchAngle), jitterX);
                        launchVelocity.y = al_growtree_growth_parameters_float_zero;
                        jitterZ = chao_growtree_growth_step_and_restore_scale * __fnmsubs(chaoGardenTreeRandUnitScale, (f32)rand(), alo_grow_tree_executor_float_half);
                        launchVelocity.z = __fmadds(chao_growtree_dropped_fruit_horizontal_kick, njCos(state.tree->TouchAngle), jitterZ);
                        reverseDirection = &alo_grow_tree_executor_float_minus_one;
                        if ((chaoGardenTreeRandUnitScale * (f32)rand()) < alo_grow_tree_executor_float_half) {
                            launchVelocity.x *= *reverseDirection;
                            launchVelocity.z *= *reverseDirection;
                        }
                        CalcFruitPos(&fruitPosition, state.tree, fruitSlot);
                        fruitSave = AL_GetNewItemSaveInfo(ALW_CATEGORY_FRUIT);
                        if (state.tree->state == TREE_ST_LOCAL) {
                            gardenStage = state.tree->garden;
                            switch (gardenStage) {
                            case CHAO_STG_NEUT:
                                ALO_FruitCreate(
                                    FRUIT_NEUT_LOCAL, &fruitPosition,
                                    (s32)(chao_growtree_dropped_fruit_degrees_to_angle_units * (f64)(chao_growtree_dropped_fruit_heading_range_degrees *
                                                (chaoGardenTreeRandUnitScale * (f32)rand()))),
                                    &launchVelocity, fruitSave);
                                break;
                            case CHAO_STG_HERO:
                                ALO_FruitCreate(
                                    FRUIT_HERO_LOCAL, &fruitPosition,
                                    (s32)(chao_growtree_dropped_fruit_degrees_to_angle_units * (f64)(chao_growtree_dropped_fruit_heading_range_degrees *
                                                (chaoGardenTreeRandUnitScale * (f32)rand()))),
                                    &launchVelocity, fruitSave);
                                break;
                            case CHAO_STG_DARK:
                                ALO_FruitCreate(
                                    FRUIT_DARK_LOCAL, &fruitPosition,
                                    (s32)(chao_growtree_dropped_fruit_degrees_to_angle_units * (f64)(chao_growtree_dropped_fruit_heading_range_degrees *
                                                (chaoGardenTreeRandUnitScale * (f32)rand()))),
                                    &launchVelocity, fruitSave);
                                break;
                            }
                        } else {
                            ALO_FruitCreate(
                                state.tree->type + 2, &fruitPosition,
                                (s32)(chao_growtree_dropped_fruit_degrees_to_angle_units * (f64)(chao_growtree_dropped_fruit_heading_range_degrees *
                                            (chaoGardenTreeRandUnitScale * (f32)rand()))),
                                &launchVelocity, fruitSave);
                        }
                        if (AL_IsStageChanging() == 0) {
                            SE_CallAtPoint(0x1009, 0, 0, 0, &tp->twp->pos);
                        }
                    }
                }
            }
            state.tree->FruitWidth = __fmadds(chao_growtree_fruit_swing_gain_and_drop_growth_gate, swingDistance, state.tree->FruitWidth);
            {
                const f32 *limit = &chao_growtree_fruit_width_cap;
                if (state.tree->FruitWidth > *limit) {
                    state.tree->FruitWidth = *limit;
                }
            }
        }
        state.tree->FruitRotAng = (s32)((u32)state.tree->FruitRotAng + 0x720U);
        state.tree->FruitWidth *= chao_growtree_fruit_width_decay;
        state.tree->LeafWidth = __fmadds(chao_growtree_leaf_width_swing_gain, swingDistance, state.tree->LeafWidth);
        {
            const f32 *limit = &chao_growtree_roll_gain_and_leaf_width_cap;
            if (state.tree->LeafWidth > *limit) {
                state.tree->LeafWidth = *limit;
            }
        }
        state.tree->LeafRotAng = (s32)((u32)state.tree->LeafRotAng + 0x600U);
        state.tree->LeafWidth *= alGrowTreeLeafWidthDecay;
        break;
    }
    case MD_DEAD:
        state.tree->growth += chao_growtree_growth_step_and_restore_scale;
        {
            const f32 *limit = &al_growtree_collision_parameters_float_one;
            if (state.tree->growth > *limit) {
                state.tree->growth = *limit;
                taskWork->mode = MD_DEAD2;
                taskWork->smode = 0;
                taskWork->wtimer = 0;
                taskWork->btimer = 0;
            }
        }

        AL_misc_1(al_tree_growth_objects[state.tree->type - TREE_MORIMORI].adult,
                  al_tree_growth_objects[state.tree->type - TREE_MORIMORI].withered, state.tree->pCopyObject, state.tree->growth);
        break;
    case MD_DEAD2:
        if (taskWork->wtimer++ > 0x4650U) {
            taskWork->mode = MD_FADEOUT;
            taskWork->smode = 0;
            taskWork->wtimer = 0;
            taskWork->btimer = 0;
            state.tree->scale = al_growtree_collision_parameters_float_one;
        }
        break;
    case MD_FADEOUT:
        state.tree->scale -= chao_growtree_growth_step_and_restore_scale;
        {
            const f32 *limit = &al_growtree_growth_parameters_float_zero;
            if (state.tree->scale < *limit) {
                s32 collisionSlot;

                state.tree->scale = *limit;
                collisionSlot = 9;
                do {
                    collisionSlot -= 1;
                    CCL_Disable(tp, collisionSlot);
                } while (collisionSlot != 0);
                CCL_Enable(tp, 3);
                taskWork->mode = MD_PLANT;
                taskWork->smode = 0;
                taskWork->wtimer = 0;
                taskWork->btimer = 0;
                ALO_GrowTreeFreeCopyObject(state.tree);
            }
        }
        break;
    }
    ALO_PackageTreeSaveInfo(tp);
    CCL_Entry(tp);
}

/** Draw leaves and attached fruit with separate sway, sizing fruit by its growth. */
void ALO_DrawGrowTreeLeavesAndFruit(TREE_WORK *tree, NJS_CNK_OBJECT *object)
{
    njSetTexture(tree->texlist);
    njPushMatrixEx();
    njTranslateV(NULL, &object->pos);
    njRotateXYZ(NULL, object->ang.x, object->ang.y, object->ang.z);
    if (object->model != NULL) {
        njRotateX(NULL, (s32)(chao_growtree_sway_angle_scale * (tree->LeafWidth * njSin(tree->LeafRotAng + al_tree_leaf_phase_offsets[tree->LeafDispNum]))));
        saCnkDrawModel(object->model);
        tree->LeafDispNum += 1;
    } else {
        FRUIT_INFO *fruit = &tree->fruit[tree->FruitDisplayNum];
        NJS_POINT3 fruitOffset = alGrowTreeFruitOffset;
        f32 growth = fruit->growth;
        f32 drawScale;

        if (growth > al_growtree_collision_parameters_float_one) {
            growth = al_growtree_collision_parameters_float_one;
        }
        drawScale = growth;
        if (drawScale > al_growtree_growth_parameters_float_zero) {
            if (fruit->growth > chao_growtree_fruit_swing_gain_and_drop_growth_gate) {
                njPushMatrixEx();
                njGetTranslation(NULL, &fruit->pos);
                njPopMatrixEx();
                njRotateX(NULL, (s32)(chao_growtree_sway_angle_scale * (tree->FruitWidth * njSin(tree->FruitRotAng + al_tree_fruit_phase_offsets[tree->FruitDisplayNum]))));
            } else {
                njRotateX(NULL, (s32)(chao_growtree_sway_angle_scale * (chao_growtree_fruit_draw_sway_gain * tree->FruitWidth * njSin(tree->FruitRotAng + al_tree_fruit_phase_offsets[tree->FruitDisplayNum]))));
            }
            njScale(NULL, drawScale, drawScale, drawScale);
            njTranslateEx(&fruitOffset);
            njSetTexture(&texlist_al_object);
            switch (tree->garden) {
            case CHAO_STG_NEUT:
                saCnkDrawModel(al_fruit_objects[0]->model);
                break;
            case CHAO_STG_HERO:
                saCnkDrawModel(al_fruit_objects[1]->model);
                break;
            case CHAO_STG_DARK:
                saCnkDrawModel(al_fruit_objects[2]->model);
                break;
            default:
                saCnkDrawModel(al_fruit_objects[tree->type + 2]->model);
                break;
            }
        }
        tree->FruitDisplayNum += 1;
    }
    if (object->child != NULL) {
        ALO_DrawGrowTreeLeavesAndFruit(tree, object->child);
    }
    njPopMatrixEx();
    if (object->sibling != NULL) {
        ALO_DrawGrowTreeLeavesAndFruit(tree, object->sibling);
    }
}

/** Restart the leaf and fruit indices before traversing a complete tree. */
void ALO_GrowTreeDrawCopyObject(TREE_WORK *tree, NJS_CNK_OBJECT *object)
{
    tree->LeafDispNum = 0;
    tree->FruitDisplayNum = 0;
    njPushMatrixEx();
    njTranslateV(NULL, &object->pos);
    njRotateXYZ(NULL, object->ang.x, object->ang.y, object->ang.z);
    saCnkDrawModel(object->model);
    if (object->child != NULL) {
        ALO_DrawGrowTreeLeavesAndFruit(tree, object->child);
    }
    njPopMatrixEx();
    if (object->sibling != NULL) {
        ALO_DrawGrowTreeLeavesAndFruit(tree, object->sibling);
    }
}

void ALO_DrawGrowTreeTrunkShadow(TREE_WORK *tree)
{
    NJS_VECTOR position;

    njPushMatrix(&nj_unit_matrix);
    njTranslate(NULL, tree->pos.x, tree->pos.y, tree->pos.z);
    njRotateY(NULL, tree->TouchAngle);
    njRotateX(NULL, tree->RollAngle);
    njRotateY(NULL, -tree->TouchAngle);
    njRotateY(NULL, tree->ang.y);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, chao_growtree_shadow_height_offset, al_growtree_growth_parameters_float_zero);
    njGetTranslation(NULL, &position);
    njPopMatrixEx();
    njPushMatrixEx();
    njScale(NULL, chao_growtree_trunk_shadow_horizontal_scale, al_growtree_growth_parameters_float_two, chao_growtree_trunk_shadow_horizontal_scale);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, chao_growtree_scale_damping_and_shadow_z_offset);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
}

/** Draw leaf shadows that stretch and contract with the tree's sway. */
void ALO_DrawGrowTreeLeafShadows(TREE_WORK *tree)
{
    NJS_VECTOR position;
    f32 leafWidth;
    f32 leafSway;
    const Angle *phaseCursor;
    Angle phase;
    f32 firstSine;
    f32 scaleZ;

    njPushMatrix(&nj_unit_matrix);
    njTranslate(NULL, tree->pos.x, tree->pos.y, tree->pos.z);
    njRotateY(NULL, tree->TouchAngle);
    njRotateX(NULL, tree->RollAngle);
    njRotateY(NULL, -tree->TouchAngle);
    njRotateY(NULL, tree->ang.y);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, chao_growtree_shadow_height_offset, al_growtree_growth_parameters_float_zero);
    njGetTranslation(NULL, &position);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateV(NULL, &position);
    njRotateY(NULL, tree->ang.y + 0x2000);
    phaseCursor = al_tree_leaf_phase_offsets;
    phase = tree->LeafRotAng;
    leafWidth = tree->LeafWidth;
    njPushMatrixEx();
    firstSine = njSin(phase + *phaseCursor++);
    leafSway = chao_growtree_scale_spring_and_leaf_shadow_gain * leafWidth;
    scaleZ = __fmadds(leafSway, firstSine, chao_growtree_leaf_shadow_depth_base_1);
    njScale(NULL, chao_growtree_trunk_shadow_horizontal_scale, al_growtree_growth_parameters_float_two, scaleZ);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, chao_growtree_scale_damping_and_shadow_z_offset);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
    njRotateY(NULL, 0x3800);
    njPushMatrixEx();
    scaleZ = __fmadds(leafSway, njSin(phase + *phaseCursor++), chao_growtree_leaf_shadow_depth_base_2);
    njScale(NULL, chao_growtree_trunk_shadow_horizontal_scale, al_growtree_growth_parameters_float_two, scaleZ);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, chao_growtree_scale_damping_and_shadow_z_offset);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
    njRotateY(NULL, 0x5000);
    njPushMatrixEx();
    scaleZ = __fmadds(leafSway, njSin(phase + *phaseCursor++), chao_growtree_leaf_shadow_depth_base_3);
    njScale(NULL, chao_growtree_outer_leaf_shadow_x_scale, al_growtree_growth_parameters_float_two, scaleZ);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, chao_growtree_scale_damping_and_shadow_z_offset);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
    njRotateY(NULL, 0x4B00);
    njPushMatrixEx();
    scaleZ = __fmadds(leafSway, njSin(phase + *phaseCursor), chao_growtree_leaf_shadow_depth_base_4);
    njScale(NULL, chao_growtree_outer_leaf_shadow_x_scale, al_growtree_growth_parameters_float_two, scaleZ);
    njTranslate(NULL, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, chao_growtree_scale_damping_and_shadow_z_offset);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrixEx();
    njPopMatrixEx();
}

/** Choose the seed or tree model for the growth phase and apply the current sway. */
void ALO_GrowTreeDisplayer(task *tp)
{
    taskwk *twp = tp->twp;
    TREE_WORK *tree = (TREE_WORK *)twp;
    f32 scale;
    s32 seedIndex;
    seedIndex = tree->type - TREE_MORIMORI;
    ApplyIndexedLight(playerActiveStageLightIndex[0]);
    njSetTexture(tree->texlist);
    njPushMatrixEx();
    njTranslateEx(&tree->pos);
    switch (twp->mode) {
    case MD_PLANT:
        break;
    case MD_SEED:
    case MD_SEED_TO_SAPLING:
        njRotateY(NULL, tree->ang.y);
        njScale(NULL, chao_growtree_seed_draw_scale_and_fruit_y_offset, chao_growtree_seed_draw_scale_and_fruit_y_offset, chao_growtree_seed_draw_scale_and_fruit_y_offset);
        saCnkDrawModel(al_seed_objects[seedIndex]->model);
        break;
    case MD_SEED_TO_SAPLING2:
        if ((NJS_CNK_OBJECT *)tree->pCopyObject != NULL) {
            scale = tree->scale;
            njRotateY(NULL, tree->ang.y);
            njScale(NULL, scale, scale, scale);
            saCnkDrawObject(tree->pCopyObject);
        }
        break;
    case MD_ADULT:
        if ((NJS_CNK_OBJECT *)tree->pCopyObject != NULL) {
            njRotateY(NULL, tree->TouchAngle);
            njRotateX(NULL, tree->RollAngle);
            njRotateY(NULL, tree->ang.y - tree->TouchAngle);
            ALO_GrowTreeDrawCopyObject(tree, tree->pCopyObject);
        } else if ((NJS_CNK_OBJECT *)tree->pLocalObject != NULL) {
            njRotateY(NULL, tree->TouchAngle);
            njRotateX(NULL, tree->RollAngle);
            njRotateY(NULL, tree->ang.y - tree->TouchAngle);
            ALO_GrowTreeDrawCopyObject(tree, tree->pLocalObject);
        }
        break;
    case MD_DEAD2:
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800U);
        SetConstantAttrBits(0U, 0x1800U);
        OffConstantAttr(0U, 0x6700U);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        {
            f32 startingScale = al_growtree_collision_parameters_float_one;
            f32 fadeScale = tree->scale;
            constant_material_set(fadeScale - startingScale, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero);
            constant_material_set(al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero, al_growtree_growth_parameters_float_zero);
        }
        LoadConstantAttr();
        LoadControl3D();
        /* The original restores render state before drawing this copy. */
        /* fall through */
    case MD_SAPLING:
    case MD_SAPLING_GROW:
    case MD_SAPLING_GROW2:
    case MD_DEAD:
    default:
        if ((NJS_CNK_OBJECT *)tree->pCopyObject != NULL) {
            njRotateY(NULL, tree->TouchAngle);
            njRotateX(NULL, tree->RollAngle);
            njRotateY(NULL, tree->ang.y - tree->TouchAngle);
            saCnkDrawObject(tree->pCopyObject);
        }
        break;
    }
    njPopMatrixEx();
    if (tree->state == TREE_ST_LOCAL) {
        if ((NJS_CNK_OBJECT *)tree->pShadowObject == NULL) {
            ALO_DrawGrowTreeLeafShadows(tree);
        }
    } else if (twp->mode > MD_ADULT) {
        ALO_DrawGrowTreeTrunkShadow(tree);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_GrowTreeDestructor(task *tp)
{
    ALO_GrowTreeFreeCopyObject(GET_TREE_WORK(tp));
    ALW_CancelEntry(tp);
}

/** Restore a planting slot or permanent garden tree from saved state. */
task *ALO_CreateGrowTree(NJS_VECTOR *position, TREE_SAVE_INFO *save)
{
    task *tp;
    taskwk *twp;
    TREE_WORK *tree;

    tp = CreateElementalTask(0U, LEV_2, ALO_GrowTreeExecutor, ALO_GrowTreeExecutorTaskName);
    tree = syCalloc(1U, sizeof(TREE_WORK));
    // DEV: original bug. The constructor stores through an unchecked task allocation result.
    tp->twp = (taskwk *)tree;
    twp = tp->twp;
    tp->mwp = syCalloc(1U, sizeof(motionwk));
    tp->disp = ALO_GrowTreeDisplayer;
    tp->dest = ALO_GrowTreeDestructor;
    CCL_Init(tp, (CCL_INFO *)alo_create_grow_tree_collision_shapes, 9, 5U);
    ALO_GrowTreeDisableCollisions(tp);
    // DEV: original bug. The constructor dereferences the tree work without a null check.
    tree->type = save->kind;
    if (save->kind == TREE_NONE) {
        save->state = TREE_ST_PLANT;
    }
    if (save->kind == TREE_LOCAL) {
        save->state = TREE_ST_LOCAL;
    }
    if (save->state == TREE_ST_DEAD) {
        save->state = TREE_ST_PLANT;
    }
    tree->state = save->state;
    tree->water = save->water * 100;
    tree->garden = CHAO_STG_NONE;

    switch (save->state) {
    case TREE_ST_PLANT:
        CCL_Enable(tp, 3);
        twp->mode = MD_PLANT;
        twp->smode = 0;
        break;
    case TREE_ST_SEED:
        CCL_Enable(tp, 4);
        twp->mode = MD_SEED;
        twp->smode = 0;
        break;
    case TREE_ST_SAPLING:
        CCL_Enable(tp, 6);
        CCL_Enable(tp, 8);
        tree->growth = chao_growtree_growth_step_and_restore_scale * save->param;
        twp->mode = MD_SAPLING;
        twp->smode = 0;
        break;
    case TREE_ST_ADULT: {
        s32 fruitIndex;

        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Enable(tp, 2);
        CCL_Enable(tp, 7);
        tree->growth = al_growtree_collision_parameters_float_one;
        tree->life = save->param * 100;
        for (fruitIndex = 0; fruitIndex < 3; ++fruitIndex) {
            tree->fruit[fruitIndex].growth = chao_growtree_growth_step_and_restore_scale * save->FruitGrowth[fruitIndex];
            tree->fruit[fruitIndex].SwingCounter =
                (u16)((s32)(chao_growtree_fruit_swing_counter_random_range * (chaoGardenTreeRandUnitScale * (f32)rand())) + 11);
        }
        ObjectMovableInitialize(tp->twp, tp->mwp, 0xD);
        twp->mode = MD_ADULT;
        twp->smode = 0;
        break;
    }
    case TREE_ST_LOCAL: {
        s32 fruitIndex;

        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Enable(tp, 2);
        CCL_Enable(tp, 7);
        for (fruitIndex = 0; fruitIndex < 3; ++fruitIndex) {
            tree->fruit[fruitIndex].growth = chao_growtree_restore_fruit_growth_scale * save->FruitGrowth[fruitIndex];
            tree->fruit[fruitIndex].SwingCounter =
                (u16)((s32)(chao_growtree_fruit_swing_counter_random_range * (chaoGardenTreeRandUnitScale * (f32)rand())) + 11);
        }
        tree->garden = AL_GetStageNumber();
        tree->water = 10000;
        ObjectMovableInitialize(tp->twp, tp->mwp, 0xD);
        twp->mode = MD_ADULT;
        twp->smode = 0;
        break;
    }
    }

    tree->pos = *position;
    tree->pos.y -= chao_growtree_spawn_ground_y_offset;
    tree->ang.y = (save->angy_pos << 8) & 0xF000;
    tree->texlist = &texlist_al_object;
    if (save->state >= TREE_ST_SAPLING) {
        if (save->state == TREE_ST_LOCAL) {
            switch (tree->garden) {
            case CHAO_STG_NEUT:
                tree->texlist = &texlist_al_neut_obj_tex;
                tree->pLocalObject = &al_local_tree_neutral_root_asset.object;
                tree->pShadowObject = NULL;
                break;
            case CHAO_STG_HERO:
                tree->texlist = &texlist_al_hero_obj_tex;
                tree->pLocalObject = &al_local_tree_hero_root_asset.object;
                tree->pShadowObject = NULL;
                break;
            case CHAO_STG_DARK:
                tree->texlist = &texlist_al_dark_obj_tex;
                tree->pLocalObject = &al_local_tree_dark_root_asset.object;
                tree->pShadowObject = &al_local_tree_dark_shadow_root_asset.object;
                break;
            }
        } else {
            tree->texlist = &texlist_al_object;
            ALO_CopyGrowTreeObject(tree);
            AL_misc_1(al_tree_growth_objects[tree->type - TREE_MORIMORI].sapling,
                      al_tree_growth_objects[tree->type - TREE_MORIMORI].adult, tree->pCopyObject, tree->growth);
        }
    }
    tree->pMySaveInfo = save;
    ALW_Entry(ALW_CATEGORY_GROWTREE, tp, 0U);
    return tp;
}

/** Store sapling growth or adult life in the same save byte, depending on the tree's stage. */
void ALO_PackageTreeSaveInfo(task *tp)
{
    TREE_SAVE_INFO *save;
    TREE_WORK *tree;
    u8 state;

    tree = GET_TREE_WORK(tp);
    save = tree->pMySaveInfo;
    if (save != NULL) {
        save->kind = tree->type;
    }
    state = tree->state;
    switch ((s32)state) {
    case TREE_ST_PLANT:
    case TREE_ST_SEED:
        break;
    case TREE_ST_SAPLING:
        save->param = (u8)(s32)(chao_growtree_save_growth_scale * tree->growth);
        break;
    case TREE_ST_ADULT:
        save->param = tree->life / 100;
        break;
    case TREE_ST_DEAD:
        save->state = TREE_ST_PLANT;
        break;
    case TREE_ST_LOCAL:
        break;
    }
    save->state = tree->state;
    save->water = (u8)tree->water;
    save->angy_pos = ((u32)tree->ang.y >> 8U) & 0xF0;
    save->angy_pos |= tree->pos_num & 0xF;
    save->FruitGrowth[0] = (s8)(chao_growtree_save_fruit_growth_scale * tree->fruit[0].growth);
    save->FruitGrowth[1] = (s8)(chao_growtree_save_fruit_growth_scale * tree->fruit[1].growth);
    save->FruitGrowth[2] = (s8)(chao_growtree_save_fruit_growth_scale * tree->fruit[2].growth);
}
