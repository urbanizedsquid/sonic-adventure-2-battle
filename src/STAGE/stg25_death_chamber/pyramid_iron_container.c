/** Death Chamber iron crate motion, damage and debris on destruction. */
#include <common/wood_container.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern CCL_INFO death_chamber_stage_collision_shapes_5;
extern WoodFragmentSpec death_chamber_pyramid_iron_container_wood_fragment_spec_records[3];

s32 player_breaks_task(task *, task *);
extern GJS_MODEL death_chamber_stage_ginja_models_2;
extern NJS_TEXLIST death_chamber_stage_texture_lists_24;

void ObjectIronContainerDest(task *);
void ObjectIronContainerExec(task *);
void ObjectIronContainerDisp(task *);

void ObjectContiron(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectIronContainerDisp;
        tp->exec = ObjectIronContainerExec;
        tp->dest = ObjectIronContainerDest;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        work->btimer = (u8)work->ang.z;
        CCL_InitShare(tp, &death_chamber_stage_collision_shapes_5, 1, 4);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        RegisterStackedObject(tp);
    }
}

void ObjectIronContainerDest(task *tp)
{
    taskwk *work = tp->twp;

    UnregisterStackedObject(tp);
    tp->awp = NULL;
}

/** Keeps collision aligned while the crate falls, then handles break attacks and scores the hit. */
void ObjectIronContainerExec(task *tp)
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
    register task *attacker;
    register s32 probability;
    register taskwk *childWork;
    s32 playerIndex;
    taskwk *playerWork;
    playerwk *playerState;
    s32 idleEquipment;
    s32 breakEquipment;
    s32 fragmentIndex;
    s32 group;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if (work->scl.y > 0.0f) {
            /* The original saves the height before applying the drop step. */
            previousHeight = work->scl.y;
            verticalStep = work->scl.z;
            if (work->scl.y < -verticalStep) {
                verticalStep = -work->scl.y;
            }
            work->pos.y += verticalStep;
            work->scl.y += verticalStep;
            work->scl.z = (0.99f * work->scl.z) - 0.08f;
            if (tp->ctp == 0) {
                CreateObjectCollisionChildTask(tp, NULL, NULL, &death_chamber_stage_collision_shapes_5, 1, 0);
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
        if ((work->scl.y <= 0.0f) && (0.0f != work->scl.z)) {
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
                if (player_breaks_task(tp, attacker = CCL_GetHitInfo(tp, remaining)->hit_tp) != 0) {
                    struck = 1;
                    break;
                }
            }
            if (struck != 0) {
                dustPosition = work->pos;
                dustPosition.y += 10.0f;
                SE_CallV2_Timer(0x1011, work, 1, 0x7F, 0x50, &work->pos);
                for (dustIndex = 0; dustIndex < 0xE; ++dustIndex) {
                    AL_CreateSphericalParticleBurst(
                        &dustPosition,
                        7.0f + (3.0f * ((1.0f / 32768.0f) * (f32)rand())),
                        0.5f + ((1.0f / 32768.0f) * (f32)rand()),
                        2.5f + (4.0f * ((1.0f / 32768.0f) * (f32)rand()))
                    );
                }
                work->wtimer = 0;
                work->smode = 1;
                AddScore(0x14);
                if (attacker->twp->id == 1) {
                    playerIndex = IsThisTaskPlayer(attacker);
                    if (playerIndex != -1) {
                        playerWork = playertwp[playerIndex];
                        if (playerWork != 0) {
                            playerState = playerpwp[playerIndex];
                            if (playerState != 0
                                && ((s8)playerState->basechar != 0 || playerWork->mode == 0x45)
                                && ((s8)playerState->basechar != 4 || playerWork->mode == 0x4E)
                                && ((s8)playerState->basechar != 5 || playerWork->mode == 0x4E)) {
                                SetVelocityP(playerIndex, 0.0f, 0.0f, 0.0f);
                                return;
                            }
                        }
                    }
                }
            } else {
                work->wtimer += 1;
                if ((-1000000.0f == tp->awp_value) && ((s32)(work->wtimer & 0x1F) == 0)) {
                    groundAngle.x = 0;
                    groundAngle.y = work->ang.y;
                    groundAngle.z = 0;
                    tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &groundAngle);
                }
                idleEquipment = playerpwp[0]->equipment;
                if ((idleEquipment & 0x08001000) != 0
                    || ((idleEquipment & 0x10) != 0 && (idleEquipment & 0x40008) != 0)) {
                    work->cwp->info->attr |= 0x4000;
                } else {
                    work->cwp->info->attr &= ~0x4000;
                }
                CCL_Entry(tp);
                return;
            }
            break;
        case 1:
            if (work->wtimer == 1) {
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
                    for (fragmentIndex = 0; fragmentIndex < death_chamber_pyramid_iron_container_wood_fragment_spec_records[group].count; ++fragmentIndex) {
                        DebrisCreateChunkFragment(
                            &debrisPosition, 1, &debrisScale, work->ang.y,
                            0.7f + (1.2f * ((1.0f / 32768.0f) * (f32)rand())),
                            (work->ang.x & 1) ? -1000000.0f :
                                (-1000000.0f != tp->awp_value ? tp->awp_value : work->pos.y),
                            death_chamber_pyramid_iron_container_wood_fragment_spec_records[group].model,
                            death_chamber_pyramid_iron_container_wood_fragment_spec_records[group].textures
                        );
                    }
                }
                work->smode = 2;
            }
            breakEquipment = playerpwp[0]->equipment;
            if ((breakEquipment & 0x08001000) != 0
                || ((breakEquipment & 0x10) != 0 && (breakEquipment & 0x40008) != 0)) {
                work->cwp->info->attr |= 0x4000;
                return;
            }
            work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
            return;
        case 2:
            /* The high nibble sets the drop chance and the low nibble selects the reward. */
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

void ObjectIronContainerDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&death_chamber_stage_texture_lists_24);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&death_chamber_stage_ginja_models_2);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
