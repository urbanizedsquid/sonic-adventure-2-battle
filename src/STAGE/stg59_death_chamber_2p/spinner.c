
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_MOTION death_chamber_2p_mechanical_object_models_motion;
extern NJS_CNK_OBJECT death_chamber_2p_mechanical_object_models_object_03;
extern NJS_TEXLIST death_chamber_2p_mechanical_object_models_texture_list;

s32 CheckRangeOut(task *tp);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void ObjectSpinnerDest(task *tp);
void ObjectSpinnerExec(task *tp);
void ObjectSpinnerDisp(task *tp);

void ObjectSpinner(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = ObjectSpinnerDisp;
    tp->exec = ObjectSpinnerExec;
    tp->dest = ObjectSpinnerDest;
    tp->twp->scl.z = 0.0f;
}



void ObjectSpinnerDest(task *tp)
{
}


void ObjectSpinnerExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->twp->scl.z += 1.0f + tp->twp->scl.y;
    if (tp->twp->scl.z >= death_chamber_2p_mechanical_object_models_motion.nbFrame) {
        tp->twp->scl.z -= death_chamber_2p_mechanical_object_models_motion.nbFrame;
        if (tp->twp->scl.z >= death_chamber_2p_mechanical_object_models_motion.nbFrame) {
            tp->twp->scl.z = 0.0f;
        }
    }
}

void ObjectSpinnerDisp(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
    njSetTexture(&death_chamber_2p_mechanical_object_models_texture_list);
    njCnkDrawDirectMotion(&death_chamber_2p_mechanical_object_models_object_03,
                          &death_chamber_2p_mechanical_object_models_motion, tp->twp->scl.z);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
