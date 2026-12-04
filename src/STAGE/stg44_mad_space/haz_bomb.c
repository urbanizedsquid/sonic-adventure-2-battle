#include "assets/stg44D/haz_bomb.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern int32_t CheckRangeOut(task *);
extern task *CCL_IsHitPlayer(task *);
extern task *EnemyBombCreate(task *, s32, s32, const NJS_POINT3 *);
extern const float MadSpaceHazBombFloatValues_01[];
extern const float MadSpaceHazBombFloatValues_02[];
extern const float MadSpaceHazBombFloatValues_03[];

void HazBombDestruct(task *tp)
{
}

/** Kicks the mine upward on player contact, then detonates it as the upward motion runs out. */
void HazBombExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (work->mode == 1) {
        work->pos.y += work->scl.z;
        work->scl.z -= MadSpaceHazBombFloatValues_01[0];
        if (work->scl.z < MadSpaceHazBombFloatValues_02[0]) {
            EnemyBombCreate(0, 0, 1, &work->pos);
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            return;
        }
    } else if (CCL_IsHitPlayer(tp)) {
        work->mode = 1;
        work->scl.z = MadSpaceHazBombFloatValues_03[0];
    }
    CCL_Entry(tp);
}

const float MadSpaceHazBombFloatValues_01[] = {
ASSET_MadSpaceHazBombFloatValues_01
};
const float MadSpaceHazBombFloatValues_02[] = {
ASSET_MadSpaceHazBombFloatValues_02
};
const float MadSpaceHazBombFloatValues_03[] = {
ASSET_MadSpaceHazBombFloatValues_03
};

#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern int32_t CheckRangeOut(task *);
#include <common/upgrade_item_effect_and_score_trigger.h>
extern NJS_TEXLIST enemy_bomb_texture_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern CCL_INFO mad_space_scene_collision_shapes_05[];
extern void HazBombExec(task *);
extern void HazBombDestruct(task *);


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
        CCL_Init(tp, mad_space_scene_collision_shapes_05, 1, 4);
    }
}
#undef HazBombDestruct
#undef HazBombExec
#undef HazBombDisplay
