#include <STAGE/eternal_engine_2p/omochao.h>
#include <MAIN/rumble_api.h>
#include <MAIN/clipped_model_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/springs.h>

void DashPadDrawChunk(task *tp)
{
    taskwk *work = tp->twp;
    if (PointPassesDepthLimit(&work->pos, 30.0f))
  {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(eternal_engine_2p_fragment_and_switch_texture_list_02);
        AnimateChunkMaterial(eternal_engine_2p_fragment_and_switch_model_02, &eternal_engine_2p_fragment_and_switch_uv_change_info, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(eternal_engine_2p_fragment_and_switch_model_02);
        njSetTexture(eternal_engine_2p_fragment_and_switch_texture_list_01);
        njCnkDrawDirectModel(eternal_engine_2p_fragment_and_switch_model_01);
        OffControl3D(0x2400);
        njPopMatrixEx();
        *((u16 *)(&tp->mwp)) += 0xE38;
    }
}



void DashPadDrawCached(task *tp)
{
    taskwk *work = tp->twp;
    if (PointPassesDepthLimit(&work->pos, 30.0f))
  {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(eternal_engine_2p_fragment_and_switch_texture_list_02);
        AnimateChunkMaterial(eternal_engine_2p_fragment_and_switch_model_02, &eternal_engine_2p_fragment_and_switch_uv_change_info, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(eternal_engine_2p_fragment_and_switch_model_02);
        njSetTexture(eternal_engine_2p_fragment_and_switch_texture_list_01);
        ds_DrawModelClip(eternal_engine_2p_fragment_and_switch_fragment_collapse_render_info[3]);
        OffControl3D(0x2400);
        njPopMatrixEx();
        *((u16 *)(&tp->mwp)) += 0xE38;
    }
}



void DashPadDestroy(task *tp)
{
    tp->mwp = (void *)0;
    tp->fwp = (void *)0;
    tp->awp = (void *)0;
    FreeTask(tp);
}



/** Launch grounded players along the pad and track a cooldown for its most recent rider. */
void DashPadUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        switch (work->mode)
    {
        case 0:
            *((u16 *)(&tp->mwp)) = 0;
            work->mode = 1;
            work->smode = 13;
            tp->dest = DashPadDestroy;
            if (EternalEngine2pStageLaunchPadSignedWordStorage)
                tp->disp = DashPadDrawCached;
            else
                tp->disp = DashPadDrawChunk;
            CCL_InitShare(tp, eternal_engine_2p_fragment_and_switch_collision_shapes, 1, 4);
            if (work->scl.x <= 0.0f)
                work->scl.x = 14.0f;
            if (work->scl.y <= 0.0f)
                work->scl.y = 60.0f;
            break;

        case 1:
            if (*((unsigned *)(&tp->awp)))
                (*((unsigned *)(&tp->awp)))--;
            {
                task *hit = CCL_IsHitPlayer(tp);
                if (hit)
        {
                    s8 player = (hit != playertp[1]) ? (0) : (1);
                    if ((playertwp[player]->flag & 1) && ((!(*((unsigned *)(&tp->awp)))) || (work->smode != player)))
          {
                        Angle3 angles;
                        NJS_POINT3 velocity = {0.0f, 0.0f, 0.0f};
                        velocity.x = work->scl.x;
                        angles.x = work->ang.x;
                        angles.y = work->ang.y;
                        angles.z = work->ang.z;
                        *((unsigned *)(&tp->awp)) = (int)ceilf(work->scl.y);
                        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angles, *((unsigned *)(&tp->awp)));
                        SE_Call(0x1003, 0, 0, 0);
                        SetPlayerRumble(player, 4, 15, 0);
                        work->smode = player;
                    }
                }
            }
            CCL_Entry(tp);
            break;

        case 2:
            break;

    }

  }
}

int EternalEngine2pStageLaunchPadSignedWordStorage;
