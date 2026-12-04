/** Left gate that breaks when its linked destructible targets are gone. */
#include "assets/stg20D/breakable_gate_left.inc"

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>


void ObjectShut(task *task)
{
    taskwk *twp = task->twp;
    if (!CheckRangeOut(task)) {
        Angle3 ang;
        NJS_VECTOR size;
        task->disp = ObjectShutDisp;
        task->exec = BreakableGateLeftUpdate;
        task->dest = ObjectShutDest;
        CCL_Init(task, eggman_tails_service_panel_geometry_collision_shapes, 1, 4);
        size.x = 110.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        ang.x = 0;
        ang.y = twp->ang.y;
        ang.z = 0;
        CreateCollisionVolumeChild(task, &ang, &size);
        if (task->ocp && GetSetObjectUserFlag(task))
            twp->mode = 1;
    }
}

void ObjectShutDest(task *task)
{
     taskwk  * twp  =  task -> twp ;
    if ( task -> ocp  &&  twp ->mode == 1) SetConditionFlag( task , 1);
}


/** Breaks the left gate when the linked target channel is empty. */
void BreakableGateLeftUpdate(task *task)
{
    taskwk *twp = task->twp;
    if (!CheckRangeOut(task)) {
        if (twp->mode != 1)
            CCL_Entry(task);
        if (twp->mode != 1) {
            if ((twp->ang.x & 255) && !PlacementTargetRegistryCount(twp->ang.x & 255)) {
                NJS_VECTOR pos = twp->pos;
                Angle3 shadowAngle;
                NJS_VECTOR velocity;
                float floor;
                velocity.x = 0.0f;
                velocity.y = 0.7f;
                velocity.z = 0.0f;
                floor = GetShadowPos(pos.x, 1.0f + pos.y, pos.z, &shadowAngle);
                CreateSandDebris(&pos, twp->ang.y,
                                 eggman_tails_service_panel_geometry_debris_pieces,
                                 5, 1.2f, 0.7f, floor, &velocity, 0x2040);
                AddScore(20);
                twp->mode = 1;
            }
        } else {
            twp->smode |= 0x80;
            if (twp->btimer > 5) {
                if (task->ocp)
                    DeadOut(task);
                else
                    FreeTask(task);
            } else
                ++twp->btimer;
        }
    }
}

void ObjectShutDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&eggman_tails_breakable_gate_left_texture_list);
    object = eggman_tails_service_panel_geometry_object;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

#include "src/STAGE/stg20_tails_vs_eggman_1/assets/breakable_gate_left_model.inc"
