#ifndef COMMON_CHAO_KEY_API_H
#define COMMON_CHAO_KEY_API_H
#include <samt/sonic/task.h>
BOOL HasCollectedChaoKey(void);
task *CreateStageChaoKey(const NJS_POINT3 *,f32,f32);
void ChaoKeyTask(task *);
void ObjectChaoKeyExec(task *);
#endif
