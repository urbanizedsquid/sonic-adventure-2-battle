
/** Dry Lagoon breakable pots, their debris, and the nearby leaf placement. */
#include <common/ef_crash3d.h>
#include <samt/sonic/shadow.h>
#include <common/stage_collision_model.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/ginja.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *, s8);
task *CCL_IsHitPlayer(task *);
int PlayerCanBreakObject(task *);
void BreakablePotCreateDebris(task *);
void SetPlayerRumble(s32, s32, s32, s32);
extern CCL_INFO dry_lagoon_lagoon_breakable_assets_collision_shapes[];
extern NJS_TEXLIST dry_lagoon_lagoon_breakable_assets_texture_list_1;
extern GJS_MODEL dry_lagoon_lagoon_breakable_assets_geometry_model;
extern int dry_lagoon_lagoon_breakable_assets_signed_words;
extern void (*dry_lagoon_lagoon_breakable_assets_pointer_table[])(task *);
void ObjectTsubo(task *);
void ObjectTsuboDest(task *);
void ObjectTsuboExec(task *);
void ObjectTsuboDisp(task *);
void BreakablePropApplyMode(task *);
void BreakablePotSetSubMode(task *, int);
void BreakablePotWaitForHit(task *);

extern float dry_lagoon_breakable_pot_create_debris_velocity_y;
extern float dry_lagoon_break_fragment_launch_speed;
extern float dry_lagoon_break_fragment_dispersion;
extern ExplosionPiece_t dry_lagoon_lagoon_breakable_assets_explosion_pieces[];

void ObjectTsubo(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectTsuboDisp;
        tp->exec = ObjectTsuboExec;
        tp->dest = ObjectTsuboDest;
        if ((s8)GetSetObjectUserFlag(tp))
            tp->twp->mode = 1;
        else {
            CCL_Init(tp, dry_lagoon_lagoon_breakable_assets_collision_shapes, 2, 4);
            tp->twp->mode = 0;
        }
        tp->twp->smode = -1;
    }
}



void ObjectTsuboDest(task *tp)
{
}


void ObjectTsuboExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        BreakablePropApplyMode(tp);
        dry_lagoon_lagoon_breakable_assets_pointer_table[tp->twp->mode](tp);
    }
}

void ObjectTsuboDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    switch (tp->twp->mode) {
    default:
        break;
    case 0:
        njSetTexture(&dry_lagoon_lagoon_breakable_assets_texture_list_1);
        gjDrawModel(&dry_lagoon_lagoon_breakable_assets_geometry_model);
        break;
    }
    njPopMatrixEx();
}

void BreakablePropApplyMode(task *tp)
{
    taskwk * twp  = tp->twp;
    if ( twp ->smode != -1) {
         twp ->mode =  twp ->smode;
        tp->twp->smode = -1;
    }
}

void BreakablePotSetSubMode(task *tp, int mode)
{
    tp->twp->smode = (signed char)mode;
}

/** Leaves the pot solid until it is hit by an attack that can break it. */
void BreakablePotWaitForHit(task *tp)
{
    task *player;
    if ((tp->twp->cwp->flag & 1) && (player = CCL_IsHitPlayer(tp)) &&
        PlayerCanBreakObject(player)) {
        BreakablePotCreateDebris(tp);
        BreakablePotSetSubMode(tp, 1);
        SE_Call(7, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (signed char)dry_lagoon_lagoon_breakable_assets_signed_words);
        SetPlayerRumble(IsThisTaskPlayer(player), 3, 7, 0);
    } else
        CCL_Entry(tp);
}

void BreakablePotCreateDebris(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR position;
    Angle3 shadow;
    NJS_VECTOR velocity;
    float ground;
    position = work->pos;
    velocity.x = 0.0f;
    velocity.y = dry_lagoon_breakable_pot_create_debris_velocity_y;
    velocity.z = 0.0f;
    ground = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadow);
    DebrisCreateFragmentGroup(
        &position, work->ang.y, dry_lagoon_lagoon_breakable_assets_explosion_pieces, 6,
        dry_lagoon_break_fragment_launch_speed,
        dry_lagoon_break_fragment_dispersion, ground, &velocity, 80);
    SetConditionFlag(tp, 1);
}

#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include <samt/core.h>
#include <samt/sonic/task.h>

extern void RunTriggeredAnimationAltDraw(task *);
extern void RunTriggeredAnimationAltUpdate(task *);
void ObjectLeafDest(task *);
void BreakablePotBroken(task *tp)
{
}

void ObjectLeaf(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp_sort = RunTriggeredAnimationAltDraw;
    tp->exec = RunTriggeredAnimationAltUpdate;
    tp->dest = ObjectLeafDest;
    tp->work.l = 0;
}

void ObjectLeafDest(task *tp)
{
}
