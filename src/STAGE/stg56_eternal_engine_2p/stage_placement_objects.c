/** Eternal Engine 2P breakable placements and the fall of objects that were resting on them. */
#include <STAGE/eternal_engine_2p/omochao.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_fog_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/contact.h>
#include <STAGE/eternal_engine_2p/debris.h>
#include <STAGE/eternal_engine_2p/placement.h>
#include <STAGE/eternal_engine_2p/capsules.h>


















void ObjectOri(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->mwp = syCalloc(1, 4);
        if (tp->mwp)
    {
            if (EternalEngine2pStagePlacementObjectsSignedWordStorage)
                tp->disp = FragmentCollapseDisplayCachedModel;
            else
                tp->disp = FragmentCollapseDisplayGinjaModel;
            tp->exec = ObjectOriExec;
            tp->dest = OOriDestroy;
            work->smode = 0;
            tp->awp_value = -1000000.0f;
            ((StagePlacementBinding *)tp->mwp)->position = 0;
            work->ang.x &= 15;
            work->ang.z &= 31;
            CCL_InitShare(tp, fragmentCollapseCollisionShapes, 1, 4);
            RegisterStageMessagePoint(work->ang.z & 31, &((StagePlacementBinding *)tp->mwp)->position);
            RegisterStackedObject(tp);
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
        }
    }
}



void OOriDestroy(task *tp)
{
    UnregisterStageMessagePoint(&((StagePlacementBinding *)tp->mwp)->position);
    UnregisterStackedObject(tp);
    tp->awp = 0;
    syFree(tp->mwp);
    tp->mwp = 0;
}



