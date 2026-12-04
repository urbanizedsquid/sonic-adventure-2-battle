/** Right gate that breaks when its linked destructible targets are gone. */
#include "assets/stg20D/breakable_gate_right.inc"

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>


void ObjectShuts(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        Angle3 angle;
        NJS_VECTOR size;
        t->disp = ObjectShutsDisp;
        t->exec = BreakableGateRightUpdate;
        t->dest = ObjectShutsDest;
        CCL_Init(t, eggman_tails_arena_wall_polygon_streams_collision_shapes, 1, 4);
        size.x = 70.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        angle.x = 0;
        angle.y = w->ang.y;
        angle.z = 0;
        CreateCollisionVolumeChild(t, &angle, &size);
        if (t->ocp && GetSetObjectUserFlag(t)) w->mode = 1;
    }
}

void ObjectShutsDest(task *t)
{
     taskwk  * w  =  t -> twp ;
    if ( t -> ocp  &&  w ->mode == 1) SetConditionFlag( t , 1);
}


/** Breaks the right gate once its linked targets are gone. */
void BreakableGateRightUpdate(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (w->mode != 1) {
            int channel;
            if ((channel = w->ang.x & 0xFF) != 0 && !PlacementTargetRegistryCount(channel)) {
                NJS_VECTOR position;
                Angle3 angle;
                NJS_VECTOR velocity;
                float height;
                position = w->pos;
                velocity.x = 0.0f;
                velocity.y = 0.7f;
                velocity.z = 0.0f;
                height = GetShadowPos(position.x, 1.0f + position.y, position.z, &angle);
                CreateSandDebris(&position, w->ang.y, eggman_tails_arena_wall_polygon_streams_debris_pieces, 5, 1.2f, 0.7f, height, &velocity, 0x2040);
                w->mode = 1;
            }
        }
        else {
            w->smode |= 0x80;
            if (w->btimer > 5) {
                if (t->ocp) DeadOut(t);
                else FreeTask(t);
            }
            else w->btimer++;
        }
        if (w->mode != 1) CCL_Entry(t);
    }
}

void ObjectShutsDisp(task *object)
{
    taskwk *work = object->twp;
    GJS_OBJECT *node;
    njSetTexture(&eggman_tails_breakable_gate_right_texture_list);
    node = eggman_tails_arena_wall_polygon_streams_geometry_object_1;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(node->model);
    njPopMatrix(1);
}

#include "src/STAGE/stg20_tails_vs_eggman_1/assets/breakable_gate_right_model.inc"

void BlinkingGateInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = RadiusCulledChildDisplay;
        tp->exec = BlinkingGateRegisterCollision;
        tp->dest = BlinkingGateDestroy;
    }
}




void BlinkingGateDestroy(task *tp)
{
}



void BlinkingGateRegisterCollision(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}


void RadiusCulledChildDisplay(task *task)
{
    taskwk *work = task->twp;
    GJS_OBJECT *object = &eggman_tails_arena_wall_polygon_streams_geometry_object_3;
    if (CapturePointPassesDepth(&work->pos, 10.0f + object->model->r)) {
        njSetTexture(&eggman_tails_arena_wall_polygon_streams_texture_list_3);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(0, &object->pos);
        late_DrawModelColor(object->model, RadiusCulledChildColor(80, 40, 8));
        njPopMatrixEx();
    }
}
