/** White Jungle fence placements with different model variants. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
extern CCL_INFO white_jungle_jungle9_model_collision_shapes;
extern NJS_TEXLIST white_jungle_jungle9_model_texture_list;
extern GJS_MODEL white_jungle_jungle9_model_geometry_model;
extern s32 CheckRangeOut(task *);
extern void CCL_CalcRange(task *);
void ObjectSakuDest(task *);
void ObjectSakuExec(task *);
void ObjectSakuDisp(task *);

void ObjectSaku(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectSakuDisp;
        tp->exec = ObjectSakuExec;
        tp->dest = ObjectSakuDest;
        CCL_Init(tp, &white_jungle_jungle9_model_collision_shapes, 1, 4);
        /* CCL_Init can replace the collision work; reload through twp. */
        if (twp->cwp) {
            twp->cwp->info->center.y *= 1.0f + twp->scl.y;
            twp->cwp->info->a *= 1.0f + twp->scl.x;
            twp->cwp->info->b *= 1.0f + twp->scl.y;
            twp->cwp->info->c *= 1.0f + twp->scl.z;
            twp->cwp->info->angy = twp->ang.y;
            twp->cwp->info->angz = twp->ang.z;
        }
        CCL_CalcRange(tp);
    }
}



void ObjectSakuDest(task *tp)
{
}


void ObjectSakuExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void ObjectSakuDisp(task *tp)
{
    taskwk *twp = tp->twp;
    njSetTexture(&white_jungle_jungle9_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    njRotateZ(0, twp->ang.z);
    njScale(0, 1.0f + twp->scl.x, 1.0f + twp->scl.y, 1.0f + twp->scl.z);
    gjDrawModel(&white_jungle_jungle9_model_geometry_model);
    njPopMatrixEx();
}
