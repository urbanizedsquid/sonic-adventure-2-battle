#include "src/STAGE/stg59_death_chamber_2p/assets/pyramid_wood_container_stage_resources.inc"

#include <common/wood_container.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern CCL_INFO death_chamber_stage_collision_shapes_4;
void ObjectWoodContainerDest(task *);
void ObjectWoodContainerExec(task *);
void ObjectWoodContainerDisp(task *);

extern WoodFragmentSpec death_chamber_stg59_d_30_wood_fragment_spec_records[3];
extern NJS_TEXLIST death_chamber_stage_texture_lists_20;
extern GJS_MODEL death_chamber_stage_ginja_models_1;

void ObjectContwood(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectWoodContainerDisp;
        tp->exec = ObjectWoodContainerExec;
        tp->dest = ObjectWoodContainerDest;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_InitShare(tp, &death_chamber_stage_collision_shapes_4, 1, 4);
        work->btimer = (u8)work->ang.z;
        RegisterStackedObject(tp);
    }
}

void ObjectWoodContainerDest(task *tp)
{

    taskwk *work = tp->twp;
    UnregisterStackedObject(tp);
    tp->awp = NULL;
}

void ObjectWoodContainerExec(task *tp)
{
    u8 frameReserve[8]; // stack padding
    f32 previousHeight;
    NJS_POINT3 dustPosition;
    Angle3 groundAngle;
    NJS_POINT3 queryPosition;
    NJS_POINT3 debrisPosition;
    NJS_VECTOR debrisScale;
    f32 verticalStep;
    register s32 remaining;
    register s32 dustIndex;
    register s32 struck;
    task *attacker;
    taskwk *childWork;
    s32 playerIndex;
    s32 probability;
    s32 group;
    s32 fragmentIndex;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if (work->scl.y > 0.0f) {
            /* Snapshot the height before clamping the vertical step. */
            previousHeight = work->scl.y;
            verticalStep = work->scl.z;
            if (work->scl.y < -verticalStep) {
                verticalStep = -work->scl.y;
            }
            work->pos.y += verticalStep;
            work->scl.y += verticalStep;
            work->scl.z = (0.99f * work->scl.z) - 0.08f;
            if (tp->ctp == 0) {
                CreateObjectCollisionChildTask(tp, NULL, NULL, &death_chamber_stage_collision_shapes_4, 1, 0);
            }
            if (tp->ctp != 0) {
                childWork = tp->ctp->twp;
                childWork->pos.x = work->pos.x;
                childWork->pos.z = work->pos.z;
                childWork->pos.y = work->pos.y - work->scl.y;
            }
        } else if (tp->ctp != 0) {
            FreeTaskC(tp);
        }
        if ((work->scl.y <= 0.0f) && (work->scl.z != 0.0f)) {
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
            if (fabsf(work->pos.y - tp->awp_value) < 5.0f) {
                EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
            }
        }
        switch (work->smode) {
        case 0:
            remaining = CCL_GetHitCount(tp);
            struck = 0;
            while (remaining--) {
                if (player_attacks_task(tp, attacker = CCL_GetHitInfo(tp, remaining)->hit_tp) != 0) {
                    struck = 1;
                    break;
                }
            }
            if (struck != 0) {
                dustPosition = work->pos;
                dustPosition.y += 10.0f;
                for (dustIndex = 0; dustIndex < 0xE; ++dustIndex) {
                    AL_CreateSphericalParticleBurst(&dustPosition,
                        7.0f + 3.0f * ((1.0f / 32768.0f) * (f32)rand()),
                        0.5f + ((1.0f / 32768.0f) * (f32)rand()),
                        2.5f + 4.0f * ((1.0f / 32768.0f) * (f32)rand()));
                }
                work->wtimer = 0;
                work->smode = 1;
                SE_CallV2_Timer(0x1010, work, 1, 0x7F, 0x50, &work->pos);
                if ((u8)attacker->twp->id == 1) {
                    playerIndex = IsThisTaskPlayer(attacker);
                    if ((playerIndex != -1) && ((s8)(u8)playerpwp[playerIndex]->basechar != 0) && ((s8)(u8)playertwp[playerIndex]->mode != 0x45) && ((s8)(u8)playerpwp[playerIndex]->basechar != 4) && ((s8)(u8)playerpwp[playerIndex]->basechar != 5) && ((s8)(u8)playertwp[playerIndex]->mode != 0x4E)) {
                        SetVelocityP(playerIndex, 0.0f, 0.0f, 0.0f);
                    }
                }
                AddScore(0x14);
                return;
            }
            work->wtimer += 1;
            if ((tp->awp_value == -1000000.0f) && ((s32)(work->wtimer & 0x1F) == 0)) {
                groundAngle.x = 0;
                groundAngle.y = work->ang.y;
                groundAngle.z = 0;
                tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &groundAngle);
            }
            if ((s32)((*playerpwp)->equipment & 0x02000410) != 0) {
                work->cwp->info->attr |= 0x4000;
            } else {
                work->cwp->info->attr &= 0xFFFFBFFF;
            }
            CCL_Entry(tp);
            return;
        case 1:
            if ((u16)work->wtimer == 1) {
                queryPosition = work->pos;
                AdvanceStackedObjectsAbovePoint(&queryPosition);
            }
            if (work->wtimer++ > 2U) {
                debrisPosition = work->pos;
                debrisPosition.y += 10.0f;
                debrisScale.x = 10.0f;
                debrisScale.y = 10.0f;
                debrisScale.z = 10.0f;
                for (group = 0; group < 3; ++group) {
                    for (fragmentIndex = 0; fragmentIndex < (s32)death_chamber_stg59_d_30_wood_fragment_spec_records[group].count; ++fragmentIndex) {
                        DebrisCreateChunkFragment(
                            &debrisPosition, 1, &debrisScale, work->ang.y,
                            0.7f + (1.2f * ((1.0f / 32768.0f) * (f32)rand())),
                            (work->ang.x & 1) ? -1000000.0f :
                                (tp->awp_value != -1000000.0f ? tp->awp_value : work->pos.y),
                            death_chamber_stg59_d_30_wood_fragment_spec_records[group].model,
                            death_chamber_stg59_d_30_wood_fragment_spec_records[group].textures
                        );
                    }
                }
                work->smode = 2;
            }
            if ((s32)((*playerpwp)->equipment & 0x02000410) != 0) {
                work->cwp->info->attr |= 0x4000;
                return;
            }
            work->cwp->info->attr &= 0xFFFFBFFF;
            CCL_Entry(tp);
            return;
        case 2:
            probability = (s32)(work->btimer & 0xF0) >> 4;
            probability &= 0xF;
            if ((probability != 0) && (tp->ocp != 0) && (CheckFlag0x20(tp) == 0)) {
                f32 threshold = 0.1f * (f32)probability;
                threshold *= 0.1f;
                if (((1.0f / 32768.0f) * (f32)rand() < threshold) || (probability >= 10)) {
                    CreateResourceMinimalDrop(work->pos.x, 10.0f + work->pos.y, work->pos.z,
                                              (work->btimer & 0xF) % 3);
                }
                SetFlag0x20(tp);
            }
            if (tp->ocp != 0) {
                DeadOut(tp);
            } else {
                FreeTask(tp);
            }
            return;
        }
    }
}

