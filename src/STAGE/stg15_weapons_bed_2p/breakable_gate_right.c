/** Right gate that breaks when its linked destructible targets are gone. */
#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/debris_piece_gc_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>

extern CCL_INFO weapons_bed_2p_weapons_bed_breakable_pillar_assets_collision_shapes;
extern DebrisPiece weapons_bed_2p_weapons_bed_breakable_pillar_assets_debris_pieces[5];
extern NJS_TEXLIST weapons_bed_2p_weapons_bed_breakable_pillar_assets_texture_list_1;
extern GJS_OBJECT weapons_bed_2p_weapons_bed_breakable_pillar_assets_geometry_object;

s32 CheckRangeOut(task *);
s32 PlacementTargetRegistryCount(s32);
void CreatePanelCollision(task *, Angle3 *, NJS_VECTOR *);
void CreateSandDebris(NJS_POINT3 *, int, DebrisPiece *, int, float, float, float, NJS_POINT3 *, int);
void late_DrawModel(GJS_MODEL *);

void BreakableGateRightDisplay(task *);
void BreakableGateRightDestroy(task *);
void BreakableGateRightUpdate(task *);

#define RightGateCollision (&weapons_bed_2p_weapons_bed_breakable_pillar_assets_collision_shapes)
#define RightGateModel (&weapons_bed_2p_weapons_bed_breakable_pillar_assets_geometry_object)

void ObjectShuts(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        Angle3 angle;
        NJS_VECTOR size;
        t->disp = BreakableGateRightDisplay;
        t->exec = BreakableGateRightUpdate;
        t->dest = BreakableGateRightDestroy;
        CCL_Init(t, RightGateCollision, 1, 4);
        size.x = 70.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        angle.x = 0;
        angle.y = w->ang.y;
        angle.z = 0;
        CreatePanelCollision(t, &angle, &size);
        if (t->ocp && GetSetObjectUserFlag(t)) w->mode = 1;
    }
}

void BreakableGateRightDestroy(task *t)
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
                CreateSandDebris(&position, w->ang.y, weapons_bed_2p_weapons_bed_breakable_pillar_assets_debris_pieces, 5, 1.2f, 0.7f, height, &velocity, 0x2040);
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

void BreakableGateRightDisplay(task *object)
{
    taskwk *work = object->twp;
    GJS_OBJECT *node;
    njSetTexture(&weapons_bed_2p_weapons_bed_breakable_pillar_assets_texture_list_1);
    node = RightGateModel;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(node->model);
    njPopMatrix(1);
}
