#ifndef OBJECT_GOLEM_PILLAR_WORK_H
#define OBJECT_GOLEM_PILLAR_WORK_H

#include <samt/sonic/task.h>
#include <stddef.h>

static_assert(offsetof(taskwk, golemPillar.targetHeight) == 0x20);
static_assert(offsetof(taskwk, golemPillar.verticalSpeed) == 0x24);
static_assert(offsetof(taskwk, golemPillar.phase) == 0x28);

#endif
