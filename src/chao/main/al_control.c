#include "include/chao/shared/al_control.h"
#include "samt/sonic/c_colli.h"

BOOL alCtrlMove;
extern CCL_INFO *CCL_GetInfo(task *tp, s32 info_num);

typedef char control_task_work_offset_check[OFFSET_OF(task, twp) == 0x34 ? 1 : -1];
typedef char control_task_flag_offset_check[OFFSET_OF(taskwk, flag) == 4 ? 1 : -1];
typedef char control_colli_push_offset_check[OFFSET_OF(CCL_INFO, push) == 2 ? 1 : -1];

void AL_EnableMove(void) {
    alCtrlMove = TRUE;
}

BOOL AL_IsMovable(void) {
    return alCtrlMove;
}

void AL_EnablePushOut(task *tp) {
    CCL_GetInfo(tp, 1)->push |= 7;
}

void AL_FixPosition(task *tp) {
    CCL_GetInfo(tp, 1)->push |= 0x70;
}

void AL_ReleasePosition(task *tp) {
    CCL_GetInfo(tp, 1)->push &= ~0x70;
}
// Enable touch on collision entries zero and two.
void AL_EnableTouch(task *tp) {
    tp->twp->flag |= 0x240;
    CCL_Enable(tp, 0);
    CCL_Enable(tp, 2);
}
// Disable the same two collision entries and clear the touch flags.
void AL_DisableTouch(task *tp) {
    tp->twp->flag &= ~0x240;
    CCL_Disable(tp, 0);
    CCL_Disable(tp, 2);
}

void AL_DisableNade(task *tp) {
    CCL_Disable(tp, 2);
}
