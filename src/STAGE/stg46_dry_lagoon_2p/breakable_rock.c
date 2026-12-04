/** Breakable rocks can be stacked and use two model variants, with optional animal drops. */
#include <common/breakable_rock.h>
/* F017_fn_02 forwards cachedModel through its legacy CHUNK-typed parameter.
 * F017_fn_03 does not read that parameter; no model is reinterpreted. */
/** Register the rock as stackable and retain the placement's drop settings for when it breaks. */
void DLContInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
    {
        tp->disp = DLContDisplay;
        tp->exec = DLContUpdate;
        tp->dest = DLContDestroy;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, &DLContCollisionInfo, 1, 4);
        work->btimer = work->ang.z & 255;
        RegisterStackedObject(tp);
    }
}

void DLContDestroy(task *task)
{
    UnregisterStackedObject( task );
     task -> awp  =  0 ;
}

/** Handle settling and break attacks, drop supported objects, and roll for an animal reward. */
void DLContUpdate(task *tp)
{
    NJS_POINT3 rewardPosition;
    s32 rewardItem;
    s32 probability;
    NJS_VECTOR cameraDelta;
    Angle3 shadowAngles;
    NJS_POINT3 queryPosition;
    NJS_POINT3 fragmentPosition;
    NJS_VECTOR fragmentScale;
    f32 fallSpeed;
    f32 height;
    f32 fallStep;
    s32 playerNumber;
    s32 hitIndex;
    s32 wasHit;
    s32 j;
    s32 i;
    s32 cacheGroup;
    s32 fragmentIndex;
    task *child;
    task *collider;
    taskwk *work;
    taskwk *childWork;
    u16 breakTicks;
    u8 phase;
    u8 padding[4]; // stack padding
    work = tp->twp;
    if (CheckRangeOut((task *)tp) == 0)
    {
        height = work->scl.y;
        if (height > 0.0f)
        {
            fallSpeed = work->scl.z;
            fallStep = fallSpeed;
            if (height < (-fallSpeed))
            {
                fallStep = -height;
            }
            work->pos.y += fallStep;
            work->scl.y += fallStep;
            work->scl.z = (0.99000001f * work->scl.z) - 0.0799999982f;
            if (((task *)tp->ctp) == NULL)
            {
                CreateObjectCollisionChildTask((task *)tp, NULL, NULL, &DLContCollisionInfo, 1, 0);
            }
            child = tp->ctp;
            if (child != NULL)
            {
                childWork = child->twp;
                childWork->pos.x = work->pos.x;
                childWork->pos.z = work->pos.z;
                childWork->pos.y = work->pos.y - work->scl.y;
            }
        }
        else
        if (((task *)tp->ctp) != NULL)
        {
            FreeTaskC((task *)tp);
        }
        if ((work->scl.y <= 0.0f) && (0.0f != work->scl.z))
        {
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
            if (fabsf(work->pos.y - ROCK_FLOOR(tp)) < 5.0f)
            {
                EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.20000005f, 0.5f);
            }
        }
        phase = (u8)work->smode;
        switch ((s8)phase)
        {
        case 0:
            hitIndex = CCL_GetHitCount((task *)tp);
            wasHit = 0;
            while (hitIndex--)
            {
                if (player_attacks_task(tp, CCL_GetHitInfo(tp, hitIndex)->hit_tp))
                {
                    wasHit = 1;
                    break;
                }
            }

            if (wasHit != 0)
            {
                cameraDelta = work->pos;
                cameraDelta.y += 10.0f;
                for (i = 0; i < 14; ++i)
                {
                    AL_CreateSphericalParticleBurst(&cameraDelta, 7.0f + (3.0f * (0.000030517578f * ((f32)rand()))), 0.5f + (0.000030517578f * ((f32)rand())), 2.5f + (4.0f * (0.000030517578f * ((f32)rand()))));
                }

                work->wtimer = 0;
                work->smode = 1;
                SE_CallV2_Timer(0x1010, work, 1, 0x7F, 0x50, &work->pos);
                collider = work->cwp->hit_cwp->mytask;
                if (((u8)collider->twp->id) == 1)
                {
                    playerNumber = IsThisTaskPlayer(collider);
                    if ((playerNumber != (-1)) && ((((s8)((u8)playerpwp[playerNumber]->basechar)) != 0) || (((s8)((u8)playertwp[playerNumber]->mode)) != 0x45)))
                    {
                        SetVelocityP(playerNumber, 0.0f, 0.0f, 0.0f);
                        SetPlayerRumble(playerNumber, 3, 7, 0);
                    }
                }
                AddScore(0x14);
                return;
            }
            work->wtimer += 1;
            if (((-1000000.0f) == ROCK_FLOOR(tp)) && (((s32)(work->wtimer & 0x1F)) == 0))
            {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                ROCK_FLOOR(tp) = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &shadowAngles);
            }
            CCL_Entry((task *)tp);
            return;

        case 1:
            if (((u16)work->wtimer) == 1)
            {
                queryPosition = work->pos;
                AdvanceStackedObjectsAbovePoint(&queryPosition);
            }
            breakTicks = work->wtimer;
            work->wtimer = breakTicks + 1;
            if (breakTicks > 2U)
            {
                fragmentPosition = work->pos;
                fragmentPosition.y += 10.0f;
                fragmentScale.x = 10.0f;
                fragmentScale.y = 10.0f;
                fragmentScale.z = 10.0f;
                if (((s32)DLContUseCachedModels) != 0)
                {
                    for (cacheGroup = 0; cacheGroup < 24; ++cacheGroup)
                    {
                        for (fragmentIndex = 0; fragmentIndex < DLContFragmentSpecs[cacheGroup].count; ++fragmentIndex)
                        {
                            DebrisCreateChunkFragmentDefaultFlags(&fragmentPosition, 1, &fragmentScale, work->ang.y, 0.699999988f + (1.20000005f * (3.05175781e-05f * ((f32)rand()))), (work->ang.x & 1) ? (-1000000.0f) : (((-1000000.0f) != tp->awp_value) ? (tp->awp_value) : (work->pos.y)), DLContFragmentSpecs[cacheGroup].model, (NJS_CNK_MODEL *)DLContRenderInfo[cacheGroup + 1].cachedModel, DLContFragmentSpecs[cacheGroup].textures);
                        }

                    }

                }
                else
                {
                    for (i = 0; i < 24; ++i)
                    {
                        for (j = 0; j < DLContFragmentSpecs[i].count; ++j)
                        {
                            if (((s32)(((s32)fabsf(tp->twp->scl.x)) % 2)) == 0)
                            {
                                DebrisCreateChunkFragment(&fragmentPosition, 1, &fragmentScale, work->ang.y, DLContFragmentBaseSpeed + (DLContFragmentSpeedRange * (3.05175781e-05f * ((f32)rand()))), (work->ang.x & 1) ? (-1000000.0f) : (((-1000000.0f) != tp->awp_value) ? (tp->awp_value) : (work->pos.y)), DLContFragmentSpecs[i].model, DLContFragmentSpecs[i].textures);
                            }
                            else
                            {
                                DebrisCreateChunkFragment(&fragmentPosition, 1, &fragmentScale, work->ang.y, DLContFragmentBaseSpeed + (DLContFragmentSpeedRange * (3.05175781e-05f * ((f32)rand()))), (work->ang.x & 1) ? (-1000000.0f) : (((-1000000.0f) != tp->awp_value) ? (tp->awp_value) : (work->pos.y)), DLContAlternateFragmentSpecs[i].model, DLContAlternateFragmentSpecs[i].textures);
                            }
                        }

                    }

                }
                work->smode = 2;
            }
            CCL_Entry((task *)tp);
            return;

        case 2:
            {
            probability = (work->btimer & 0xF0) >> 4;
            probability &= 15;
            if (probability)
                {
                f32 threshold;
                threshold = 0.1f * ((f32)probability);
                threshold *= 0.1f;
                if (((0.000030517578f * ((f32)rand())) < threshold) || (probability >= 10))
                    {
                    rewardPosition.x = work->pos.x;
                    rewardPosition.y = 10.0f + work->pos.y;
                    rewardPosition.z = work->pos.z;
                    rewardItem = work->btimer & 15;
                    CreateResourceMinimalDrop(rewardPosition.x, rewardPosition.y, rewardPosition.z, rewardItem % 3);
                }
            }
            if (((OBJ_CONDITION *)tp->ocp) != NULL)
                {
                DeadOut((task *)tp);
            }
                else
                {
                FreeTask((task *)tp);
            }
            return;
        }

        }

    }
}
/** In stages with near-camera fading, draw only the rock nearest the camera target among nearby rocks. */
void DLContDisplay(task *tp)
{
    NJS_VECTOR cameraDelta;
    f32 distance;
    f32 closestDistance;
    s32 stage;
    s32 transparent;
    task *rock;
    taskwk *work;
    s32 rockIndex;
    task *closestRock;
    transparent = 0;
    work = tp->twp;
    stage = GetStageNum();
    switch (stage)
    {
    case 60:

    case 61:

    case 62:
        {
        closestDistance = 10000.0f;
        closestRock = NULL;
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &cameraDelta);
        if (njScalor2(&cameraDelta) < 900.0f)
            {
            transparent = 1;
            for (rockIndex = 0; rockIndex < 256; ++rockIndex)
                {
                rock = wood_container_block_state.entries[rockIndex];
                if ((rock != NULL) && (((void (*)(task *))rock->exec) == DLContUpdate))
                    {
                    SubtractVectors(&rock->twp->pos, &pCameraLocations[CurrentCameraNumber]->pos, &cameraDelta);
                    if (!(njScalor2(&cameraDelta) > 900.0f))
                        {
                        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt, &wood_container_block_state.entries[rockIndex]->twp->pos, &cameraDelta);
                        distance = njScalor(&cameraDelta);
                        if (distance < closestDistance)
                            {
                            closestDistance = distance;
                            closestRock = wood_container_block_state.entries[rockIndex];
                        }
                    }
                }
            }

            if (closestRock != tp)
                {
                return;
            }
            {
                SaveControl3D();
                SaveConstantAttr();
                OffControl3D(0x220U);
                OnControl3D(0x810U);
                gjSetRenderControlMask(0xFF, 0x800);
                constant_material_set(0.5f, 1.0f, 1.0f, 1.0f);
            }
        }
        break;
    }

    }

    {
        njSetTexture(DLContTextureLists[((s32)fabsf(tp->twp->scl.x)) % 2]);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        OnControl3D(0x2400U);
        if ((((s32)DLContUseCachedModels) != 0) && (transparent == 0))
        {
            ds_DrawModelClip(DLContRenderInfo[0].cachedModel);
        }
        else
        {
            njCnkDrawDirectModel(DLContChunkModels[((s32)fabsf(tp->twp->scl.x)) % 2]);
        }
        OffControl3D(0x2400U);
        if (transparent != 0)
        {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        njPopMatrixEx();
    }
}

s32 DLContUseCachedModels;

#include "src/STAGE/stg46_dry_lagoon_2p/assets/breakable_rock_settings.inc"
