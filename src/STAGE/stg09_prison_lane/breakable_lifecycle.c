/** Prison Lane's shootable object and the debris it leaves when destroyed. */
#include "src/STAGE/stg09_prison_lane/assets/ginja_ig019_models.inc"

#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

void DestroyBreakable(task *tp);
void BreakableDebrisUpdate(task *tp);
void ObjectBombeDisp(task *tp);
void SetConditionFlag(task *tp, s8 flag);
extern CCL_INFO prison_lane_ginja_ig019_models_collision_shapes[];

void ObjectBombe(task *tp)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectBombeDisp;
        tp->exec = BreakableDebrisUpdate;
        tp->dest = DestroyBreakable;
        if (tp->ocp) {
            work->smode = GetSetObjectUserFlag(tp);
        }
        CCL_Init(tp, prison_lane_ginja_ig019_models_collision_shapes, 1, 4);
    }
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

#include <common/breakable_debris_update.h>

extern ExplosionPiece_t prison_lane_breakable_debris_pieces[6];
void DebrisCreateFragmentGroup(NJS_VECTOR *,Angle,ExplosionPiece_t *,s32,f32,f32,f32,NJS_VECTOR *,s32);
void PlayImpact(u32,const NJS_POINT3 *);

/* Literal-tail ownership is qualified separately for each stage binding. */

/** Removes the placed object and creates floor-aware debris when a shot hits. */
void BreakableDebrisUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (CCL_GetBulletHitTask(tp)) {
            NJS_POINT3 position;
            Angle3 shadowAngle;
            NJS_VECTOR velocity;
            f32 floor;
            position = work->pos;
            velocity.x = 0.0f;
            velocity.y = 0.7f;
            velocity.z = 0.0f;
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            AddScore(20);
            floor = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadowAngle);
            DebrisCreateFragmentGroup(&position, work->ang.y, prison_lane_breakable_debris_pieces, 6, 0.9f, 0.5f, floor, &velocity, 0x70);
            PlayImpact(9, &work->pos);
        } else CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
extern NJS_TEXLIST prison_lane_ginja_ig019_models_texture_list_1;
extern GJS_OBJECT prison_lane_ginja_ig019_models_geometry_object;
extern void late_DrawModel(GJS_MODEL *);
/** The placed breakable object's intact model draw before its debris takes over. */
void ObjectBombeDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&prison_lane_ginja_ig019_models_texture_list_1);
    late_DrawModel(prison_lane_ginja_ig019_models_geometry_object.model);
    njPopMatrixEx();
}
