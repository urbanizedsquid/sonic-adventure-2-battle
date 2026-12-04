#include <STAGE/eternal_engine_2p/ring_seed.h>
#include <MAIN/rumble_api.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_fog_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <MAIN/constant_material_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/flash_particles.h>
#include <STAGE/eternal_engine_2p/spinning_particles.h>
#include <STAGE/eternal_engine_2p/drift_particles.h>
#include <STAGE/eternal_engine_2p/random_particles.h>
#include <STAGE/eternal_engine_2p/sine_particles.h>
#include <STAGE/eternal_engine_2p/flutter_particles.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>
#include <STAGE/eternal_engine_2p/snow_particles.h>
#include <STAGE/eternal_engine_2p/particle_emitter.h>
#include <STAGE/eternal_engine_2p/placement.h>
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/spark_particles.h>

extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_01;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST eternal_engine_2p_omochao_models_texture_list;
extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_01_01;
extern NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list;
extern NJS_TEXLIST eternal_engine_2p_ginja_object_models_texture_list;
extern NJS_TEXLIST eternal_engine_2p_monitor_collision_and_rewards_texture_list;
extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_03;
extern NJS_TEXLIST EternalEngine2pStageRuntimeServicesTextureList;
extern NJS_TEXLIST eternal_engine_2p_flash_particle_style_texture_list;
extern NJS_TEXLIST eternal_engine_2p_activation_drifting_particle_settings_texture_list;

NJS_TEXLIST *EternalEngine2pStageRuntimeServicesTextureListPointers[13] = {
#include "assets/stg56D/EternalEngine2pStageRuntimeServicesTextureListPointers.inc"
    EternalEngine2pStageRuntimeServicesTextureListPointers_fields_0(&eternal_engine_2p_stage_effect_texture_texture_list_01, &al_fast_animated_particle_textures, &eternal_engine_2p_omochao_models_texture_list, &eternal_engine_2p_object_meshes_texture_list_01_01, &eternal_engine_2p_chunk_scene_texture_list, &eternal_engine_2p_ginja_object_models_texture_list, &eternal_engine_2p_monitor_collision_and_rewards_texture_list, &eternal_engine_2p_stage_effect_texture_texture_list_03, &eternal_engine_2p_stage_effect_texture_texture_list_02, &EternalEngine2pStageRuntimeServicesTextureList, &eternal_engine_2p_flash_particle_style_texture_list, &eternal_engine_2p_activation_drifting_particle_settings_texture_list),
};

void PlacementTargetRegistryClear(void)
{
    int index;
    for (index = 0; index < 80L; ++index)
  {
        EternalEngine2pPlacementTargetEntries[index].key = 0;
        EternalEngine2pPlacementTargetEntries[index].kind = 0;
        EternalEngine2pPlacementTargetEntries[index].position.x = *(f32 *)&eternal_engine_2p_runtime_service_constants_flash_manager_parameter.value;
        EternalEngine2pPlacementTargetEntries[index].position.y = *(f32 *)&eternal_engine_2p_runtime_service_constants_flash_manager_parameter.value;
        EternalEngine2pPlacementTargetEntries[index].position.z = *(f32 *)&eternal_engine_2p_runtime_service_constants_flash_manager_parameter.value;
    }

}



void PlacementTargetRegistryAdd(task *tp)
{
    taskwk *work = tp->twp;
    if (!(movableObjectUpdateFlags & 1))
  {
        movableObjectUpdateFlags |= 1;
        PlacementTargetRegistryClear();
    }
    if (tp && tp->ocp)
  {
        OBJ_CONDITION *placement = tp->ocp;
        if (placement && placement->pObjEditEntry)
    {
            int i;
            int handle = (int)placement->pObjEditEntry;
            StagePlacementRecord *record = EternalEngine2pPlacementTargetEntries;
            if (handle)
      {
                for (i = 0; i < 80; i++, record++)
                    if (record->key == ((int)handle))
                        return;

                record = EternalEngine2pPlacementTargetEntries;
                for (i = 0; i < 80; i++, record++)
        {
                    if (!record->key)
          {
                        record->key = handle;
                        record->kind = work->ang.x & 0xFF;
                        record->position = work->pos;
                        break;
                    }
                }

      }
        }
    }
}



