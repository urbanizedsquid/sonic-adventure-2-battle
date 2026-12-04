#ifndef MAIN_LATE_DRAW_API_H
#define MAIN_LATE_DRAW_API_H

struct task;
struct njpt3;

/* Contracts shared with task_local.h and late_model_draw_local.h. */
int late_GetDrawTableCapacity(void);
void late_EntryDrawTaskAt(struct task *, const struct njpt3 *, void (*)(struct task *), float);
void late_BeginParticleQuads(int blend);

#endif
