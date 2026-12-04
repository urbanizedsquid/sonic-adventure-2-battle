/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
#include <samt/ninja/njbasic.h>
#define MOBILE_OBJECT(tp) ((NJS_OBJECT *)(tp)->mwp)
extern int32_t CheckRangeOutWithR(task *,float);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
extern const float shared_mobile_proximity_flag_exec_inc_float_constants_2;
extern const float shared_mobile_proximity_flag_exec_inc_float_constants_1;
size_assert(NJS_OBJECT,0x38);
static_assert(offsetof(NJS_OBJECT,model)==4);
size_assert(NJS_MODEL,0x28);
static_assert(offsetof(NJS_MODEL,r)==0x24);

void JoFarUpdate(task*t) {
    taskwk*w=t->twp;
    if(!CheckRangeOutWithR(t,shared_mobile_proximity_flag_exec_inc_float_constants_2)) {
        if(EitherPlayerWithinSphere(&w->scl,shared_mobile_proximity_flag_exec_inc_float_constants_1+MOBILE_OBJECT(t)->model->r))w->flag|=0x100;
        else w->flag&=~0x100;
    }
}