void PlacementTargetRegistryRemove(task *tp)
{
    if (((movableObjectUpdateFlags & 1) && tp) && tp->ocp)
  {
        OBJ_CONDITION *placement = tp->ocp;
        if (placement && placement->pObjEditEntry)
    {
            int i;
            int handle = (int)placement->pObjEditEntry;
            StagePlacementRecord *record = EternalEngine2pPlacementTargetEntries;
            if (handle)
      {
                for (i = 0; i < 80; i++, record++)
        {
                    if (record->key == ((int)handle))
          {
                        record->key = 0;
                        break;
                    }
                }

      }
        }
    }
}



void PlacementTargetInit(task *original)
{
    task *tp = original;
    LoadTimedBurstTexture();
    PlacementTargetRegistryAdd(tp);
    if (CheckRangeOut(tp))
        return;
    tp->fwp = syCalloc(1, 8);
    if (!tp->fwp)
        return;
    tp->disp = PlacementTargetDisplay;
    tp->disp_sort = PlacementTargetDisplaySorted;
    tp->exec = PlacementTargetExec;
    tp->dest = PlacementTargetDestroy;
    CCL_Init(tp, EternalEngine2pPlacementTargetCollision, 1, 2);
    EnemyAllocWork(tp);
}



void PlacementTargetDestroy(task *tp)
{
    taskwk *work = tp->twp;
    EnemyReleaseGroup(tp);
    if ((tp->ocp && (!work->btimer)) && (!(tp->ocp->ssCondition & 0x8001)))
  {
        AddScore(100);
        PlacementTargetRegistryRemove(tp);
    }
    syFree(tp->fwp);
    tp->fwp = 0;
}



/** Awards points when the target breaks and keeps its hit effects alive briefly before removal. */
void PlacementTargetExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
  {
        if (twp->btimer)
    {
            if (twp->btimer > 20)
      {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
            twp->btimer++;
        }
    else
    {
            StageEnemyContact *work = (StageEnemyContact *)tp->mwp;
            if (((twp->flag & 4) && ((work->player == 0) || (work->player == 1))) || ((twp->cwp->flag & 1) && (twp->cwp->hit_cwp->mytask->twp->id == 7)))
      {
                twp->mode = 1;
                twp->btimer = 1;
                AddScore(100);
                ItemBoxCreateGrowthLimit(&twp->pos, eternalengine_2p_loader_float_value);
                SpawnTimedBurst(6, &twp->pos);
                SE_CallAtPoint(0x100C, 0, 0, 127, &twp->pos);
                PlacementTargetRegistryRemove(tp);
                EternalEngine2pPlacementTargetBreakCount++;
                SetPlayerRumble(work->player, 2, 20, 0);
                if (tp->ocp)
                    Dead(tp);
            }
      else
                CCL_Entry(tp);
        }
    }
}



void PlacementTargetDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    void **model;
    njSetTexture(&eternal_engine_2p_fixture_models_and_collision_texture_list_01);
    model = eternal_engine_2p_fixture_models_and_collision_object;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateY(0, twp->ang.y);
    njRotateX(0, twp->ang.x & 0xFF00);
    if (!twp->btimer)
  {
        if (EternalEngine2pPlacementTargetUseClippedModel)
            ds_DrawModelClip(eternal_engine_2p_fragment_collapse_controls_fragment_collapse_render_info[3]);
        else
            njCnkDrawDirectModel(model[1]);
    }
    njDisableFog();
    gjSetFog();
    njSetTexture(&eternal_engine_2p_stage_accessory_chunk_models_texture_list);
    DrawChunkModelColorMultiply(eternal_engine_2p_stage_accessory_chunk_models_model, InterpolatePackedColors(0xFF202020, 0xFFFFFFFF, EvaluatePeriodicFade(18, 6, 5)));
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}



void PlacementTargetDisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    void **model;
    unsigned int color;
    float fade;
    float size;
    float shade;
    NJS_VECTOR position;
    NJS_VECTOR projected;
    StageRectangle rect;
    njSetTexture(&eternal_engine_2p_fixture_models_and_collision_texture_list_01);
    model = eternal_engine_2p_fixture_models_and_collision_object;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x & 0xFF00);
    if (work->btimer)
  {
        SaveControl3D();
        SaveConstantAttr();
        fade = eternal_engine_2p_placement_target_display_sorted_material_red - (((float)((unsigned int)work->btimer)) / eternal_engine_2p_reward_fade_timer_divisor);
        OffControl3D(0x220);
        OnControl3D(0x10);
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0x900);
        constant_material_set(eternalengine_2p_loader_float_value_2 + fade, eternal_engine_2p_placement_target_display_sorted_material_red, fade, fade);
        njCnkCacheDrawModel(model[1]);
        {
            float zero = eternal_engine_2p_runtime_service_constants_flash_manager_parameter.value;
            constant_material_set(zero, zero, zero, zero);
        }
        LoadConstantAttr();
        LoadControl3D();
    }
    njDisableFog();
    gjSetFog();
    shade = EvaluatePeriodicFade(22, 8, 5);
    color = InterpolatePackedColors(0xFFFF0000u, 0xFFFFFFFFu, shade);
    position = EternalEngine2pPlacementTargetFlarePoint;
    size = EternalEngine2pPlacementTargetFlareSize;
    if (ProjectStagePointToScreen(&position, &projected))
  {
        float shift;
        if (shade > eternalengine_2p_loader_float_value_2)
            shift = eternalengine_2p_loader_float_value_2 * eternal_engine_2p_fragment_collapse_controls_float_value;
        else
            shift = eternalengine_2p_loader_float_value_2 * (-eternal_engine_2p_fragment_collapse_controls_float_value);
        rect.x0 = projected.x - size;
        rect.y0 = shift + ((fade = projected.y) - size);
        rect.x1 = projected.x + size;
        rect.y1 = shift + (fade + size);
        rect.u0 = eternal_engine_2p_runtime_service_constants_flash_manager_parameter.value;
        rect.v0 = *(const f32 *)&eternal_engine_2p_runtime_service_constants_flash_manager_parameter;
        rect.u1 = *((volatile const float *)(&eternal_engine_2p_placement_target_display_sorted_material_red));
        rect.v1 = *((volatile const float *)(&eternal_engine_2p_placement_target_display_sorted_material_red));
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(eternal_engine_2p_fragment_collapse_controls_texture_list);
        gjBeginTexturedQuadDraw(1);
        gjSetQuadTextureAndColor(0, color);
        gjDrawTexturedQuad(&rect, projected.z);
        gjEndScreenTextureQuad();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}



void ObjectEffect0(task *tp)
{
    if (!CheckRangeOut(tp))
  {
        tp->exec = RangeTaskExecute;
        tp->dest = ObjectEffect0Dest;
    }
}





void ObjectEffect0Dest(task *tp)
{
}




void RangeTaskExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 chance = (float)((work->ang.x >> 8) & 255) / 255.0f;
        if (!sa2GameState.timeStopMask && RANDOM_UNIT < chance) {
            NJS_VECTOR velocity;
            u8 effectType;
            f32 initial;
            f32 size;
            velocity.y = work->scl.x + work->scl.y * (RANDOM_UNIT - 0.5f);
            velocity.x = work->scl.y * (RANDOM_UNIT - 0.5f);
            velocity.z = work->scl.y * (RANDOM_UNIT - 0.5f);
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njRotateZ(0, work->ang.z);
            njCalcVector(0, &velocity, &velocity);
            njPopMatrix(1);
            initial = 0.05f + work->scl.z;
            size = initial;
            if (initial > 20.0f) size = 20.0f;
            effectType = work->ang.x & 255;
            switch (effectType) {
            case 0: FallingParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 1: CreateAnimatedEnemyParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 2: CreateSparkParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 3: FlutterParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 4: SineParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 5: CreateDriftParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 6: CreateSurfaceParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 7: SnowParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 8: SpinningParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 9: EmitRingSeed(&work->pos, &velocity, 0.0f, work->pos.y - 0.1f);
            break;
            case 10: SixPointParticle_Create(&work->pos, &velocity, 0.0f, work->pos.y - 0.1f);
            break;
            case 11: CreateStageDriftingParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 12: CreateRandomPhaseParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 13: CreateSnowParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 14: CircleEmitParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 15: FlashTaskCreate(work->pos.x, work->pos.y, work->pos.z, RANDOM_SCALE);
            break;
            case 16: DriftingParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 17: SnowParticleCreateColored(&work->pos, &velocity, RANDOM_SCALE, 0.0f);
            break;
            }
        }
    }
}



size_assert(StagePlacementRecord, 20);

StagePlacementRecord EternalEngine2pPlacementTargetEntries[80];
int EternalEngine2pPlacementTargetBreakCount;
int EternalEngine2pPlacementTargetUseClippedModel;
