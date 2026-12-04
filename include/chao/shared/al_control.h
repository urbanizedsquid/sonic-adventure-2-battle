#ifndef SA2B_CHAO_AL_CONTROL_H
#define SA2B_CHAO_AL_CONTROL_H

#include "sa2b_types.h"
#include "samt/sonic/task.h"

/* GameCube symbol; the SAMT PC header instead exposes a fixed-address macro. */
extern BOOL alCtrlMove;

void AL_DisableNade(task *tp);
void AL_DisableTouch(task *tp);
void AL_EnableTouch(task *tp);
void AL_ReleasePosition(task *tp);
void AL_FixPosition(task *tp);
void AL_EnablePushOut(task *tp);
BOOL AL_IsMovable(void);
void AL_EnableMove(void);

#endif