void ObjectWoodContainerDisp(task *tp)
{
    s32 special = 0;
    taskwk *work = tp->twp;
    NJS_VECTOR difference;
    f32 distance;
    f32 nearestDistance;
    task *nearest;
    s32 index;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62:
        nearestDistance = 10000.0f;
        nearest = NULL;
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 900.0f) {
            special = 1;
            for (index = 0; index < 256; ++index) {
                if (wood_container_block_state.entries[index] != NULL && wood_container_block_state.entries[index]->exec == ObjectWoodContainerExec) {
                    SubtractVectors(&wood_container_block_state.entries[index]->twp->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
                    if (!(njScalor2(&difference) > 900.0f)) {
                        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt, &wood_container_block_state.entries[index]->twp->pos, &difference);
                        if ((distance = njScalor(&difference)) < nearestDistance) {
                            nearestDistance = distance;
                            nearest = wood_container_block_state.entries[index];
                        }
                    }
                }
            }
            if (nearest != tp)
                return;
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0x800);
            constant_material_set(0.5f, 1.0f, 1.0f, 1.0f);
        }
        break;
    }
    njSetTexture(&death_chamber_stage_texture_lists_20);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&death_chamber_stage_ginja_models_1);
    OffControl3D(0x2400);
    if (special) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}
