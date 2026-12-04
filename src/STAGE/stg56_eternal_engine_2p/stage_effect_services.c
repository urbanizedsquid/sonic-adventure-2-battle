#include <STAGE/eternal_engine_2p/moving_platform.h>
#include <MAIN/rumble_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p/springs.h>

void MobileLandActorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    switch (work->mode)
  {
    case 0:
        tp->disp = ObjectBigJumpDisp;
        tp->dest = ObjectBigJumpDest;
        MobileLandInit(tp);
        break;

    case 1:
        MobileLandUpdate(tp);
        break;

    default:
        work->mode = 0;
        break;

  }

}



void MobileLandInit(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    unsigned flags;
    float radius;
    work->mode = 1;
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = eternal_engine_2p_stage_uv_and_model_object_01;
    object->evalflags &= ~3;
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->model = eternal_engine_2p_stage_uv_and_model_object_01.model;
    object->child = &eternal_engine_2p_stage_uv_and_model_object_02;
    object->sibling = 0;
    radius = 32.0f + object->model->r;
    flags = 0x101;
    if (radius > 200.0f)
  {
    }
  else
    if (radius > 100.0f)
        flags |= 0x20000000;
    else
    if (radius > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    ((s8 *)(&tp->mwp))[0] = 0;
    ((s8 *)(&tp->mwp))[1] = 0;
}



void MobileLandLaunch(task *transfer, int player)
{
    taskwk *work = transfer->twp;
    Angle3 angle;
    NJS_VECTOR position;

    f32 horizontalSpeed;
    f32 verticalSpeed;
    Angle yaw;
    int count = (int)ceilf(work->scl.y);

    horizontalSpeed = work->scl.x;
    position.x = horizontalSpeed;
    verticalSpeed = 3.2f + work->scl.z;
    position.y = verticalSpeed;
    position.z = 0.0f;
    angle.x = 0;
    yaw = work->ang.y + 32768;
    angle.y = yaw;
    angle.z = 0;
    if (count < 0)
        SetPlayerLaunchVelocityAndRotation(player, &position, &angle, -count);
    else
        StartPlayerLaunchWithRotation(player, &position, &angle, count);
    SE_RestartAtPointForFrames(4099, transfer, 1, 0, 120, &transfer->twp->pos);
    if (((s8 *)&transfer->mwp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}



void MobileLandUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&work->pos, 32.0f + object->model->r))
  {
        work->flag |= 0x100;
        if (((s8 *)(&tp->mwp))[0] <= 0)
    {
            if ((playertwp[0] && (playertwp[0]->flag & 3)) && (playerpwp[0]->mlotp == tp))
      {
                ((s8 *)(&tp->mwp))[0] = 20;
                MobileLandLaunch(tp, 0);
            }
        }
    else
    {
            MobileLandLaunch(tp, 0);
            ((s8 *)(&tp->mwp))[0]--;
        }
        if (((s8 *)(&tp->mwp))[1] <= 0)
    {
            if ((playertwp[1] && (playertwp[1]->flag & 3)) && (playerpwp[1]->mlotp == tp))
      {
                ((s8 *)(&tp->mwp))[1] = 20;
                MobileLandLaunch(tp, 1);
            }
        }
    else
    {
            MobileLandLaunch(tp, 1);
            ((s8 *)(&tp->mwp))[1]--;
        }
    }
  else
  {
        work->flag &= ~0x100;
        ((s8 *)(&tp->mwp))[0] = 0;
        ((s8 *)(&tp->mwp))[1] = 0;
    }
}



void ObjectBigJumpDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njSetTexture(eternal_engine_2p_stage_uv_and_model_texture_list_01);
    njCnkDrawDirectModel(eternal_engine_2p_stage_uv_and_model_model_01);
    njSetTexture(eternal_engine_2p_chunk_fixture_models_texture_list);
    AnimateChunkMaterial(eternal_engine_2p_chunk_fixture_models_model, &eternal_engine_2p_stage_uv_and_model_uv_change_info, sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(eternal_engine_2p_chunk_fixture_models_model);
    njPopMatrix(1);
}



void ObjectBigJumpDest(task *tp)
{
    LandRemoveMobileEntry( tp ,  tp ->awp);
    LandFreeMobileObject( tp ->awp);
     tp ->awp = 0;
     tp ->mwp = 0;
}




int PointInOrientedBox(const NJS_VECTOR *origin, const NJS_VECTOR *point, Angle angle, float x, float y, float z)
{
    NJS_VECTOR delta;
    delta.x = point->x - origin->x;
    delta.y = point->y - origin->y;
    delta.z = point->z - origin->z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -angle);
    njCalcVector(0, &delta, &delta);
    njPopMatrixEx();
    if ((((((delta.x < x) && (delta.x > (-x))) && (delta.y < y)) && (delta.y > (-y))) && (delta.z < z)) && (delta.z > (-z)))
  {
        return 1;
    }
    return 0;
}
