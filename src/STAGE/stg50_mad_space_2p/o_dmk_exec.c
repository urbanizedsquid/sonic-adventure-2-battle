#include "assets/stg50D/o_dmk_exec.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
extern int CheckRangeOut(task *);
extern int EitherPlayerWithinSphere(NJS_POINT3 *, float);
extern const float MadSpace2pSceneFloatValues_10[];
void ObjectDmkExec(task *tp) {
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (((GJS_OBJECT *)tp->mwp)->model) {
        if (EitherPlayerWithinSphere(&((GJS_OBJECT *)tp->mwp)->pos, MadSpace2pSceneFloatValues_10[0])) work->flag |= 0x100;
        else work->flag &= ~0x100;
    }
}

const float MadSpace2pSceneFloatValues_10[] = {
ASSET_MadSpace2pSceneFloatValues_10
};
