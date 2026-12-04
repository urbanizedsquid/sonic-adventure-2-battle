#ifndef CHAO_ALO_CHAOSDRIVE_H
#define CHAO_ALO_CHAOSDRIVE_H
#include <samt/core.h>
#include <samt/sonic/task.h>
typedef struct item_save_info ITEM_SAVE_INFO;

task *ALO_ChaosDriveCreate(s32 kind, const NJS_POINT3 *position,
    const NJS_VECTOR *velocity, ITEM_SAVE_INFO *saveInfo);
void ALO_ChaosDriveDest(task *tp);
void ALO_ChaosDriveDispDely(task *tp);
void ALO_ChaosDriveDisp(task *tp);
void ALO_ChaosDriveExecutor(task *tp);
#endif
