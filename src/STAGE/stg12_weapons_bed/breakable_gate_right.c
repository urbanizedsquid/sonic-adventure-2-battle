/** The right-hand Weapons Bed gate, which breaks when its target channel clears. */
#include "src/STAGE/stg12_weapons_bed/assets/miu_wb002_secondary_texture_names.inc"

#pragma opt_propagation off
#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>

extern CCL_INFO weapons_bed_miu_wb002_secondary_texture_names_collision_shapes;
extern DebrisPiece weapons_bed_miu_wb002_secondary_texture_names_debris_pieces[5];

s32 CheckRangeOut(task *);
s32 PlacementTargetRegistryCount(s32);
void ObjectShutsDisp(task *);
void CreatePanelCollision(task *, Angle3 *, NJS_VECTOR *);
void CreateSandDebris(NJS_POINT3 *, int, struct DebrisPiece *, int, float, float, float, NJS_POINT3 *, int);
void AddScore(int);

void ObjectShutsDest(task *);
void BreakableGateRightUpdate(task *);
void ObjectShuts(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        Angle3 ang;
        NJS_VECTOR size;
        t->disp = ObjectShutsDisp;
        t->exec = BreakableGateRightUpdate;
        t->dest = ObjectShutsDest;
        CCL_Init(t, &weapons_bed_miu_wb002_secondary_texture_names_collision_shapes, 1, 4);
        size.x = 70.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        ang.x = 0;
        ang.y = w->ang.y;
        ang.z = 0;
        CreatePanelCollision(t, &ang, &size);
        if (t->ocp && GetSetObjectUserFlag(t)) w->mode = 1;
    }
}

void ObjectShutsDest(task *t)
{
     taskwk  * w  =  t -> twp ;
    if ( t -> ocp  &&  w ->mode == 1) SetConditionFlag( t , 1);
}


/** Breaks the gate once no targets remain on its linked channel. */
void BreakableGateRightUpdate(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (w->mode != 1) {
            int channel = w->ang.x & 255;
            if (channel && !PlacementTargetRegistryCount(channel)) {
                NJS_VECTOR pos;
                Angle3 ang;
                NJS_VECTOR velocity;
                float height;
                pos = w->pos;
                velocity.x = 0.0f;
                velocity.y = 0.7f;
                velocity.z = 0.0f;
                height = GetShadowPos(pos.x, 1.0f + pos.y, pos.z, &ang);
                CreateSandDebris(&pos, w->ang.y, weapons_bed_miu_wb002_secondary_texture_names_debris_pieces, 5, 1.2f, 0.7f, height, &velocity, (int)(0x2040));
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

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST weapons_bed_miu_wb002_secondary_texture_names_texture_lists;
extern GJS_OBJECT weapons_bed_miu_wb002_secondary_texture_names_ginja_objects;

void ObjectShutsDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&weapons_bed_miu_wb002_secondary_texture_names_texture_lists);
    object = &weapons_bed_miu_wb002_secondary_texture_names_ginja_objects;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
