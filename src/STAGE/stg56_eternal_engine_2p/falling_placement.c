
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njtexture.h>

s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *collision, s32 count, s32 options);
#include <MAIN/scene_draw_api.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/shadow.h>

extern CCL_INFO eternal_engine_2p_falling_placement_and_collision_collision_shapes_02[1];
extern NJS_TEXLIST eternal_engine_2p_falling_placement_and_collision_texture_list;
extern NJS_CNK_MODEL eternal_engine_2p_falling_placement_and_collision_model;

s32 CheckRangeOut(task *tp);
f32 fabsf(f32);
void ObjectSolidBoxDest(task *tp);
void ObjectSolidBoxExec(task *tp);
void ObjectSolidBoxDisp(task *tp);

void ObjectSolidBox(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        int zero = 0;
        tp->disp = ObjectSolidBoxDisp;
        tp->exec = ObjectSolidBoxExec;
        tp->dest = ObjectSolidBoxDest;
        work->smode = zero;
        tp->awp_value = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_Init(tp, eternal_engine_2p_falling_placement_and_collision_collision_shapes_02, 1, 4);
        RegisterStackedObject(tp);
        work->ang.x = zero;
        work->ang.z = zero;
    }
}

void ObjectSolidBoxDest(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  NULL ;
}


void ObjectSolidBoxExec(task *tp)
{
    struct {
        taskwk *parent;
        taskwk *child;
    } pair;

    pair.parent = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (pair.parent->scl.y > 0.0f) {
            f32 delta = pair.parent->scl.z;
            if (pair.parent->scl.y < -delta)
                delta = -pair.parent->scl.y;
            pair.parent->pos.y += delta;
            pair.parent->scl.y += delta;
            pair.parent->scl.z = 0.99f * pair.parent->scl.z - 0.08f;
            if (!tp->ctp)
                CreateObjectCollisionChildTask(tp, NULL, NULL, eternal_engine_2p_falling_placement_and_collision_collision_shapes_02, 1, 0);
            if (tp->ctp) {
                pair.child = tp->ctp->twp;
                pair.child->pos.x = pair.parent->pos.x;
                pair.child->pos.z = pair.parent->pos.z;
                pair.child->pos.y = pair.parent->pos.y - pair.parent->scl.y;
            }
        } else if (tp->ctp) {
            FreeTaskC(tp);
        }
        if (pair.parent->scl.y <= 0.0f && pair.parent->scl.z != 0.0f) {
            pair.parent->scl.y = 0.0f;
            pair.parent->scl.z = 0.0f;
            if (fabsf(pair.parent->pos.y - tp->awp_value) < 5.0f)
                EmitRectangularDust(&pair.parent->pos, 10.0f, 10.0f, &pair.parent->ang,
                                    8.0f, 1.2f, 0.5f);
        }
        if (tp->awp_value == -1000000.0f && !(pair.parent->wtimer & 31)) {
            Angle3 angles;
            angles.x = 0;
            angles.y = pair.parent->ang.y;
            angles.z = 0;
            tp->awp_value = GetShadowPos(pair.parent->pos.x, 5.0f + pair.parent->pos.y,
                                         pair.parent->pos.z, &angles);
        }
        CCL_Entry(tp);
        ++pair.parent->wtimer;
    }
}


void ObjectSolidBoxDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&eternal_engine_2p_falling_placement_and_collision_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&eternal_engine_2p_falling_placement_and_collision_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
