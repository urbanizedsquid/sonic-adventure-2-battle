/** Eternal Engine 2P's rotating floor hazard and the trail it emits near the floor. */
#include <STAGE/eternal_engine_2p/rotating_platform.h>
#include <MAIN/clipped_model_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/particle_emitter.h>
#include <STAGE/eternal_engine_2p/moving_platform.h>

size_assert(StageGateWork, 8);
static_assert(offsetof(StageGateWork, hinge) == 0);
static_assert(offsetof(StageGateWork, baselineHeight) == 4);

void RotatingPlatformDrawShadow(task *tp, NJS_VECTOR *offset, float scale)
{
    njPushMatrixEx();
    njTranslate(0, offset->x, (0.1f) + offset->y, offset->z);
    njScale(0, scale, (1.0f), scale);
    DrawRingShadow();
    njPopMatrix(1);
}

void RotatingPlatformInitialize(task *tp)
{
    taskwk *work = tp->twp;
    int zero;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(StageGateWork));
    if (!((StageGateWork *)tp->mwp))
        return;
    if (EternalEngine2pRotatingPlatformUseClippedModels)
        tp->disp = RotatingPlatformDisplayClipped;
    else
  {
        tp->disp = RotatingPlatformDisplayChunk;
        if (!(work->ang.z & 1))
            tp->disp_sort = RotatingPlatformDisplayShadows;
    }
    tp->exec = RotatingPlatformExecute;
    tp->dest = ObjectIronBall2Dest;
    zero = 0;
    work->mode = zero;
    work->ang.x = zero;
    work->ang.z &= 3;
    CCL_Init(tp, EternalEngine2pRotatingPlatformCollisionInfo, 4, 4);
    work->cwp->info[1].center.x = ((1.0f) + work->scl.x) * (2e+01f);
    work->cwp->info[2].center.x = -(((1.0f) + work->scl.x) * (2e+01f));
    work->cwp->info[3].b = ((1.0f) + work->scl.x) * (2e+01f);
    CCL_CalcRangeFromWork(work->cwp);
    ((StageGateWork *)tp->mwp)->baselineHeight = work->pos.y;
    work->wtimer = 1;
    work->ang.y = zero;
    ((StageGateWork *)tp->mwp)->hinge = zero;
    work->btimer = zero;
    tp->work.f = (-1e+06f);
}

void ObjectIronBall2Dest(task *tp)
{
    syFree((StageGateWork *)tp->mwp);
    tp->mwp = 0;
}

/** Finds the floor before the rotating arms begin throwing off particles. */
void RotatingPlatformExecute(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 queryPosition;
    Angle3 shadowResult;
    NJS_VECTOR inputVelocity;
    NJS_VECTOR worldVelocity;
    NJS_VECTOR armOffset;
    NJS_VECTOR worldPoint;
  u8 padding[8]; // stack padding

    if (CheckRangeOut(tp))
        return;
    CCL_Entry(tp);
    if (work->wtimer)
  {
        if (work->wtimer == 1)
    {
            f32 height;
            queryPosition.x = work->pos.x;
            queryPosition.y = 10.0f + work->pos.y;
            queryPosition.z = work->pos.z;
            height = GetShadowPos(queryPosition.x, queryPosition.y, queryPosition.z, &shadowResult);
            tp->work.f = height;
            if ((-1e+06f) != height)
      {
                if (!(work->ang.z & 2))
                    work->pos.y = height;
                work->wtimer = 0;
            }
      else
                work->wtimer = 40;
        }
    else
            work->wtimer--;
    }
  else
    if (((!sa2GameState.timeStopMask) && (!(work->ang.z & 1))) && ((work->btimer++) > 6))
  {
        work->btimer = 0;
        inputVelocity.x = (0.0f);
        inputVelocity.y = (0.0f);
        inputVelocity.z = -(((6.28f) * ((2e+01f) * ((1.0f) + work->scl.x))) * (((1.0f) + work->scl.y) / (3.6e+02f)));
        armOffset.x = (2e+01f) * ((1.0f) + work->scl.x);
        armOffset.y = (0.0f);
        armOffset.z = (0.0f);
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &armOffset, &worldPoint);
        njCalcVector(0, &inputVelocity, &worldVelocity);
        CreateSurfaceParticle(&worldPoint, &worldVelocity, EternalEngine2pRotatingPlatformParticleScalar);
        njRotateY(0, 0x8000);
        njCalcPoint(0, &armOffset, &worldPoint);
        njCalcVector(0, &inputVelocity, &worldVelocity);
        CreateRandomPhaseParticle(&worldPoint, &worldVelocity, EternalEngine2pRotatingPlatformParticleScalar);
        njPopMatrix(1);
    }
    if (work->ang.z & 2)
  {
        switch (work->mode)
    {
        default:
            work->pos.y += (0.1f);
            if (work->pos.y > (work->scl.z + ((StageGateWork *)tp->mwp)->baselineHeight))
      {
                work->pos.y = work->scl.z + ((StageGateWork *)tp->mwp)->baselineHeight;
                work->mode = 2;
            }
            break;

        case 2:
            work->pos.y -= (0.1f);
            if (work->pos.y < ((-work->scl.z) + ((StageGateWork *)tp->mwp)->baselineHeight))
      {
                work->pos.y = (-work->scl.z) + ((StageGateWork *)tp->mwp)->baselineHeight;
                work->mode = 1;
            }
            break;

    }

  }
    if (!sa2GameState.timeStopMask)
  {
        work->ang.y += (int)((182.04445f) * ((1.0f) + work->scl.y));
        ((StageGateWork *)tp->mwp)->hinge -= (int)((182.04445f) * ((3.6e+02f) * ((((6.28f) * ((2e+01f) * ((1.0f) + work->scl.x))) * (((1.0f) + work->scl.y) / (3.6e+02f))) / (69.08f))));
        SE_CallV2_Timer(0x1019, work, 1, 0, 0x1E, &work->pos);
    }
}

