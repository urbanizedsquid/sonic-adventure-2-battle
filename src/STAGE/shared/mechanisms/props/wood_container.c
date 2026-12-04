


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/wood_container.h"
typedef WoodFragmentSpec ContainerResourceFragmentSpec;
typedef ModelRenderInfo ContainerResourceRenderInfo;

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST shared_breakable_container_models_texture_list_1;
extern NJS_TEXLIST shared_breakable_container_models_texture_list_2;
extern NJS_TEXLIST shared_breakable_container_models_texture_list_3;

extern NJS_CNK_MODEL shared_breakable_container_models_chunk_model_1;
extern NJS_CNK_MODEL shared_breakable_container_models_chunk_model_2;
extern NJS_CNK_MODEL shared_breakable_container_models_chunk_model_3;

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST shared_breakable_container_models_texture_list_1;
extern NJS_TEXLIST shared_breakable_container_models_texture_list_2;
extern NJS_TEXLIST shared_breakable_container_models_texture_list_3;

NJS_TEXLIST *green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_2[5] = { &wood_container_texture_list, &shared_breakable_container_models_texture_list_1, &shared_breakable_container_models_texture_list_2, &shared_breakable_container_models_texture_list_3, NULL };

ContainerResourceFragmentSpec wood_container_resource_descriptor[3] = {
    { &shared_breakable_container_models_texture_list_1, &shared_breakable_container_models_chunk_model_1, 16 },
    { &shared_breakable_container_models_texture_list_2, &shared_breakable_container_models_chunk_model_2, 4 },
    { &shared_breakable_container_models_texture_list_3, &shared_breakable_container_models_chunk_model_3, 4 },
};

ContainerResourceRenderInfo wood_container_render_bindings[4] = {
    { 1, &wood_container_texture_list, 0, NULL },
    { 0, &shared_breakable_container_models_texture_list_1, 0, NULL },
    { 0, &shared_breakable_container_models_texture_list_2, 0, NULL },
    { 0, &shared_breakable_container_models_texture_list_3, 0, NULL },
};






#include "common/wood_container.h"

void ContainerWood(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        s32 stage;
        tp->disp = WoodContainerDisp;
        tp->exec = WoodContainerExec;
        tp->dest = BreakableContainerDestroy;
        stage = GetStageNum();
        switch (stage) {
        case 60:
        case 61:
        case 62:
            tp->disp_sort = WoodContainerDispSort;
            break;
        }
        work->smode = 0;
        tp->awp_value = -1e+06f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_InitShare(tp, wood_container_collision_shapes, 1, CID_OBJECT);
        work->btimer = (u8)work->ang.z;
        RegisterStackedObject(tp);
    }
}

void BreakableContainerDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp->awp = NULL;
}



