

#include <common/iron_container.h>

extern NJS_TEXLIST boss_last1_scene_texture_list_10_01;
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list;
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_2;
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_3;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_2;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_3;

NJS_TEXLIST *boss_last1_iron_fragment_bindings_texture_list_table[5] = {
#include "assets/boss_last1D/boss_last1_iron_fragment_bindings_texture_list_table.inc"
    boss_last1_iron_fragment_bindings_texture_list_table_fields_0(&boss_last1_scene_texture_list_10_01, &boss_last1_sikake_texture_and_display_model_texture_list, &boss_last1_sikake_texture_and_display_model_texture_list_2, &boss_last1_sikake_texture_and_display_model_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/boss_last1D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&boss_last1_sikake_texture_and_display_model_texture_list, &boss_last1_sikake_texture_and_display_model_chunk_model) },
    { iron_container_resource_descriptor_fields_1(&boss_last1_sikake_texture_and_display_model_texture_list_2, &boss_last1_sikake_texture_and_display_model_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&boss_last1_sikake_texture_and_display_model_texture_list_3, &boss_last1_sikake_texture_and_display_model_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/boss_last1D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&boss_last1_scene_texture_list_10_01, NULL) },
    { iron_container_word_values_fields_1(&boss_last1_sikake_texture_and_display_model_texture_list, NULL) },
    { iron_container_word_values_fields_2(&boss_last1_sikake_texture_and_display_model_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&boss_last1_sikake_texture_and_display_model_texture_list_3, NULL) },
};

#include "assets/boss_last1D/iron_container.inc"

#include <common/iron_container.h>




#include "common/iron_container.h"
#define IronContainerTextureList (&boss_last1_scene_texture_list_10_01)

void ContainerIron(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (iron_container_word_state.enabled)
            tp->disp = DrawCachedModelDisplay;
        else
            tp->disp = DrawGinjaModelDisplay;
        tp->exec = ContainerIronExec;
        tp->dest = ContainerIronDestroy;
        twp->smode = 0;
        tp->awp_value = -1000000.0f;
        twp->btimer = (u8)twp->ang.z;
        CCL_InitShare(tp, IRON_CONTAINER_COLLISION, 1, CID_OBJECT);
        twp->scl.y = 0.0f;
        twp->scl.z = 0.0f;
        RegisterStackedObject(tp);
    }
}

void ContainerIronDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  NULL ;
}


