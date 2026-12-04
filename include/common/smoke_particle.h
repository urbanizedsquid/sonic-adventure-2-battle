#ifndef COMMON_SMOKE_PARTICLE_H
#define COMMON_SMOKE_PARTICLE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
struct task;
struct taskwk;
void SmokeAttachmentPosition(struct taskwk *);
void BlackSmokeGeneratorExec(struct task *);
void CreateBlackSmokeGenerator(s32 player, s32 count);
struct task *CreateBrokenDownSmoke(s32 player, struct task *parent);
void BrokenDownSmokeDestroy(struct task *);
void BrokenDownSmokeExec(struct task *);
#endif
