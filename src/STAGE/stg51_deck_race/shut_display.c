#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

struct Task;

void late_DrawModel(GJS_MODEL *model);

extern NJS_TEXLIST short_deck_2p_miu_radius_model_textures_texture_list;
extern GJS_OBJECT short_deck_2p_miu_collision_model_bank_object;

void ObjectShutDisplay(struct Task *tp)
{
    taskwk *work = ((task *)tp)->twp;
    GJS_OBJECT *object;

    njSetTexture(&short_deck_2p_miu_radius_model_textures_texture_list);
    object = &short_deck_2p_miu_collision_model_bank_object;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

#pragma opt_propagation off
#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/debris_piece_gc_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>

extern CCL_INFO short_deck_2p_radius_child_geometry_collision_shapes;
extern DebrisPiece short_deck_2p_radius_child_geometry_debris_piece_values[5];

s32 CheckRangeOut(task *);
s32 PlacementTargetRegistryCount(s32);
void ObjectShutsDisp(task *);
void CreateCollisionVolumeChild(task *, Angle3 *, NJS_VECTOR *);
void EfCrash3DSpawnExplosionPieces(NJS_POINT3 *, int, struct DebrisPiece *, int, float, float, float, NJS_POINT3 *, int);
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
        CCL_Init(t, &short_deck_2p_radius_child_geometry_collision_shapes, 1, 4);
        size.x = 70.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        ang.x = 0;
        ang.y = w->ang.y;
        ang.z = 0;
        CreateCollisionVolumeChild(t, &ang, &size);
        if (t->ocp && GetSetObjectUserFlag(t)) w->mode = 1;
    }
}

void ObjectShutsDest(task *t)
{
     taskwk  * w  =  t -> twp ;
    if ( t -> ocp  &&  w ->mode == 1) SetConditionFlag( t , 1);
}


/** Breaks the right gate half once every target linked to it is gone. */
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
                EfCrash3DSpawnExplosionPieces(&pos, w->ang.y, short_deck_2p_radius_child_geometry_debris_piece_values, 5, 1.2f, 0.7f, height, &velocity, (int)(0x2040));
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

extern NJS_TEXLIST short_deck_2p_radius_child_texture_variants_texture_list;
extern GJS_OBJECT short_deck_2p_radius_child_geometry_object_01;

void ObjectShutsDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&short_deck_2p_radius_child_texture_variants_texture_list);
    object = &short_deck_2p_radius_child_geometry_object_01;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