void ContainerIronExec(task *tp)
{
    taskwk *work = tp->twp;
    /* Reward coordinates and identifier are consumed together. */
    struct {
        f32 x;
        f32 y;
        f32 z;
        s32 item;
    } reward;
    NJS_VECTOR particlePosition;
    Angle3 shadowAngles;
    NJS_VECTOR breakPosition;
    NJS_VECTOR fragmentPosition;
    NJS_VECTOR fragmentSize;
    u16 counter;
    struct {
        f32 speed;
        f32 floorHeight;
    } fragmentParameters;
    if (CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        f32 step = work->scl.z;
        if (work->scl.y < -work->scl.z)
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, IRON_CONTAINER_COLLISION, 1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp)
        FreeTaskC(tp);
    if (work->scl.y <= 0.0f && 0.0f != work->scl.z) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }
    switch (work->smode) {
    case 0: {
        s32 remaining = CCL_GetHitCount(tp);
        s32 struck = 0;
        task *attacker;
        s32 index;
        while (remaining--) {
            attacker = CCL_GetHitInfo(tp, remaining)->hit_tp;
            if (player_breaks_task(tp, attacker)) {
                struck = 1;
                break;
            }
        }
        if (struck) {
            particlePosition = work->pos;
            particlePosition.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->pos);
            for (index = 0; index < 14; ++index) {
                AL_CreateSphericalParticleBurst(&particlePosition,
                                                7.0f + 3.0f * (0.000030517578125f * (f32)rand()),
                                                0.5f + 0.000030517578125f * (f32)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (f32)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            AddScore(20);
            if (attacker->twp->id == 1) {
                s32 player = IsThisTaskPlayer(attacker);
                if (player != -1) {
                    playerwk *playerData;
                    taskwk *playerWork;
                    if ((playerWork = playertwp[player]) && (playerData = playerpwp[player])) {
                        if ((playerData->basechar != 0 || playerWork->mode == 0x45) &&
                            (playerData->basechar != 4 || playerWork->mode == 0x4E) &&
                            (playerData->basechar != 5 || playerWork->mode == 0x4E))
                            SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
        } else {
            ++work->wtimer;
            if (tp->awp_value == -1000000.0f && !(work->wtimer & 31)) {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                tp->awp_value =
                    GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &shadowAngles);
            }
            if ((playerpwp[0]->equipment & 0x08001000) ||
                ((playerpwp[0]->equipment & 0x10) && (playerpwp[0]->equipment & 0x40008)))
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
            return;
        }
        break;
    }
    case 1: {
        s32 group;
        s32 index;
        if (work->wtimer == 1) {
            breakPosition = work->pos;
            AdvanceStackedObjectsAbovePoint(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            fragmentPosition = work->pos;
            fragmentPosition.y += 10.0f;
            fragmentSize.x = 10.0f;
            fragmentSize.y = 10.0f;
            fragmentSize.z = 10.0f;
            if (iron_container_word_state.enabled) {
                for (group = 0; group < 3; ++group) {

                    for (index = 0; index < iron_container_resource_descriptor[group].count;
                         ++index) {
                        /* Keep ground-height evaluation before random speed. */
                        fragmentParameters.floorHeight =
                            ((work->ang.x & 1)
                                 ? -1000000.0f
                                 : ((-1000000.0f != tp->awp_value) ? tp->awp_value : work->pos.y));
                        fragmentParameters.speed = 0.7f + 1.2f * (0.000030517578125f * (f32)rand());
                        DebrisCreateChunkFragmentDefaultFlags(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            fragmentParameters.speed, fragmentParameters.floorHeight,
                            iron_container_resource_descriptor[group].model,
                            (NJS_CNK_MODEL *)iron_container_render_bindings[group + 1].cachedModel,
                            iron_container_resource_descriptor[group].textures);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {

                    for (index = 0; index < iron_container_resource_descriptor[group].count;
                         ++index) {
                        /* Keep ground-height evaluation before random speed. */
                        fragmentParameters.floorHeight =
                            ((work->ang.x & 1)
                                 ? -1000000.0f
                                 : ((-1000000.0f != tp->awp_value) ? tp->awp_value : work->pos.y));
                        fragmentParameters.speed = 0.7f + 1.2f * (0.000030517578125f * (f32)rand());
                        DebrisCreateChunkFragment(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            fragmentParameters.speed, fragmentParameters.floorHeight,
                            iron_container_resource_descriptor[group].model,
                            iron_container_resource_descriptor[group].textures);
                    }
                }
            }
            work->smode = 2;
        }
        if ((playerpwp[0]->equipment & 0x08001000) ||
            ((playerpwp[0]->equipment & 0x10) && (playerpwp[0]->equipment & 0x40008))) {
            work->cwp->info->attr |= 0x4000;
            return;
        }
        work->cwp->info->attr &= ~0x4000;
        CCL_Entry(tp);
        return;
    }
    case 2: {
        s32 probability = (work->btimer & 0xF0) >> 4;
        probability &= 15;
        if (probability && tp->ocp && !CheckFlag0x20(tp)) {
            f32 threshold;
            threshold = 0.1f * (f32)probability;
            threshold *= 0.1f;
            if (0.000030517578125f * (f32)rand() < threshold || probability >= 10) {
                reward.x = work->pos.x;
                reward.y = 10.0f + work->pos.y;
                reward.z = work->pos.z;
                reward.item = work->btimer & 15;
                CreateResourceMinimalDrop(reward.x, reward.y, reward.z, reward.item % 3);
            }
            SetFlag0x20(tp);
        }
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }
    }
}

#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST boss_last1_scene_texture_list_10_01;
extern GJS_MODEL boss_last1_scene_model_04_01;
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);

void DrawGinjaModelDisplay(task *task)
{
    taskwk *work = task->twp;
    Angle3 angle;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = 0;
    njSetTexture(IronContainerTextureList);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    SelectShadowTextures(255, &work->pos, boss_last1_scene_model_04_01.r);
    gjSetTexMtx(&work->pos, &angle);
    gjDrawModel(&boss_last1_scene_model_04_01);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void DrawCachedModelDisplay(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(iron_container_render_bindings[0].textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(iron_container_render_bindings[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}







CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};

IronCacheState iron_container_word_state;
