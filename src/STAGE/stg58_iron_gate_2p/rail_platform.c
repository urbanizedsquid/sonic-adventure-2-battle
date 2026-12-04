/** Iron Gate rail lifts shuttle between placement endpoints and resume their saved state. */
/* Iron Gate rail-platform lifecycle. */
#include "OBJECT/rail_platform.h"

extern NJS_OBJECT iron_gate_2p_ginja_scene_object_04;
extern task *iron_gate_2p_ginja_scene_task_pointers[5];
extern HarmonicTerm iron_gate_2p_ginja_scene_harmonic_term_values[4];
extern f32 irongate_2p_render_float_value;
extern f32 irongate_2p_render_float_value_2;
extern CCL_INFO iron_gate_2p_ginja_scene_collision_shapes[];
f32 RailPlatformEvaluateWaves(HarmonicTerm *, int, u16);
void RailPlatformDest(task *);
void RailPlatformRumbleRiders(task *);
void RailPlatformExecute(task *);

#include <MAIN/task_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST iron_gate_2p_ginja_scene_texture_list;
extern GJS_OBJECT iron_gate_2p_ginja_scene_object_03;
extern void late_DrawModel(GJS_MODEL *model);

f32 RailPlatformEvaluateWaves(HarmonicTerm *terms, int count, u16 phase)
{
    f32 sum = 0.0f;
    while (count--)
  {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }

    return sum;
}

void ObjectElv(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 attributes;
    f32 radius;
    s8 savedFlags;
    int slot;
    if (CheckRangeOut(tp))
  {
        return;
    }
    tp->mwp = syCalloc(1, sizeof(RailPlatformWork));
    if (!tp->mwp)
  {
        return;
    }
    tp->disp = DisplayRailPlatform;
    tp->exec = RailPlatformExecute;
    tp->dest = RailPlatformDest;
    work->mode = 1;
    RAIL_WORK(tp)->origin = work->pos;
    work->btimer = 120;
    if (tp->ocp)
  {
        savedFlags = GetSetObjectUserFlag(tp);
        if (savedFlags & 1)
    {
            work->mode = 2;
        }
    else
    {
            work->mode = 1;
        }
        if (savedFlags & 2)
    {
            work->smode = 2;
        }
    }
  else
  {
        work->mode = 1;
    }
    if (work->mode == 2)
  {
        work->pos = work->scl;
    }
  else
  {
        work->pos = RAIL_WORK(tp)->origin;
    }
    object = &RAIL_WORK(tp)->object;
    *object = iron_gate_2p_ginja_scene_object_04;
    object->evalflags &= ~3;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->ang.x = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y - 40.0f;
    object->pos.z = work->pos.z;
    attributes = 0x08000001;
    radius = 15.0f + object->model->r;
    if (!(radius > 200.0f))
  {
        if (radius > 100.0f)
    {
            attributes |= 0x20000000;
        }
    else
      if (radius > 30.0f)
    {
            attributes |= 0x40000000;
        }
    else
    {
            attributes |= 0x60000000;
        }
    }
    LandAddMobileEntry(attributes, tp, object);
    RAIL_WORK(tp)->firstCollisionOffset = -9.5f;
    RAIL_WORK(tp)->fourthCollisionOffset = -9.5f;
    CCL_Init(tp, iron_gate_2p_ginja_scene_collision_shapes, 4, 4);
    for (slot = 0; slot < 5; slot++)
  {
        if (!iron_gate_2p_ginja_scene_task_pointers[slot])
    {
            iron_gate_2p_ginja_scene_task_pointers[slot] = tp;
            break;
        }
    }

}

void RailPlatformDest(task *tp)
{
    taskwk *work = tp->twp;
    int slot;
    for (slot = 0; slot < 5; slot++)
  {
        if (iron_gate_2p_ginja_scene_task_pointers[slot] == tp)
    {
            iron_gate_2p_ginja_scene_task_pointers[slot] = 0;
        }
    }

    if (tp->ocp)
  {
        SetConditionFlag(tp, ((work->smode == 2) ? 2 : 0)
        | ((work->mode == 2) ? 1 : 0));
    }
    if (RAIL_WORK(tp)->object.model)
  {
        LandRemoveMobileEntry(tp, &RAIL_WORK(tp)->object);
    }
    syFree(tp->mwp);
    tp->mwp = 0;
}

