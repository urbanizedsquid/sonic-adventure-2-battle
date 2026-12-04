#ifndef BOSS_BIOLIZARD_PARTICLE_WORK_H
#define BOSS_BIOLIZARD_PARTICLE_WORK_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct BiolizardParticle {
    s8 kind;
    s8 frame;
    f32 distance;
    f32 limit;
} BiolizardParticle;

size_assert(BiolizardParticle, 12);
static_assert(offsetof(BiolizardParticle, frame) == 1);
static_assert(offsetof(BiolizardParticle, distance) == 4);
static_assert(offsetof(BiolizardParticle, limit) == 8);

void BL1BreathExec(task *tp);

#endif
