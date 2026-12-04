#include "assets/stg44D/o_dmk_exec.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
extern int CheckRangeOut(task *);
extern int EitherPlayerWithinSphere(NJS_POINT3 *, float);
extern const float MadSpaceSceneFloatValues_05[];
void ObjectDmkExec(task *tp) {
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (((GJS_OBJECT *)tp->mwp)->model) {
        if (EitherPlayerWithinSphere(&((GJS_OBJECT *)tp->mwp)->pos, MadSpaceSceneFloatValues_05[0])) work->flag |= 0x100;
        else work->flag &= ~0x100;
    }
}

const float MadSpaceSceneFloatValues_05[] = {
ASSET_MadSpaceSceneFloatValues_05
};
/* Positive-size scalar types established by original floating-point consumers. */
const float MadSpaceSceneFloatConstant_01 =
ASSET_MadSpaceSceneFloatConstant_01
;
const float MadSpaceSceneFloatConstant_02 =
ASSET_MadSpaceSceneFloatConstant_02
;
const float MadSpaceSceneFloatConstant_03 =
ASSET_MadSpaceSceneFloatConstant_03
;
const float MadSpaceSceneFloatConstant_04 =
ASSET_MadSpaceSceneFloatConstant_04
;