#pragma push
#pragma opt_propagation off
void WoodContainerExec(task *tp)
{
    NJS_POINT3 rewardPosition;
    s32 rewardItem;
    NJS_VECTOR particlePosition;
    Angle3 shadowAngles;
    NJS_VECTOR breakPosition;
    NJS_VECTOR fragmentPosition;
    NJS_VECTOR fragmentSize;
    playerwk *playerData;
    taskwk *playerWork;
    taskwk *work = tp->twp;
    NJS_POINT2 groundXZ;
    f32 probeHeight;
    f32 groundHeight;
    if (CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        f32 verticalVelocity = work->scl.z;
        f32 step = verticalVelocity;
        if (work->scl.y < -verticalVelocity)
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, wood_container_collision_shapes, 1, 0);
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
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f) {
            const NJS_POINT3 *position = &work->pos;
            EmitRectangularDust(position, 1e+01f, 1e+01f, &work->ang, 8.0f, 1.2f, 0.5f);
        }
    }
    switch (work->smode) {
    case 0: {
        s32 remaining = CCL_GetHitCount(tp);
        s32 struck = 0;
        task *attacker;
        s32 index;
        while (remaining--) {
            attacker = CCL_GetHitInfo(tp, remaining)->hit_tp;
            if (player_attacks_task(tp, attacker)) {
                struck = 1;
                break;
            }
        }
        if (struck) {
            particlePosition = work->pos;
            particlePosition.y += 1e+01f;
            for (index = 0; index < 14; ++index) {
                AL_CreateSphericalParticleBurst(&particlePosition,
                                                7.0f + 3.0f * (3.0517578e-05f * (f32)rand()),
                                                0.5f + 3.0517578e-05f * (f32)rand(),
                                                2.5f + 4.0f * (3.0517578e-05f * (f32)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
            if (attacker->twp->id == 1) {
                s32 player = IsThisTaskPlayer(attacker);
                if (player != -1) {
                    s8 character;
                    playerData = playerpwp[player];
                    character = playerData->basechar;
                    if (character != 0) {
                        s8 mode;
                        playerWork = playertwp[player];
                        mode = playerWork->mode;
                        if (mode != 0x45 && (u8)(character - 4) > 1 && mode != 0x4E)
                            SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            AddScore(20);
        } else {
            ++work->wtimer;
            if (-1e+06f == tp->awp_value && !(work->wtimer & 31)) {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                groundXZ.x = work->pos.x;
                probeHeight = 5.0f + work->pos.y;
                groundXZ.y = work->pos.z;
                groundHeight = GetShadowPos(groundXZ.x, probeHeight, groundXZ.y, &shadowAngles);
                tp->awp_value = groundHeight;
            }
            if (playerpwp[0]->equipment & 0x02000410)
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
            return;
        }
        break;
    }
    case 1: {
        u16 counter;
        s32 group;
        s32 index;
        WoodFragmentSpec *spec;
        ModelRenderInfo *render;
        if (work->wtimer == 1) {
            breakPosition = work->pos;
            AdvanceStackedObjectsAbovePoint(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            fragmentPosition = work->pos;
            fragmentPosition.y += 1e+01f;
            fragmentSize.x = 1e+01f;
            fragmentSize.y = 1e+01f;
            fragmentSize.z = 1e+01f;
            if (wood_container_word_state.enabled) {
                for (group = 0; group < 3; ++group) {
                    spec = &wood_container_resource_descriptor[group];
                    render = &wood_container_render_bindings[group];
                    for (index = 0; index < spec->count; ++index) {
                        /* Canonical trampoline forwards the cache pointer without dereferencing it. */
                        DebrisCreateChunkFragmentDefaultFlags(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            0.7f + 1.2f * (3.0517578e-05f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1e+06f
                                 : ((-1e+06f != tp->awp_value) ? tp->awp_value : work->pos.y)),
                            spec->model, (NJS_CNK_MODEL *)render[1].cachedModel, spec->textures);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {
                    spec = &wood_container_resource_descriptor[group];
                    for (index = 0; index < spec->count; ++index) {
                        DebrisCreateChunkFragment(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            0.7f + 1.2f * (3.0517578e-05f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1e+06f
                                 : ((-1e+06f != tp->awp_value) ? tp->awp_value : work->pos.y)),
                            spec->model, spec->textures);
                    }
                }
            }
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410) {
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
            if (3.0517578e-05f * (f32)rand() < threshold || probability >= 10) {
                rewardPosition.x = work->pos.x;
                rewardPosition.y = 1e+01f + work->pos.y;
                rewardPosition.z = work->pos.z;
                rewardItem = work->btimer & 15;
                CreateResourceMinimalDrop(rewardPosition.x, rewardPosition.y, rewardPosition.z,
                                          rewardItem % 3);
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

#pragma pop

void WoodContainerDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR difference;
    Angle3 angles;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62:
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 9e+02f)
            return;
        break;
    }
    njSetTexture(&wood_container_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;
    SelectShadowTextures(255, &work->pos, wood_container_model.r);
    gjSetTexMtx(&work->pos, &angles);
    gjDrawModel(&wood_container_model);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void WoodContainerDispSort(task *tp)
{

    s32 close;
    taskwk *work;
    s32 index;
    task *nearest;
    NJS_VECTOR difference;
    Angle3 angles;
    f32 nearestDistance;
    close = 0;
    work = tp->twp;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62: {
        nearestDistance = 1e+04f;
        nearest = NULL;
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 9e+02f) {
            close = 1;
            for (index = 0; index < 256; ++index) {
                task **entry = &wood_container_block_state.entries[index];
                task *candidate = *entry;
                if (candidate && candidate->exec == WoodContainerExec) {
                    SubtractVectors(&candidate->twp->pos,
                                    &pCameraLocations[CurrentCameraNumber]->pos, &difference);
                    if (!(njScalor2(&difference) > 9e+02f)) {
                        f32 distance;
                        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt,
                                        &(*entry)->twp->pos, &difference);
                        distance = njScalor(&difference);
                        if (distance < nearestDistance) {
                            nearestDistance = distance;
                            nearest = *entry;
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
            {
                f32 alpha = 0.5f;
                constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
            }
        }
        break;
    }
    }
    njSetTexture(&wood_container_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    if (wood_container_word_state.enabled && !close) {
        ds_DrawModelClip(wood_container_render_bindings[0].cachedModel);
    } else if (close) {
        njCnkDrawDirectModel(&wood_container_chunk_model);
    } else {
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        SelectShadowTextures(255, &work->pos, wood_container_model.r);
        gjSetTexMtx(&work->pos, &angles);
        gjDrawModel(&wood_container_model);
        ClearShadowTextureState();
    }
    OffControl3D(0x2400);
    if (close) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}





#include <common/wood_container.h>
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

WoodRenderCacheState wood_container_word_state;

/* Keep the Stage06 bindings for the shared provider. */





/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */




CCL_INFO wood_container_collision_shapes[1] = {
    {0, 3, 119, 4, 0x00004400u, {0.0f, 10.0f, 0.0f}, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0},
};
