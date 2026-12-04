#include <include/STAGE/stg50_mad_space_2p/stage_private.h>

void HazBombDestruct(task *tp)
{
}

#define HazBombGravity 0.06f
#define HazBombStopSpeed 0.0f
#define HazBombLaunchSpeed 2.5f
/** Kicks the mine upward on player contact, then detonates it as the upward motion runs out. */
void HazBombExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (work->mode == 1) {
        work->pos.y += work->scl.z;
        work->scl.z -= HazBombGravity;
        if (work->scl.z < HazBombStopSpeed) {
            EnemyBombCreate(0, 0, 1, &work->pos);
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            return;
        }
    } else if (CCL_IsHitPlayer(tp)) {
        work->mode = 1;
        work->scl.z = HazBombLaunchSpeed;
    }
    CCL_Entry(tp);
}


void HazBombDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&enemy_bomb_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njCnkDrawDirectModel(&enemy_bomb_chunk_model_02);
    njPopMatrixEx();
}

void ObjectHazBomb(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = HazBombDisplay;
        tp->exec = HazBombExec;
        tp->dest = HazBombDestruct;
        CCL_Init(tp, mad_space_2p_sikake_46_47_model_collision_shapes_02, 1, 4);
    }
}
#undef HazBombDestruct
#undef HazBombExec
#undef HazBombDisplay
