#ifndef CHAO_AL_NEST_FLOWER_H
#define CHAO_AL_NEST_FLOWER_H

#include <samt/sonic/task.h>

task *ALO_CreateNestFlowerEmitter(task *parent);
void ALO_NestFlowerEmitterDest(task *tp);
void ALO_NestFlowerEmitterExec(task *tp);
task *ALO_CreateNestFlower(task *parent, NJS_POINT3 *position);
void ALO_NestFlowerDest(task *tp);
void ALO_NestFlowerDisp(task *tp);
void ALO_NestFlowerExec(task *tp);

#endif
