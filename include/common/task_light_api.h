#ifndef COMMON_TASK_LIGHT_API_H
#define COMMON_TASK_LIGHT_API_H
struct light;
struct njpt3;
struct light *TaskLightAddInfluence(const struct light *,int,const struct njpt3 *,float);
void TaskLightRandomize(struct light *);
#endif
