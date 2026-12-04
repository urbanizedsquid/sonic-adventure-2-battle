/** Left gate that breaks when its linked destructible targets are gone. */
#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/debris_piece_gc_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

extern CCL_INFO weapons_bed_2p_weapons_bed_breakable_column_assets_collision_shapes;
extern DebrisPiece weapons_bed_2p_weapons_bed_breakable_column_assets_debris_pieces[5];

s32 CheckRangeOut(task *);
s32 PlacementTargetRegistryCount(s32);
void CreatePanelCollision(task *, Angle3 *, NJS_VECTOR *);
void CreateSandDebris(NJS_POINT3 *, int, DebrisPiece *, int, float, float, float, NJS_POINT3 *, int);
void AddScore(int);
void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_1;
extern GJS_OBJECT weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_object;

void BreakableGateLeftDisplay(task *);
void BreakableGateLeftDestroy(task *);
void BreakableGateLeftUpdate(task *);

#define LeftGateCollision (&weapons_bed_2p_weapons_bed_breakable_column_assets_collision_shapes)
#define LeftGateModel (&weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_object)

void ObjectShut(task *task)
{
    taskwk *twp = task->twp;
    if (!CheckRangeOut(task)) {
        Angle3 ang;
        NJS_VECTOR size;
        task->disp = BreakableGateLeftDisplay;
        task->exec = BreakableGateLeftUpdate;
        task->dest = BreakableGateLeftDestroy;
        CCL_Init(task, LeftGateCollision, 1, 4);
        size.x = 110.0f;
        size.y = 60.0f;
        size.z = 1.0f;
        ang.x = 0;
        ang.y = twp->ang.y;
        ang.z = 0;
        CreatePanelCollision(task, &ang, &size);
        if (task->ocp && GetSetObjectUserFlag(task))
            twp->mode = 1;
    }
}

void BreakableGateLeftDestroy(task *task)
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
                                 weapons_bed_2p_weapons_bed_breakable_column_assets_debris_pieces,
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

void BreakableGateLeftDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_1);
    object = LeftGateModel;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