void RotatingPlatformDisplayChunk(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(0);
    njTranslate(0, work->pos.x, (1e+01f) + work->pos.y, work->pos.z);
    njRotateY(0, work->ang.y);
    njSetTexture(eternal_engine_2p_prop_model_catalog_texture_list_01);
    njCnkCacheDrawModel(&eternal_engine_2p_prop_model_catalog_model_03);
    njPushMatrix(0);
    njScale(0, (1.0f) + work->scl.x, (1.0f), (1.0f));
    njCnkCacheDrawModel(&eternal_engine_2p_prop_model_catalog_model_02);
    njPopMatrix(1);
    njPushMatrix(0);
    njTranslate(0, (2e+01f) * ((1.0f) + work->scl.x), (0.0f), (0.0f));
    njRotateX(0, ((StageGateWork *)tp->mwp)->hinge);
    njSetTexture(eternal_engine_2p_marker_and_chunk_mesh_texture_list_02);
    njCnkCacheDrawModel(&eternal_engine_2p_prop_model_catalog_model_01);
    njPopMatrix(1);
    njPushMatrix(0);
    njScale(0, -((1.0f) + work->scl.x), (1.0f), (1.0f));
    njCnkCacheDrawModel(&eternal_engine_2p_prop_model_catalog_model_02);
    njPopMatrix(1);
    njTranslate(0, -((2e+01f) * ((1.0f) + work->scl.x)), (0.0f), (0.0f));
    njRotateX(0, -((StageGateWork *)tp->mwp)->hinge);
    njRotateY(0, 0x8000);
    njSetTexture(eternal_engine_2p_marker_and_chunk_mesh_texture_list_02);
    njCnkCacheDrawModel(&eternal_engine_2p_prop_model_catalog_model_01);
    njPopMatrix(1);
}

void RotatingPlatformDisplayShadows(task *tp)
{
    taskwk *work = tp->twp;
    if (!(work->ang.z & 1))
  {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, (0.1f) + tp->work.f, work->pos.z);
        njRotateY(0, work->ang.y);
        RotatingPlatformDrawShadow(tp, EternalEngine2pRotatingPlatformGroundShadowOffset, EternalEngine2pRotatingPlatformCenterShadowScale);
        njPushMatrix(0);
        njTranslate(0, (2e+01f) * ((1.0f) + work->scl.x), (0.0f), (0.0f));
        RotatingPlatformDrawShadow(tp, EternalEngine2pRotatingPlatformGroundShadowOffset, EternalEngine2pRotatingPlatformEndShadowScale);
        njPopMatrix(1);
        njTranslate(0, -((2e+01f) * ((1.0f) + work->scl.x)), (0.0f), (0.0f));
        RotatingPlatformDrawShadow(tp, EternalEngine2pRotatingPlatformGroundShadowOffset, EternalEngine2pRotatingPlatformEndShadowScale);
        njPopMatrix(1);
    }
}

void RotatingPlatformDisplayClipped(task *tp)
{
    taskwk *work = tp->twp;
    GJS_MODEL **bar;
    GJS_MODEL **end;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, (1e+01f) + work->pos.y, work->pos.z);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(eternal_engine_2p_prop_model_catalog_texture_list_01);
    ds_DrawModelClip(eternal_engine_2p_prop_model_catalog_model_registry_slot_values[3].model);
    RotatingPlatformDrawShadow(tp, EternalEngine2pRotatingPlatformModelShadowOffset, EternalEngine2pRotatingPlatformCenterShadowScale);
    njScale(0, (1.0f) + work->scl.x, (1.0f), (1.0f));
    bar = &eternal_engine_2p_prop_model_catalog_model_registry_slot_values[5].model;
    ds_DrawModelClip(*bar);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, (2e+01f) * ((1.0f) + work->scl.x), (0.0f), (0.0f));
    RotatingPlatformDrawShadow(tp, EternalEngine2pRotatingPlatformModelShadowOffset, EternalEngine2pRotatingPlatformEndShadowScale);
    njRotateX(0, ((StageGateWork *)tp->mwp)->hinge);
    njSetTexture(eternal_engine_2p_marker_and_chunk_mesh_texture_list_02);
    end = &eternal_engine_2p_prop_model_catalog_model_registry_slot_values[1].model;
    ds_DrawModelClip(*end);
    njPopMatrixEx();
    njPushMatrixEx();
    njScale(0, -((1.0f) + work->scl.x), (1.0f), (1.0f));
    ds_DrawModelClip(*bar);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, -((2e+01f) * ((1.0f) + work->scl.x)), (0.0f), (0.0f));
    RotatingPlatformDrawShadow(tp, EternalEngine2pRotatingPlatformModelShadowOffset, EternalEngine2pRotatingPlatformEndShadowScale);
    njRotateX(0, -(((StageGateWork *)tp->mwp)->hinge));
    njRotateY(0, 0x8000);
    njSetTexture(eternal_engine_2p_marker_and_chunk_mesh_texture_list_02);
    ds_DrawModelClip(*end);
    njPopMatrix(2);
}


int EternalEngine2pRotatingPlatformUseClippedModels;