void RailPlatformRumbleRiders(task *tp)
{
    u16 ticks = tp->twp->wtimer;
    int player;
    if ((ticks > 15) && ((ticks % 25) == 0))
  {
        for (player = 0; (player < 2) && playertwp[player]; player++)
    {
            if (IsPlayerOnMobileLandTask(player, tp))
      {
                SetPlayerRumble(player, 1, 12, 1);
            }
        }

  }
}

void RailPlatformExecute(task *tp)
{
  u8 framePad[16]; // stack padding
    taskwk *work = tp->twp;
    NJS_POINT3 previousPosition;
    f32 previousBob;
    int ready;
    int occupied;
    int player;
    int index;
    int riderIndex;
    if (CheckRangeOut(tp))
  {
        return;
    }
    previousPosition = work->pos;
    previousBob = RAIL_WORK(tp)->bobOffset;
    if (work->smode == 1)
  {
        switch (work->mode)
    {
        case 1:
      {
            NJS_VECTOR targetDirection;
            Angle3 emissionAngle;
            f32 scale;
            RAIL_WORK(tp)->firstCollisionOffset += irongate_2p_render_float_value_2;
            RAIL_WORK(tp)->fourthCollisionOffset += irongate_2p_render_float_value_2;
            if (RAIL_WORK(tp)->firstCollisionOffset > 0.0f)
        {
                RAIL_WORK(tp)->firstCollisionOffset = 0.0f;
            }
            if (RAIL_WORK(tp)->fourthCollisionOffset > 0.0f)
        {
                RAIL_WORK(tp)->fourthCollisionOffset = 0.0f;
            }
            if ((RAIL_WORK(tp)->firstCollisionOffset >= 0.0f) && (RAIL_WORK(tp)->fourthCollisionOffset >= 0.0f))
        {
                if (work->wtimer == 0)
          {
                    SetPlayerRumble(0, 6, 20, 0);
                }
                RAIL_WORK(tp)->firstCollisionOffset = 0.0f;
                RAIL_WORK(tp)->fourthCollisionOffset = 0.0f;
                targetDirection.x = work->scl.x - work->pos.x;
                targetDirection.y = work->scl.y - work->pos.y;
                targetDirection.z = work->scl.z - work->pos.z;
                scale = njScalor(&targetDirection);
                scale = (scale > irongate_2p_render_float_value) ? (irongate_2p_render_float_value / scale) : (1.0f);
                targetDirection.x *= scale;
                targetDirection.y *= scale;
                targetDirection.z *= scale;
                work->pos.x += targetDirection.x;
                work->pos.y += targetDirection.y;
                work->pos.z += targetDirection.z;
                if (scale == 1.0f)
          {
                    emissionAngle.x = 0;
                    emissionAngle.y = work->ang.y;
                    emissionAngle.z = 0;
                    work->smode = (work->ang.x & 1) ? 2 : 0;
                    work->mode = 2;
                    work->wtimer = 0;
                    RAIL_WORK(tp)->springVelocity = 0.5f;
                    EmitRectangularFadingDust(&work->pos, 42.0f, 40.0f, &emissionAngle, 7.0f, 0.7f, 0.15f);
                    SE_CallTimed(13, work, 1, 0, 60);
                    SE_CallTimed(0x1021, work, 1, 0, 60);
                }
          else
          {
                    SE_CallTimed(12, work, 1, 0, 20);
                    RailPlatformRumbleRiders(tp);
                }
            }
            break;
        }

        case 2:
      {
            NJS_VECTOR returnDirection;
            Angle3 emissionAngle;
            f32 scale;
            RAIL_WORK(tp)->firstCollisionOffset += irongate_2p_render_float_value_2;
            RAIL_WORK(tp)->fourthCollisionOffset += irongate_2p_render_float_value_2;
            if (RAIL_WORK(tp)->firstCollisionOffset > 0.0f)
        {
                RAIL_WORK(tp)->firstCollisionOffset = 0.0f;
            }
            if (RAIL_WORK(tp)->fourthCollisionOffset > 0.0f)
        {
                RAIL_WORK(tp)->fourthCollisionOffset = 0.0f;
            }
            if ((RAIL_WORK(tp)->firstCollisionOffset >= 0.0f) && (RAIL_WORK(tp)->fourthCollisionOffset >= 0.0f))
        {
                if (work->wtimer == 0)
          {
                    SetPlayerRumble(0, 6, 20, 0);
                }
                returnDirection.x = RAIL_WORK(tp)->origin.x - work->pos.x;
                returnDirection.y = RAIL_WORK(tp)->origin.y - work->pos.y;
                returnDirection.z = RAIL_WORK(tp)->origin.z - work->pos.z;
                scale = njScalor(&returnDirection);
                scale = (scale > irongate_2p_render_float_value) ? (irongate_2p_render_float_value / scale) : (1.0f);
                returnDirection.x *= scale;
                returnDirection.y *= scale;
                returnDirection.z *= scale;
                work->pos.x += returnDirection.x;
                work->pos.y += returnDirection.y;
                work->pos.z += returnDirection.z;
                if (scale == 1.0f)
          {
                    emissionAngle.x = 0;
                    emissionAngle.y = work->ang.y;
                    emissionAngle.z = 0;
                    work->smode = (work->ang.x & 1) ? 2 : 0;
                    work->mode = 1;
                    work->wtimer = 0;
                    RAIL_WORK(tp)->springVelocity = 0.5f;
                    EmitRectangularFadingDust(&work->pos, 42.0f, 40.0f, &emissionAngle, 7.0f, 0.7f, 0.15f);
                    SE_CallTimed(13, work, 1, 0, 60);
                    SE_CallTimed(0x1021, work, 1, 0, 60);
                }
          else
          {
                    SE_CallTimed(12, work, 1, 0, 20);
                    RailPlatformRumbleRiders(tp);
                }
            }
            break;
        }

    }

    }
  else
  {
        ready = 0;
        if (work->mode == 1)
    {
            if ((RAIL_WORK(tp)->firstCollisionOffset <= (-9.5f)) && (RAIL_WORK(tp)->fourthCollisionOffset <= (-9.5f)))
      {
                ready = 1;
            }
      else
      {
                RAIL_WORK(tp)->firstCollisionOffset -= irongate_2p_render_float_value_2;
                RAIL_WORK(tp)->fourthCollisionOffset -= irongate_2p_render_float_value_2;
                if (RAIL_WORK(tp)->firstCollisionOffset < (-9.5f))
        {
                    RAIL_WORK(tp)->firstCollisionOffset = -9.5f;
                }
                if (RAIL_WORK(tp)->fourthCollisionOffset < (-9.5f))
        {
                    RAIL_WORK(tp)->fourthCollisionOffset = -9.5f;
                }
                if ((RAIL_WORK(tp)->firstCollisionOffset <= (-9.5f)) && (RAIL_WORK(tp)->fourthCollisionOffset <= (-9.5f)))
        {
                    SE_Call(3, 0, 0, 0);
                }
            }
        }
    else
    {
            if (RAIL_WORK(tp)->fourthCollisionOffset <= (-9.5f))
      {
                ready = 1;
            }
      else
      {
                RAIL_WORK(tp)->fourthCollisionOffset -= irongate_2p_render_float_value_2;
                if (RAIL_WORK(tp)->fourthCollisionOffset <= (-9.5f))
        {
                    RAIL_WORK(tp)->fourthCollisionOffset = -9.5f;
                    SE_Call(3, 0, 0, 0);
                }
            }
        }
        if (ready && (work->smode == 0))
    {
            occupied = 0;
            for (player = 0; (player < 2) && playertwp[player]; player++)
      {
                if (IsPlayerOnMobileLandTask(player, tp))
        {
                    if (work->btimer >= 120)
          {
                        Angle3 emissionAngle;
                        work->smode = 1;
                        RAIL_WORK(tp)->springVelocity = -0.3f;
                        emissionAngle.x = 0;
                        emissionAngle.y = work->ang.y;
                        emissionAngle.z = 0;
                        EmitRectangularDust(&work->pos, 40.0f, 40.0f, &emissionAngle, 5.0f, 0.5f, 0.1f);
                        SE_Call(2, 0, 0, 0);
                        SetPlayerRumble(player, 2, 15, 0);
                    }
                    occupied = 1;
                    break;
                }
            }

            if (occupied)
      {
                work->btimer = 0;
            }
      else
        if (work->btimer < 120)
      {
                work->btimer++;
            }
        }
    }
    if (((work->smode != 0) && (RAIL_WORK(tp)->firstCollisionOffset == 0.0f)) && (RAIL_WORK(tp)->fourthCollisionOffset == 0.0f))
  {
        work->wtimer++;
    }
    RAIL_WORK(tp)->bobOffset = RailPlatformEvaluateWaves(iron_gate_2p_ginja_scene_harmonic_term_values, 4, work->wtimer);
    RAIL_WORK(tp)->springVelocity = (0.5f * (-RAIL_WORK(tp)->springDisplacement)) + (0.94f * RAIL_WORK(tp)->springVelocity);
    RAIL_WORK(tp)->springDisplacement += RAIL_WORK(tp)->springVelocity;
    RAIL_WORK(tp)->bobOffset += RAIL_WORK(tp)->springDisplacement;
    for (riderIndex = 0; (riderIndex < 2) && playertwp[riderIndex]; riderIndex++)
  {
        tp->fwp[riderIndex].pos_spd.x = work->pos.x - previousPosition.x;
        tp->fwp[riderIndex].pos_spd.y = (RAIL_WORK(tp)->bobOffset + (work->pos.y - previousPosition.y)) - previousBob;
        tp->fwp[riderIndex].pos_spd.z = work->pos.z - previousPosition.z;
    }

    RAIL_WORK(tp)->object.pos.x = work->pos.x;
    RAIL_WORK(tp)->object.pos.y = (work->pos.y - 40.0f) + RAIL_WORK(tp)->bobOffset;
    RAIL_WORK(tp)->object.pos.z = work->pos.z;
    if (RAIL_WORK(tp)->object.model)
  {
        if (EitherPlayerWithinSphere(&RAIL_WORK(tp)->object.pos, 15.0f + RAIL_WORK(tp)->object.model->r))
    {
            work->flag |= 0x100;
        }
    else
    {
            work->flag &= ~0x100;
        }
    }
    for (index = 0; index < 4; index++)
  {
        f32 offset = (index == 3) ? (RAIL_WORK(tp)->fourthCollisionOffset) : (RAIL_WORK(tp)->firstCollisionOffset);
        work->cwp->info[index].center.y = ((4.75f + RAIL_WORK(tp)->bobOffset) + offset) - 0.5f;
    }

    if (RAIL_WORK(tp)->fourthCollisionOffset == (-9.5f))
  {
        work->cwp->info[3].attr |= 0x10;
    }
  else
  {
        work->cwp->info[3].attr &= ~0x10;
    }
    CCL_Entry(tp);
}

void DisplayRailPlatform(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&iron_gate_2p_ginja_scene_texture_list);
    object = &iron_gate_2p_ginja_scene_object_03;
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y + RAIL_WORK(tp)->bobOffset, work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);

    object = object->child;
    njPushMatrixEx();
    njTranslate(NULL, object->pos.x, object->pos.y + RAIL_WORK(tp)->fourthCollisionOffset, object->pos.z);
    late_DrawModel(object->model);
    njPopMatrix(1);

    object = object->sibling;
    njTranslate(NULL, object->pos.x, object->pos.y + RAIL_WORK(tp)->firstCollisionOffset, object->pos.z);
    late_DrawModel(object->model);
    njPopMatrix(1);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
}