/** Queues the break from a linked hit, then drops the objects above before releasing fragments. */
void ObjectOriExec(task *tp)
{
    Angle3 shadowAngles;
    NJS_POINT3 impactPosition;
    NJS_POINT3 piecePosition;
    NJS_VECTOR pieceVelocity;
    taskwk *work = tp->twp;
    s32 i;
    s32 selection;
    if ((work->mode == 0) && CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f)
  {
        f32 step = work->scl.z;
        if (work->scl.y < (-work->scl.z))
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = (0.99f * work->scl.z) - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask((task *)tp, (void *)0, (void *)0, fragmentCollapseCollisionShapes, 1, 0);
        if (tp->ctp)
    {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    }
  else
    if (tp->ctp)
  {
        FreeTaskC(tp);
    }
    if ((work->scl.y <= 0.0f) && (0.0f != work->scl.z))
  {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - (*((f32 *)(&tp->awp)))) < 5.0f)
    {
            NJS_POINT3 *impact = &work->pos;
            EmitRectangularDust((NJS_VECTOR *)impact, 10.0f, 10.0f, (Angle3 *)(&work->ang), 8.0f, 1.2f, 0.5f);
        }
    }
    switch (work->smode)
  {
    case 0:
        if ((*((NJS_POINT3 **)tp->mwp)) || CCL_SearchHitKindTask(tp, 19))
    {
            if (*((NJS_POINT3 **)tp->mwp))
      {
                f32 distance = njDistanceP2P(&work->pos, *((NJS_POINT3 **)tp->mwp)) - 18.0f;
                if (distance < 0.0f)
                    distance = 0.0f;
                tp->work.l = (s32)distance;
            }
      else
                tp->work.l = 1;
            UnregisterStageMessagePoint(&((StagePlacementBinding *)tp->mwp)->position);
            work->wtimer = 0;
            work->smode = 1;
            SE_CallV2_Timer(0x1011, (const void *)(((unsigned long)ObjectOriExec) + ((EternalEngine2pStagePlacementObjectsUnsignedWordStorage++) % 5U)), 1, 112, 60, &work->pos);
            AddScore(20);
            CCL_Entry(tp);
            return;
        }
        ++work->wtimer;
        if ((-1000000.0f == (*((f32 *)(&tp->awp)))) && (!(work->wtimer & 31)))
    {
            shadowAngles.x = 0;
            shadowAngles.y = work->ang.y;
            shadowAngles.z = 0;
            *((f32 *)(&tp->awp)) = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &shadowAngles);
        }
        CCL_Entry(tp);
        return;

    case 1:
        if ((work->wtimer == 0) && (tp->work.l != 0))
    {
            tp->work.l = (s32)(((u32)tp->work.l) - 1U);
            CCL_Entry(tp);
            return;
        }
        if (work->wtimer == 1)
    {
            impactPosition = work->pos;
            AdvanceStackedObjectsAbovePoint(&impactPosition);
        }
        if ((work->wtimer++) > 2U)
    {
            piecePosition = work->pos;
            piecePosition.y += 10.0f;
            pieceVelocity.x = 10.0f;
            pieceVelocity.y = 10.0f;
            pieceVelocity.z = 10.0f;
            if (EternalEngine2pStagePlacementObjectsSignedWordStorage)
      {
                selection = ((s32)(((u32)work->ang.x) & 15U)) % 3;
                if (selection != 2)
        {
                    for (i = 0; i < 3; ++i)
          {
                        s32 j;
                        for (j = 0; j < fragmentCollapseSpecs[i].count; ++j)
            {
                            DebrisCreateChunkFragmentDefaultFlags((NJS_VECTOR *)(&piecePosition), 1, (NJS_VECTOR *)(&pieceVelocity), work->ang.y, 0.7f + (1.2f * (0.000030517578125f * ((f32)rand()))), (selection == 1) ? (-1000000.0f) : ((-1000000.0f != (*((f32 *)(&tp->awp)))) ? (*((f32 *)(&tp->awp))) : (work->pos.y)), fragmentCollapseSpecs[i].model, fragmentCollapseVisuals[i + 1].compiledModel, fragmentCollapseSpecs[i].textures);
                        }

          }

        }
            }
      else
      {
                s32 type = ((s32)(((u32)work->ang.x) & 15U)) % 3;
                if (type != 2)
        {
                    for (i = 0; i < 3; ++i)
          {
                        for (selection = 0; selection < fragmentCollapseSpecs[i].count; ++selection)
            {
                            DebrisCreateChunkFragment((NJS_VECTOR *)(&piecePosition), 1, (NJS_VECTOR *)(&pieceVelocity), work->ang.y, 0.7f + (1.2f * (0.000030517578125f * ((f32)rand()))), (type == 1) ? (-1000000.0f) : ((-1000000.0f != (*((f32 *)(&tp->awp)))) ? (*((f32 *)(&tp->awp))) : (work->pos.y)), fragmentCollapseSpecs[i].model, fragmentCollapseSpecs[i].textures);
                        }

          }

        }
            }
            for (i = 0; i < 14; ++i)
      {
                AL_CreateSphericalParticleBurst((NJS_VECTOR *)(&piecePosition), 7.0f + (3.0f * (0.000030517578125f * ((f32)rand()))), 0.5f + (0.000030517578125f * ((f32)rand())), 2.5f + (4.0f * (0.000030517578125f * ((f32)rand()))));
            }

            work->smode = 2;
        }
        CCL_Entry(tp);
        return;

    case 2:
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        break;

  }

}



void FragmentCollapseDisplayGinjaModel(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(FragmentCollapseTextures);
    if (DisableObjectFog)
  {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(FragmentCollapseModel);
    OffControl3D(0x2400);
    njPopMatrix(1);
    if (DisableObjectFog)
  {
        njEnableFog();
        gjSetFog();
    }
}



void FragmentCollapseDisplayCachedModel(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(FragmentCollapseTextures);
    if (DisableObjectFog)
  {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(fragmentCollapseVisuals[0].compiledModel);
    OffControl3D(0x2400);
    njPopMatrix(1);
    if (DisableObjectFog)
  {
        njEnableFog();
        gjSetFog();
    }
}



void RingGroupBind(task *tp, StageRingSlot *attachment)
{
    taskwk *work = tp->twp;
    if (work->mode == 0) {
        tp->mwp = (motionwk *) attachment ;
        (( StageRingSlot  *)tp->mwp)->child = tp;
        work->mode = 2;
    }
}




void RingGroupUnbind(task *tp)
{
    if ((StageRingSlot *)tp->mwp)
  {
        ((StageRingSlot *)tp->mwp)->flags &= ~1;
        ((StageRingSlot *)tp->mwp)->child = 0;
        tp->mwp = 0;
        tp->mwp = 0;
    }
}

u32 EternalEngine2pStagePlacementObjectsUnsignedWordStorage;
int EternalEngine2pStagePlacementObjectsSignedWordStorage;
